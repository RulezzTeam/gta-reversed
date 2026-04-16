_Part 3 of 7_ | [Previous part](pcode_2.md) | [Next part](pcode_4.md)

---

| | | | | | |
| 1812 | `0x4d4b6a` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffddc, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 1813 | `0x4d4b70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1814 | `0x4d4b71` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffee8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1815 | `0x4d4b7a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ec9d0, 8), (stack, 0x4, 4), (unique, 0x7f00, 4),...` | Direct function call |
| 1816 | `0x4d4b7a` | **INDIRECT** | `(ram, 0xb4ea2c, 4)` | `(ram, 0xb4ea2c, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 1817 | `0x4d4b7a` | **INDIRECT** | `(ram, 0xb4ea30, 4)` | `(ram, 0xb4ea30, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 1818 | `0x4d4b7a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 1819 | `0x4d4b7a` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(register, 0x18, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 1820 | `0x4d4b7a` | **INDIRECT** | `(stack, 0xfffffffffffffdcf, 1)` | `(stack, 0xfffffffffffffdcf, 1), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 1821 | `0x4d4b7a` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 1822 | `0x4d4b7a` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 1823 | `0x4d4b7a` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 1824 | `0x4d4b7a` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 1825 | `0x4d4b7a` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 1826 | `0x4d4b7a` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 1827 | `0x4d4b7a` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 1828 | `0x4d4b7a` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 1829 | `0x4d4b7a` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 1830 | `0x4d4b7a` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 1831 | `0x4d4b7a` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 1832 | `0x4d4b7a` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 1833 | `0x4d4b7a` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 1834 | `0x4d4b7a` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 1835 | `0x4d4b7a` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 1836 | `0x4d4b7a` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 1837 | `0x4d4b7a` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 1838 | `0x4d4b7a` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 1839 | `0x4d4b7a` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 1840 | `0x4d4b7a` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 1841 | `0x4d4b7a` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 1842 | `0x4d4b7a` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 1843 | `0x4d4b7a` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 1844 | `0x4d4b7a` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 1845 | `0x4d4b7a` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 1846 | `0x4d4b7a` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 1847 | `0x4d4b7a` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 1848 | `0x4d4b7a` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 1849 | `0x4d4b7a` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 1850 | `0x4d4b7a` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 1851 | `0x4d4b7a` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 1852 | `0x4d4b7a` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 1853 | `0x4d4b7a` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 1854 | `0x4d4b7a` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 1855 | `0x4d4b7a` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 1856 | `0x4d4b7a` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 1857 | `0x4d4b7a` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 1858 | `0x4d4b7a` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 1859 | `0x4d4b7a` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 1860 | `0x4d4b7a` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 1861 | `0x4d4b7a` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 1862 | `0x4d4b7a` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 1863 | `0x4d4b7a` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 1864 | `0x4d4b7a` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 1865 | `0x4d4b7a` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 1866 | `0x4d4b7a` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 1867 | `0x4d4b7a` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 1868 | `0x4d4b7a` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 1869 | `0x4d4b7a` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 1870 | `0x4d4b7a` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 1871 | `0x4d4b7a` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 1872 | `0x4d4b7a` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 1873 | `0x4d4b7a` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 1874 | `0x4d4b7a` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 1875 | `0x4d4b7a` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 1876 | `0x4d4b7a` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 1877 | `0x4d4b7a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 1878 | `0x4d4b7a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 1879 | `0x4d4b7a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1880 | `0x4d4b8b` | **INT_ADD** | `(register, 0x18, 4)` | `(stack, 0xfffffffffffffdc8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 1881 | `0x4d4b91` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1882 | `0x4d4b91` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1883 | `0x4d4b94` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffdf8, 4)` | Integer addition |
| | | | | | |
| 1884 | `0x4d4b99` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffee8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1885 | `0x4d4ba3` | **CALL** | `` | `(ram, 0x4d0c50, 8), (unique, 0x7f00, 4)` | Direct function call |
| 1886 | `0x4d4ba3` | **INDIRECT** | `(ram, 0xb4ea2c, 4)` | `(ram, 0xb4ea2c, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 1887 | `0x4d4ba3` | **INDIRECT** | `(ram, 0xb4ea30, 4)` | `(ram, 0xb4ea30, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 1888 | `0x4d4ba3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 1889 | `0x4d4ba3` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(register, 0x18, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 1890 | `0x4d4ba3` | **INDIRECT** | `(stack, 0xfffffffffffffdcf, 1)` | `(stack, 0xfffffffffffffdcf, 1), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 1891 | `0x4d4ba3` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 1892 | `0x4d4ba3` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 1893 | `0x4d4ba3` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 1894 | `0x4d4ba3` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 1895 | `0x4d4ba3` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 1896 | `0x4d4ba3` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 1897 | `0x4d4ba3` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 1898 | `0x4d4ba3` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 1899 | `0x4d4ba3` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 1900 | `0x4d4ba3` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 1901 | `0x4d4ba3` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 1902 | `0x4d4ba3` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 1903 | `0x4d4ba3` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 1904 | `0x4d4ba3` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 1905 | `0x4d4ba3` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 1906 | `0x4d4ba3` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 1907 | `0x4d4ba3` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 1908 | `0x4d4ba3` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 1909 | `0x4d4ba3` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 1910 | `0x4d4ba3` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 1911 | `0x4d4ba3` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 1912 | `0x4d4ba3` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 1913 | `0x4d4ba3` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 1914 | `0x4d4ba3` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 1915 | `0x4d4ba3` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 1916 | `0x4d4ba3` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 1917 | `0x4d4ba3` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 1918 | `0x4d4ba3` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 1919 | `0x4d4ba3` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 1920 | `0x4d4ba3` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 1921 | `0x4d4ba3` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 1922 | `0x4d4ba3` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 1923 | `0x4d4ba3` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 1924 | `0x4d4ba3` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 1925 | `0x4d4ba3` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 1926 | `0x4d4ba3` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 1927 | `0x4d4ba3` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 1928 | `0x4d4ba3` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 1929 | `0x4d4ba3` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 1930 | `0x4d4ba3` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 1931 | `0x4d4ba3` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 1932 | `0x4d4ba3` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 1933 | `0x4d4ba3` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 1934 | `0x4d4ba3` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 1935 | `0x4d4ba3` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 1936 | `0x4d4ba3` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 1937 | `0x4d4ba3` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 1938 | `0x4d4ba3` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 1939 | `0x4d4ba3` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 1940 | `0x4d4ba3` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 1941 | `0x4d4ba3` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 1942 | `0x4d4ba3` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 1943 | `0x4d4ba3` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 1944 | `0x4d4ba3` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 1945 | `0x4d4ba3` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 1946 | `0x4d4ba3` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 1947 | `0x4d4ba3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 1948 | `0x4d4ba3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 1949 | `0x4d4ba3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1950 | `0x4d4ba8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x2c, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1951 | `0x4d4bad` | **CBRANCH** | `` | `(ram, 0x4d4bbe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1952 | `0x4d4bb9` | **CALL** | `` | `(ram, 0x4d0c70, 8), (stack, 0xffffffffffffff10, 4)` | Direct function call |
| 1953 | `0x4d4bb9` | **INDIRECT** | `(ram, 0xb4ea2c, 4)` | `(ram, 0xb4ea2c, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1954 | `0x4d4bb9` | **INDIRECT** | `(ram, 0xb4ea30, 4)` | `(ram, 0xb4ea30, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1955 | `0x4d4bb9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1956 | `0x4d4bb9` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1957 | `0x4d4bb9` | **INDIRECT** | `(stack, 0xfffffffffffffdcf, 1)` | `(stack, 0xfffffffffffffdcf, 1), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1958 | `0x4d4bb9` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1959 | `0x4d4bb9` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1960 | `0x4d4bb9` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1961 | `0x4d4bb9` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1962 | `0x4d4bb9` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1963 | `0x4d4bb9` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1964 | `0x4d4bb9` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1965 | `0x4d4bb9` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1966 | `0x4d4bb9` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1967 | `0x4d4bb9` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1968 | `0x4d4bb9` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1969 | `0x4d4bb9` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1970 | `0x4d4bb9` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1971 | `0x4d4bb9` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1972 | `0x4d4bb9` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1973 | `0x4d4bb9` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1974 | `0x4d4bb9` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1975 | `0x4d4bb9` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1976 | `0x4d4bb9` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1977 | `0x4d4bb9` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1978 | `0x4d4bb9` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1979 | `0x4d4bb9` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1980 | `0x4d4bb9` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1981 | `0x4d4bb9` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1982 | `0x4d4bb9` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1983 | `0x4d4bb9` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1984 | `0x4d4bb9` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1985 | `0x4d4bb9` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1986 | `0x4d4bb9` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1987 | `0x4d4bb9` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1988 | `0x4d4bb9` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1989 | `0x4d4bb9` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1990 | `0x4d4bb9` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1991 | `0x4d4bb9` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1992 | `0x4d4bb9` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1993 | `0x4d4bb9` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1994 | `0x4d4bb9` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1995 | `0x4d4bb9` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1996 | `0x4d4bb9` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1997 | `0x4d4bb9` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1998 | `0x4d4bb9` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1999 | `0x4d4bb9` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2000 | `0x4d4bb9` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2001 | `0x4d4bb9` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2002 | `0x4d4bb9` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2003 | `0x4d4bb9` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2004 | `0x4d4bb9` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2005 | `0x4d4bb9` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2006 | `0x4d4bb9` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2007 | `0x4d4bb9` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2008 | `0x4d4bb9` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2009 | `0x4d4bb9` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2010 | `0x4d4bb9` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2011 | `0x4d4bb9` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2012 | `0x4d4bb9` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2013 | `0x4d4bb9` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2014 | `0x4d4bb9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2015 | `0x4d4bb9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2016 | `0x4d4bb9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2017 | `0x4d4bbe` | **MULTIEQUAL** | `(ram, 0xb4ea2c, 4)` | `(ram, 0xb4ea2c, 4), (ram, 0xb4ea2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2018 | `0x4d4bbe` | **MULTIEQUAL** | `(ram, 0xb4ea30, 4)` | `(ram, 0xb4ea30, 4), (ram, 0xb4ea30, 4)` | SSA phi-node: merge values from multiple contro... |
| 2019 | `0x4d4bbe` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 2020 | `0x4d4bbe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 2021 | `0x4d4bbe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdcf, 1)` | `(stack, 0xfffffffffffffdcf, 1), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 2022 | `0x4d4bbe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 2023 | `0x4d4bbe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 2024 | `0x4d4bbe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 2025 | `0x4d4bbe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 2026 | `0x4d4bbe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 2027 | `0x4d4bbe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 2028 | `0x4d4bbe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 2029 | `0x4d4bbe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 2030 | `0x4d4bbe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 2031 | `0x4d4bbe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 2032 | `0x4d4bbe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 2033 | `0x4d4bbe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 2034 | `0x4d4bbe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 2035 | `0x4d4bbe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 2036 | `0x4d4bbe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 2037 | `0x4d4bbe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 2038 | `0x4d4bbe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 2039 | `0x4d4bbe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 2040 | `0x4d4bbe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 2041 | `0x4d4bbe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 2042 | `0x4d4bbe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 2043 | `0x4d4bbe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 2044 | `0x4d4bbe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 2045 | `0x4d4bbe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 2046 | `0x4d4bbe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 2047 | `0x4d4bbe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 2048 | `0x4d4bbe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 2049 | `0x4d4bbe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 2050 | `0x4d4bbe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 2051 | `0x4d4bbe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 2052 | `0x4d4bbe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 2053 | `0x4d4bbe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 2054 | `0x4d4bbe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 2055 | `0x4d4bbe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 2056 | `0x4d4bbe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 2057 | `0x4d4bbe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 2058 | `0x4d4bbe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 2059 | `0x4d4bbe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 2060 | `0x4d4bbe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 2061 | `0x4d4bbe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 2062 | `0x4d4bbe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 2063 | `0x4d4bbe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 2064 | `0x4d4bbe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 2065 | `0x4d4bbe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 2066 | `0x4d4bbe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 2067 | `0x4d4bbe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 2068 | `0x4d4bbe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 2069 | `0x4d4bbe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 2070 | `0x4d4bbe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 2071 | `0x4d4bbe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 2072 | `0x4d4bbe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 2073 | `0x4d4bbe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 2074 | `0x4d4bbe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 2075 | `0x4d4bbe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 2076 | `0x4d4bbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 2077 | `0x4d4bbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2078 | `0x4d4bbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2079 | `0x4d4bbe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2080 | `0x4d4bbe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2081 | `0x4d4bc5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff04, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2082 | `0x4d4bc7` | **CBRANCH** | `` | `(ram, 0x4d5121, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2083 | `0x4d4bc7` | **COPY** | `(unique, 0x10000b02, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2084 | `0x4d4bcf` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffdd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2085 | `0x4d4bd5` | **COPY** | `(unique, 0x10000820, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2086 | `0x4d4bda` | **COPY** | `(stack, 0xfffffffffffffdcf, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2087 | `0x4d4bdf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ec9d0, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 2088 | `0x4d4bdf` | **INDIRECT** | `(ram, 0xb4ea2c, 4)` | `(ram, 0xb4ea2c, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2089 | `0x4d4bdf` | **INDIRECT** | `(ram, 0xb4ea30, 4)` | `(ram, 0xb4ea30, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2090 | `0x4d4bdf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2091 | `0x4d4bdf` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2092 | `0x4d4bdf` | **INDIRECT** | `(stack, 0xfffffffffffffdcf, 1)` | `(stack, 0xfffffffffffffdcf, 1), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2093 | `0x4d4bdf` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2094 | `0x4d4bdf` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2095 | `0x4d4bdf` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2096 | `0x4d4bdf` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2097 | `0x4d4bdf` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2098 | `0x4d4bdf` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2099 | `0x4d4bdf` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2100 | `0x4d4bdf` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2101 | `0x4d4bdf` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2102 | `0x4d4bdf` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2103 | `0x4d4bdf` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2104 | `0x4d4bdf` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2105 | `0x4d4bdf` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2106 | `0x4d4bdf` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2107 | `0x4d4bdf` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2108 | `0x4d4bdf` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2109 | `0x4d4bdf` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2110 | `0x4d4bdf` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2111 | `0x4d4bdf` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2112 | `0x4d4bdf` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2113 | `0x4d4bdf` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2114 | `0x4d4bdf` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2115 | `0x4d4bdf` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2116 | `0x4d4bdf` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2117 | `0x4d4bdf` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2118 | `0x4d4bdf` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2119 | `0x4d4bdf` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2120 | `0x4d4bdf` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2121 | `0x4d4bdf` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2122 | `0x4d4bdf` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2123 | `0x4d4bdf` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2124 | `0x4d4bdf` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2125 | `0x4d4bdf` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2126 | `0x4d4bdf` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2127 | `0x4d4bdf` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2128 | `0x4d4bdf` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2129 | `0x4d4bdf` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2130 | `0x4d4bdf` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2131 | `0x4d4bdf` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2132 | `0x4d4bdf` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2133 | `0x4d4bdf` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2134 | `0x4d4bdf` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2135 | `0x4d4bdf` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2136 | `0x4d4bdf` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2137 | `0x4d4bdf` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2138 | `0x4d4bdf` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2139 | `0x4d4bdf` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2140 | `0x4d4bdf` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2141 | `0x4d4bdf` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2142 | `0x4d4bdf` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2143 | `0x4d4bdf` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2144 | `0x4d4bdf` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2145 | `0x4d4bdf` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2146 | `0x4d4bdf` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2147 | `0x4d4bdf` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2148 | `0x4d4bdf` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2149 | `0x4d4bdf` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2150 | `0x4d4bdf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2151 | `0x4d4bdf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2152 | `0x4d4bea` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffdd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2153 | `0x4d4bee` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffdc8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 2154 | `0x4d4bfa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8214d0, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 2155 | `0x4d4bfa` | **INDIRECT** | `(ram, 0xb4ea2c, 4)` | `(ram, 0xb4ea2c, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2156 | `0x4d4bfa` | **INDIRECT** | `(ram, 0xb4ea30, 4)` | `(ram, 0xb4ea30, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2157 | `0x4d4bfa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2158 | `0x4d4bfa` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(register, 0x4, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2159 | `0x4d4bfa` | **INDIRECT** | `(stack, 0xfffffffffffffdcf, 1)` | `(stack, 0xfffffffffffffdcf, 1), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2160 | `0x4d4bfa` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2161 | `0x4d4bfa` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2162 | `0x4d4bfa` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2163 | `0x4d4bfa` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2164 | `0x4d4bfa` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2165 | `0x4d4bfa` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2166 | `0x4d4bfa` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2167 | `0x4d4bfa` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2168 | `0x4d4bfa` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2169 | `0x4d4bfa` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2170 | `0x4d4bfa` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2171 | `0x4d4bfa` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2172 | `0x4d4bfa` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2173 | `0x4d4bfa` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2174 | `0x4d4bfa` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2175 | `0x4d4bfa` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2176 | `0x4d4bfa` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2177 | `0x4d4bfa` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2178 | `0x4d4bfa` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2179 | `0x4d4bfa` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2180 | `0x4d4bfa` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2181 | `0x4d4bfa` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2182 | `0x4d4bfa` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2183 | `0x4d4bfa` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2184 | `0x4d4bfa` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2185 | `0x4d4bfa` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2186 | `0x4d4bfa` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2187 | `0x4d4bfa` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2188 | `0x4d4bfa` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2189 | `0x4d4bfa` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2190 | `0x4d4bfa` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2191 | `0x4d4bfa` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2192 | `0x4d4bfa` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2193 | `0x4d4bfa` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2194 | `0x4d4bfa` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2195 | `0x4d4bfa` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2196 | `0x4d4bfa` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2197 | `0x4d4bfa` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2198 | `0x4d4bfa` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2199 | `0x4d4bfa` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2200 | `0x4d4bfa` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2201 | `0x4d4bfa` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2202 | `0x4d4bfa` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2203 | `0x4d4bfa` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2204 | `0x4d4bfa` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2205 | `0x4d4bfa` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2206 | `0x4d4bfa` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2207 | `0x4d4bfa` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2208 | `0x4d4bfa` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2209 | `0x4d4bfa` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2210 | `0x4d4bfa` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2211 | `0x4d4bfa` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2212 | `0x4d4bfa` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2213 | `0x4d4bfa` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2214 | `0x4d4bfa` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2215 | `0x4d4bfa` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2216 | `0x4d4bfa` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2217 | `0x4d4bfa` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2218 | `0x4d4bfa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2219 | `0x4d4bfa` | **COPY** | `(unique, 0x1000083b, 4)` | `(const, 0x85c6fc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2220 | `0x4d4c02` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2221 | `0x4d4c04` | **CBRANCH** | `` | `(ram, 0x4d4c19, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2222 | `0x4d4c0f` | **COPY** | `(stack, 0xfffffffffffffdac, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2223 | `0x4d4c11` | **COPY** | `(unique, 0x10000822, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2224 | `0x4d4c17` | **BRANCH** | `` | `(ram, 0x4d4c67, 1)` | Unconditional jump to target address |
| | | | | | |
| 2225 | `0x4d4c1b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffdd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2226 | `0x4d4c25` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8214d0, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 2227 | `0x4d4c25` | **INDIRECT** | `(ram, 0xb4ea2c, 4)` | `(ram, 0xb4ea2c, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 2228 | `0x4d4c25` | **INDIRECT** | `(ram, 0xb4ea30, 4)` | `(ram, 0xb4ea30, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 2229 | `0x4d4c25` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 2230 | `0x4d4c25` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 2231 | `0x4d4c25` | **INDIRECT** | `(stack, 0xfffffffffffffdcf, 1)` | `(stack, 0xfffffffffffffdcf, 1), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 2232 | `0x4d4c25` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 2233 | `0x4d4c25` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 2234 | `0x4d4c25` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 2235 | `0x4d4c25` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 2236 | `0x4d4c25` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 2237 | `0x4d4c25` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 2238 | `0x4d4c25` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 2239 | `0x4d4c25` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 2240 | `0x4d4c25` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 2241 | `0x4d4c25` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 2242 | `0x4d4c25` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 2243 | `0x4d4c25` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 2244 | `0x4d4c25` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 2245 | `0x4d4c25` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 2246 | `0x4d4c25` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 2247 | `0x4d4c25` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 2248 | `0x4d4c25` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 2249 | `0x4d4c25` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 2250 | `0x4d4c25` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 2251 | `0x4d4c25` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 2252 | `0x4d4c25` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 2253 | `0x4d4c25` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 2254 | `0x4d4c25` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 2255 | `0x4d4c25` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 2256 | `0x4d4c25` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 2257 | `0x4d4c25` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 2258 | `0x4d4c25` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 2259 | `0x4d4c25` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 2260 | `0x4d4c25` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 2261 | `0x4d4c25` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 2262 | `0x4d4c25` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 2263 | `0x4d4c25` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 2264 | `0x4d4c25` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 2265 | `0x4d4c25` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 2266 | `0x4d4c25` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 2267 | `0x4d4c25` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 2268 | `0x4d4c25` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 2269 | `0x4d4c25` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 2270 | `0x4d4c25` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 2271 | `0x4d4c25` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 2272 | `0x4d4c25` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 2273 | `0x4d4c25` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 2274 | `0x4d4c25` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 2275 | `0x4d4c25` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 2276 | `0x4d4c25` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 2277 | `0x4d4c25` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 2278 | `0x4d4c25` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 2279 | `0x4d4c25` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 2280 | `0x4d4c25` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 2281 | `0x4d4c25` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 2282 | `0x4d4c25` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 2283 | `0x4d4c25` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 2284 | `0x4d4c25` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 2285 | `0x4d4c25` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 2286 | `0x4d4c25` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 2287 | `0x4d4c25` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 2288 | `0x4d4c25` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 2289 | `0x4d4c25` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 2290 | `0x4d4c25` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 2291 | `0x4d4c25` | **COPY** | `(unique, 0x10000837, 4)` | `(const, 0x85c6f4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2292 | `0x4d4c2d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2293 | `0x4d4c2f` | **CBRANCH** | `` | `(ram, 0x4d4c44, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2294 | `0x4d4c3a` | **COPY** | `(stack, 0xfffffffffffffdac, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2295 | `0x4d4c3c` | **COPY** | `(stack, 0xfffffffffffffdcf, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2296 | `0x4d4c42` | **BRANCH** | `` | `(ram, 0x4d4c67, 1)` | Unconditional jump to target address |
| | | | | | |
| 2297 | `0x4d4c46` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffdd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2298 | `0x4d4c50` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8214d0, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 2299 | `0x4d4c50` | **INDIRECT** | `(ram, 0xb4ea2c, 4)` | `(ram, 0xb4ea2c, 4), (const, 0xba6, 4)` | Indirect effect: value implicitly modified thro... |
| 2300 | `0x4d4c50` | **INDIRECT** | `(ram, 0xb4ea30, 4)` | `(ram, 0xb4ea30, 4), (const, 0xba6, 4)` | Indirect effect: value implicitly modified thro... |
| 2301 | `0x4d4c50` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xba6, 4)` | Indirect effect: value implicitly modified thro... |
| 2302 | `0x4d4c50` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xba6, 4)` | Indirect effect: value implicitly modified thro... |
| 2303 | `0x4d4c50` | **INDIRECT** | `(stack, 0xfffffffffffffdcf, 1)` | `(stack, 0xfffffffffffffdcf, 1), (const, 0xba6, 4)` | Indirect effect: value implicitly modified thro... |
| 2304 | `0x4d4c50` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0xba6, 4)` | Indirect effect: value implicitly modified thro... |
| 2305 | `0x4d4c50` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0xba6, 4)` | Indirect effect: value implicitly modified thro... |
| 2306 | `0x4d4c50` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0xba6, 4)` | Indirect effect: value implicitly modified thro... |
| 2307 | `0x4d4c50` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0xba6, 4)` | Indirect effect: value implicitly modified thro... |
| 2308 | `0x4d4c50` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0xba6, 4)` | Indirect effect: value implicitly modified thro... |
| 2309 | `0x4d4c50` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0xba6, 4)` | Indirect effect: value implicitly modified thro... |
| 2310 | `0x4d4c50` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0xba6, 4)` | Indirect effect: value implicitly modified thro... |
| 2311 | `0x4d4c50` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0xba6, 4)` | Indirect effect: value implicitly modified thro... |
| 2312 | `0x4d4c50` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0xba6, 4)` | Indirect effect: value implicitly modified thro... |
| 2313 | `0x4d4c50` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0xba6, 4)` | Indirect effect: value implicitly modified thro... |
| 2314 | `0x4d4c50` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0xba6, 4)` | Indirect effect: value implicitly modified thro... |
| 2315 | `0x4d4c50` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0xba6, 4)` | Indirect effect: value implicitly modified thro... |
| 2316 | `0x4d4c50` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0xba6, 4)` | Indirect effect: value implicitly modified thro... |
| 2317 | `0x4d4c50` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0xba6, 4)` | Indirect effect: value implicitly modified thro... |
| 2318 | `0x4d4c50` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0xba6, 4)` | Indirect effect: value implicitly modified thro... |
| 2319 | `0x4d4c50` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0xba6, 4)` | Indirect effect: value implicitly modified thro... |
| 2320 | `0x4d4c50` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xba6, 4)` | Indirect effect: value implicitly modified thro... |
| 2321 | `0x4d4c50` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0xba6, 4)` | Indirect effect: value implicitly modified thro... |
| 2322 | `0x4d4c50` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xba6, 4)` | Indirect effect: value implicitly modified thro... |
| 2323 | `0x4d4c50` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0xba6, 4)` | Indirect effect: value implicitly modified thro... |
| 2324 | `0x4d4c50` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xba6, 4)` | Indirect effect: value implicitly modified thro... |
| 2325 | `0x4d4c50` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0xba6, 4)` | Indirect effect: value implicitly modified thro... |
| 2326 | `0x4d4c50` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xba6, 4)` | Indirect effect: value implicitly modified thro... |
| 2327 | `0x4d4c50` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xba6, 4)` | Indirect effect: value implicitly modified thro... |
| 2328 | `0x4d4c50` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0xba6, 4)` | Indirect effect: value implicitly modified thro... |
| 2329 | `0x4d4c50` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0xba6, 4)` | Indirect effect: value implicitly modified thro... |
| 2330 | `0x4d4c50` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xba6, 4)` | Indirect effect: value implicitly modified thro... |
| 2331 | `0x4d4c50` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0xba6, 4)` | Indirect effect: value implicitly modified thro... |
| 2332 | `0x4d4c50` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0xba6, 4)` | Indirect effect: value implicitly modified thro... |
| 2333 | `0x4d4c50` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0xba6, 4)` | Indirect effect: value implicitly modified thro... |
| 2334 | `0x4d4c50` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0xba6, 4)` | Indirect effect: value implicitly modified thro... |
| 2335 | `0x4d4c50` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0xba6, 4)` | Indirect effect: value implicitly modified thro... |
| 2336 | `0x4d4c50` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xba6, 4)` | Indirect effect: value implicitly modified thro... |
| 2337 | `0x4d4c50` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xba6, 4)` | Indirect effect: value implicitly modified thro... |
| 2338 | `0x4d4c50` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xba6, 4)` | Indirect effect: value implicitly modified thro... |
| 2339 | `0x4d4c50` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xba6, 4)` | Indirect effect: value implicitly modified thro... |
| 2340 | `0x4d4c50` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xba6, 4)` | Indirect effect: value implicitly modified thro... |
| 2341 | `0x4d4c50` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0xba6, 4)` | Indirect effect: value implicitly modified thro... |
| 2342 | `0x4d4c50` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xba6, 4)` | Indirect effect: value implicitly modified thro... |
| 2343 | `0x4d4c50` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0xba6, 4)` | Indirect effect: value implicitly modified thro... |
| 2344 | `0x4d4c50` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xba6, 4)` | Indirect effect: value implicitly modified thro... |
| 2345 | `0x4d4c50` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xba6, 4)` | Indirect effect: value implicitly modified thro... |
| 2346 | `0x4d4c50` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xba6, 4)` | Indirect effect: value implicitly modified thro... |
| 2347 | `0x4d4c50` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0xba6, 4)` | Indirect effect: value implicitly modified thro... |
| 2348 | `0x4d4c50` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xba6, 4)` | Indirect effect: value implicitly modified thro... |
| 2349 | `0x4d4c50` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xba6, 4)` | Indirect effect: value implicitly modified thro... |
| 2350 | `0x4d4c50` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xba6, 4)` | Indirect effect: value implicitly modified thro... |
| 2351 | `0x4d4c50` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xba6, 4)` | Indirect effect: value implicitly modified thro... |
| 2352 | `0x4d4c50` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xba6, 4)` | Indirect effect: value implicitly modified thro... |
| 2353 | `0x4d4c50` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xba6, 4)` | Indirect effect: value implicitly modified thro... |
| 2354 | `0x4d4c50` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xba6, 4)` | Indirect effect: value implicitly modified thro... |
| 2355 | `0x4d4c50` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xba6, 4)` | Indirect effect: value implicitly modified thro... |
| 2356 | `0x4d4c50` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xba6, 4)` | Indirect effect: value implicitly modified thro... |
| 2357 | `0x4d4c50` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xba6, 4)` | Indirect effect: value implicitly modified thro... |
| 2358 | `0x4d4c50` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xba6, 4)` | Indirect effect: value implicitly modified thro... |
| 2359 | `0x4d4c50` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xba6, 4)` | Indirect effect: value implicitly modified thro... |
| 2360 | `0x4d4c50` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xba6, 4)` | Indirect effect: value implicitly modified thro... |
| 2361 | `0x4d4c50` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xba6, 4)` | Indirect effect: value implicitly modified thro... |
| 2362 | `0x4d4c50` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xba6, 4)` | Indirect effect: value implicitly modified thro... |
| 2363 | `0x4d4c50` | **COPY** | `(unique, 0x10000833, 4)` | `(const, 0x85c6ec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2364 | `0x4d4c58` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2365 | `0x4d4c5a` | **CBRANCH** | `` | `(ram, 0x4d4c6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2366 | `0x4d4c67` | **MULTIEQUAL** | `(ram, 0xb4ea2c, 4)` | `(ram, 0xb4ea2c, 4), (ram, 0xb4ea2c, 4), (ram, 0xb4ea2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2367 | `0x4d4c67` | **MULTIEQUAL** | `(ram, 0xb4ea30, 4)` | `(ram, 0xb4ea30, 4), (ram, 0xb4ea30, 4), (ram, 0xb4ea30, 4)` | SSA phi-node: merge values from multiple contro... |
| 2368 | `0x4d4c67` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 2369 | `0x4d4c67` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 2370 | `0x4d4c67` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 2371 | `0x4d4c67` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdcf, 1)` | `(stack, 0xfffffffffffffdcf, 1), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 2372 | `0x4d4c67` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 2373 | `0x4d4c67` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 2374 | `0x4d4c67` | **MULTIEQUAL** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 2375 | `0x4d4c67` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 2376 | `0x4d4c67` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 2377 | `0x4d4c67` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 2378 | `0x4d4c67` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 2379 | `0x4d4c67` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 2380 | `0x4d4c67` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 2381 | `0x4d4c67` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 2382 | `0x4d4c67` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 2383 | `0x4d4c67` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 2384 | `0x4d4c67` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 2385 | `0x4d4c67` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 2386 | `0x4d4c67` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 2387 | `0x4d4c67` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 2388 | `0x4d4c67` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 2389 | `0x4d4c67` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 2390 | `0x4d4c67` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 2391 | `0x4d4c67` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 2392 | `0x4d4c67` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 2393 | `0x4d4c67` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 2394 | `0x4d4c67` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 2395 | `0x4d4c67` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 2396 | `0x4d4c67` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 2397 | `0x4d4c67` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 2398 | `0x4d4c67` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 2399 | `0x4d4c67` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 2400 | `0x4d4c67` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 2401 | `0x4d4c67` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 2402 | `0x4d4c67` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 2403 | `0x4d4c67` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 2404 | `0x4d4c67` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 2405 | `0x4d4c67` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 2406 | `0x4d4c67` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 2407 | `0x4d4c67` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 2408 | `0x4d4c67` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 2409 | `0x4d4c67` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 2410 | `0x4d4c67` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 2411 | `0x4d4c67` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 2412 | `0x4d4c67` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 2413 | `0x4d4c67` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 2414 | `0x4d4c67` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 2415 | `0x4d4c67` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 2416 | `0x4d4c67` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 2417 | `0x4d4c67` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 2418 | `0x4d4c67` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 2419 | `0x4d4c67` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 2420 | `0x4d4c67` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 2421 | `0x4d4c67` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 2422 | `0x4d4c67` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 2423 | `0x4d4c67` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 2424 | `0x4d4c67` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 2425 | `0x4d4c67` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 2426 | `0x4d4c67` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 2427 | `0x4d4c67` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2428 | `0x4d4c67` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2429 | `0x4d4c67` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2430 | `0x4d4c67` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2431 | `0x4d4c67` | **COPY** | `(unique, 0x10000816, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2432 | `0x4d4c67` | **MULTIEQUAL** | `(unique, 0x10000821, 1)` | `(unique, 0x10000822, 1), (unique, 0x10000820, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2433 | `0x4d4c69` | **CALL** | `` | `(ram, 0x4d0cd0, 8), (stack, 0xffffffffffffff04, 4), (stac...` | Direct function call |
| 2434 | `0x4d4c69` | **INDIRECT** | `(ram, 0xb4ea2c, 4)` | `(ram, 0xb4ea2c, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 2435 | `0x4d4c69` | **INDIRECT** | `(ram, 0xb4ea30, 4)` | `(ram, 0xb4ea30, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 2436 | `0x4d4c69` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 2437 | `0x4d4c69` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 2438 | `0x4d4c69` | **INDIRECT** | `(stack, 0xfffffffffffffdcf, 1)` | `(stack, 0xfffffffffffffdcf, 1), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 2439 | `0x4d4c69` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 2440 | `0x4d4c69` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 2441 | `0x4d4c69` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 2442 | `0x4d4c69` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 2443 | `0x4d4c69` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 2444 | `0x4d4c69` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 2445 | `0x4d4c69` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 2446 | `0x4d4c69` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 2447 | `0x4d4c69` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 2448 | `0x4d4c69` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 2449 | `0x4d4c69` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 2450 | `0x4d4c69` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 2451 | `0x4d4c69` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 2452 | `0x4d4c69` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 2453 | `0x4d4c69` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 2454 | `0x4d4c69` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 2455 | `0x4d4c69` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 2456 | `0x4d4c69` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 2457 | `0x4d4c69` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 2458 | `0x4d4c69` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 2459 | `0x4d4c69` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 2460 | `0x4d4c69` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 2461 | `0x4d4c69` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 2462 | `0x4d4c69` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 2463 | `0x4d4c69` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 2464 | `0x4d4c69` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 2465 | `0x4d4c69` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 2466 | `0x4d4c69` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 2467 | `0x4d4c69` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 2468 | `0x4d4c69` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 2469 | `0x4d4c69` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 2470 | `0x4d4c69` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 2471 | `0x4d4c69` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 2472 | `0x4d4c69` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 2473 | `0x4d4c69` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 2474 | `0x4d4c69` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 2475 | `0x4d4c69` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 2476 | `0x4d4c69` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 2477 | `0x4d4c69` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 2478 | `0x4d4c69` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 2479 | `0x4d4c69` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 2480 | `0x4d4c69` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 2481 | `0x4d4c69` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 2482 | `0x4d4c69` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 2483 | `0x4d4c69` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 2484 | `0x4d4c69` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 2485 | `0x4d4c69` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 2486 | `0x4d4c69` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 2487 | `0x4d4c69` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 2488 | `0x4d4c69` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 2489 | `0x4d4c69` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 2490 | `0x4d4c69` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 2491 | `0x4d4c69` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 2492 | `0x4d4c69` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 2493 | `0x4d4c69` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 2494 | `0x4d4c69` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 2495 | `0x4d4c69` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 2496 | `0x4d4c69` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 2497 | `0x4d4c69` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2498 | `0x4d4c6e` | **INT_ADD** | `(unique, 0x10000c5e, 4)` | `(register, 0x18, 4), (const, 0x6, 4)` | Integer addition |
| 2499 | `0x4d4c6e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2500 | `0x4d4c6e` | **MULTIEQUAL** | `(ram, 0xb4ea2c, 4)` | `(ram, 0xb4ea2c, 4), (ram, 0xb4ea2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2501 | `0x4d4c6e` | **MULTIEQUAL** | `(ram, 0xb4ea30, 4)` | `(ram, 0xb4ea30, 4), (ram, 0xb4ea30, 4)` | SSA phi-node: merge values from multiple contro... |
| 2502 | `0x4d4c6e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 2503 | `0x4d4c6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 2504 | `0x4d4c6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdcf, 1)` | `(stack, 0xfffffffffffffdcf, 1), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 2505 | `0x4d4c6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 2506 | `0x4d4c6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 2507 | `0x4d4c6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 2508 | `0x4d4c6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 2509 | `0x4d4c6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 2510 | `0x4d4c6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 2511 | `0x4d4c6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 2512 | `0x4d4c6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 2513 | `0x4d4c6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 2514 | `0x4d4c6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 2515 | `0x4d4c6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 2516 | `0x4d4c6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 2517 | `0x4d4c6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 2518 | `0x4d4c6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 2519 | `0x4d4c6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 2520 | `0x4d4c6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 2521 | `0x4d4c6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 2522 | `0x4d4c6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 2523 | `0x4d4c6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 2524 | `0x4d4c6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 2525 | `0x4d4c6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 2526 | `0x4d4c6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 2527 | `0x4d4c6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 2528 | `0x4d4c6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 2529 | `0x4d4c6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 2530 | `0x4d4c6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 2531 | `0x4d4c6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 2532 | `0x4d4c6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 2533 | `0x4d4c6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 2534 | `0x4d4c6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 2535 | `0x4d4c6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 2536 | `0x4d4c6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 2537 | `0x4d4c6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 2538 | `0x4d4c6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 2539 | `0x4d4c6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 2540 | `0x4d4c6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 2541 | `0x4d4c6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 2542 | `0x4d4c6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 2543 | `0x4d4c6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 2544 | `0x4d4c6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 2545 | `0x4d4c6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 2546 | `0x4d4c6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 2547 | `0x4d4c6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 2548 | `0x4d4c6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 2549 | `0x4d4c6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 2550 | `0x4d4c6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 2551 | `0x4d4c6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 2552 | `0x4d4c6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 2553 | `0x4d4c6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 2554 | `0x4d4c6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 2555 | `0x4d4c6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 2556 | `0x4d4c6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 2557 | `0x4d4c6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 2558 | `0x4d4c6e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 2559 | `0x4d4c6e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2560 | `0x4d4c6e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2561 | `0x4d4c6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2562 | `0x4d4c6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2563 | `0x4d4c6e` | **MULTIEQUAL** | `(unique, 0x1000081e, 1)` | `(unique, 0x10000821, 1), (unique, 0x10000820, 1)` | SSA phi-node: merge values from multiple contro... |
| 2564 | `0x4d4c6e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c5e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2565 | `0x4d4c73` | **COPY** | `(stack, 0xfffffffffffffe08, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2566 | `0x4d4c7b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 2567 | `0x4d4c7b` | **CBRANCH** | `` | `(ram, 0x4d5121, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 2568 | `0x4d4c7b` | **COPY** | `(unique, 0x10000b06, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2569 | `0x4d4c83` | **COPY** | `(stack, 0xfffffffffffffde0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2570 | `0x4d4c87` | **COPY** | `(stack, 0xfffffffffffffdfc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2571 | `0x4d4c8b` | **COPY** | `(stack, 0xfffffffffffffdf4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2572 | `0x4d4c8f` | **COPY** | `(stack, 0xfffffffffffffdec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2573 | `0x4d4c93` | **MULTIEQUAL** | `(ram, 0xb4ea2c, 4)` | `(ram, 0xb4ea2c, 4), (ram, 0xb4ea2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2574 | `0x4d4c93` | **MULTIEQUAL** | `(ram, 0xb4ea30, 4)` | `(ram, 0xb4ea30, 4), (ram, 0xb4ea30, 4)` | SSA phi-node: merge values from multiple contro... |
| 2575 | `0x4d4c93` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 2576 | `0x4d4c93` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 2577 | `0x4d4c93` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdcf, 1)` | `(stack, 0xfffffffffffffdcf, 1), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 2578 | `0x4d4c93` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 2579 | `0x4d4c93` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 2580 | `0x4d4c93` | **MULTIEQUAL** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 2581 | `0x4d4c93` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2582 | `0x4d4c93` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 2583 | `0x4d4c93` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 2584 | `0x4d4c93` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2585 | `0x4d4c93` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 2586 | `0x4d4c93` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2587 | `0x4d4c93` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 2588 | `0x4d4c93` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2589 | `0x4d4c93` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 2590 | `0x4d4c93` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 2591 | `0x4d4c93` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2592 | `0x4d4c93` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 2593 | `0x4d4c93` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 2594 | `0x4d4c93` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 2595 | `0x4d4c93` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 2596 | `0x4d4c93` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 2597 | `0x4d4c93` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 2598 | `0x4d4c93` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 2599 | `0x4d4c93` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 2600 | `0x4d4c93` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 2601 | `0x4d4c93` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 2602 | `0x4d4c93` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 2603 | `0x4d4c93` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 2604 | `0x4d4c93` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 2605 | `0x4d4c93` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 2606 | `0x4d4c93` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 2607 | `0x4d4c93` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 2608 | `0x4d4c93` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 2609 | `0x4d4c93` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 2610 | `0x4d4c93` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 2611 | `0x4d4c93` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 2612 | `0x4d4c93` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 2613 | `0x4d4c93` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 2614 | `0x4d4c93` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 2615 | `0x4d4c93` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 2616 | `0x4d4c93` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 2617 | `0x4d4c93` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 2618 | `0x4d4c93` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 2619 | `0x4d4c93` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 2620 | `0x4d4c93` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 2621 | `0x4d4c93` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 2622 | `0x4d4c93` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 2623 | `0x4d4c93` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 2624 | `0x4d4c93` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 2625 | `0x4d4c93` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 2626 | `0x4d4c93` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 2627 | `0x4d4c93` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 2628 | `0x4d4c93` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 2629 | `0x4d4c93` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 2630 | `0x4d4c93` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 2631 | `0x4d4c93` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 2632 | `0x4d4c93` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 2633 | `0x4d4c93` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2634 | `0x4d4c93` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2635 | `0x4d4c93` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2636 | `0x4d4c93` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2637 | `0x4d4c93` | **COPY** | `(unique, 0x10000ad2, 4)` | `(stack, 0xfffffffffffffdfc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2638 | `0x4d4c99` | **CBRANCH** | `` | `(ram, 0x4d4e13, 1), (unique, 0x1000081e, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2639 | `0x4d4ca1` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffe9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2640 | `0x4d4caa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ec9d0, 8), (stack, 0x4, 4), (unique, 0x7f00, 4),...` | Direct function call |
| 2641 | `0x4d4caa` | **INDIRECT** | `(ram, 0xb4ea2c, 4)` | `(ram, 0xb4ea2c, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 2642 | `0x4d4caa` | **INDIRECT** | `(ram, 0xb4ea30, 4)` | `(ram, 0xb4ea30, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 2643 | `0x4d4caa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 2644 | `0x4d4caa` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 2645 | `0x4d4caa` | **INDIRECT** | `(stack, 0xfffffffffffffdcf, 1)` | `(stack, 0xfffffffffffffdcf, 1), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 2646 | `0x4d4caa` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 2647 | `0x4d4caa` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 2648 | `0x4d4caa` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 2649 | `0x4d4caa` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 2650 | `0x4d4caa` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 2651 | `0x4d4caa` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 2652 | `0x4d4caa` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 2653 | `0x4d4caa` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 2654 | `0x4d4caa` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 2655 | `0x4d4caa` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 2656 | `0x4d4caa` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 2657 | `0x4d4caa` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 2658 | `0x4d4caa` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 2659 | `0x4d4caa` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 2660 | `0x4d4caa` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 2661 | `0x4d4caa` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 2662 | `0x4d4caa` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 2663 | `0x4d4caa` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 2664 | `0x4d4caa` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 2665 | `0x4d4caa` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 2666 | `0x4d4caa` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 2667 | `0x4d4caa` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 2668 | `0x4d4caa` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 2669 | `0x4d4caa` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 2670 | `0x4d4caa` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 2671 | `0x4d4caa` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 2672 | `0x4d4caa` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 2673 | `0x4d4caa` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 2674 | `0x4d4caa` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 2675 | `0x4d4caa` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 2676 | `0x4d4caa` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 2677 | `0x4d4caa` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 2678 | `0x4d4caa` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 2679 | `0x4d4caa` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 2680 | `0x4d4caa` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 2681 | `0x4d4caa` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 2682 | `0x4d4caa` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 2683 | `0x4d4caa` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 2684 | `0x4d4caa` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 2685 | `0x4d4caa` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 2686 | `0x4d4caa` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 2687 | `0x4d4caa` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 2688 | `0x4d4caa` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 2689 | `0x4d4caa` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 2690 | `0x4d4caa` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 2691 | `0x4d4caa` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 2692 | `0x4d4caa` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 2693 | `0x4d4caa` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 2694 | `0x4d4caa` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 2695 | `0x4d4caa` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 2696 | `0x4d4caa` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 2697 | `0x4d4caa` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 2698 | `0x4d4caa` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 2699 | `0x4d4caa` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 2700 | `0x4d4caa` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 2701 | `0x4d4caa` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 2702 | `0x4d4caa` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 2703 | `0x4d4caa` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 2704 | `0x4d4caa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2705 | `0x4d4cc8` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffdc8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 2706 | `0x4d4cca` | **SUBPIECE** | `(stack, 0xfffffffffffffdd0, 1)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 2707 | `0x4d4cce` | **COPY** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffea8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2708 | `0x4d4cd5` | **COPY** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffea8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2709 | `0x4d4cdc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffdd0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2710 | `0x4d4ce5` | **FLOAT_NEG** | `(unique, 0x100004c4, 4)` | `(stack, 0xfffffffffffffe9c, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 2711 | `0x4d4cf1` | **FLOAT_NEG** | `(unique, 0x10000494, 4)` | `(stack, 0xfffffffffffffea0, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 2712 | `0x4d4cf7` | **FLOAT_NEG** | `(unique, 0x100004b8, 4)` | `(stack, 0xfffffffffffffea4, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 2713 | `0x4d4cfd` | **CBRANCH** | `` | `(ram, 0x4d4db5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2714 | `0x4d4d03` | **INT_ADD** | `(unique, 0x10000c9a, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 2715 | `0x4d4d03` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2716 | `0x4d4d03` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c9a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2717 | `0x4d4d06` | **INT_ADD** | `(unique, 0x10000c9e, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| 2718 | `0x4d4d06` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2719 | `0x4d4d06` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c9e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2720 | `0x4d4d09` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2721 | `0x4d4d0b` | **INT_AND** | `(unique, 0xad400, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Bitwise AND |
| 2722 | `0x4d4d0b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2723 | `0x4d4d11` | **CBRANCH** | `` | `(ram, 0x4d4d17, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2724 | `0x4d4d11` | **COPY** | `(unique, 0x10000af6, 4)` | `(stack, 0xfffffffffffffdec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2725 | `0x4d4d13` | **COPY** | `(unique, 0x10000af2, 4)` | `(stack, 0xfffffffffffffdf4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2726 | `0x4d4d17` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000af6, 4), (unique, 0x10000af2, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2727 | `0x4d4d1b` | **INT_ADD** | `(unique, 0x10000ca2, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 2728 | `0x4d4d1b` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000ca2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2729 | `0x4d4d23` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 2730 | `0x4d4d23` | **INDIRECT** | `(ram, 0xb4ea2c, 4)` | `(ram, 0xb4ea2c, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 2731 | `0x4d4d23` | **INDIRECT** | `(ram, 0xb4ea30, 4)` | `(ram, 0xb4ea30, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 2732 | `0x4d4d23` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 2733 | `0x4d4d23` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(register, 0x4, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 2734 | `0x4d4d23` | **INDIRECT** | `(stack, 0xfffffffffffffdcf, 1)` | `(stack, 0xfffffffffffffdcf, 1), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 2735 | `0x4d4d23` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 2736 | `0x4d4d23` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 2737 | `0x4d4d23` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 2738 | `0x4d4d23` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 2739 | `0x4d4d23` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 2740 | `0x4d4d23` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 2741 | `0x4d4d23` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 2742 | `0x4d4d23` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_4.md)