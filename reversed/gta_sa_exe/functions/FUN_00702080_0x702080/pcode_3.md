_Part 3 of 9_ | [Previous part](pcode_2.md) | [Next part](pcode_4.md)

---

| 1823 | `0x7024d3` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 1824 | `0x7024d3` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 1825 | `0x7024d3` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 1826 | `0x7024d3` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 1827 | `0x7024d3` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 1828 | `0x7024d3` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 1829 | `0x7024d3` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 1830 | `0x7024d3` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 1831 | `0x7024d3` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 1832 | `0x7024d3` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 1833 | `0x7024d3` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 1834 | `0x7024d3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 1835 | `0x7024d3` | **PTRSUB** | `(unique, 0x10000cf0, 4)` | `(const, 0x0, 4), (const, 0xc5f964, 4)` | Pointer subtraction or struct field offset access |
| 1836 | `0x7024d3` | **INT_MULT** | `(unique, 0x10001124, 4)` | `(register, 0x18, 4), (const, 0x7, 4)` | Integer multiplication |
| 1837 | `0x7024d3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000cf0, 4), (unique, 0x10001124, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1838 | `0x7024d9` | **INT2FLOAT** | `(unique, 0x1000024c, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 1839 | `0x7024dd` | **INT_ADD** | `(unique, 0x100017f8, 4)` | `(unique, 0x100016d4, 4), (const, 0x10, 4)` | Integer addition |
| 1840 | `0x7024dd` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1841 | `0x7024dd` | **FLOAT_DIV** | `(unique, 0x1000023c, 4)` | `(unique, 0x1000024c, 4), (unique, 0x10000248, 4)` | Floating-point division |
| 1842 | `0x7024dd` | **INT2FLOAT** | `(unique, 0x10000248, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| 1843 | `0x7024dd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100017f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1844 | `0x7024e0` | **INT2FLOAT** | `(unique, 0x10000238, 4)` | `(register, 0x14, 4)` | P-code operation |
| | | | | | |
| 1845 | `0x7024ec` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1846 | `0x7024ed` | **INT_ADD** | `(unique, 0x100017fc, 4)` | `(unique, 0x100016d4, 4), (const, 0xc, 4)` | Integer addition |
| 1847 | `0x7024ed` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1848 | `0x7024ed` | **FLOAT_DIV** | `(unique, 0x10000230, 4)` | `(unique, 0x10000238, 4), (unique, 0x10000234, 4)` | Floating-point division |
| 1849 | `0x7024ed` | **INT2FLOAT** | `(unique, 0x10000234, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| 1850 | `0x7024ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100017fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1851 | `0x7024f0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 1852 | `0x7024f0` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 1853 | `0x7024f0` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 1854 | `0x7024f0` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 1855 | `0x7024f0` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 1856 | `0x7024f0` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 1857 | `0x7024f0` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 1858 | `0x7024f0` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 1859 | `0x7024f0` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 1860 | `0x7024f0` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 1861 | `0x7024f0` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 1862 | `0x7024f0` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 1863 | `0x7024f0` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 1864 | `0x7024f0` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 1865 | `0x7024f0` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 1866 | `0x7024f0` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 1867 | `0x7024f0` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 1868 | `0x7024f0` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 1869 | `0x7024f0` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 1870 | `0x7024f0` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 1871 | `0x7024f0` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 1872 | `0x7024f0` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 1873 | `0x7024f0` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 1874 | `0x7024f0` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 1875 | `0x7024f0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 1876 | `0x7024f0` | **PTRSUB** | `(unique, 0x10000f40, 4)` | `(const, 0x0, 4), (const, 0xc5f988, 4)` | Pointer subtraction or struct field offset access |
| 1877 | `0x7024f0` | **INT_MULT** | `(unique, 0x1000112c, 4)` | `(register, 0x18, 4), (const, 0x7, 4)` | Integer multiplication |
| 1878 | `0x7024f0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000f40, 4), (unique, 0x1000112c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1879 | `0x7024f6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 1880 | `0x7024f6` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 1881 | `0x7024f6` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 1882 | `0x7024f6` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 1883 | `0x7024f6` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 1884 | `0x7024f6` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 1885 | `0x7024f6` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 1886 | `0x7024f6` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 1887 | `0x7024f6` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 1888 | `0x7024f6` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 1889 | `0x7024f6` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 1890 | `0x7024f6` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 1891 | `0x7024f6` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 1892 | `0x7024f6` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 1893 | `0x7024f6` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 1894 | `0x7024f6` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 1895 | `0x7024f6` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 1896 | `0x7024f6` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 1897 | `0x7024f6` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 1898 | `0x7024f6` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 1899 | `0x7024f6` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 1900 | `0x7024f6` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 1901 | `0x7024f6` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 1902 | `0x7024f6` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 1903 | `0x7024f6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 1904 | `0x7024f6` | **PTRSUB** | `(unique, 0x10000f7c, 4)` | `(const, 0x0, 4), (const, 0xc5f98c, 4)` | Pointer subtraction or struct field offset access |
| 1905 | `0x7024f6` | **INT_MULT** | `(unique, 0x10001134, 4)` | `(register, 0x18, 4), (const, 0x7, 4)` | Integer multiplication |
| 1906 | `0x7024f6` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000f7c, 4), (unique, 0x10001134, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1907 | `0x7024fc` | **INT2FLOAT** | `(unique, 0x10000250, 4)` | `(unique, 0x6600, 4)` | P-code operation |
| | | | | | |
| 1908 | `0x702507` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 1909 | `0x702507` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 1910 | `0x702507` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 1911 | `0x702507` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 1912 | `0x702507` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 1913 | `0x702507` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 1914 | `0x702507` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 1915 | `0x702507` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 1916 | `0x702507` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 1917 | `0x702507` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 1918 | `0x702507` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 1919 | `0x702507` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 1920 | `0x702507` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 1921 | `0x702507` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 1922 | `0x702507` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 1923 | `0x702507` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 1924 | `0x702507` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 1925 | `0x702507` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 1926 | `0x702507` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 1927 | `0x702507` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 1928 | `0x702507` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 1929 | `0x702507` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 1930 | `0x702507` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 1931 | `0x702507` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 1932 | `0x702507` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 1933 | `0x702507` | **PTRSUB** | `(unique, 0x10000df4, 4)` | `(const, 0x0, 4), (const, 0xc5f974, 4)` | Pointer subtraction or struct field offset access |
| 1934 | `0x702507` | **INT_MULT** | `(unique, 0x1000113c, 4)` | `(register, 0x18, 4), (const, 0x7, 4)` | Integer multiplication |
| 1935 | `0x702507` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000df4, 4), (unique, 0x1000113c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1936 | `0x70250d` | **INT2FLOAT** | `(unique, 0x10000254, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 1937 | `0x702511` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 1938 | `0x702511` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x692, 4)` | Indirect effect: value implicitly modified thro... |
| 1939 | `0x702511` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x692, 4)` | Indirect effect: value implicitly modified thro... |
| 1940 | `0x702511` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x692, 4)` | Indirect effect: value implicitly modified thro... |
| 1941 | `0x702511` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x692, 4)` | Indirect effect: value implicitly modified thro... |
| 1942 | `0x702511` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x692, 4)` | Indirect effect: value implicitly modified thro... |
| 1943 | `0x702511` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x692, 4)` | Indirect effect: value implicitly modified thro... |
| 1944 | `0x702511` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x692, 4)` | Indirect effect: value implicitly modified thro... |
| 1945 | `0x702511` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x692, 4)` | Indirect effect: value implicitly modified thro... |
| 1946 | `0x702511` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x692, 4)` | Indirect effect: value implicitly modified thro... |
| 1947 | `0x702511` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x692, 4)` | Indirect effect: value implicitly modified thro... |
| 1948 | `0x702511` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x692, 4)` | Indirect effect: value implicitly modified thro... |
| 1949 | `0x702511` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x692, 4)` | Indirect effect: value implicitly modified thro... |
| 1950 | `0x702511` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x692, 4)` | Indirect effect: value implicitly modified thro... |
| 1951 | `0x702511` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x692, 4)` | Indirect effect: value implicitly modified thro... |
| 1952 | `0x702511` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x692, 4)` | Indirect effect: value implicitly modified thro... |
| 1953 | `0x702511` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x692, 4)` | Indirect effect: value implicitly modified thro... |
| 1954 | `0x702511` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x692, 4)` | Indirect effect: value implicitly modified thro... |
| 1955 | `0x702511` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x692, 4)` | Indirect effect: value implicitly modified thro... |
| 1956 | `0x702511` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x692, 4)` | Indirect effect: value implicitly modified thro... |
| 1957 | `0x702511` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x692, 4)` | Indirect effect: value implicitly modified thro... |
| 1958 | `0x702511` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x692, 4)` | Indirect effect: value implicitly modified thro... |
| 1959 | `0x702511` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x692, 4)` | Indirect effect: value implicitly modified thro... |
| 1960 | `0x702511` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x692, 4)` | Indirect effect: value implicitly modified thro... |
| 1961 | `0x702511` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x692, 4)` | Indirect effect: value implicitly modified thro... |
| 1962 | `0x702511` | **PTRSUB** | `(unique, 0x10000e34, 4)` | `(const, 0x0, 4), (const, 0xc5f978, 4)` | Pointer subtraction or struct field offset access |
| 1963 | `0x702511` | **INT_MULT** | `(unique, 0x10001144, 4)` | `(register, 0x18, 4), (const, 0x7, 4)` | Integer multiplication |
| 1964 | `0x702511` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000e34, 4), (unique, 0x10001144, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1965 | `0x702517` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 1966 | `0x702517` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x69c, 4)` | Indirect effect: value implicitly modified thro... |
| 1967 | `0x702517` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x69c, 4)` | Indirect effect: value implicitly modified thro... |
| 1968 | `0x702517` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified thro... |
| 1969 | `0x702517` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified thro... |
| 1970 | `0x702517` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified thro... |
| 1971 | `0x702517` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified thro... |
| 1972 | `0x702517` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified thro... |
| 1973 | `0x702517` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x69c, 4)` | Indirect effect: value implicitly modified thro... |
| 1974 | `0x702517` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified thro... |
| 1975 | `0x702517` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified thro... |
| 1976 | `0x702517` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified thro... |
| 1977 | `0x702517` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified thro... |
| 1978 | `0x702517` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified thro... |
| 1979 | `0x702517` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified thro... |
| 1980 | `0x702517` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified thro... |
| 1981 | `0x702517` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified thro... |
| 1982 | `0x702517` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified thro... |
| 1983 | `0x702517` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified thro... |
| 1984 | `0x702517` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified thro... |
| 1985 | `0x702517` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified thro... |
| 1986 | `0x702517` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified thro... |
| 1987 | `0x702517` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified thro... |
| 1988 | `0x702517` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified thro... |
| 1989 | `0x702517` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified thro... |
| 1990 | `0x702517` | **PTRSUB** | `(unique, 0x10000e74, 4)` | `(const, 0x0, 4), (const, 0xc5f97c, 4)` | Pointer subtraction or struct field offset access |
| 1991 | `0x702517` | **INT_MULT** | `(unique, 0x1000114c, 4)` | `(register, 0x18, 4), (const, 0x7, 4)` | Integer multiplication |
| 1992 | `0x702517` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000e74, 4), (unique, 0x1000114c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1993 | `0x702523` | **INT_ADD** | `(unique, 0x10001800, 4)` | `(unique, 0x100016bf, 4), (const, 0x80, 4)` | Integer addition |
| 1994 | `0x702523` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1995 | `0x702523` | **FLOAT_DIV** | `(unique, 0x1000025c, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point division |
| 1996 | `0x702523` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1997 | `0x70252f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 1998 | `0x70252f` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1999 | `0x70252f` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2000 | `0x70252f` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2001 | `0x70252f` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2002 | `0x70252f` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2003 | `0x70252f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2004 | `0x70252f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2005 | `0x70252f` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2006 | `0x70252f` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2007 | `0x70252f` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2008 | `0x70252f` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2009 | `0x70252f` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(unique, 0x10001724, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2010 | `0x70252f` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2011 | `0x70252f` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2012 | `0x70252f` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2013 | `0x70252f` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2014 | `0x70252f` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2015 | `0x70252f` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2016 | `0x70252f` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2017 | `0x70252f` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2018 | `0x70252f` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2019 | `0x70252f` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2020 | `0x70252f` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2021 | `0x70252f` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2022 | `0x70252f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2023 | `0x70252f` | **PTRSUB** | `(unique, 0x10000eb4, 4)` | `(const, 0x0, 4), (const, 0xc5f980, 4)` | Pointer subtraction or struct field offset access |
| 2024 | `0x70252f` | **INT_MULT** | `(unique, 0x10001154, 4)` | `(register, 0x18, 4), (const, 0x7, 4)` | Integer multiplication |
| 2025 | `0x70252f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000eb4, 4), (unique, 0x10001154, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 2026 | `0x70252f` | **COPY** | `(unique, 0x10001724, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2027 | `0x702535` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xfffffff...` | Store value to memory address |
| 2028 | `0x702535` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified thro... |
| 2029 | `0x702535` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified thro... |
| 2030 | `0x702535` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified thro... |
| 2031 | `0x702535` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified thro... |
| 2032 | `0x702535` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified thro... |
| 2033 | `0x702535` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified thro... |
| 2034 | `0x702535` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified thro... |
| 2035 | `0x702535` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified thro... |
| 2036 | `0x702535` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified thro... |
| 2037 | `0x702535` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified thro... |
| 2038 | `0x702535` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified thro... |
| 2039 | `0x702535` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified thro... |
| 2040 | `0x702535` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified thro... |
| 2041 | `0x702535` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified thro... |
| 2042 | `0x702535` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified thro... |
| 2043 | `0x702535` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified thro... |
| 2044 | `0x702535` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified thro... |
| 2045 | `0x702535` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified thro... |
| 2046 | `0x702535` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified thro... |
| 2047 | `0x702535` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified thro... |
| 2048 | `0x702535` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified thro... |
| 2049 | `0x702535` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified thro... |
| 2050 | `0x702535` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified thro... |
| 2051 | `0x702535` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified thro... |
| 2052 | `0x702535` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified thro... |
| 2053 | `0x702535` | **PTRSUB** | `(unique, 0x10000d30, 4)` | `(const, 0x0, 4), (const, 0xc5f968, 4)` | Pointer subtraction or struct field offset access |
| 2054 | `0x702535` | **INT_MULT** | `(unique, 0x1000115c, 4)` | `(register, 0x18, 4), (const, 0x7, 4)` | Integer multiplication |
| 2055 | `0x702535` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000d30, 4), (unique, 0x1000115c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2056 | `0x70253b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xfffffff...` | Store value to memory address |
| 2057 | `0x70253b` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 2058 | `0x70253b` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 2059 | `0x70253b` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 2060 | `0x70253b` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 2061 | `0x70253b` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 2062 | `0x70253b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 2063 | `0x70253b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 2064 | `0x70253b` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 2065 | `0x70253b` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 2066 | `0x70253b` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 2067 | `0x70253b` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 2068 | `0x70253b` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 2069 | `0x70253b` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 2070 | `0x70253b` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 2071 | `0x70253b` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 2072 | `0x70253b` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 2073 | `0x70253b` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 2074 | `0x70253b` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 2075 | `0x70253b` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 2076 | `0x70253b` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 2077 | `0x70253b` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 2078 | `0x70253b` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 2079 | `0x70253b` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 2080 | `0x70253b` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 2081 | `0x70253b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 2082 | `0x70253b` | **PTRSUB** | `(unique, 0x10000ef4, 4)` | `(const, 0x0, 4), (const, 0xc5f984, 4)` | Pointer subtraction or struct field offset access |
| 2083 | `0x70253b` | **INT_MULT** | `(unique, 0x10001164, 4)` | `(register, 0x18, 4), (const, 0x7, 4)` | Integer multiplication |
| 2084 | `0x70253b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000ef4, 4), (unique, 0x10001164, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2085 | `0x702549` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 2086 | `0x702554` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 2087 | `0x70255d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| 2088 | `0x70255d` | **CBRANCH** | `` | `(ram, 0x702205, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 2089 | `0x70255d` | **COPY** | `(unique, 0x10001760, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2090 | `0x70256f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2091 | `0x70256f` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x100016dc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2092 | `0x70256f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10001720, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 2093 | `0x70256f` | **MULTIEQUAL** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (ram, 0x8d510a, 1)` | SSA phi-node: merge values from multiple contro... |
| 2094 | `0x70256f` | **MULTIEQUAL** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (ram, 0x8d510b, 1)` | SSA phi-node: merge values from multiple contro... |
| 2095 | `0x70256f` | **MULTIEQUAL** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (ram, 0x8d511c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2096 | `0x70256f` | **MULTIEQUAL** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (ram, 0x8d5120, 4)` | SSA phi-node: merge values from multiple contro... |
| 2097 | `0x70256f` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2098 | `0x70256f` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 2099 | `0x70256f` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 2100 | `0x70256f` | **MULTIEQUAL** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (ram, 0xc402cd, 1)` | SSA phi-node: merge values from multiple contro... |
| 2101 | `0x70256f` | **MULTIEQUAL** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (ram, 0xc402d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2102 | `0x70256f` | **MULTIEQUAL** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (ram, 0xc40314, 4)` | SSA phi-node: merge values from multiple contro... |
| 2103 | `0x70256f` | **MULTIEQUAL** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (ram, 0xc40318, 4)` | SSA phi-node: merge values from multiple contro... |
| 2104 | `0x70256f` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 2105 | `0x70256f` | **MULTIEQUAL** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (ram, 0xc5f958, 4)` | SSA phi-node: merge values from multiple contro... |
| 2106 | `0x70256f` | **MULTIEQUAL** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (ram, 0xc5f95c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2107 | `0x70256f` | **MULTIEQUAL** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (ram, 0xc5f960, 4)` | SSA phi-node: merge values from multiple contro... |
| 2108 | `0x70256f` | **MULTIEQUAL** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (ram, 0xc5f964, 4)` | SSA phi-node: merge values from multiple contro... |
| 2109 | `0x70256f` | **MULTIEQUAL** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (ram, 0xc5f96c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2110 | `0x70256f` | **MULTIEQUAL** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (ram, 0xc5f970, 4)` | SSA phi-node: merge values from multiple contro... |
| 2111 | `0x70256f` | **MULTIEQUAL** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (ram, 0xc5f974, 4)` | SSA phi-node: merge values from multiple contro... |
| 2112 | `0x70256f` | **MULTIEQUAL** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (ram, 0xc5f978, 4)` | SSA phi-node: merge values from multiple contro... |
| 2113 | `0x70256f` | **MULTIEQUAL** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (ram, 0xc5f97c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2114 | `0x70256f` | **MULTIEQUAL** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (ram, 0xc5f980, 4)` | SSA phi-node: merge values from multiple contro... |
| 2115 | `0x70256f` | **MULTIEQUAL** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (ram, 0xc5f988, 4)` | SSA phi-node: merge values from multiple contro... |
| 2116 | `0x70256f` | **MULTIEQUAL** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (ram, 0xc5f98c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2117 | `0x70256f` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 2118 | `0x70256f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2119 | `0x702575` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| 2120 | `0x702575` | **CBRANCH** | `` | `(ram, 0x702671, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 2121 | `0x702575` | **COPY** | `(unique, 0x10001744, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2122 | `0x70257b` | **INT2FLOAT** | `(unique, 0x10000bfe, 4)` | `(ram, 0x8d5120, 4)` | P-code operation |
| | | | | | |
| 2123 | `0x702581` | **INT_SUB** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 2124 | `0x702583` | **INT2FLOAT** | `(unique, 0x10000bf2, 4)` | `(ram, 0x8d511c, 4)` | P-code operation |
| | | | | | |
| 2125 | `0x70258d` | **COPY** | `(unique, 0x1000170c, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 2126 | `0x70258d` | **COPY** | `(unique, 0x10001714, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 2127 | `0x70258d` | **COPY** | `(unique, 0x10001738, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2128 | `0x702590` | **INT_ADD** | `(unique, 0x10001804, 4)` | `(unique, 0x100016d4, 4), (const, 0x10, 4)` | Integer addition |
| 2129 | `0x702590` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2130 | `0x702590` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x1000170c, 4), (unique, 0x10001710, 4)` | SSA phi-node: merge values from multiple contro... |
| 2131 | `0x702590` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10001714, 4), (unique, 0x10001718, 4)` | SSA phi-node: merge values from multiple contro... |
| 2132 | `0x702590` | **MULTIEQUAL** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (ram, 0x8d510a, 1)` | SSA phi-node: merge values from multiple contro... |
| 2133 | `0x702590` | **MULTIEQUAL** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (ram, 0x8d510b, 1)` | SSA phi-node: merge values from multiple contro... |
| 2134 | `0x702590` | **MULTIEQUAL** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (ram, 0x8d511c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2135 | `0x702590` | **MULTIEQUAL** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (ram, 0x8d5120, 4)` | SSA phi-node: merge values from multiple contro... |
| 2136 | `0x702590` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2137 | `0x702590` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 2138 | `0x702590` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 2139 | `0x702590` | **MULTIEQUAL** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (ram, 0xc402cd, 1)` | SSA phi-node: merge values from multiple contro... |
| 2140 | `0x702590` | **MULTIEQUAL** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (ram, 0xc402d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2141 | `0x702590` | **MULTIEQUAL** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (ram, 0xc40314, 4)` | SSA phi-node: merge values from multiple contro... |
| 2142 | `0x702590` | **MULTIEQUAL** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (ram, 0xc40318, 4)` | SSA phi-node: merge values from multiple contro... |
| 2143 | `0x702590` | **MULTIEQUAL** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (ram, 0xc5f958, 4)` | SSA phi-node: merge values from multiple contro... |
| 2144 | `0x702590` | **MULTIEQUAL** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (ram, 0xc5f95c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2145 | `0x702590` | **MULTIEQUAL** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (ram, 0xc5f960, 4)` | SSA phi-node: merge values from multiple contro... |
| 2146 | `0x702590` | **MULTIEQUAL** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (ram, 0xc5f964, 4)` | SSA phi-node: merge values from multiple contro... |
| 2147 | `0x702590` | **MULTIEQUAL** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (ram, 0xc5f96c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2148 | `0x702590` | **MULTIEQUAL** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (ram, 0xc5f970, 4)` | SSA phi-node: merge values from multiple contro... |
| 2149 | `0x702590` | **MULTIEQUAL** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (ram, 0xc5f974, 4)` | SSA phi-node: merge values from multiple contro... |
| 2150 | `0x702590` | **MULTIEQUAL** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (ram, 0xc5f978, 4)` | SSA phi-node: merge values from multiple contro... |
| 2151 | `0x702590` | **MULTIEQUAL** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (ram, 0xc5f97c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2152 | `0x702590` | **MULTIEQUAL** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (ram, 0xc5f980, 4)` | SSA phi-node: merge values from multiple contro... |
| 2153 | `0x702590` | **MULTIEQUAL** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (ram, 0xc5f988, 4)` | SSA phi-node: merge values from multiple contro... |
| 2154 | `0x702590` | **MULTIEQUAL** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (ram, 0xc5f98c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2155 | `0x702590` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 2156 | `0x702590` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(register, 0x8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 2157 | `0x702590` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10001738, 4), (unique, 0x1000173c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2158 | `0x702590` | **INT2FLOAT** | `(unique, 0x10000bfa, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| 2159 | `0x702590` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001804, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2160 | `0x70259d` | **FLOAT_DIV** | `(unique, 0x10000bf6, 4)` | `(unique, 0x10000bfe, 4), (unique, 0x10000bfa, 4)` | Floating-point division |
| | | | | | |
| 2161 | `0x7025a2` | **INT_SDIV** | `(register, 0x0, 4)` | `(register, 0x14, 4), (const, 0x2, 4)` | Signed integer division |
| | | | | | |
| 2162 | `0x7025b1` | **INT_SDIV** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2, 4)` | Signed integer division |
| | | | | | |
| 2163 | `0x7025b9` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 2164 | `0x7025c4` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 2165 | `0x7025c7` | **INT_ADD** | `(unique, 0x10001808, 4)` | `(unique, 0x100016d4, 4), (const, 0xc, 4)` | Integer addition |
| 2166 | `0x7025c7` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2167 | `0x7025c7` | **INT2FLOAT** | `(unique, 0x10000bee, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| 2168 | `0x7025c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001808, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2169 | `0x7025cd` | **FLOAT_DIV** | `(unique, 0x10000bea, 4)` | `(unique, 0x10000bf2, 4), (unique, 0x10000bee, 4)` | Floating-point division |
| | | | | | |
| 2170 | `0x7025cf` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 2171 | `0x7025d0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10000b...` | Store value to memory address |
| 2172 | `0x7025d0` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2173 | `0x7025d0` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2174 | `0x7025d0` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2175 | `0x7025d0` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2176 | `0x7025d0` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2177 | `0x7025d0` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2178 | `0x7025d0` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2179 | `0x7025d0` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2180 | `0x7025d0` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2181 | `0x7025d0` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2182 | `0x7025d0` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2183 | `0x7025d0` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2184 | `0x7025d0` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2185 | `0x7025d0` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2186 | `0x7025d0` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2187 | `0x7025d0` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2188 | `0x7025d0` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2189 | `0x7025d0` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2190 | `0x7025d0` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2191 | `0x7025d0` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2192 | `0x7025d0` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2193 | `0x7025d0` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2194 | `0x7025d0` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2195 | `0x7025d0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2196 | `0x7025d0` | **PTRSUB** | `(unique, 0x10000d80, 4)` | `(const, 0x0, 4), (const, 0xc5f96c, 4)` | Pointer subtraction or struct field offset access |
| 2197 | `0x7025d0` | **INT_MULT** | `(unique, 0x1000116c, 4)` | `(register, 0x18, 4), (const, 0x7, 4)` | Integer multiplication |
| 2198 | `0x7025d0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000d80, 4), (unique, 0x1000116c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2199 | `0x7025d6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10000b...` | Store value to memory address |
| 2200 | `0x7025d6` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified thro... |
| 2201 | `0x7025d6` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified thro... |
| 2202 | `0x7025d6` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified thro... |
| 2203 | `0x7025d6` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified thro... |
| 2204 | `0x7025d6` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified thro... |
| 2205 | `0x7025d6` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified thro... |
| 2206 | `0x7025d6` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified thro... |
| 2207 | `0x7025d6` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified thro... |
| 2208 | `0x7025d6` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified thro... |
| 2209 | `0x7025d6` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified thro... |
| 2210 | `0x7025d6` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified thro... |
| 2211 | `0x7025d6` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified thro... |
| 2212 | `0x7025d6` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified thro... |
| 2213 | `0x7025d6` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified thro... |
| 2214 | `0x7025d6` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified thro... |
| 2215 | `0x7025d6` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified thro... |
| 2216 | `0x7025d6` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified thro... |
| 2217 | `0x7025d6` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified thro... |
| 2218 | `0x7025d6` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified thro... |
| 2219 | `0x7025d6` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified thro... |
| 2220 | `0x7025d6` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified thro... |
| 2221 | `0x7025d6` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified thro... |
| 2222 | `0x7025d6` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified thro... |
| 2223 | `0x7025d6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified thro... |
| 2224 | `0x7025d6` | **PTRSUB** | `(unique, 0x10000dbc, 4)` | `(const, 0x0, 4), (const, 0xc5f970, 4)` | Pointer subtraction or struct field offset access |
| 2225 | `0x7025d6` | **INT_MULT** | `(unique, 0x10001174, 4)` | `(register, 0x18, 4), (const, 0x7, 4)` | Integer multiplication |
| 2226 | `0x7025d6` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000dbc, 4), (unique, 0x10001174, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2227 | `0x7025dc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 2228 | `0x7025dc` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2229 | `0x7025dc` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2230 | `0x7025dc` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2231 | `0x7025dc` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2232 | `0x7025dc` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2233 | `0x7025dc` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2234 | `0x7025dc` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2235 | `0x7025dc` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2236 | `0x7025dc` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2237 | `0x7025dc` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2238 | `0x7025dc` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2239 | `0x7025dc` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2240 | `0x7025dc` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2241 | `0x7025dc` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2242 | `0x7025dc` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2243 | `0x7025dc` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2244 | `0x7025dc` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2245 | `0x7025dc` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2246 | `0x7025dc` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2247 | `0x7025dc` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2248 | `0x7025dc` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2249 | `0x7025dc` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2250 | `0x7025dc` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2251 | `0x7025dc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2252 | `0x7025dc` | **PTRSUB** | `(unique, 0x10000c2c, 4)` | `(const, 0x0, 4), (const, 0xc5f958, 4)` | Pointer subtraction or struct field offset access |
| 2253 | `0x7025dc` | **INT_MULT** | `(unique, 0x1000117c, 4)` | `(register, 0x18, 4), (const, 0x7, 4)` | Integer multiplication |
| 2254 | `0x7025dc` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000c2c, 4), (unique, 0x1000117c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2255 | `0x7025e8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 2256 | `0x7025e8` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2257 | `0x7025e8` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2258 | `0x7025e8` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2259 | `0x7025e8` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2260 | `0x7025e8` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2261 | `0x7025e8` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2262 | `0x7025e8` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2263 | `0x7025e8` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2264 | `0x7025e8` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2265 | `0x7025e8` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2266 | `0x7025e8` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2267 | `0x7025e8` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2268 | `0x7025e8` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2269 | `0x7025e8` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2270 | `0x7025e8` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2271 | `0x7025e8` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2272 | `0x7025e8` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2273 | `0x7025e8` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2274 | `0x7025e8` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2275 | `0x7025e8` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2276 | `0x7025e8` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2277 | `0x7025e8` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2278 | `0x7025e8` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2279 | `0x7025e8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2280 | `0x7025e8` | **PTRSUB** | `(unique, 0x10000c74, 4)` | `(const, 0x0, 4), (const, 0xc5f95c, 4)` | Pointer subtraction or struct field offset access |
| 2281 | `0x7025e8` | **INT_MULT** | `(unique, 0x10001184, 4)` | `(register, 0x18, 4), (const, 0x7, 4)` | Integer multiplication |
| 2282 | `0x7025e8` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000c74, 4), (unique, 0x10001184, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2283 | `0x7025ee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 2284 | `0x7025ee` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x7da, 4)` | Indirect effect: value implicitly modified thro... |
| 2285 | `0x7025ee` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x7da, 4)` | Indirect effect: value implicitly modified thro... |
| 2286 | `0x7025ee` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified thro... |
| 2287 | `0x7025ee` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified thro... |
| 2288 | `0x7025ee` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified thro... |
| 2289 | `0x7025ee` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified thro... |
| 2290 | `0x7025ee` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified thro... |
| 2291 | `0x7025ee` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x7da, 4)` | Indirect effect: value implicitly modified thro... |
| 2292 | `0x7025ee` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified thro... |
| 2293 | `0x7025ee` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified thro... |
| 2294 | `0x7025ee` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified thro... |
| 2295 | `0x7025ee` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified thro... |
| 2296 | `0x7025ee` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified thro... |
| 2297 | `0x7025ee` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified thro... |
| 2298 | `0x7025ee` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified thro... |
| 2299 | `0x7025ee` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified thro... |
| 2300 | `0x7025ee` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified thro... |
| 2301 | `0x7025ee` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified thro... |
| 2302 | `0x7025ee` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified thro... |
| 2303 | `0x7025ee` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified thro... |
| 2304 | `0x7025ee` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified thro... |
| 2305 | `0x7025ee` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified thro... |
| 2306 | `0x7025ee` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified thro... |
| 2307 | `0x7025ee` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified thro... |
| 2308 | `0x7025ee` | **PTRSUB** | `(unique, 0x10000cb4, 4)` | `(const, 0x0, 4), (const, 0xc5f960, 4)` | Pointer subtraction or struct field offset access |
| 2309 | `0x7025ee` | **INT_MULT** | `(unique, 0x1000118c, 4)` | `(register, 0x18, 4), (const, 0x7, 4)` | Integer multiplication |
| 2310 | `0x7025ee` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000cb4, 4), (unique, 0x1000118c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2311 | `0x7025f4` | **INT_ADD** | `(unique, 0x1000180c, 4)` | `(unique, 0x100016bf, 4), (const, 0x80, 4)` | Integer addition |
| 2312 | `0x7025f4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2313 | `0x7025f4` | **FLOAT_DIV** | `(unique, 0x10000284, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point division |
| 2314 | `0x7025f4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000180c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2315 | `0x7025fa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 2316 | `0x7025fa` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified thro... |
| 2317 | `0x7025fa` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified thro... |
| 2318 | `0x7025fa` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified thro... |
| 2319 | `0x7025fa` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified thro... |
| 2320 | `0x7025fa` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified thro... |
| 2321 | `0x7025fa` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified thro... |
| 2322 | `0x7025fa` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified thro... |
| 2323 | `0x7025fa` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified thro... |
| 2324 | `0x7025fa` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified thro... |
| 2325 | `0x7025fa` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified thro... |
| 2326 | `0x7025fa` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified thro... |
| 2327 | `0x7025fa` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified thro... |
| 2328 | `0x7025fa` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified thro... |
| 2329 | `0x7025fa` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified thro... |
| 2330 | `0x7025fa` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified thro... |
| 2331 | `0x7025fa` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified thro... |
| 2332 | `0x7025fa` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified thro... |
| 2333 | `0x7025fa` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified thro... |
| 2334 | `0x7025fa` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified thro... |
| 2335 | `0x7025fa` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified thro... |
| 2336 | `0x7025fa` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified thro... |
| 2337 | `0x7025fa` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified thro... |
| 2338 | `0x7025fa` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified thro... |
| 2339 | `0x7025fa` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified thro... |
| 2340 | `0x7025fa` | **PTRSUB** | `(unique, 0x10000cf4, 4)` | `(const, 0x0, 4), (const, 0xc5f964, 4)` | Pointer subtraction or struct field offset access |
| 2341 | `0x7025fa` | **INT_MULT** | `(unique, 0x10001194, 4)` | `(register, 0x18, 4), (const, 0x7, 4)` | Integer multiplication |
| 2342 | `0x7025fa` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000cf4, 4), (unique, 0x10001194, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2343 | `0x702600` | **INT2FLOAT** | `(unique, 0x100002a8, 4)` | `(stack, 0xffffffffffffffec, 4)` | P-code operation |
| | | | | | |
| 2344 | `0x702604` | **INT_ADD** | `(unique, 0x10001810, 4)` | `(unique, 0x100016d4, 4), (const, 0x10, 4)` | Integer addition |
| 2345 | `0x702604` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2346 | `0x702604` | **FLOAT_DIV** | `(unique, 0x10000298, 4)` | `(unique, 0x100002a8, 4), (unique, 0x100002a4, 4)` | Floating-point division |
| 2347 | `0x702604` | **INT2FLOAT** | `(unique, 0x100002a4, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| 2348 | `0x702604` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001810, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2349 | `0x702607` | **INT2FLOAT** | `(unique, 0x10000294, 4)` | `(register, 0x14, 4)` | P-code operation |
| | | | | | |
| 2350 | `0x70260b` | **INT_ADD** | `(unique, 0x10001814, 4)` | `(unique, 0x100016d4, 4), (const, 0xc, 4)` | Integer addition |
| 2351 | `0x70260b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2352 | `0x70260b` | **FLOAT_DIV** | `(unique, 0x1000028c, 4)` | `(unique, 0x10000294, 4), (unique, 0x10000290, 4)` | Floating-point division |
| 2353 | `0x70260b` | **INT2FLOAT** | `(unique, 0x10000290, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| 2354 | `0x70260b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001814, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2355 | `0x70260e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 2356 | `0x70260e` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 2357 | `0x70260e` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 2358 | `0x70260e` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 2359 | `0x70260e` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 2360 | `0x70260e` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 2361 | `0x70260e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 2362 | `0x70260e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 2363 | `0x70260e` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 2364 | `0x70260e` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 2365 | `0x70260e` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 2366 | `0x70260e` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 2367 | `0x70260e` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 2368 | `0x70260e` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 2369 | `0x70260e` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 2370 | `0x70260e` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 2371 | `0x70260e` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 2372 | `0x70260e` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 2373 | `0x70260e` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 2374 | `0x70260e` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 2375 | `0x70260e` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 2376 | `0x70260e` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 2377 | `0x70260e` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 2378 | `0x70260e` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 2379 | `0x70260e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 2380 | `0x70260e` | **PTRSUB** | `(unique, 0x10000f44, 4)` | `(const, 0x0, 4), (const, 0xc5f988, 4)` | Pointer subtraction or struct field offset access |
| 2381 | `0x70260e` | **INT_MULT** | `(unique, 0x1000119c, 4)` | `(register, 0x18, 4), (const, 0x7, 4)` | Integer multiplication |
| 2382 | `0x70260e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000f44, 4), (unique, 0x1000119c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2383 | `0x702614` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 2384 | `0x702614` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 2385 | `0x702614` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 2386 | `0x702614` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 2387 | `0x702614` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 2388 | `0x702614` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 2389 | `0x702614` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 2390 | `0x702614` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 2391 | `0x702614` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 2392 | `0x702614` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 2393 | `0x702614` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 2394 | `0x702614` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 2395 | `0x702614` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 2396 | `0x702614` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 2397 | `0x702614` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 2398 | `0x702614` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 2399 | `0x702614` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 2400 | `0x702614` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 2401 | `0x702614` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 2402 | `0x702614` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 2403 | `0x702614` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 2404 | `0x702614` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 2405 | `0x702614` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 2406 | `0x702614` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 2407 | `0x702614` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 2408 | `0x702614` | **PTRSUB** | `(unique, 0x10000f80, 4)` | `(const, 0x0, 4), (const, 0xc5f98c, 4)` | Pointer subtraction or struct field offset access |
| 2409 | `0x702614` | **INT_MULT** | `(unique, 0x100011a4, 4)` | `(register, 0x18, 4), (const, 0x7, 4)` | Integer multiplication |
| 2410 | `0x702614` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000f80, 4), (unique, 0x100011a4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2411 | `0x70261a` | **INT2FLOAT** | `(unique, 0x100002ac, 4)` | `(unique, 0x6600, 4)` | P-code operation |
| | | | | | |
| 2412 | `0x702625` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 2413 | `0x702625` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 2414 | `0x702625` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 2415 | `0x702625` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 2416 | `0x702625` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 2417 | `0x702625` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 2418 | `0x702625` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 2419 | `0x702625` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 2420 | `0x702625` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 2421 | `0x702625` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 2422 | `0x702625` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 2423 | `0x702625` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 2424 | `0x702625` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 2425 | `0x702625` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 2426 | `0x702625` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 2427 | `0x702625` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 2428 | `0x702625` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 2429 | `0x702625` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 2430 | `0x702625` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 2431 | `0x702625` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 2432 | `0x702625` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 2433 | `0x702625` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 2434 | `0x702625` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 2435 | `0x702625` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 2436 | `0x702625` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 2437 | `0x702625` | **PTRSUB** | `(unique, 0x10000df8, 4)` | `(const, 0x0, 4), (const, 0xc5f974, 4)` | Pointer subtraction or struct field offset access |
| 2438 | `0x702625` | **INT_MULT** | `(unique, 0x100011ac, 4)` | `(register, 0x18, 4), (const, 0x7, 4)` | Integer multiplication |
| 2439 | `0x702625` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000df8, 4), (unique, 0x100011ac, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2440 | `0x70262b` | **INT2FLOAT** | `(unique, 0x100002b0, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 2441 | `0x70262f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 2442 | `0x70262f` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 2443 | `0x70262f` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 2444 | `0x70262f` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 2445 | `0x70262f` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 2446 | `0x70262f` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 2447 | `0x70262f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 2448 | `0x70262f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 2449 | `0x70262f` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 2450 | `0x70262f` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 2451 | `0x70262f` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 2452 | `0x70262f` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 2453 | `0x70262f` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 2454 | `0x70262f` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 2455 | `0x70262f` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 2456 | `0x70262f` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 2457 | `0x70262f` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 2458 | `0x70262f` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 2459 | `0x70262f` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 2460 | `0x70262f` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 2461 | `0x70262f` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 2462 | `0x70262f` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 2463 | `0x70262f` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 2464 | `0x70262f` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 2465 | `0x70262f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 2466 | `0x70262f` | **PTRSUB** | `(unique, 0x10000e38, 4)` | `(const, 0x0, 4), (const, 0xc5f978, 4)` | Pointer subtraction or struct field offset access |
| 2467 | `0x70262f` | **INT_MULT** | `(unique, 0x100011b4, 4)` | `(register, 0x18, 4), (const, 0x7, 4)` | Integer multiplication |
| 2468 | `0x70262f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000e38, 4), (unique, 0x100011b4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2469 | `0x702635` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 2470 | `0x702635` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x863, 4)` | Indirect effect: value implicitly modified thro... |
| 2471 | `0x702635` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x863, 4)` | Indirect effect: value implicitly modified thro... |
| 2472 | `0x702635` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified thro... |
| 2473 | `0x702635` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified thro... |
| 2474 | `0x702635` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified thro... |
| 2475 | `0x702635` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified thro... |
| 2476 | `0x702635` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified thro... |
| 2477 | `0x702635` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x863, 4)` | Indirect effect: value implicitly modified thro... |
| 2478 | `0x702635` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified thro... |
| 2479 | `0x702635` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified thro... |
| 2480 | `0x702635` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified thro... |
| 2481 | `0x702635` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified thro... |
| 2482 | `0x702635` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified thro... |
| 2483 | `0x702635` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified thro... |
| 2484 | `0x702635` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified thro... |
| 2485 | `0x702635` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified thro... |
| 2486 | `0x702635` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified thro... |
| 2487 | `0x702635` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified thro... |
| 2488 | `0x702635` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified thro... |
| 2489 | `0x702635` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified thro... |
| 2490 | `0x702635` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified thro... |
| 2491 | `0x702635` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified thro... |
| 2492 | `0x702635` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified thro... |
| 2493 | `0x702635` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified thro... |
| 2494 | `0x702635` | **PTRSUB** | `(unique, 0x10000e78, 4)` | `(const, 0x0, 4), (const, 0xc5f97c, 4)` | Pointer subtraction or struct field offset access |
| 2495 | `0x702635` | **INT_MULT** | `(unique, 0x100011bc, 4)` | `(register, 0x18, 4), (const, 0x7, 4)` | Integer multiplication |
| 2496 | `0x702635` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000e78, 4), (unique, 0x100011bc, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2497 | `0x702641` | **INT_ADD** | `(unique, 0x10001818, 4)` | `(unique, 0x100016bf, 4), (const, 0x80, 4)` | Integer addition |
| 2498 | `0x702641` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2499 | `0x702641` | **FLOAT_DIV** | `(unique, 0x100002b8, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point division |
| 2500 | `0x702641` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001818, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2501 | `0x70264d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 2502 | `0x70264d` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x878, 4)` | Indirect effect: value implicitly modified thro... |
| 2503 | `0x70264d` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x878, 4)` | Indirect effect: value implicitly modified thro... |
| 2504 | `0x70264d` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified thro... |
| 2505 | `0x70264d` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified thro... |
| 2506 | `0x70264d` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified thro... |
| 2507 | `0x70264d` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified thro... |
| 2508 | `0x70264d` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified thro... |
| 2509 | `0x70264d` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x878, 4)` | Indirect effect: value implicitly modified thro... |
| 2510 | `0x70264d` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified thro... |
| 2511 | `0x70264d` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified thro... |
| 2512 | `0x70264d` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified thro... |
| 2513 | `0x70264d` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(unique, 0x10001728, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified thro... |
| 2514 | `0x70264d` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified thro... |
| 2515 | `0x70264d` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified thro... |
| 2516 | `0x70264d` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified thro... |
| 2517 | `0x70264d` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified thro... |
| 2518 | `0x70264d` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified thro... |
| 2519 | `0x70264d` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified thro... |
| 2520 | `0x70264d` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified thro... |
| 2521 | `0x70264d` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified thro... |
| 2522 | `0x70264d` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified thro... |
| 2523 | `0x70264d` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified thro... |
| 2524 | `0x70264d` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified thro... |
| 2525 | `0x70264d` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified thro... |
| 2526 | `0x70264d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified thro... |
| 2527 | `0x70264d` | **PTRSUB** | `(unique, 0x10000eb8, 4)` | `(const, 0x0, 4), (const, 0xc5f980, 4)` | Pointer subtraction or struct field offset access |
| 2528 | `0x70264d` | **INT_MULT** | `(unique, 0x100011c4, 4)` | `(register, 0x18, 4), (const, 0x7, 4)` | Integer multiplication |
| 2529 | `0x70264d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000eb8, 4), (unique, 0x100011c4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 2530 | `0x70264d` | **COPY** | `(unique, 0x10001728, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2531 | `0x702653` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xfffffff...` | Store value to memory address |
| 2532 | `0x702653` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 2533 | `0x702653` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 2534 | `0x702653` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 2535 | `0x702653` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 2536 | `0x702653` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 2537 | `0x702653` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 2538 | `0x702653` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 2539 | `0x702653` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 2540 | `0x702653` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 2541 | `0x702653` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 2542 | `0x702653` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 2543 | `0x702653` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 2544 | `0x702653` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 2545 | `0x702653` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 2546 | `0x702653` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 2547 | `0x702653` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 2548 | `0x702653` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 2549 | `0x702653` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 2550 | `0x702653` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 2551 | `0x702653` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 2552 | `0x702653` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 2553 | `0x702653` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 2554 | `0x702653` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 2555 | `0x702653` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 2556 | `0x702653` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 2557 | `0x702653` | **PTRSUB** | `(unique, 0x10000d34, 4)` | `(const, 0x0, 4), (const, 0xc5f968, 4)` | Pointer subtraction or struct field offset access |
| 2558 | `0x702653` | **INT_MULT** | `(unique, 0x100011cc, 4)` | `(register, 0x18, 4), (const, 0x7, 4)` | Integer multiplication |
| 2559 | `0x702653` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000d34, 4), (unique, 0x100011cc, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2560 | `0x702659` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xfffffff...` | Store value to memory address |
| 2561 | `0x702659` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 2562 | `0x702659` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 2563 | `0x702659` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 2564 | `0x702659` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 2565 | `0x702659` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 2566 | `0x702659` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 2567 | `0x702659` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 2568 | `0x702659` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 2569 | `0x702659` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 2570 | `0x702659` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 2571 | `0x702659` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 2572 | `0x702659` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 2573 | `0x702659` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 2574 | `0x702659` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 2575 | `0x702659` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 2576 | `0x702659` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 2577 | `0x702659` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 2578 | `0x702659` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 2579 | `0x702659` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 2580 | `0x702659` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 2581 | `0x702659` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 2582 | `0x702659` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 2583 | `0x702659` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 2584 | `0x702659` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 2585 | `0x702659` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 2586 | `0x702659` | **PTRSUB** | `(unique, 0x10000ef8, 4)` | `(const, 0x0, 4), (const, 0xc5f984, 4)` | Pointer subtraction or struct field offset access |
| 2587 | `0x702659` | **INT_MULT** | `(unique, 0x100011d4, 4)` | `(register, 0x18, 4), (const, 0x7, 4)` | Integer multiplication |
| 2588 | `0x702659` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000ef8, 4), (unique, 0x100011d4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2589 | `0x70265f` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2590 | `0x70265f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2591 | `0x702663` | **CBRANCH** | `` | `(ram, 0x702590, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2592 | `0x702663` | **COPY** | `(unique, 0x10001710, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 2593 | `0x702663` | **COPY** | `(unique, 0x10001718, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 2594 | `0x702663` | **COPY** | `(unique, 0x1000173c, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2595 | `0x702671` | **MULTIEQUAL** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (ram, 0x8d510a, 1), (ram, 0x8d510a, 1)` | SSA phi-node: merge values from multiple contro... |
| 2596 | `0x702671` | **MULTIEQUAL** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (ram, 0x8d510b, 1), (ram, 0x8d510b, 1)` | SSA phi-node: merge values from multiple contro... |
| 2597 | `0x702671` | **MULTIEQUAL** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (ram, 0x8d511c, 4), (ram, 0x8d511c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2598 | `0x702671` | **MULTIEQUAL** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (ram, 0x8d5120, 4), (ram, 0x8d5120, 4)` | SSA phi-node: merge values from multiple contro... |
| 2599 | `0x702671` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2600 | `0x702671` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 2601 | `0x702671` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 2602 | `0x702671` | **MULTIEQUAL** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (ram, 0xc402cd, 1), (ram, 0xc402cd, 1)` | SSA phi-node: merge values from multiple contro... |
| 2603 | `0x702671` | **MULTIEQUAL** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (ram, 0xc402d8, 4), (ram, 0xc402d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2604 | `0x702671` | **MULTIEQUAL** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (ram, 0xc40314, 4), (ram, 0xc40314, 4)` | SSA phi-node: merge values from multiple contro... |
| 2605 | `0x702671` | **MULTIEQUAL** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (ram, 0xc40318, 4), (ram, 0xc40318, 4)` | SSA phi-node: merge values from multiple contro... |
| 2606 | `0x702671` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 2607 | `0x702671` | **MULTIEQUAL** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (ram, 0xc5f958, 4), (ram, 0xc5f958, 4)` | SSA phi-node: merge values from multiple contro... |
| 2608 | `0x702671` | **MULTIEQUAL** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (ram, 0xc5f95c, 4), (ram, 0xc5f95c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2609 | `0x702671` | **MULTIEQUAL** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (ram, 0xc5f960, 4), (ram, 0xc5f960, 4)` | SSA phi-node: merge values from multiple contro... |
| 2610 | `0x702671` | **MULTIEQUAL** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (ram, 0xc5f964, 4), (ram, 0xc5f964, 4)` | SSA phi-node: merge values from multiple contro... |
| 2611 | `0x702671` | **MULTIEQUAL** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (ram, 0xc5f96c, 4), (ram, 0xc5f96c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2612 | `0x702671` | **MULTIEQUAL** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (ram, 0xc5f970, 4), (ram, 0xc5f970, 4)` | SSA phi-node: merge values from multiple contro... |
| 2613 | `0x702671` | **MULTIEQUAL** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (ram, 0xc5f974, 4), (ram, 0xc5f974, 4)` | SSA phi-node: merge values from multiple contro... |
| 2614 | `0x702671` | **MULTIEQUAL** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (ram, 0xc5f978, 4), (ram, 0xc5f978, 4)` | SSA phi-node: merge values from multiple contro... |
| 2615 | `0x702671` | **MULTIEQUAL** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (ram, 0xc5f97c, 4), (ram, 0xc5f97c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2616 | `0x702671` | **MULTIEQUAL** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (ram, 0xc5f980, 4), (ram, 0xc5f980, 4)` | SSA phi-node: merge values from multiple contro... |
| 2617 | `0x702671` | **MULTIEQUAL** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (ram, 0xc5f988, 4), (ram, 0xc5f988, 4)` | SSA phi-node: merge values from multiple contro... |
| 2618 | `0x702671` | **MULTIEQUAL** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (ram, 0xc5f98c, 4), (ram, 0xc5f98c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2619 | `0x702671` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 2620 | `0x702671` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10001740, 4), (unique, 0x10001744, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 2621 | `0x702671` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x14, 4), (reg...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2622 | `0x70267a` | **INT_ADD** | `(unique, 0x1000181c, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 2623 | `0x70267a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2624 | `0x70267a` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x5, 4)` | Indirect (virtual/computed) function call |
| 2625 | `0x70267a` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2626 | `0x70267a` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2627 | `0x70267a` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2628 | `0x70267a` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2629 | `0x70267a` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2630 | `0x70267a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2631 | `0x70267a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2632 | `0x70267a` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2633 | `0x70267a` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2634 | `0x70267a` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2635 | `0x70267a` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2636 | `0x70267a` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2637 | `0x70267a` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2638 | `0x70267a` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2639 | `0x70267a` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2640 | `0x70267a` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2641 | `0x70267a` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2642 | `0x70267a` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2643 | `0x70267a` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2644 | `0x70267a` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2645 | `0x70267a` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2646 | `0x70267a` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2647 | `0x70267a` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2648 | `0x70267a` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2649 | `0x70267a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2650 | `0x70267a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000181c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2651 | `0x702687` | **INT_ADD** | `(unique, 0x10001820, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 2652 | `0x702687` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2653 | `0x702687` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x6, 4)` | Indirect (virtual/computed) function call |
| 2654 | `0x702687` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified thro... |
| 2655 | `0x702687` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified thro... |
| 2656 | `0x702687` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified thro... |
| 2657 | `0x702687` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified thro... |
| 2658 | `0x702687` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified thro... |
| 2659 | `0x702687` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified thro... |
| 2660 | `0x702687` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified thro... |
| 2661 | `0x702687` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified thro... |
| 2662 | `0x702687` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified thro... |
| 2663 | `0x702687` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified thro... |
| 2664 | `0x702687` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified thro... |
| 2665 | `0x702687` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified thro... |
| 2666 | `0x702687` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified thro... |
| 2667 | `0x702687` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified thro... |
| 2668 | `0x702687` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified thro... |
| 2669 | `0x702687` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified thro... |
| 2670 | `0x702687` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified thro... |
| 2671 | `0x702687` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified thro... |
| 2672 | `0x702687` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified thro... |
| 2673 | `0x702687` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified thro... |
| 2674 | `0x702687` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified thro... |
| 2675 | `0x702687` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified thro... |
| 2676 | `0x702687` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified thro... |
| 2677 | `0x702687` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified thro... |
| 2678 | `0x702687` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified thro... |
| 2679 | `0x702687` | **COPY** | `(unique, 0x100016c3, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 2680 | `0x702687` | **COPY** | `(unique, 0x100016e4, 4)` | `(ram, 0xc4b950, 4)` | Direct copy/assignment of a value |
| 2681 | `0x702687` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001820, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2682 | `0x7026a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 2683 | `0x7026a1` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x8de, 4)` | Indirect effect: value implicitly modified thro... |
| 2684 | `0x7026a1` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x8de, 4)` | Indirect effect: value implicitly modified thro... |
| 2685 | `0x7026a1` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified thro... |
| 2686 | `0x7026a1` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified thro... |
| 2687 | `0x7026a1` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified thro... |
| 2688 | `0x7026a1` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified thro... |
| 2689 | `0x7026a1` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified thro... |
| 2690 | `0x7026a1` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x8de, 4)` | Indirect effect: value implicitly modified thro... |
| 2691 | `0x7026a1` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified thro... |
| 2692 | `0x7026a1` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified thro... |
| 2693 | `0x7026a1` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified thro... |
| 2694 | `0x7026a1` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified thro... |
| 2695 | `0x7026a1` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified thro... |
| 2696 | `0x7026a1` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified thro... |
| 2697 | `0x7026a1` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified thro... |
| 2698 | `0x7026a1` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified thro... |
| 2699 | `0x7026a1` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified thro... |
| 2700 | `0x7026a1` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified thro... |
| 2701 | `0x7026a1` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified thro... |
| 2702 | `0x7026a1` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified thro... |
| 2703 | `0x7026a1` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified thro... |
| 2704 | `0x7026a1` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified thro... |
| 2705 | `0x7026a1` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified thro... |
| 2706 | `0x7026a1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified thro... |
| 2707 | `0x7026a1` | **PTRSUB** | `(unique, 0x10000c30, 4)` | `(const, 0x0, 4), (const, 0xc5f958, 4)` | Pointer subtraction or struct field offset access |
| 2708 | `0x7026a1` | **INT_MULT** | `(unique, 0x100011dc, 4)` | `(ram, 0xc4b950, 4), (const, 0x7, 4)` | Integer multiplication |
| 2709 | `0x7026a1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000c30, 4), (unique, 0x100011dc, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2710 | `0x7026a7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 2711 | `0x7026a7` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2712 | `0x7026a7` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2713 | `0x7026a7` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2714 | `0x7026a7` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2715 | `0x7026a7` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2716 | `0x7026a7` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2717 | `0x7026a7` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2718 | `0x7026a7` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2719 | `0x7026a7` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2720 | `0x7026a7` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2721 | `0x7026a7` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2722 | `0x7026a7` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2723 | `0x7026a7` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2724 | `0x7026a7` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2725 | `0x7026a7` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2726 | `0x7026a7` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2727 | `0x7026a7` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2728 | `0x7026a7` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2729 | `0x7026a7` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2730 | `0x7026a7` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2731 | `0x7026a7` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2732 | `0x7026a7` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2733 | `0x7026a7` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2734 | `0x7026a7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2735 | `0x7026a7` | **PTRSUB** | `(unique, 0x10000c78, 4)` | `(const, 0x0, 4), (const, 0xc5f95c, 4)` | Pointer subtraction or struct field offset access |
| 2736 | `0x7026a7` | **INT_MULT** | `(unique, 0x100011e4, 4)` | `(ram, 0xc4b950, 4), (const, 0x7, 4)` | Integer multiplication |
| 2737 | `0x7026a7` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000c78, 4), (unique, 0x100011e4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2738 | `0x7026ad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 2739 | `0x7026ad` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2740 | `0x7026ad` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2741 | `0x7026ad` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2742 | `0x7026ad` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2743 | `0x7026ad` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2744 | `0x7026ad` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2745 | `0x7026ad` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2746 | `0x7026ad` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2747 | `0x7026ad` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2748 | `0x7026ad` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2749 | `0x7026ad` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2750 | `0x7026ad` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2751 | `0x7026ad` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2752 | `0x7026ad` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2753 | `0x7026ad` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2754 | `0x7026ad` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2755 | `0x7026ad` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2756 | `0x7026ad` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2757 | `0x7026ad` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2758 | `0x7026ad` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_4.md)