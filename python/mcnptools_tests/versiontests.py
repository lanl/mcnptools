import unittest
import mcnptools


class TestVersion(unittest.TestCase):
  def testVersionInfo(self):
    self.assertEqual(mcnptools.__version_info__, (5, 3, 1))
    self.assertEqual(mcnptools.__version__, "5.3.1")
    self.assertEqual(mcnptools.__version__, ".".join(map(str, mcnptools.__version_info__)))
