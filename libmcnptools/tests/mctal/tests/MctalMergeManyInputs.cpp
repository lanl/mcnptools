#include "gtest/gtest.h"
#include "mcnptools/Mctal.hpp"
#include "mcnptools/mergeMctals.hpp"

#include <cstdio>
#include <string>
#include <vector>

TEST(MctalMerge, ManyInputFiles) {
  const std::string output = "test_mctal_merged_many";
  std::vector<std::string> mctals(130, "test_mctal");
  std::remove(output.c_str());

  EXPECT_NO_THROW({
    mcnptools::Mctal merged = mcnptools::mergeMctals(output, mctals);
    merged.GetTally(1);
    merged.GetTally(4);
  });

  std::remove(output.c_str());
}
