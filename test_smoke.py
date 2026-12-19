import subprocess, unittest, math
class Smoke(unittest.TestCase):
    def test_faults(self):
        lines=subprocess.check_output(['./build/fault_injection'],text=True).splitlines()
        self.assertEqual(len(lines),3)
        rows={line.split()[0]:dict(x.split('=') for x in line.split()[1:]) for line in lines}
        self.assertLess(float(rows['drop']['perturbed']),float(rows['drop']['baseline']))
        self.assertGreater(float(rows['spike']['perturbed']),float(rows['spike']['baseline']))
        self.assertTrue(math.isnan(float(rows['nan']['perturbed'])))
