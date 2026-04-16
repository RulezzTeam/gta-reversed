_Part 3 of 4_ | [Previous part](pcode_2.md) | [Next part](pcode_4.md)

---

| 1821 | `0x729176` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 1822 | `0x729178` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 1823 | `0x72917a` | **FLOAT2FLOAT** | `(ram, 0xc80598, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1824 | `0x729180` | **INT_ADD** | `(unique, 0x100006e0, 4)` | `(unique, 0x6c00, 4), (const, 0x10, 4)` | Integer addition |
| 1825 | `0x729180` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1826 | `0x729180` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1827 | `0x729180` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1828 | `0x729183` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 1829 | `0x729185` | **FLOAT2FLOAT** | `(ram, 0xc8059c, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1830 | `0x72918b` | **INT_ADD** | `(unique, 0x100006e4, 4)` | `(unique, 0x6c00, 4), (const, 0x14, 4)` | Integer addition |
| 1831 | `0x72918b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1832 | `0x72918b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1833 | `0x72918e` | **FLOAT_SUB** | `(unique, 0x10000330, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 1834 | `0x72919a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1835 | `0x72919a` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1836 | `0x72919a` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 1837 | `0x72919c` | **FLOAT2FLOAT** | `(ram, 0xc805bc, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1838 | `0x7291a2` | **INT_ADD** | `(unique, 0x100006e8, 4)` | `(unique, 0x6c00, 4), (const, 0x10, 4)` | Integer addition |
| 1839 | `0x7291a2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1840 | `0x7291a2` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1841 | `0x7291a2` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 1842 | `0x7291a2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1843 | `0x7291a5` | **FLOAT2FLOAT** | `(ram, 0xc805c0, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1844 | `0x7291af` | **INT_ADD** | `(unique, 0x100006ec, 4)` | `(unique, 0x6c00, 4), (const, 0x14, 4)` | Integer addition |
| 1845 | `0x7291af` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1846 | `0x7291af` | **FLOAT_ADD** | `(unique, 0x1000033c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 1847 | `0x7291af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1848 | `0x7291b8` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffff60, 4)` | P-code operation |
| | | | | | |
| 1849 | `0x7291bc` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 1850 | `0x7291be` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1851 | `0x7291be` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 1852 | `0x7291c0` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 1853 | `0x7291c2` | **FLOAT2FLOAT** | `(ram, 0xc805e0, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1854 | `0x7291ca` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0xffffffffffffff64, 4)` | P-code operation |
| 1855 | `0x7291ca` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1856 | `0x7291ce` | **INT_ADD** | `(unique, 0x100006f0, 4)` | `(unique, 0x6c00, 4), (const, 0x10, 4)` | Integer addition |
| 1857 | `0x7291ce` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1858 | `0x7291ce` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1859 | `0x7291ce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1860 | `0x7291d1` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 1861 | `0x7291d3` | **FLOAT2FLOAT** | `(ram, 0xc805e4, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1862 | `0x7291db` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0xffffffffffffff68, 4)` | P-code operation |
| 1863 | `0x7291db` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1864 | `0x7291df` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1865 | `0x7291e3` | **INT_ADD** | `(unique, 0x100006f4, 4)` | `(unique, 0x6c00, 4), (const, 0x14, 4)` | Integer addition |
| 1866 | `0x7291e3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1867 | `0x7291e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1868 | `0x7291e6` | **FLOAT_SUB** | `(unique, 0x10000348, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 1869 | `0x7291f2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1870 | `0x7291f2` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1871 | `0x7291f2` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 1872 | `0x7291f4` | **FLOAT2FLOAT** | `(ram, 0xc80604, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1873 | `0x7291fc` | **INT_ADD** | `(unique, 0x100006f8, 4)` | `(unique, 0x6c00, 4), (const, 0x10, 4)` | Integer addition |
| 1874 | `0x7291fc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1875 | `0x7291fc` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1876 | `0x7291fc` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 1877 | `0x7291fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1878 | `0x7291ff` | **FLOAT2FLOAT** | `(ram, 0xc80608, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1879 | `0x729209` | **INT_ADD** | `(unique, 0x100006fc, 4)` | `(unique, 0x6c00, 4), (const, 0x14, 4)` | Integer addition |
| 1880 | `0x729209` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1881 | `0x729209` | **FLOAT_ADD** | `(unique, 0x10000354, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 1882 | `0x729209` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1883 | `0x729212` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1884 | `0x729212` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 1885 | `0x729214` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 1886 | `0x729216` | **FLOAT2FLOAT** | `(ram, 0xc80628, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1887 | `0x72921c` | **INT_ADD** | `(unique, 0x10000700, 4)` | `(unique, 0x6c00, 4), (const, 0x10, 4)` | Integer addition |
| 1888 | `0x72921c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1889 | `0x72921c` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1890 | `0x72921c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000700, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1891 | `0x72921f` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 1892 | `0x729221` | **FLOAT2FLOAT** | `(ram, 0xc8062c, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1893 | `0x729227` | **INT_ADD** | `(unique, 0x10000704, 4)` | `(unique, 0x6c00, 4), (const, 0x14, 4)` | Integer addition |
| 1894 | `0x729227` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1895 | `0x729227` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000704, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1896 | `0x72922a` | **FLOAT_SUB** | `(unique, 0x10000360, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 1897 | `0x729236` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1898 | `0x729236` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1899 | `0x729236` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 1900 | `0x729238` | **FLOAT2FLOAT** | `(ram, 0xc8064c, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1901 | `0x72923e` | **INT_ADD** | `(unique, 0x10000708, 4)` | `(unique, 0x6c00, 4), (const, 0x10, 4)` | Integer addition |
| 1902 | `0x72923e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1903 | `0x72923e` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1904 | `0x72923e` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 1905 | `0x72923e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000708, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1906 | `0x729241` | **FLOAT2FLOAT** | `(ram, 0xc80650, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1907 | `0x72924d` | **INT_ADD** | `(unique, 0x1000070c, 4)` | `(unique, 0x6c00, 4), (const, 0x14, 4)` | Integer addition |
| 1908 | `0x72924d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1909 | `0x72924d` | **FLOAT_ADD** | `(unique, 0x1000036c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 1910 | `0x72924d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000070c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1911 | `0x72925e` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffff6c, 4)` | P-code operation |
| | | | | | |
| 1912 | `0x729264` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 1913 | `0x729268` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1914 | `0x729268` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 1915 | `0x72926c` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1916 | `0x729273` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 1917 | `0x729276` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1918 | `0x72927e` | **FLOAT2FLOAT** | `(ram, 0xc80670, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1919 | `0x729288` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0xffffffffffffff70, 4)` | P-code operation |
| 1920 | `0x729288` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1921 | `0x72928f` | **INT_ADD** | `(unique, 0x10000710, 4)` | `(unique, 0x6c00, 4), (const, 0x10, 4)` | Integer addition |
| 1922 | `0x72928f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1923 | `0x72928f` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1924 | `0x72928f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000710, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1925 | `0x729292` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 1926 | `0x729294` | **FLOAT2FLOAT** | `(ram, 0xc80674, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1927 | `0x72929c` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0xffffffffffffff74, 4)` | P-code operation |
| 1928 | `0x72929c` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1929 | `0x7292a3` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1930 | `0x7292a7` | **INT_ADD** | `(unique, 0x10000714, 4)` | `(unique, 0x6c00, 4), (const, 0x14, 4)` | Integer addition |
| 1931 | `0x7292a7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1932 | `0x7292a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000714, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1933 | `0x7292aa` | **FLOAT_SUB** | `(unique, 0x100003a8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 1934 | `0x7292b6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1935 | `0x7292b6` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1936 | `0x7292b6` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 1937 | `0x7292b8` | **FLOAT2FLOAT** | `(ram, 0xc80694, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1938 | `0x7292c2` | **INT_ADD** | `(unique, 0x10000718, 4)` | `(unique, 0x6c00, 4), (const, 0x10, 4)` | Integer addition |
| 1939 | `0x7292c2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1940 | `0x7292c2` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1941 | `0x7292c2` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 1942 | `0x7292c2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000718, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1943 | `0x7292c5` | **FLOAT2FLOAT** | `(ram, 0xc80698, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1944 | `0x7292cf` | **INT_ADD** | `(unique, 0x1000071c, 4)` | `(unique, 0x6c00, 4), (const, 0x14, 4)` | Integer addition |
| 1945 | `0x7292cf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1946 | `0x7292cf` | **FLOAT_ADD** | `(unique, 0x100003b4, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 1947 | `0x7292cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000071c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1948 | `0x7292d8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1949 | `0x7292d8` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 1950 | `0x7292da` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 1951 | `0x7292dc` | **FLOAT2FLOAT** | `(ram, 0xc806b8, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1952 | `0x7292e2` | **INT_ADD** | `(unique, 0x10000720, 4)` | `(unique, 0x6c00, 4), (const, 0x10, 4)` | Integer addition |
| 1953 | `0x7292e2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1954 | `0x7292e2` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1955 | `0x7292e2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000720, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1956 | `0x7292e5` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 1957 | `0x7292e7` | **FLOAT2FLOAT** | `(ram, 0xc806bc, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1958 | `0x7292ed` | **INT_ADD** | `(unique, 0x10000724, 4)` | `(unique, 0x6c00, 4), (const, 0x14, 4)` | Integer addition |
| 1959 | `0x7292ed` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1960 | `0x7292ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000724, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1961 | `0x7292f0` | **FLOAT_SUB** | `(unique, 0x100003c0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 1962 | `0x7292fc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1963 | `0x7292fc` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1964 | `0x7292fc` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 1965 | `0x7292fe` | **FLOAT2FLOAT** | `(ram, 0xc806dc, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1966 | `0x729304` | **INT_ADD** | `(unique, 0x10000728, 4)` | `(unique, 0x6c00, 4), (const, 0x10, 4)` | Integer addition |
| 1967 | `0x729304` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1968 | `0x729304` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1969 | `0x729304` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 1970 | `0x729304` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000728, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1971 | `0x729307` | **FLOAT2FLOAT** | `(ram, 0xc806e0, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1972 | `0x729311` | **INT_ADD** | `(unique, 0x1000072c, 4)` | `(unique, 0x6c00, 4), (const, 0x14, 4)` | Integer addition |
| 1973 | `0x729311` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1974 | `0x729311` | **FLOAT_ADD** | `(unique, 0x100003cc, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 1975 | `0x729311` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000072c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1976 | `0x72931a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56ba00, 8), (unique, 0x6600, 4), (unique, 0x6600,...` | Direct function call |
| 1977 | `0x72931a` | **INDIRECT** | `(ram, 0xc80550, 4)` | `(ram, 0xc80550, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified thro... |
| 1978 | `0x72931a` | **INDIRECT** | `(ram, 0xc80554, 4)` | `(ram, 0xc80554, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified thro... |
| 1979 | `0x72931a` | **INDIRECT** | `(ram, 0xc80558, 4)` | `(unique, 0x10000318, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified thro... |
| 1980 | `0x72931a` | **INDIRECT** | `(ram, 0xc80574, 4)` | `(ram, 0xc80574, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified thro... |
| 1981 | `0x72931a` | **INDIRECT** | `(ram, 0xc80578, 4)` | `(ram, 0xc80578, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified thro... |
| 1982 | `0x72931a` | **INDIRECT** | `(ram, 0xc8057c, 4)` | `(unique, 0x10000324, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified thro... |
| 1983 | `0x72931a` | **INDIRECT** | `(ram, 0xc80598, 4)` | `(ram, 0xc80598, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified thro... |
| 1984 | `0x72931a` | **INDIRECT** | `(ram, 0xc8059c, 4)` | `(ram, 0xc8059c, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified thro... |
| 1985 | `0x72931a` | **INDIRECT** | `(ram, 0xc805a0, 4)` | `(unique, 0x10000330, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified thro... |
| 1986 | `0x72931a` | **INDIRECT** | `(ram, 0xc805bc, 4)` | `(ram, 0xc805bc, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified thro... |
| 1987 | `0x72931a` | **INDIRECT** | `(ram, 0xc805c0, 4)` | `(ram, 0xc805c0, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified thro... |
| 1988 | `0x72931a` | **INDIRECT** | `(ram, 0xc805c4, 4)` | `(unique, 0x1000033c, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified thro... |
| 1989 | `0x72931a` | **INDIRECT** | `(ram, 0xc805e0, 4)` | `(ram, 0xc805e0, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified thro... |
| 1990 | `0x72931a` | **INDIRECT** | `(ram, 0xc805e4, 4)` | `(ram, 0xc805e4, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified thro... |
| 1991 | `0x72931a` | **INDIRECT** | `(ram, 0xc805e8, 4)` | `(unique, 0x10000348, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified thro... |
| 1992 | `0x72931a` | **INDIRECT** | `(ram, 0xc80604, 4)` | `(ram, 0xc80604, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified thro... |
| 1993 | `0x72931a` | **INDIRECT** | `(ram, 0xc80608, 4)` | `(ram, 0xc80608, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified thro... |
| 1994 | `0x72931a` | **INDIRECT** | `(ram, 0xc8060c, 4)` | `(unique, 0x10000354, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified thro... |
| 1995 | `0x72931a` | **INDIRECT** | `(ram, 0xc80628, 4)` | `(ram, 0xc80628, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified thro... |
| 1996 | `0x72931a` | **INDIRECT** | `(ram, 0xc8062c, 4)` | `(ram, 0xc8062c, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified thro... |
| 1997 | `0x72931a` | **INDIRECT** | `(ram, 0xc80630, 4)` | `(unique, 0x10000360, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified thro... |
| 1998 | `0x72931a` | **INDIRECT** | `(ram, 0xc8064c, 4)` | `(ram, 0xc8064c, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified thro... |
| 1999 | `0x72931a` | **INDIRECT** | `(ram, 0xc80650, 4)` | `(ram, 0xc80650, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified thro... |
| 2000 | `0x72931a` | **INDIRECT** | `(ram, 0xc80654, 4)` | `(unique, 0x1000036c, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified thro... |
| 2001 | `0x72931a` | **INDIRECT** | `(ram, 0xc80670, 4)` | `(ram, 0xc80670, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified thro... |
| 2002 | `0x72931a` | **INDIRECT** | `(ram, 0xc80674, 4)` | `(ram, 0xc80674, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified thro... |
| 2003 | `0x72931a` | **INDIRECT** | `(ram, 0xc80678, 4)` | `(unique, 0x100003a8, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified thro... |
| 2004 | `0x72931a` | **INDIRECT** | `(ram, 0xc80694, 4)` | `(ram, 0xc80694, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified thro... |
| 2005 | `0x72931a` | **INDIRECT** | `(ram, 0xc80698, 4)` | `(ram, 0xc80698, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified thro... |
| 2006 | `0x72931a` | **INDIRECT** | `(ram, 0xc8069c, 4)` | `(unique, 0x100003b4, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified thro... |
| 2007 | `0x72931a` | **INDIRECT** | `(ram, 0xc806b8, 4)` | `(ram, 0xc806b8, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified thro... |
| 2008 | `0x72931a` | **INDIRECT** | `(ram, 0xc806bc, 4)` | `(ram, 0xc806bc, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified thro... |
| 2009 | `0x72931a` | **INDIRECT** | `(ram, 0xc806c0, 4)` | `(unique, 0x100003c0, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified thro... |
| 2010 | `0x72931a` | **INDIRECT** | `(ram, 0xc806dc, 4)` | `(ram, 0xc806dc, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified thro... |
| 2011 | `0x72931a` | **INDIRECT** | `(ram, 0xc806e0, 4)` | `(ram, 0xc806e0, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified thro... |
| 2012 | `0x72931a` | **INDIRECT** | `(ram, 0xc806e4, 4)` | `(unique, 0x100003cc, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified thro... |
| 2013 | `0x72931a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified thro... |
| 2014 | `0x72931a` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified thro... |
| 2015 | `0x72931a` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified thro... |
| 2016 | `0x72931a` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified thro... |
| 2017 | `0x72931a` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified thro... |
| 2018 | `0x72931a` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified thro... |
| 2019 | `0x72931a` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified thro... |
| 2020 | `0x72931a` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified thro... |
| 2021 | `0x72931a` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified thro... |
| 2022 | `0x72931a` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified thro... |
| 2023 | `0x72931a` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified thro... |
| 2024 | `0x72931a` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified thro... |
| 2025 | `0x72931a` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified thro... |
| 2026 | `0x72931a` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified thro... |
| 2027 | `0x72931a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified thro... |
| 2028 | `0x72931a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified thro... |
| 2029 | `0x72931a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified thro... |
| 2030 | `0x72931a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified thro... |
| 2031 | `0x72931a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified thro... |
| 2032 | `0x72931a` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified thro... |
| 2033 | `0x72931a` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified thro... |
| 2034 | `0x72931a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified thro... |
| 2035 | `0x72931a` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified thro... |
| 2036 | `0x72931a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified thro... |
| 2037 | `0x72931a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified thro... |
| 2038 | `0x72931a` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified thro... |
| 2039 | `0x72931a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified thro... |
| 2040 | `0x72931a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified thro... |
| 2041 | `0x72931a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified thro... |
| 2042 | `0x72931a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified thro... |
| 2043 | `0x72931a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified thro... |
| 2044 | `0x72931a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified thro... |
| 2045 | `0x72931a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2046 | `0x729322` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2047 | `0x729324` | **CBRANCH** | `` | `(ram, 0x729546, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2048 | `0x729354` | **CALL** | `` | `(ram, 0x4ab290, 8), (const, 0x3f800000, 4), (const, 0x3f8...` | Direct function call |
| 2049 | `0x729354` | **INDIRECT** | `(ram, 0xc80550, 4)` | `(ram, 0xc80550, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 2050 | `0x729354` | **INDIRECT** | `(ram, 0xc80554, 4)` | `(ram, 0xc80554, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 2051 | `0x729354` | **INDIRECT** | `(ram, 0xc80558, 4)` | `(ram, 0xc80558, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 2052 | `0x729354` | **INDIRECT** | `(ram, 0xc80574, 4)` | `(ram, 0xc80574, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 2053 | `0x729354` | **INDIRECT** | `(ram, 0xc80578, 4)` | `(ram, 0xc80578, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 2054 | `0x729354` | **INDIRECT** | `(ram, 0xc8057c, 4)` | `(ram, 0xc8057c, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 2055 | `0x729354` | **INDIRECT** | `(ram, 0xc80598, 4)` | `(ram, 0xc80598, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 2056 | `0x729354` | **INDIRECT** | `(ram, 0xc8059c, 4)` | `(ram, 0xc8059c, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 2057 | `0x729354` | **INDIRECT** | `(ram, 0xc805a0, 4)` | `(ram, 0xc805a0, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 2058 | `0x729354` | **INDIRECT** | `(ram, 0xc805bc, 4)` | `(ram, 0xc805bc, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 2059 | `0x729354` | **INDIRECT** | `(ram, 0xc805c0, 4)` | `(ram, 0xc805c0, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 2060 | `0x729354` | **INDIRECT** | `(ram, 0xc805c4, 4)` | `(ram, 0xc805c4, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 2061 | `0x729354` | **INDIRECT** | `(ram, 0xc805e0, 4)` | `(ram, 0xc805e0, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 2062 | `0x729354` | **INDIRECT** | `(ram, 0xc805e4, 4)` | `(ram, 0xc805e4, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 2063 | `0x729354` | **INDIRECT** | `(ram, 0xc805e8, 4)` | `(ram, 0xc805e8, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 2064 | `0x729354` | **INDIRECT** | `(ram, 0xc80604, 4)` | `(ram, 0xc80604, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 2065 | `0x729354` | **INDIRECT** | `(ram, 0xc80608, 4)` | `(ram, 0xc80608, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 2066 | `0x729354` | **INDIRECT** | `(ram, 0xc8060c, 4)` | `(ram, 0xc8060c, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 2067 | `0x729354` | **INDIRECT** | `(ram, 0xc80628, 4)` | `(ram, 0xc80628, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 2068 | `0x729354` | **INDIRECT** | `(ram, 0xc8062c, 4)` | `(ram, 0xc8062c, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 2069 | `0x729354` | **INDIRECT** | `(ram, 0xc80630, 4)` | `(ram, 0xc80630, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 2070 | `0x729354` | **INDIRECT** | `(ram, 0xc8064c, 4)` | `(ram, 0xc8064c, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 2071 | `0x729354` | **INDIRECT** | `(ram, 0xc80650, 4)` | `(ram, 0xc80650, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 2072 | `0x729354` | **INDIRECT** | `(ram, 0xc80654, 4)` | `(ram, 0xc80654, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 2073 | `0x729354` | **INDIRECT** | `(ram, 0xc80670, 4)` | `(ram, 0xc80670, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 2074 | `0x729354` | **INDIRECT** | `(ram, 0xc80674, 4)` | `(ram, 0xc80674, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 2075 | `0x729354` | **INDIRECT** | `(ram, 0xc80678, 4)` | `(ram, 0xc80678, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 2076 | `0x729354` | **INDIRECT** | `(ram, 0xc80694, 4)` | `(ram, 0xc80694, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 2077 | `0x729354` | **INDIRECT** | `(ram, 0xc80698, 4)` | `(ram, 0xc80698, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 2078 | `0x729354` | **INDIRECT** | `(ram, 0xc8069c, 4)` | `(ram, 0xc8069c, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 2079 | `0x729354` | **INDIRECT** | `(ram, 0xc806b8, 4)` | `(ram, 0xc806b8, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 2080 | `0x729354` | **INDIRECT** | `(ram, 0xc806bc, 4)` | `(ram, 0xc806bc, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 2081 | `0x729354` | **INDIRECT** | `(ram, 0xc806c0, 4)` | `(ram, 0xc806c0, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 2082 | `0x729354` | **INDIRECT** | `(ram, 0xc806dc, 4)` | `(ram, 0xc806dc, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 2083 | `0x729354` | **INDIRECT** | `(ram, 0xc806e0, 4)` | `(ram, 0xc806e0, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 2084 | `0x729354` | **INDIRECT** | `(ram, 0xc806e4, 4)` | `(ram, 0xc806e4, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 2085 | `0x729354` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 2086 | `0x729354` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 2087 | `0x729354` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 2088 | `0x729354` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 2089 | `0x729354` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 2090 | `0x729354` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 2091 | `0x729354` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 2092 | `0x729354` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 2093 | `0x729354` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 2094 | `0x729354` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 2095 | `0x729354` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 2096 | `0x729354` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 2097 | `0x729354` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 2098 | `0x729354` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 2099 | `0x729354` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 2100 | `0x729354` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 2101 | `0x729354` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 2102 | `0x729354` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 2103 | `0x729354` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 2104 | `0x729354` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 2105 | `0x729354` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 2106 | `0x729354` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 2107 | `0x729354` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 2108 | `0x729354` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 2109 | `0x729354` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 2110 | `0x729354` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 2111 | `0x729354` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 2112 | `0x729354` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 2113 | `0x729354` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 2114 | `0x729354` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 2115 | `0x729354` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 2116 | `0x729354` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 2117 | `0x729354` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2118 | `0x729360` | **FLOAT_MULT** | `(unique, 0x100003fc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| | | | | | |
| 2119 | `0x729371` | **FLOAT_MULT** | `(unique, 0x10000408, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| | | | | | |
| 2120 | `0x729382` | **FLOAT_MULT** | `(unique, 0x10000414, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| | | | | | |
| 2121 | `0x72938c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 2122 | `0x72938c` | **INDIRECT** | `(ram, 0xc80550, 4)` | `(ram, 0xc80550, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2123 | `0x72938c` | **INDIRECT** | `(ram, 0xc80554, 4)` | `(ram, 0xc80554, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2124 | `0x72938c` | **INDIRECT** | `(ram, 0xc80558, 4)` | `(ram, 0xc80558, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2125 | `0x72938c` | **INDIRECT** | `(ram, 0xc80574, 4)` | `(ram, 0xc80574, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2126 | `0x72938c` | **INDIRECT** | `(ram, 0xc80578, 4)` | `(ram, 0xc80578, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2127 | `0x72938c` | **INDIRECT** | `(ram, 0xc8057c, 4)` | `(ram, 0xc8057c, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2128 | `0x72938c` | **INDIRECT** | `(ram, 0xc80598, 4)` | `(ram, 0xc80598, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2129 | `0x72938c` | **INDIRECT** | `(ram, 0xc8059c, 4)` | `(ram, 0xc8059c, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2130 | `0x72938c` | **INDIRECT** | `(ram, 0xc805a0, 4)` | `(ram, 0xc805a0, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2131 | `0x72938c` | **INDIRECT** | `(ram, 0xc805bc, 4)` | `(ram, 0xc805bc, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2132 | `0x72938c` | **INDIRECT** | `(ram, 0xc805c0, 4)` | `(ram, 0xc805c0, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2133 | `0x72938c` | **INDIRECT** | `(ram, 0xc805c4, 4)` | `(ram, 0xc805c4, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2134 | `0x72938c` | **INDIRECT** | `(ram, 0xc805e0, 4)` | `(ram, 0xc805e0, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2135 | `0x72938c` | **INDIRECT** | `(ram, 0xc805e4, 4)` | `(ram, 0xc805e4, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2136 | `0x72938c` | **INDIRECT** | `(ram, 0xc805e8, 4)` | `(ram, 0xc805e8, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2137 | `0x72938c` | **INDIRECT** | `(ram, 0xc80604, 4)` | `(ram, 0xc80604, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2138 | `0x72938c` | **INDIRECT** | `(ram, 0xc80608, 4)` | `(ram, 0xc80608, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2139 | `0x72938c` | **INDIRECT** | `(ram, 0xc8060c, 4)` | `(ram, 0xc8060c, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2140 | `0x72938c` | **INDIRECT** | `(ram, 0xc80628, 4)` | `(ram, 0xc80628, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2141 | `0x72938c` | **INDIRECT** | `(ram, 0xc8062c, 4)` | `(ram, 0xc8062c, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2142 | `0x72938c` | **INDIRECT** | `(ram, 0xc80630, 4)` | `(ram, 0xc80630, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2143 | `0x72938c` | **INDIRECT** | `(ram, 0xc8064c, 4)` | `(ram, 0xc8064c, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2144 | `0x72938c` | **INDIRECT** | `(ram, 0xc80650, 4)` | `(ram, 0xc80650, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2145 | `0x72938c` | **INDIRECT** | `(ram, 0xc80654, 4)` | `(ram, 0xc80654, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2146 | `0x72938c` | **INDIRECT** | `(ram, 0xc80670, 4)` | `(ram, 0xc80670, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2147 | `0x72938c` | **INDIRECT** | `(ram, 0xc80674, 4)` | `(ram, 0xc80674, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2148 | `0x72938c` | **INDIRECT** | `(ram, 0xc80678, 4)` | `(ram, 0xc80678, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2149 | `0x72938c` | **INDIRECT** | `(ram, 0xc80694, 4)` | `(ram, 0xc80694, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2150 | `0x72938c` | **INDIRECT** | `(ram, 0xc80698, 4)` | `(ram, 0xc80698, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2151 | `0x72938c` | **INDIRECT** | `(ram, 0xc8069c, 4)` | `(ram, 0xc8069c, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2152 | `0x72938c` | **INDIRECT** | `(ram, 0xc806b8, 4)` | `(ram, 0xc806b8, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2153 | `0x72938c` | **INDIRECT** | `(ram, 0xc806bc, 4)` | `(ram, 0xc806bc, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2154 | `0x72938c` | **INDIRECT** | `(ram, 0xc806c0, 4)` | `(ram, 0xc806c0, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2155 | `0x72938c` | **INDIRECT** | `(ram, 0xc806dc, 4)` | `(ram, 0xc806dc, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2156 | `0x72938c` | **INDIRECT** | `(ram, 0xc806e0, 4)` | `(ram, 0xc806e0, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2157 | `0x72938c` | **INDIRECT** | `(ram, 0xc806e4, 4)` | `(ram, 0xc806e4, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2158 | `0x72938c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2159 | `0x72938c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x100003fc, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2160 | `0x72938c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x10000408, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2161 | `0x72938c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x10000414, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2162 | `0x72938c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2163 | `0x72938c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2164 | `0x72938c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2165 | `0x72938c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2166 | `0x72938c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2167 | `0x72938c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2168 | `0x72938c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2169 | `0x72938c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2170 | `0x72938c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2171 | `0x72938c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2172 | `0x72938c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2173 | `0x72938c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2174 | `0x72938c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2175 | `0x72938c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2176 | `0x72938c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2177 | `0x72938c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2178 | `0x72938c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2179 | `0x72938c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2180 | `0x72938c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2181 | `0x72938c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2182 | `0x72938c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2183 | `0x72938c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2184 | `0x72938c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2185 | `0x72938c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2186 | `0x72938c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2187 | `0x72938c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2188 | `0x72938c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2189 | `0x72938c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2190 | `0x72938c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2191 | `0x729395` | **INT2FLOAT** | `(unique, 0x10000440, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 2192 | `0x729399` | **FLOAT_MULT** | `(unique, 0x10000424, 4)` | `(unique, 0x10000440, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 2193 | `0x72939f` | **FLOAT_MULT** | `(unique, 0x10000428, 4)` | `(unique, 0x10000424, 4), (const, 0x3fcccccc, 4)` | Floating-point multiplication |
| | | | | | |
| 2194 | `0x7293a5` | **FLOAT_ADD** | `(unique, 0x1000042c, 4)` | `(unique, 0x10000428, 4), (const, 0x3e4ccccd, 4)` | Floating-point addition |
| | | | | | |
| 2195 | `0x7293ab` | **FLOAT_MULT** | `(unique, 0x10000430, 4)` | `(unique, 0x1000042c, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point multiplication |
| | | | | | |
| 2196 | `0x7293b3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 2197 | `0x7293b3` | **INDIRECT** | `(ram, 0xc80550, 4)` | `(ram, 0xc80550, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 2198 | `0x7293b3` | **INDIRECT** | `(ram, 0xc80554, 4)` | `(ram, 0xc80554, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 2199 | `0x7293b3` | **INDIRECT** | `(ram, 0xc80558, 4)` | `(ram, 0xc80558, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 2200 | `0x7293b3` | **INDIRECT** | `(ram, 0xc80574, 4)` | `(ram, 0xc80574, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 2201 | `0x7293b3` | **INDIRECT** | `(ram, 0xc80578, 4)` | `(ram, 0xc80578, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 2202 | `0x7293b3` | **INDIRECT** | `(ram, 0xc8057c, 4)` | `(ram, 0xc8057c, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 2203 | `0x7293b3` | **INDIRECT** | `(ram, 0xc80598, 4)` | `(ram, 0xc80598, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 2204 | `0x7293b3` | **INDIRECT** | `(ram, 0xc8059c, 4)` | `(ram, 0xc8059c, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 2205 | `0x7293b3` | **INDIRECT** | `(ram, 0xc805a0, 4)` | `(ram, 0xc805a0, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 2206 | `0x7293b3` | **INDIRECT** | `(ram, 0xc805bc, 4)` | `(ram, 0xc805bc, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 2207 | `0x7293b3` | **INDIRECT** | `(ram, 0xc805c0, 4)` | `(ram, 0xc805c0, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 2208 | `0x7293b3` | **INDIRECT** | `(ram, 0xc805c4, 4)` | `(ram, 0xc805c4, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 2209 | `0x7293b3` | **INDIRECT** | `(ram, 0xc805e0, 4)` | `(ram, 0xc805e0, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 2210 | `0x7293b3` | **INDIRECT** | `(ram, 0xc805e4, 4)` | `(ram, 0xc805e4, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 2211 | `0x7293b3` | **INDIRECT** | `(ram, 0xc805e8, 4)` | `(ram, 0xc805e8, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 2212 | `0x7293b3` | **INDIRECT** | `(ram, 0xc80604, 4)` | `(ram, 0xc80604, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 2213 | `0x7293b3` | **INDIRECT** | `(ram, 0xc80608, 4)` | `(ram, 0xc80608, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 2214 | `0x7293b3` | **INDIRECT** | `(ram, 0xc8060c, 4)` | `(ram, 0xc8060c, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 2215 | `0x7293b3` | **INDIRECT** | `(ram, 0xc80628, 4)` | `(ram, 0xc80628, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 2216 | `0x7293b3` | **INDIRECT** | `(ram, 0xc8062c, 4)` | `(ram, 0xc8062c, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 2217 | `0x7293b3` | **INDIRECT** | `(ram, 0xc80630, 4)` | `(ram, 0xc80630, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 2218 | `0x7293b3` | **INDIRECT** | `(ram, 0xc8064c, 4)` | `(ram, 0xc8064c, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 2219 | `0x7293b3` | **INDIRECT** | `(ram, 0xc80650, 4)` | `(ram, 0xc80650, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 2220 | `0x7293b3` | **INDIRECT** | `(ram, 0xc80654, 4)` | `(ram, 0xc80654, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 2221 | `0x7293b3` | **INDIRECT** | `(ram, 0xc80670, 4)` | `(ram, 0xc80670, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 2222 | `0x7293b3` | **INDIRECT** | `(ram, 0xc80674, 4)` | `(ram, 0xc80674, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 2223 | `0x7293b3` | **INDIRECT** | `(ram, 0xc80678, 4)` | `(ram, 0xc80678, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 2224 | `0x7293b3` | **INDIRECT** | `(ram, 0xc80694, 4)` | `(ram, 0xc80694, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 2225 | `0x7293b3` | **INDIRECT** | `(ram, 0xc80698, 4)` | `(ram, 0xc80698, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 2226 | `0x7293b3` | **INDIRECT** | `(ram, 0xc8069c, 4)` | `(ram, 0xc8069c, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 2227 | `0x7293b3` | **INDIRECT** | `(ram, 0xc806b8, 4)` | `(ram, 0xc806b8, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 2228 | `0x7293b3` | **INDIRECT** | `(ram, 0xc806bc, 4)` | `(ram, 0xc806bc, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 2229 | `0x7293b3` | **INDIRECT** | `(ram, 0xc806c0, 4)` | `(ram, 0xc806c0, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 2230 | `0x7293b3` | **INDIRECT** | `(ram, 0xc806dc, 4)` | `(ram, 0xc806dc, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 2231 | `0x7293b3` | **INDIRECT** | `(ram, 0xc806e0, 4)` | `(ram, 0xc806e0, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 2232 | `0x7293b3` | **INDIRECT** | `(ram, 0xc806e4, 4)` | `(ram, 0xc806e4, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 2233 | `0x7293b3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 2234 | `0x7293b3` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x10000430, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 2235 | `0x7293b3` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 2236 | `0x7293b3` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 2237 | `0x7293b3` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 2238 | `0x7293b3` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 2239 | `0x7293b3` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 2240 | `0x7293b3` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 2241 | `0x7293b3` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 2242 | `0x7293b3` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 2243 | `0x7293b3` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 2244 | `0x7293b3` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 2245 | `0x7293b3` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 2246 | `0x7293b3` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 2247 | `0x7293b3` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 2248 | `0x7293b3` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 2249 | `0x7293b3` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 2250 | `0x7293b3` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 2251 | `0x7293b3` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 2252 | `0x7293b3` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 2253 | `0x7293b3` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 2254 | `0x7293b3` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 2255 | `0x7293b3` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 2256 | `0x7293b3` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 2257 | `0x7293b3` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 2258 | `0x7293b3` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 2259 | `0x7293b3` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 2260 | `0x7293b3` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 2261 | `0x7293b3` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 2262 | `0x7293b3` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 2263 | `0x7293b3` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 2264 | `0x7293b3` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 2265 | `0x7293b3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2266 | `0x7293bc` | **INT2FLOAT** | `(unique, 0x10000468, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 2267 | `0x7293c0` | **FLOAT_MULT** | `(unique, 0x1000044c, 4)` | `(unique, 0x10000468, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 2268 | `0x7293c6` | **FLOAT_MULT** | `(unique, 0x10000450, 4)` | `(unique, 0x1000044c, 4), (const, 0x3fcccccc, 4)` | Floating-point multiplication |
| | | | | | |
| 2269 | `0x7293cc` | **FLOAT_ADD** | `(unique, 0x10000454, 4)` | `(unique, 0x10000450, 4), (const, 0x3e4ccccd, 4)` | Floating-point addition |
| | | | | | |
| 2270 | `0x7293d2` | **FLOAT_MULT** | `(unique, 0x10000458, 4)` | `(unique, 0x10000454, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point multiplication |
| | | | | | |
| 2271 | `0x7293da` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 2272 | `0x7293da` | **INDIRECT** | `(ram, 0xc80550, 4)` | `(ram, 0xc80550, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2273 | `0x7293da` | **INDIRECT** | `(ram, 0xc80554, 4)` | `(ram, 0xc80554, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2274 | `0x7293da` | **INDIRECT** | `(ram, 0xc80558, 4)` | `(ram, 0xc80558, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2275 | `0x7293da` | **INDIRECT** | `(ram, 0xc80574, 4)` | `(ram, 0xc80574, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2276 | `0x7293da` | **INDIRECT** | `(ram, 0xc80578, 4)` | `(ram, 0xc80578, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2277 | `0x7293da` | **INDIRECT** | `(ram, 0xc8057c, 4)` | `(ram, 0xc8057c, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2278 | `0x7293da` | **INDIRECT** | `(ram, 0xc80598, 4)` | `(ram, 0xc80598, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2279 | `0x7293da` | **INDIRECT** | `(ram, 0xc8059c, 4)` | `(ram, 0xc8059c, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2280 | `0x7293da` | **INDIRECT** | `(ram, 0xc805a0, 4)` | `(ram, 0xc805a0, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2281 | `0x7293da` | **INDIRECT** | `(ram, 0xc805bc, 4)` | `(ram, 0xc805bc, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2282 | `0x7293da` | **INDIRECT** | `(ram, 0xc805c0, 4)` | `(ram, 0xc805c0, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2283 | `0x7293da` | **INDIRECT** | `(ram, 0xc805c4, 4)` | `(ram, 0xc805c4, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2284 | `0x7293da` | **INDIRECT** | `(ram, 0xc805e0, 4)` | `(ram, 0xc805e0, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2285 | `0x7293da` | **INDIRECT** | `(ram, 0xc805e4, 4)` | `(ram, 0xc805e4, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2286 | `0x7293da` | **INDIRECT** | `(ram, 0xc805e8, 4)` | `(ram, 0xc805e8, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2287 | `0x7293da` | **INDIRECT** | `(ram, 0xc80604, 4)` | `(ram, 0xc80604, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2288 | `0x7293da` | **INDIRECT** | `(ram, 0xc80608, 4)` | `(ram, 0xc80608, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2289 | `0x7293da` | **INDIRECT** | `(ram, 0xc8060c, 4)` | `(ram, 0xc8060c, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2290 | `0x7293da` | **INDIRECT** | `(ram, 0xc80628, 4)` | `(ram, 0xc80628, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2291 | `0x7293da` | **INDIRECT** | `(ram, 0xc8062c, 4)` | `(ram, 0xc8062c, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2292 | `0x7293da` | **INDIRECT** | `(ram, 0xc80630, 4)` | `(ram, 0xc80630, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2293 | `0x7293da` | **INDIRECT** | `(ram, 0xc8064c, 4)` | `(ram, 0xc8064c, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2294 | `0x7293da` | **INDIRECT** | `(ram, 0xc80650, 4)` | `(ram, 0xc80650, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2295 | `0x7293da` | **INDIRECT** | `(ram, 0xc80654, 4)` | `(ram, 0xc80654, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2296 | `0x7293da` | **INDIRECT** | `(ram, 0xc80670, 4)` | `(ram, 0xc80670, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2297 | `0x7293da` | **INDIRECT** | `(ram, 0xc80674, 4)` | `(ram, 0xc80674, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2298 | `0x7293da` | **INDIRECT** | `(ram, 0xc80678, 4)` | `(ram, 0xc80678, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2299 | `0x7293da` | **INDIRECT** | `(ram, 0xc80694, 4)` | `(ram, 0xc80694, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2300 | `0x7293da` | **INDIRECT** | `(ram, 0xc80698, 4)` | `(ram, 0xc80698, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2301 | `0x7293da` | **INDIRECT** | `(ram, 0xc8069c, 4)` | `(ram, 0xc8069c, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2302 | `0x7293da` | **INDIRECT** | `(ram, 0xc806b8, 4)` | `(ram, 0xc806b8, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2303 | `0x7293da` | **INDIRECT** | `(ram, 0xc806bc, 4)` | `(ram, 0xc806bc, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2304 | `0x7293da` | **INDIRECT** | `(ram, 0xc806c0, 4)` | `(ram, 0xc806c0, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2305 | `0x7293da` | **INDIRECT** | `(ram, 0xc806dc, 4)` | `(ram, 0xc806dc, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2306 | `0x7293da` | **INDIRECT** | `(ram, 0xc806e0, 4)` | `(ram, 0xc806e0, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2307 | `0x7293da` | **INDIRECT** | `(ram, 0xc806e4, 4)` | `(ram, 0xc806e4, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2308 | `0x7293da` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2309 | `0x7293da` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2310 | `0x7293da` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x10000458, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2311 | `0x7293da` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2312 | `0x7293da` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2313 | `0x7293da` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2314 | `0x7293da` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2315 | `0x7293da` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2316 | `0x7293da` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2317 | `0x7293da` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2318 | `0x7293da` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2319 | `0x7293da` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2320 | `0x7293da` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2321 | `0x7293da` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2322 | `0x7293da` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2323 | `0x7293da` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2324 | `0x7293da` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2325 | `0x7293da` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2326 | `0x7293da` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2327 | `0x7293da` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2328 | `0x7293da` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2329 | `0x7293da` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2330 | `0x7293da` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2331 | `0x7293da` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2332 | `0x7293da` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2333 | `0x7293da` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2334 | `0x7293da` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2335 | `0x7293da` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2336 | `0x7293da` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2337 | `0x7293da` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2338 | `0x7293da` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2339 | `0x7293da` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2340 | `0x7293da` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2341 | `0x7293e3` | **INT2FLOAT** | `(unique, 0x10000490, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 2342 | `0x7293e9` | **COPY** | `(stack, 0xffffffffffffff30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2343 | `0x7293ed` | **FLOAT_MULT** | `(unique, 0x10000474, 4)` | `(unique, 0x10000490, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 2344 | `0x7293f3` | **FLOAT_MULT** | `(unique, 0x10000478, 4)` | `(unique, 0x10000474, 4), (const, 0x3fcccccc, 4)` | Floating-point multiplication |
| | | | | | |
| 2345 | `0x7293f9` | **FLOAT_ADD** | `(unique, 0x1000047c, 4)` | `(unique, 0x10000478, 4), (const, 0x3e4ccccd, 4)` | Floating-point addition |
| | | | | | |
| 2346 | `0x7293ff` | **FLOAT_MULT** | `(unique, 0x10000480, 4)` | `(unique, 0x1000047c, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point multiplication |
| | | | | | |
| 2347 | `0x72940b` | **FLOAT_MULT** | `(unique, 0x10000498, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3f19999a, 4)` | Floating-point multiplication |
| | | | | | |
| 2348 | `0x729419` | **FLOAT_MULT** | `(unique, 0x100004a4, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3f19999a, 4)` | Floating-point multiplication |
| | | | | | |
| 2349 | `0x72942a` | **FLOAT_MULT** | `(unique, 0x100004b0, 4)` | `(unique, 0x10000480, 4), (const, 0x3f19999a, 4)` | Floating-point multiplication |
| | | | | | |
| 2350 | `0x729437` | **BRANCH** | `` | `(ram, 0x729440, 1)` | Unconditional jump to target address |
| | | | | | |
| 2351 | `0x729440` | **MULTIEQUAL** | `(ram, 0xc80550, 4)` | `(ram, 0xc80550, 4), (ram, 0xc80550, 4)` | SSA phi-node: merge values from multiple contro... |
| 2352 | `0x729440` | **MULTIEQUAL** | `(ram, 0xc80554, 4)` | `(ram, 0xc80554, 4), (ram, 0xc80554, 4)` | SSA phi-node: merge values from multiple contro... |
| 2353 | `0x729440` | **MULTIEQUAL** | `(ram, 0xc80558, 4)` | `(ram, 0xc80558, 4), (ram, 0xc80558, 4)` | SSA phi-node: merge values from multiple contro... |
| 2354 | `0x729440` | **MULTIEQUAL** | `(ram, 0xc80574, 4)` | `(ram, 0xc80574, 4), (ram, 0xc80574, 4)` | SSA phi-node: merge values from multiple contro... |
| 2355 | `0x729440` | **MULTIEQUAL** | `(ram, 0xc80578, 4)` | `(ram, 0xc80578, 4), (ram, 0xc80578, 4)` | SSA phi-node: merge values from multiple contro... |
| 2356 | `0x729440` | **MULTIEQUAL** | `(ram, 0xc8057c, 4)` | `(ram, 0xc8057c, 4), (ram, 0xc8057c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2357 | `0x729440` | **MULTIEQUAL** | `(ram, 0xc80598, 4)` | `(ram, 0xc80598, 4), (ram, 0xc80598, 4)` | SSA phi-node: merge values from multiple contro... |
| 2358 | `0x729440` | **MULTIEQUAL** | `(ram, 0xc8059c, 4)` | `(ram, 0xc8059c, 4), (ram, 0xc8059c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2359 | `0x729440` | **MULTIEQUAL** | `(ram, 0xc805a0, 4)` | `(ram, 0xc805a0, 4), (ram, 0xc805a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2360 | `0x729440` | **MULTIEQUAL** | `(ram, 0xc805bc, 4)` | `(ram, 0xc805bc, 4), (ram, 0xc805bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2361 | `0x729440` | **MULTIEQUAL** | `(ram, 0xc805c0, 4)` | `(ram, 0xc805c0, 4), (ram, 0xc805c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2362 | `0x729440` | **MULTIEQUAL** | `(ram, 0xc805c4, 4)` | `(ram, 0xc805c4, 4), (ram, 0xc805c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2363 | `0x729440` | **MULTIEQUAL** | `(ram, 0xc805e0, 4)` | `(ram, 0xc805e0, 4), (ram, 0xc805e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2364 | `0x729440` | **MULTIEQUAL** | `(ram, 0xc805e4, 4)` | `(ram, 0xc805e4, 4), (ram, 0xc805e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2365 | `0x729440` | **MULTIEQUAL** | `(ram, 0xc805e8, 4)` | `(ram, 0xc805e8, 4), (ram, 0xc805e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2366 | `0x729440` | **MULTIEQUAL** | `(ram, 0xc80604, 4)` | `(ram, 0xc80604, 4), (ram, 0xc80604, 4)` | SSA phi-node: merge values from multiple contro... |
| 2367 | `0x729440` | **MULTIEQUAL** | `(ram, 0xc80608, 4)` | `(ram, 0xc80608, 4), (ram, 0xc80608, 4)` | SSA phi-node: merge values from multiple contro... |
| 2368 | `0x729440` | **MULTIEQUAL** | `(ram, 0xc8060c, 4)` | `(ram, 0xc8060c, 4), (ram, 0xc8060c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2369 | `0x729440` | **MULTIEQUAL** | `(ram, 0xc80628, 4)` | `(ram, 0xc80628, 4), (ram, 0xc80628, 4)` | SSA phi-node: merge values from multiple contro... |
| 2370 | `0x729440` | **MULTIEQUAL** | `(ram, 0xc8062c, 4)` | `(ram, 0xc8062c, 4), (ram, 0xc8062c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2371 | `0x729440` | **MULTIEQUAL** | `(ram, 0xc80630, 4)` | `(ram, 0xc80630, 4), (ram, 0xc80630, 4)` | SSA phi-node: merge values from multiple contro... |
| 2372 | `0x729440` | **MULTIEQUAL** | `(ram, 0xc8064c, 4)` | `(ram, 0xc8064c, 4), (ram, 0xc8064c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2373 | `0x729440` | **MULTIEQUAL** | `(ram, 0xc80650, 4)` | `(ram, 0xc80650, 4), (ram, 0xc80650, 4)` | SSA phi-node: merge values from multiple contro... |
| 2374 | `0x729440` | **MULTIEQUAL** | `(ram, 0xc80654, 4)` | `(ram, 0xc80654, 4), (ram, 0xc80654, 4)` | SSA phi-node: merge values from multiple contro... |
| 2375 | `0x729440` | **MULTIEQUAL** | `(ram, 0xc80670, 4)` | `(ram, 0xc80670, 4), (ram, 0xc80670, 4)` | SSA phi-node: merge values from multiple contro... |
| 2376 | `0x729440` | **MULTIEQUAL** | `(ram, 0xc80674, 4)` | `(ram, 0xc80674, 4), (ram, 0xc80674, 4)` | SSA phi-node: merge values from multiple contro... |
| 2377 | `0x729440` | **MULTIEQUAL** | `(ram, 0xc80678, 4)` | `(ram, 0xc80678, 4), (ram, 0xc80678, 4)` | SSA phi-node: merge values from multiple contro... |
| 2378 | `0x729440` | **MULTIEQUAL** | `(ram, 0xc80694, 4)` | `(ram, 0xc80694, 4), (ram, 0xc80694, 4)` | SSA phi-node: merge values from multiple contro... |
| 2379 | `0x729440` | **MULTIEQUAL** | `(ram, 0xc80698, 4)` | `(ram, 0xc80698, 4), (ram, 0xc80698, 4)` | SSA phi-node: merge values from multiple contro... |
| 2380 | `0x729440` | **MULTIEQUAL** | `(ram, 0xc8069c, 4)` | `(ram, 0xc8069c, 4), (ram, 0xc8069c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2381 | `0x729440` | **MULTIEQUAL** | `(ram, 0xc806b8, 4)` | `(ram, 0xc806b8, 4), (ram, 0xc806b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2382 | `0x729440` | **MULTIEQUAL** | `(ram, 0xc806bc, 4)` | `(ram, 0xc806bc, 4), (ram, 0xc806bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2383 | `0x729440` | **MULTIEQUAL** | `(ram, 0xc806c0, 4)` | `(ram, 0xc806c0, 4), (ram, 0xc806c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2384 | `0x729440` | **MULTIEQUAL** | `(ram, 0xc806dc, 4)` | `(ram, 0xc806dc, 4), (ram, 0xc806dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2385 | `0x729440` | **MULTIEQUAL** | `(ram, 0xc806e0, 4)` | `(ram, 0xc806e0, 4), (ram, 0xc806e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2386 | `0x729440` | **MULTIEQUAL** | `(ram, 0xc806e4, 4)` | `(ram, 0xc806e4, 4), (ram, 0xc806e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2387 | `0x729440` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 2388 | `0x729440` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 2389 | `0x729440` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2390 | `0x729440` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2391 | `0x729440` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x10000480, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple contro... |
| 2392 | `0x729440` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2393 | `0x729440` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2394 | `0x729440` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2395 | `0x729440` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2396 | `0x729440` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2397 | `0x729440` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2398 | `0x729440` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2399 | `0x729440` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2400 | `0x729440` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2401 | `0x729440` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2402 | `0x729440` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2403 | `0x729440` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2404 | `0x729440` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2405 | `0x729440` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2406 | `0x729440` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2407 | `0x729440` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2408 | `0x729440` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2409 | `0x729440` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2410 | `0x729440` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2411 | `0x729440` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2412 | `0x729440` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000498, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2413 | `0x729440` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100004a4, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2414 | `0x729440` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x100004b0, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2415 | `0x729440` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2416 | `0x729440` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2417 | `0x729440` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2418 | `0x729440` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2419 | `0x729440` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2420 | `0x729440` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2421 | `0x729452` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 2422 | `0x729452` | **INDIRECT** | `(ram, 0xc80550, 4)` | `(ram, 0xc80550, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified thro... |
| 2423 | `0x729452` | **INDIRECT** | `(ram, 0xc80554, 4)` | `(ram, 0xc80554, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified thro... |
| 2424 | `0x729452` | **INDIRECT** | `(ram, 0xc80558, 4)` | `(ram, 0xc80558, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified thro... |
| 2425 | `0x729452` | **INDIRECT** | `(ram, 0xc80574, 4)` | `(ram, 0xc80574, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified thro... |
| 2426 | `0x729452` | **INDIRECT** | `(ram, 0xc80578, 4)` | `(ram, 0xc80578, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified thro... |
| 2427 | `0x729452` | **INDIRECT** | `(ram, 0xc8057c, 4)` | `(ram, 0xc8057c, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified thro... |
| 2428 | `0x729452` | **INDIRECT** | `(ram, 0xc80598, 4)` | `(ram, 0xc80598, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified thro... |
| 2429 | `0x729452` | **INDIRECT** | `(ram, 0xc8059c, 4)` | `(ram, 0xc8059c, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified thro... |
| 2430 | `0x729452` | **INDIRECT** | `(ram, 0xc805a0, 4)` | `(ram, 0xc805a0, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified thro... |
| 2431 | `0x729452` | **INDIRECT** | `(ram, 0xc805bc, 4)` | `(ram, 0xc805bc, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified thro... |
| 2432 | `0x729452` | **INDIRECT** | `(ram, 0xc805c0, 4)` | `(ram, 0xc805c0, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified thro... |
| 2433 | `0x729452` | **INDIRECT** | `(ram, 0xc805c4, 4)` | `(ram, 0xc805c4, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified thro... |
| 2434 | `0x729452` | **INDIRECT** | `(ram, 0xc805e0, 4)` | `(ram, 0xc805e0, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified thro... |
| 2435 | `0x729452` | **INDIRECT** | `(ram, 0xc805e4, 4)` | `(ram, 0xc805e4, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified thro... |
| 2436 | `0x729452` | **INDIRECT** | `(ram, 0xc805e8, 4)` | `(ram, 0xc805e8, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified thro... |
| 2437 | `0x729452` | **INDIRECT** | `(ram, 0xc80604, 4)` | `(ram, 0xc80604, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified thro... |
| 2438 | `0x729452` | **INDIRECT** | `(ram, 0xc80608, 4)` | `(ram, 0xc80608, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified thro... |
| 2439 | `0x729452` | **INDIRECT** | `(ram, 0xc8060c, 4)` | `(ram, 0xc8060c, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified thro... |
| 2440 | `0x729452` | **INDIRECT** | `(ram, 0xc80628, 4)` | `(ram, 0xc80628, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified thro... |
| 2441 | `0x729452` | **INDIRECT** | `(ram, 0xc8062c, 4)` | `(ram, 0xc8062c, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified thro... |
| 2442 | `0x729452` | **INDIRECT** | `(ram, 0xc80630, 4)` | `(ram, 0xc80630, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified thro... |
| 2443 | `0x729452` | **INDIRECT** | `(ram, 0xc8064c, 4)` | `(ram, 0xc8064c, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified thro... |
| 2444 | `0x729452` | **INDIRECT** | `(ram, 0xc80650, 4)` | `(ram, 0xc80650, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified thro... |
| 2445 | `0x729452` | **INDIRECT** | `(ram, 0xc80654, 4)` | `(ram, 0xc80654, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified thro... |
| 2446 | `0x729452` | **INDIRECT** | `(ram, 0xc80670, 4)` | `(ram, 0xc80670, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified thro... |
| 2447 | `0x729452` | **INDIRECT** | `(ram, 0xc80674, 4)` | `(ram, 0xc80674, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified thro... |
| 2448 | `0x729452` | **INDIRECT** | `(ram, 0xc80678, 4)` | `(ram, 0xc80678, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified thro... |
| 2449 | `0x729452` | **INDIRECT** | `(ram, 0xc80694, 4)` | `(ram, 0xc80694, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified thro... |
| 2450 | `0x729452` | **INDIRECT** | `(ram, 0xc80698, 4)` | `(ram, 0xc80698, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified thro... |
| 2451 | `0x729452` | **INDIRECT** | `(ram, 0xc8069c, 4)` | `(ram, 0xc8069c, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified thro... |
| 2452 | `0x729452` | **INDIRECT** | `(ram, 0xc806b8, 4)` | `(ram, 0xc806b8, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified thro... |
| 2453 | `0x729452` | **INDIRECT** | `(ram, 0xc806bc, 4)` | `(ram, 0xc806bc, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified thro... |
| 2454 | `0x729452` | **INDIRECT** | `(ram, 0xc806c0, 4)` | `(ram, 0xc806c0, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified thro... |
| 2455 | `0x729452` | **INDIRECT** | `(ram, 0xc806dc, 4)` | `(ram, 0xc806dc, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified thro... |
| 2456 | `0x729452` | **INDIRECT** | `(ram, 0xc806e0, 4)` | `(ram, 0xc806e0, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified thro... |
| 2457 | `0x729452` | **INDIRECT** | `(ram, 0xc806e4, 4)` | `(ram, 0xc806e4, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified thro... |
| 2458 | `0x729452` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified thro... |
| 2459 | `0x729452` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified thro... |
| 2460 | `0x729452` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified thro... |
| 2461 | `0x729452` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified thro... |
| 2462 | `0x729452` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified thro... |
| 2463 | `0x729452` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified thro... |
| 2464 | `0x729452` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified thro... |
| 2465 | `0x729452` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified thro... |
| 2466 | `0x729452` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified thro... |
| 2467 | `0x729452` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified thro... |
| 2468 | `0x729452` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified thro... |
| 2469 | `0x729452` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified thro... |
| 2470 | `0x729452` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified thro... |
| 2471 | `0x729452` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified thro... |
| 2472 | `0x729452` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified thro... |
| 2473 | `0x729452` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified thro... |
| 2474 | `0x729452` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified thro... |
| 2475 | `0x729452` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified thro... |
| 2476 | `0x729452` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified thro... |
| 2477 | `0x729452` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified thro... |
| 2478 | `0x729452` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified thro... |
| 2479 | `0x729452` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified thro... |
| 2480 | `0x729452` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified thro... |
| 2481 | `0x729452` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified thro... |
| 2482 | `0x729452` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified thro... |
| 2483 | `0x729452` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified thro... |
| 2484 | `0x729452` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified thro... |
| 2485 | `0x729452` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified thro... |
| 2486 | `0x729452` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified thro... |
| 2487 | `0x729452` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified thro... |
| 2488 | `0x729452` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified thro... |
| 2489 | `0x729452` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified thro... |
| 2490 | `0x729452` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2491 | `0x729457` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 2492 | `0x72945d` | **INT2FLOAT** | `(unique, 0x100004d4, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 2493 | `0x729461` | **CBRANCH** | `` | `(ram, 0x729469, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2494 | `0x729463` | **FLOAT_ADD** | `(unique, 0x100004c0, 4)` | `(unique, 0x100004d4, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 2495 | `0x729469` | **MULTIEQUAL** | `(unique, 0x100004c4, 4)` | `(unique, 0x100004d4, 4), (unique, 0x100004c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2496 | `0x729469` | **INT2FLOAT** | `(unique, 0x100004d0, 4)` | `(stack, 0xffffffffffffff30, 4)` | P-code operation |
| | | | | | |
| 2497 | `0x729479` | **FLOAT_DIV** | `(unique, 0x100004cc, 4)` | `(unique, 0x100004d0, 4), (unique, 0x100004c4, 4)` | Floating-point division |
| | | | | | |
| 2498 | `0x729480` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2499 | `0x72948e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2500 | `0x729492` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2501 | `0x7294a6` | **CALL** | `` | `(ram, 0x4aa440, 8), (unique, 0x7f00, 4), (unique, 0x7600,...` | Direct function call |
| 2502 | `0x7294a6` | **INDIRECT** | `(ram, 0xc80550, 4)` | `(ram, 0xc80550, 4), (const, 0xb30, 4)` | Indirect effect: value implicitly modified thro... |
| 2503 | `0x7294a6` | **INDIRECT** | `(ram, 0xc80554, 4)` | `(ram, 0xc80554, 4), (const, 0xb30, 4)` | Indirect effect: value implicitly modified thro... |
| 2504 | `0x7294a6` | **INDIRECT** | `(ram, 0xc80558, 4)` | `(ram, 0xc80558, 4), (const, 0xb30, 4)` | Indirect effect: value implicitly modified thro... |
| 2505 | `0x7294a6` | **INDIRECT** | `(ram, 0xc80574, 4)` | `(ram, 0xc80574, 4), (const, 0xb30, 4)` | Indirect effect: value implicitly modified thro... |
| 2506 | `0x7294a6` | **INDIRECT** | `(ram, 0xc80578, 4)` | `(ram, 0xc80578, 4), (const, 0xb30, 4)` | Indirect effect: value implicitly modified thro... |
| 2507 | `0x7294a6` | **INDIRECT** | `(ram, 0xc8057c, 4)` | `(ram, 0xc8057c, 4), (const, 0xb30, 4)` | Indirect effect: value implicitly modified thro... |
| 2508 | `0x7294a6` | **INDIRECT** | `(ram, 0xc80598, 4)` | `(ram, 0xc80598, 4), (const, 0xb30, 4)` | Indirect effect: value implicitly modified thro... |
| 2509 | `0x7294a6` | **INDIRECT** | `(ram, 0xc8059c, 4)` | `(ram, 0xc8059c, 4), (const, 0xb30, 4)` | Indirect effect: value implicitly modified thro... |
| 2510 | `0x7294a6` | **INDIRECT** | `(ram, 0xc805a0, 4)` | `(ram, 0xc805a0, 4), (const, 0xb30, 4)` | Indirect effect: value implicitly modified thro... |
| 2511 | `0x7294a6` | **INDIRECT** | `(ram, 0xc805bc, 4)` | `(ram, 0xc805bc, 4), (const, 0xb30, 4)` | Indirect effect: value implicitly modified thro... |
| 2512 | `0x7294a6` | **INDIRECT** | `(ram, 0xc805c0, 4)` | `(ram, 0xc805c0, 4), (const, 0xb30, 4)` | Indirect effect: value implicitly modified thro... |
| 2513 | `0x7294a6` | **INDIRECT** | `(ram, 0xc805c4, 4)` | `(ram, 0xc805c4, 4), (const, 0xb30, 4)` | Indirect effect: value implicitly modified thro... |
| 2514 | `0x7294a6` | **INDIRECT** | `(ram, 0xc805e0, 4)` | `(ram, 0xc805e0, 4), (const, 0xb30, 4)` | Indirect effect: value implicitly modified thro... |
| 2515 | `0x7294a6` | **INDIRECT** | `(ram, 0xc805e4, 4)` | `(ram, 0xc805e4, 4), (const, 0xb30, 4)` | Indirect effect: value implicitly modified thro... |
| 2516 | `0x7294a6` | **INDIRECT** | `(ram, 0xc805e8, 4)` | `(ram, 0xc805e8, 4), (const, 0xb30, 4)` | Indirect effect: value implicitly modified thro... |
| 2517 | `0x7294a6` | **INDIRECT** | `(ram, 0xc80604, 4)` | `(ram, 0xc80604, 4), (const, 0xb30, 4)` | Indirect effect: value implicitly modified thro... |
| 2518 | `0x7294a6` | **INDIRECT** | `(ram, 0xc80608, 4)` | `(ram, 0xc80608, 4), (const, 0xb30, 4)` | Indirect effect: value implicitly modified thro... |
| 2519 | `0x7294a6` | **INDIRECT** | `(ram, 0xc8060c, 4)` | `(ram, 0xc8060c, 4), (const, 0xb30, 4)` | Indirect effect: value implicitly modified thro... |
| 2520 | `0x7294a6` | **INDIRECT** | `(ram, 0xc80628, 4)` | `(ram, 0xc80628, 4), (const, 0xb30, 4)` | Indirect effect: value implicitly modified thro... |
| 2521 | `0x7294a6` | **INDIRECT** | `(ram, 0xc8062c, 4)` | `(ram, 0xc8062c, 4), (const, 0xb30, 4)` | Indirect effect: value implicitly modified thro... |
| 2522 | `0x7294a6` | **INDIRECT** | `(ram, 0xc80630, 4)` | `(ram, 0xc80630, 4), (const, 0xb30, 4)` | Indirect effect: value implicitly modified thro... |
| 2523 | `0x7294a6` | **INDIRECT** | `(ram, 0xc8064c, 4)` | `(ram, 0xc8064c, 4), (const, 0xb30, 4)` | Indirect effect: value implicitly modified thro... |
| 2524 | `0x7294a6` | **INDIRECT** | `(ram, 0xc80650, 4)` | `(ram, 0xc80650, 4), (const, 0xb30, 4)` | Indirect effect: value implicitly modified thro... |
| 2525 | `0x7294a6` | **INDIRECT** | `(ram, 0xc80654, 4)` | `(ram, 0xc80654, 4), (const, 0xb30, 4)` | Indirect effect: value implicitly modified thro... |
| 2526 | `0x7294a6` | **INDIRECT** | `(ram, 0xc80670, 4)` | `(ram, 0xc80670, 4), (const, 0xb30, 4)` | Indirect effect: value implicitly modified thro... |
| 2527 | `0x7294a6` | **INDIRECT** | `(ram, 0xc80674, 4)` | `(ram, 0xc80674, 4), (const, 0xb30, 4)` | Indirect effect: value implicitly modified thro... |
| 2528 | `0x7294a6` | **INDIRECT** | `(ram, 0xc80678, 4)` | `(ram, 0xc80678, 4), (const, 0xb30, 4)` | Indirect effect: value implicitly modified thro... |
| 2529 | `0x7294a6` | **INDIRECT** | `(ram, 0xc80694, 4)` | `(ram, 0xc80694, 4), (const, 0xb30, 4)` | Indirect effect: value implicitly modified thro... |
| 2530 | `0x7294a6` | **INDIRECT** | `(ram, 0xc80698, 4)` | `(ram, 0xc80698, 4), (const, 0xb30, 4)` | Indirect effect: value implicitly modified thro... |
| 2531 | `0x7294a6` | **INDIRECT** | `(ram, 0xc8069c, 4)` | `(ram, 0xc8069c, 4), (const, 0xb30, 4)` | Indirect effect: value implicitly modified thro... |
| 2532 | `0x7294a6` | **INDIRECT** | `(ram, 0xc806b8, 4)` | `(ram, 0xc806b8, 4), (const, 0xb30, 4)` | Indirect effect: value implicitly modified thro... |
| 2533 | `0x7294a6` | **INDIRECT** | `(ram, 0xc806bc, 4)` | `(ram, 0xc806bc, 4), (const, 0xb30, 4)` | Indirect effect: value implicitly modified thro... |
| 2534 | `0x7294a6` | **INDIRECT** | `(ram, 0xc806c0, 4)` | `(ram, 0xc806c0, 4), (const, 0xb30, 4)` | Indirect effect: value implicitly modified thro... |
| 2535 | `0x7294a6` | **INDIRECT** | `(ram, 0xc806dc, 4)` | `(ram, 0xc806dc, 4), (const, 0xb30, 4)` | Indirect effect: value implicitly modified thro... |
| 2536 | `0x7294a6` | **INDIRECT** | `(ram, 0xc806e0, 4)` | `(ram, 0xc806e0, 4), (const, 0xb30, 4)` | Indirect effect: value implicitly modified thro... |
| 2537 | `0x7294a6` | **INDIRECT** | `(ram, 0xc806e4, 4)` | `(ram, 0xc806e4, 4), (const, 0xb30, 4)` | Indirect effect: value implicitly modified thro... |
| 2538 | `0x7294a6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xb30, 4)` | Indirect effect: value implicitly modified thro... |
| 2539 | `0x7294a6` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xb30, 4)` | Indirect effect: value implicitly modified thro... |
| 2540 | `0x7294a6` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xb30, 4)` | Indirect effect: value implicitly modified thro... |
| 2541 | `0x7294a6` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xb30, 4)` | Indirect effect: value implicitly modified thro... |
| 2542 | `0x7294a6` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xb30, 4)` | Indirect effect: value implicitly modified thro... |
| 2543 | `0x7294a6` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb30, 4)` | Indirect effect: value implicitly modified thro... |
| 2544 | `0x7294a6` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xb30, 4)` | Indirect effect: value implicitly modified thro... |
| 2545 | `0x7294a6` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb30, 4)` | Indirect effect: value implicitly modified thro... |
| 2546 | `0x7294a6` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xb30, 4)` | Indirect effect: value implicitly modified thro... |
| 2547 | `0x7294a6` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xb30, 4)` | Indirect effect: value implicitly modified thro... |
| 2548 | `0x7294a6` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xb30, 4)` | Indirect effect: value implicitly modified thro... |
| 2549 | `0x7294a6` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xb30, 4)` | Indirect effect: value implicitly modified thro... |
| 2550 | `0x7294a6` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xb30, 4)` | Indirect effect: value implicitly modified thro... |
| 2551 | `0x7294a6` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb30, 4)` | Indirect effect: value implicitly modified thro... |
| 2552 | `0x7294a6` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xb30, 4)` | Indirect effect: value implicitly modified thro... |
| 2553 | `0x7294a6` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb30, 4)` | Indirect effect: value implicitly modified thro... |
| 2554 | `0x7294a6` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xb30, 4)` | Indirect effect: value implicitly modified thro... |
| 2555 | `0x7294a6` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xb30, 4)` | Indirect effect: value implicitly modified thro... |
| 2556 | `0x7294a6` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xb30, 4)` | Indirect effect: value implicitly modified thro... |
| 2557 | `0x7294a6` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xb30, 4)` | Indirect effect: value implicitly modified thro... |
| 2558 | `0x7294a6` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xb30, 4)` | Indirect effect: value implicitly modified thro... |
| 2559 | `0x7294a6` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb30, 4)` | Indirect effect: value implicitly modified thro... |
| 2560 | `0x7294a6` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xb30, 4)` | Indirect effect: value implicitly modified thro... |
| 2561 | `0x7294a6` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb30, 4)` | Indirect effect: value implicitly modified thro... |
| 2562 | `0x7294a6` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xb30, 4)` | Indirect effect: value implicitly modified thro... |
| 2563 | `0x7294a6` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xb30, 4)` | Indirect effect: value implicitly modified thro... |
| 2564 | `0x7294a6` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb30, 4)` | Indirect effect: value implicitly modified thro... |
| 2565 | `0x7294a6` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb30, 4)` | Indirect effect: value implicitly modified thro... |
| 2566 | `0x7294a6` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xb30, 4)` | Indirect effect: value implicitly modified thro... |
| 2567 | `0x7294a6` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xb30, 4)` | Indirect effect: value implicitly modified thro... |
| 2568 | `0x7294a6` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xb30, 4)` | Indirect effect: value implicitly modified thro... |
| 2569 | `0x7294a6` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xb30, 4)` | Indirect effect: value implicitly modified thro... |
| 2570 | `0x7294a6` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xb30, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2571 | `0x7294bc` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2572 | `0x7294cb` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2573 | `0x7294d3` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2574 | `0x7294db` | **CALL** | `` | `(ram, 0x4aa440, 8), (unique, 0x7f00, 4), (unique, 0x7f00,...` | Direct function call |
| 2575 | `0x7294db` | **INDIRECT** | `(ram, 0xc80550, 4)` | `(ram, 0xc80550, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 2576 | `0x7294db` | **INDIRECT** | `(ram, 0xc80554, 4)` | `(ram, 0xc80554, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 2577 | `0x7294db` | **INDIRECT** | `(ram, 0xc80558, 4)` | `(ram, 0xc80558, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 2578 | `0x7294db` | **INDIRECT** | `(ram, 0xc80574, 4)` | `(ram, 0xc80574, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 2579 | `0x7294db` | **INDIRECT** | `(ram, 0xc80578, 4)` | `(ram, 0xc80578, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 2580 | `0x7294db` | **INDIRECT** | `(ram, 0xc8057c, 4)` | `(ram, 0xc8057c, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 2581 | `0x7294db` | **INDIRECT** | `(ram, 0xc80598, 4)` | `(ram, 0xc80598, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 2582 | `0x7294db` | **INDIRECT** | `(ram, 0xc8059c, 4)` | `(ram, 0xc8059c, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 2583 | `0x7294db` | **INDIRECT** | `(ram, 0xc805a0, 4)` | `(ram, 0xc805a0, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 2584 | `0x7294db` | **INDIRECT** | `(ram, 0xc805bc, 4)` | `(ram, 0xc805bc, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 2585 | `0x7294db` | **INDIRECT** | `(ram, 0xc805c0, 4)` | `(ram, 0xc805c0, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 2586 | `0x7294db` | **INDIRECT** | `(ram, 0xc805c4, 4)` | `(ram, 0xc805c4, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 2587 | `0x7294db` | **INDIRECT** | `(ram, 0xc805e0, 4)` | `(ram, 0xc805e0, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 2588 | `0x7294db` | **INDIRECT** | `(ram, 0xc805e4, 4)` | `(ram, 0xc805e4, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 2589 | `0x7294db` | **INDIRECT** | `(ram, 0xc805e8, 4)` | `(ram, 0xc805e8, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 2590 | `0x7294db` | **INDIRECT** | `(ram, 0xc80604, 4)` | `(ram, 0xc80604, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 2591 | `0x7294db` | **INDIRECT** | `(ram, 0xc80608, 4)` | `(ram, 0xc80608, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 2592 | `0x7294db` | **INDIRECT** | `(ram, 0xc8060c, 4)` | `(ram, 0xc8060c, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 2593 | `0x7294db` | **INDIRECT** | `(ram, 0xc80628, 4)` | `(ram, 0xc80628, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 2594 | `0x7294db` | **INDIRECT** | `(ram, 0xc8062c, 4)` | `(ram, 0xc8062c, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 2595 | `0x7294db` | **INDIRECT** | `(ram, 0xc80630, 4)` | `(ram, 0xc80630, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 2596 | `0x7294db` | **INDIRECT** | `(ram, 0xc8064c, 4)` | `(ram, 0xc8064c, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 2597 | `0x7294db` | **INDIRECT** | `(ram, 0xc80650, 4)` | `(ram, 0xc80650, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 2598 | `0x7294db` | **INDIRECT** | `(ram, 0xc80654, 4)` | `(ram, 0xc80654, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 2599 | `0x7294db` | **INDIRECT** | `(ram, 0xc80670, 4)` | `(ram, 0xc80670, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 2600 | `0x7294db` | **INDIRECT** | `(ram, 0xc80674, 4)` | `(ram, 0xc80674, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 2601 | `0x7294db` | **INDIRECT** | `(ram, 0xc80678, 4)` | `(ram, 0xc80678, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 2602 | `0x7294db` | **INDIRECT** | `(ram, 0xc80694, 4)` | `(ram, 0xc80694, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 2603 | `0x7294db` | **INDIRECT** | `(ram, 0xc80698, 4)` | `(ram, 0xc80698, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 2604 | `0x7294db` | **INDIRECT** | `(ram, 0xc8069c, 4)` | `(ram, 0xc8069c, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 2605 | `0x7294db` | **INDIRECT** | `(ram, 0xc806b8, 4)` | `(ram, 0xc806b8, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 2606 | `0x7294db` | **INDIRECT** | `(ram, 0xc806bc, 4)` | `(ram, 0xc806bc, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 2607 | `0x7294db` | **INDIRECT** | `(ram, 0xc806c0, 4)` | `(ram, 0xc806c0, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 2608 | `0x7294db` | **INDIRECT** | `(ram, 0xc806dc, 4)` | `(ram, 0xc806dc, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 2609 | `0x7294db` | **INDIRECT** | `(ram, 0xc806e0, 4)` | `(ram, 0xc806e0, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 2610 | `0x7294db` | **INDIRECT** | `(ram, 0xc806e4, 4)` | `(ram, 0xc806e4, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 2611 | `0x7294db` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 2612 | `0x7294db` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 2613 | `0x7294db` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 2614 | `0x7294db` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 2615 | `0x7294db` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 2616 | `0x7294db` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 2617 | `0x7294db` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 2618 | `0x7294db` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 2619 | `0x7294db` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 2620 | `0x7294db` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 2621 | `0x7294db` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 2622 | `0x7294db` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 2623 | `0x7294db` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 2624 | `0x7294db` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 2625 | `0x7294db` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 2626 | `0x7294db` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 2627 | `0x7294db` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 2628 | `0x7294db` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 2629 | `0x7294db` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 2630 | `0x7294db` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 2631 | `0x7294db` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 2632 | `0x7294db` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 2633 | `0x7294db` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 2634 | `0x7294db` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 2635 | `0x7294db` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 2636 | `0x7294db` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 2637 | `0x7294db` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 2638 | `0x7294db` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 2639 | `0x7294db` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 2640 | `0x7294db` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 2641 | `0x7294db` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 2642 | `0x7294db` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 2643 | `0x7294db` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2644 | `0x7294e0` | **INT_ADD** | `(register, 0x18, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 2645 | `0x7294e8` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 2646 | `0x7294e8` | **CBRANCH** | `` | `(ram, 0x729440, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2647 | `0x7294f9` | **FLOAT_MULT** | `(unique, 0x10000528, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | Floating-point multiplication |
| | | | | | |
| 2648 | `0x72950b` | **FLOAT_MULT** | `(unique, 0x10000554, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | Floating-point multiplication |
| | | | | | |
| 2649 | `0x729511` | **FLOAT_ADD** | `(unique, 0x10000530, 4)` | `(unique, 0x10000554, 4), (unique, 0x10000528, 4)` | Floating-point addition |
| | | | | | |
| 2650 | `0x729517` | **FLOAT_MULT** | `(unique, 0x10000548, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | Floating-point multiplication |
| | | | | | |
| 2651 | `0x72951b` | **FLOAT_ADD** | `(unique, 0x1000053c, 4)` | `(unique, 0x10000548, 4), (unique, 0x10000530, 4)` | Floating-point addition |
| | | | | | |
| 2652 | `0x72951d` | **FLOAT_SQRT** | `(unique, 0x10000544, 4)` | `(unique, 0x1000053c, 4)` | Floating-point square root |
| | | | | | |
| 2653 | `0x72953c` | **CALL** | `` | `(ram, 0x502f50, 8), (stack, 0xffffffffffffffac, 4), (stac...` | Direct function call |
| 2654 | `0x72953c` | **INDIRECT** | `(ram, 0xc80550, 4)` | `(ram, 0xc80550, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| 2655 | `0x72953c` | **INDIRECT** | `(ram, 0xc80554, 4)` | `(ram, 0xc80554, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| 2656 | `0x72953c` | **INDIRECT** | `(ram, 0xc80558, 4)` | `(ram, 0xc80558, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| 2657 | `0x72953c` | **INDIRECT** | `(ram, 0xc80574, 4)` | `(ram, 0xc80574, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| 2658 | `0x72953c` | **INDIRECT** | `(ram, 0xc80578, 4)` | `(ram, 0xc80578, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| 2659 | `0x72953c` | **INDIRECT** | `(ram, 0xc8057c, 4)` | `(ram, 0xc8057c, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| 2660 | `0x72953c` | **INDIRECT** | `(ram, 0xc80598, 4)` | `(ram, 0xc80598, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| 2661 | `0x72953c` | **INDIRECT** | `(ram, 0xc8059c, 4)` | `(ram, 0xc8059c, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| 2662 | `0x72953c` | **INDIRECT** | `(ram, 0xc805a0, 4)` | `(ram, 0xc805a0, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| 2663 | `0x72953c` | **INDIRECT** | `(ram, 0xc805bc, 4)` | `(ram, 0xc805bc, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| 2664 | `0x72953c` | **INDIRECT** | `(ram, 0xc805c0, 4)` | `(ram, 0xc805c0, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| 2665 | `0x72953c` | **INDIRECT** | `(ram, 0xc805c4, 4)` | `(ram, 0xc805c4, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| 2666 | `0x72953c` | **INDIRECT** | `(ram, 0xc805e0, 4)` | `(ram, 0xc805e0, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| 2667 | `0x72953c` | **INDIRECT** | `(ram, 0xc805e4, 4)` | `(ram, 0xc805e4, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| 2668 | `0x72953c` | **INDIRECT** | `(ram, 0xc805e8, 4)` | `(ram, 0xc805e8, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| 2669 | `0x72953c` | **INDIRECT** | `(ram, 0xc80604, 4)` | `(ram, 0xc80604, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| 2670 | `0x72953c` | **INDIRECT** | `(ram, 0xc80608, 4)` | `(ram, 0xc80608, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| 2671 | `0x72953c` | **INDIRECT** | `(ram, 0xc8060c, 4)` | `(ram, 0xc8060c, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| 2672 | `0x72953c` | **INDIRECT** | `(ram, 0xc80628, 4)` | `(ram, 0xc80628, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| 2673 | `0x72953c` | **INDIRECT** | `(ram, 0xc8062c, 4)` | `(ram, 0xc8062c, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| 2674 | `0x72953c` | **INDIRECT** | `(ram, 0xc80630, 4)` | `(ram, 0xc80630, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| 2675 | `0x72953c` | **INDIRECT** | `(ram, 0xc8064c, 4)` | `(ram, 0xc8064c, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| 2676 | `0x72953c` | **INDIRECT** | `(ram, 0xc80650, 4)` | `(ram, 0xc80650, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| 2677 | `0x72953c` | **INDIRECT** | `(ram, 0xc80654, 4)` | `(ram, 0xc80654, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| 2678 | `0x72953c` | **INDIRECT** | `(ram, 0xc80670, 4)` | `(ram, 0xc80670, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| 2679 | `0x72953c` | **INDIRECT** | `(ram, 0xc80674, 4)` | `(ram, 0xc80674, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| 2680 | `0x72953c` | **INDIRECT** | `(ram, 0xc80678, 4)` | `(ram, 0xc80678, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| 2681 | `0x72953c` | **INDIRECT** | `(ram, 0xc80694, 4)` | `(ram, 0xc80694, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| 2682 | `0x72953c` | **INDIRECT** | `(ram, 0xc80698, 4)` | `(ram, 0xc80698, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| 2683 | `0x72953c` | **INDIRECT** | `(ram, 0xc8069c, 4)` | `(ram, 0xc8069c, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| 2684 | `0x72953c` | **INDIRECT** | `(ram, 0xc806b8, 4)` | `(ram, 0xc806b8, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| 2685 | `0x72953c` | **INDIRECT** | `(ram, 0xc806bc, 4)` | `(ram, 0xc806bc, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| 2686 | `0x72953c` | **INDIRECT** | `(ram, 0xc806c0, 4)` | `(ram, 0xc806c0, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| 2687 | `0x72953c` | **INDIRECT** | `(ram, 0xc806dc, 4)` | `(ram, 0xc806dc, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| 2688 | `0x72953c` | **INDIRECT** | `(ram, 0xc806e0, 4)` | `(ram, 0xc806e0, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| 2689 | `0x72953c` | **INDIRECT** | `(ram, 0xc806e4, 4)` | `(ram, 0xc806e4, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_4.md)