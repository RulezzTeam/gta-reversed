_Part 3 of 12_ | [Previous part](pcode_2.md) | [Next part](pcode_4.md)

---

| 1848 | `0x7088c2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1849 | `0x7088c2` | **FLOAT_MULT** | `(unique, 0x10000234, 4)` | `(stack, 0xffffffffffffffb4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1850 | `0x7088c2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100017f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1851 | `0x7088c9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 1852 | `0x7088c9` | **FLOAT_MULT** | `(unique, 0x10000244, 4)` | `(stack, 0xffffffffffffff98, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 1853 | `0x7088cb` | **FLOAT_ADD** | `(unique, 0x1000023c, 4)` | `(unique, 0x10000244, 4), (unique, 0x10000234, 4)` | Floating-point addition |
| | | | | | |
| 1854 | `0x7088d1` | **CBRANCH** | `` | `(ram, 0x7088e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1855 | `0x7088d5` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 1856 | `0x7088d5` | **INDIRECT** | `(ram, 0xc403d8, 4)` | `(ram, 0xc403d8, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 1857 | `0x7088d5` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 1858 | `0x7088d5` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 1859 | `0x7088d5` | **INDIRECT** | `(ram, 0xc4b6b8, 4)` | `(ram, 0xc4b6b8, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 1860 | `0x7088d5` | **INDIRECT** | `(ram, 0xc4b6bc, 4)` | `(ram, 0xc4b6bc, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 1861 | `0x7088d5` | **INDIRECT** | `(ram, 0xc4b6c4, 4)` | `(ram, 0xc4b6c4, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 1862 | `0x7088d5` | **INDIRECT** | `(ram, 0xc4b6c8, 4)` | `(ram, 0xc4b6c8, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 1863 | `0x7088d5` | **INDIRECT** | `(ram, 0xc4b6d0, 4)` | `(ram, 0xc4b6d0, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 1864 | `0x7088d5` | **INDIRECT** | `(ram, 0xc4b6d4, 4)` | `(ram, 0xc4b6d4, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 1865 | `0x7088d5` | **INDIRECT** | `(ram, 0xc4b6dc, 4)` | `(ram, 0xc4b6dc, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 1866 | `0x7088d5` | **INDIRECT** | `(ram, 0xc4b6e0, 4)` | `(ram, 0xc4b6e0, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 1867 | `0x7088d5` | **INDIRECT** | `(ram, 0xc4b730, 4)` | `(ram, 0xc4b730, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 1868 | `0x7088d5` | **INDIRECT** | `(ram, 0xc4b734, 4)` | `(ram, 0xc4b734, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 1869 | `0x7088d5` | **INDIRECT** | `(ram, 0xc4b7a8, 4)` | `(ram, 0xc4b7a8, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 1870 | `0x7088d5` | **INDIRECT** | `(ram, 0xc4b7ac, 4)` | `(ram, 0xc4b7ac, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 1871 | `0x7088d5` | **INDIRECT** | `(ram, 0xc4b7b4, 4)` | `(ram, 0xc4b7b4, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 1872 | `0x7088d5` | **INDIRECT** | `(ram, 0xc4b7b8, 4)` | `(ram, 0xc4b7b8, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 1873 | `0x7088d5` | **INDIRECT** | `(ram, 0xc4b7c0, 4)` | `(ram, 0xc4b7c0, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 1874 | `0x7088d5` | **INDIRECT** | `(ram, 0xc4b7c4, 4)` | `(ram, 0xc4b7c4, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 1875 | `0x7088d5` | **INDIRECT** | `(ram, 0xc4b7cc, 4)` | `(ram, 0xc4b7cc, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 1876 | `0x7088d5` | **INDIRECT** | `(ram, 0xc4b7d0, 4)` | `(ram, 0xc4b7d0, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 1877 | `0x7088d5` | **INDIRECT** | `(ram, 0xc4b820, 4)` | `(ram, 0xc4b820, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 1878 | `0x7088d5` | **INDIRECT** | `(ram, 0xc4b824, 4)` | `(ram, 0xc4b824, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 1879 | `0x7088d5` | **INDIRECT** | `(ram, 0xc4b898, 4)` | `(ram, 0xc4b898, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 1880 | `0x7088d5` | **INDIRECT** | `(ram, 0xc4b89c, 4)` | `(ram, 0xc4b89c, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 1881 | `0x7088d5` | **INDIRECT** | `(ram, 0xc4b8a4, 4)` | `(ram, 0xc4b8a4, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 1882 | `0x7088d5` | **INDIRECT** | `(ram, 0xc4b8a8, 4)` | `(ram, 0xc4b8a8, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 1883 | `0x7088d5` | **INDIRECT** | `(ram, 0xc4b8b0, 4)` | `(ram, 0xc4b8b0, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 1884 | `0x7088d5` | **INDIRECT** | `(ram, 0xc4b8b4, 4)` | `(ram, 0xc4b8b4, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 1885 | `0x7088d5` | **INDIRECT** | `(ram, 0xc4b8bc, 4)` | `(ram, 0xc4b8bc, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 1886 | `0x7088d5` | **INDIRECT** | `(ram, 0xc4b8c0, 4)` | `(ram, 0xc4b8c0, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 1887 | `0x7088d5` | **INDIRECT** | `(ram, 0xc4b8c8, 4)` | `(ram, 0xc4b8c8, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 1888 | `0x7088d5` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 1889 | `0x7088d5` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 1890 | `0x7088d5` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 1891 | `0x7088d5` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 1892 | `0x7088d5` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 1893 | `0x7088d5` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 1894 | `0x7088d5` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 1895 | `0x7088d5` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 1896 | `0x7088d5` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 1897 | `0x7088d5` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 1898 | `0x7088d5` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 1899 | `0x7088d5` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 1900 | `0x7088d5` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x1000023c, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 1901 | `0x7088d5` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 1902 | `0x7088d5` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 1903 | `0x7088d5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 1904 | `0x7088d5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 1905 | `0x7088d5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 1906 | `0x7088d5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 1907 | `0x7088d5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 1908 | `0x7088d5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 1909 | `0x7088d5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 1910 | `0x7088d5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 1911 | `0x7088d5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 1912 | `0x7088d5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 1913 | `0x7088d5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1914 | `0x7088da` | **INT_ADD** | `(unique, 0x100017f6, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1915 | `0x7088da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1916 | `0x7088da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100017f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1917 | `0x7088e1` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 1918 | `0x7088e1` | **INDIRECT** | `(ram, 0xc403d8, 4)` | `(ram, 0xc403d8, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 1919 | `0x7088e1` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 1920 | `0x7088e1` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 1921 | `0x7088e1` | **INDIRECT** | `(ram, 0xc4b6b8, 4)` | `(ram, 0xc4b6b8, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 1922 | `0x7088e1` | **INDIRECT** | `(ram, 0xc4b6bc, 4)` | `(ram, 0xc4b6bc, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 1923 | `0x7088e1` | **INDIRECT** | `(ram, 0xc4b6c4, 4)` | `(ram, 0xc4b6c4, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 1924 | `0x7088e1` | **INDIRECT** | `(ram, 0xc4b6c8, 4)` | `(ram, 0xc4b6c8, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 1925 | `0x7088e1` | **INDIRECT** | `(ram, 0xc4b6d0, 4)` | `(ram, 0xc4b6d0, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 1926 | `0x7088e1` | **INDIRECT** | `(ram, 0xc4b6d4, 4)` | `(ram, 0xc4b6d4, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 1927 | `0x7088e1` | **INDIRECT** | `(ram, 0xc4b6dc, 4)` | `(ram, 0xc4b6dc, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 1928 | `0x7088e1` | **INDIRECT** | `(ram, 0xc4b6e0, 4)` | `(ram, 0xc4b6e0, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 1929 | `0x7088e1` | **INDIRECT** | `(ram, 0xc4b730, 4)` | `(ram, 0xc4b730, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 1930 | `0x7088e1` | **INDIRECT** | `(ram, 0xc4b734, 4)` | `(ram, 0xc4b734, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 1931 | `0x7088e1` | **INDIRECT** | `(ram, 0xc4b7a8, 4)` | `(ram, 0xc4b7a8, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 1932 | `0x7088e1` | **INDIRECT** | `(ram, 0xc4b7ac, 4)` | `(ram, 0xc4b7ac, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 1933 | `0x7088e1` | **INDIRECT** | `(ram, 0xc4b7b4, 4)` | `(ram, 0xc4b7b4, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 1934 | `0x7088e1` | **INDIRECT** | `(ram, 0xc4b7b8, 4)` | `(ram, 0xc4b7b8, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 1935 | `0x7088e1` | **INDIRECT** | `(ram, 0xc4b7c0, 4)` | `(ram, 0xc4b7c0, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 1936 | `0x7088e1` | **INDIRECT** | `(ram, 0xc4b7c4, 4)` | `(ram, 0xc4b7c4, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 1937 | `0x7088e1` | **INDIRECT** | `(ram, 0xc4b7cc, 4)` | `(ram, 0xc4b7cc, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 1938 | `0x7088e1` | **INDIRECT** | `(ram, 0xc4b7d0, 4)` | `(ram, 0xc4b7d0, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 1939 | `0x7088e1` | **INDIRECT** | `(ram, 0xc4b820, 4)` | `(ram, 0xc4b820, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 1940 | `0x7088e1` | **INDIRECT** | `(ram, 0xc4b824, 4)` | `(ram, 0xc4b824, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 1941 | `0x7088e1` | **INDIRECT** | `(ram, 0xc4b898, 4)` | `(ram, 0xc4b898, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 1942 | `0x7088e1` | **INDIRECT** | `(ram, 0xc4b89c, 4)` | `(ram, 0xc4b89c, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 1943 | `0x7088e1` | **INDIRECT** | `(ram, 0xc4b8a4, 4)` | `(ram, 0xc4b8a4, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 1944 | `0x7088e1` | **INDIRECT** | `(ram, 0xc4b8a8, 4)` | `(ram, 0xc4b8a8, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 1945 | `0x7088e1` | **INDIRECT** | `(ram, 0xc4b8b0, 4)` | `(ram, 0xc4b8b0, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 1946 | `0x7088e1` | **INDIRECT** | `(ram, 0xc4b8b4, 4)` | `(ram, 0xc4b8b4, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 1947 | `0x7088e1` | **INDIRECT** | `(ram, 0xc4b8bc, 4)` | `(ram, 0xc4b8bc, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 1948 | `0x7088e1` | **INDIRECT** | `(ram, 0xc4b8c0, 4)` | `(ram, 0xc4b8c0, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 1949 | `0x7088e1` | **INDIRECT** | `(ram, 0xc4b8c8, 4)` | `(ram, 0xc4b8c8, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 1950 | `0x7088e1` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 1951 | `0x7088e1` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 1952 | `0x7088e1` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 1953 | `0x7088e1` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 1954 | `0x7088e1` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 1955 | `0x7088e1` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 1956 | `0x7088e1` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 1957 | `0x7088e1` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 1958 | `0x7088e1` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 1959 | `0x7088e1` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 1960 | `0x7088e1` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 1961 | `0x7088e1` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 1962 | `0x7088e1` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 1963 | `0x7088e1` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 1964 | `0x7088e1` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 1965 | `0x7088e1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 1966 | `0x7088e1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 1967 | `0x7088e1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 1968 | `0x7088e1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 1969 | `0x7088e1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 1970 | `0x7088e1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 1971 | `0x7088e1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 1972 | `0x7088e1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 1973 | `0x7088e1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 1974 | `0x7088e1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 1975 | `0x7088e1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1976 | `0x7088e6` | **INT_ADD** | `(unique, 0x100017fa, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1977 | `0x7088e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1978 | `0x7088e6` | **MULTIEQUAL** | `(ram, 0xc403d8, 4)` | `(ram, 0xc403d8, 4), (ram, 0xc403d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1979 | `0x7088e6` | **MULTIEQUAL** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (ram, 0xc40410, 4)` | SSA phi-node: merge values from multiple contro... |
| 1980 | `0x7088e6` | **MULTIEQUAL** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (ram, 0xc40414, 4)` | SSA phi-node: merge values from multiple contro... |
| 1981 | `0x7088e6` | **MULTIEQUAL** | `(ram, 0xc4b6b8, 4)` | `(ram, 0xc4b6b8, 4), (ram, 0xc4b6b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1982 | `0x7088e6` | **MULTIEQUAL** | `(ram, 0xc4b6bc, 4)` | `(ram, 0xc4b6bc, 4), (ram, 0xc4b6bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1983 | `0x7088e6` | **MULTIEQUAL** | `(ram, 0xc4b6c4, 4)` | `(ram, 0xc4b6c4, 4), (ram, 0xc4b6c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1984 | `0x7088e6` | **MULTIEQUAL** | `(ram, 0xc4b6c8, 4)` | `(ram, 0xc4b6c8, 4), (ram, 0xc4b6c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1985 | `0x7088e6` | **MULTIEQUAL** | `(ram, 0xc4b6d0, 4)` | `(ram, 0xc4b6d0, 4), (ram, 0xc4b6d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1986 | `0x7088e6` | **MULTIEQUAL** | `(ram, 0xc4b6d4, 4)` | `(ram, 0xc4b6d4, 4), (ram, 0xc4b6d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1987 | `0x7088e6` | **MULTIEQUAL** | `(ram, 0xc4b6dc, 4)` | `(ram, 0xc4b6dc, 4), (ram, 0xc4b6dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1988 | `0x7088e6` | **MULTIEQUAL** | `(ram, 0xc4b6e0, 4)` | `(ram, 0xc4b6e0, 4), (ram, 0xc4b6e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1989 | `0x7088e6` | **MULTIEQUAL** | `(ram, 0xc4b730, 4)` | `(ram, 0xc4b730, 4), (ram, 0xc4b730, 4)` | SSA phi-node: merge values from multiple contro... |
| 1990 | `0x7088e6` | **MULTIEQUAL** | `(ram, 0xc4b734, 4)` | `(ram, 0xc4b734, 4), (ram, 0xc4b734, 4)` | SSA phi-node: merge values from multiple contro... |
| 1991 | `0x7088e6` | **MULTIEQUAL** | `(ram, 0xc4b7a8, 4)` | `(ram, 0xc4b7a8, 4), (ram, 0xc4b7a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1992 | `0x7088e6` | **MULTIEQUAL** | `(ram, 0xc4b7ac, 4)` | `(ram, 0xc4b7ac, 4), (ram, 0xc4b7ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 1993 | `0x7088e6` | **MULTIEQUAL** | `(ram, 0xc4b7b4, 4)` | `(ram, 0xc4b7b4, 4), (ram, 0xc4b7b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1994 | `0x7088e6` | **MULTIEQUAL** | `(ram, 0xc4b7b8, 4)` | `(ram, 0xc4b7b8, 4), (ram, 0xc4b7b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1995 | `0x7088e6` | **MULTIEQUAL** | `(ram, 0xc4b7c0, 4)` | `(ram, 0xc4b7c0, 4), (ram, 0xc4b7c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1996 | `0x7088e6` | **MULTIEQUAL** | `(ram, 0xc4b7c4, 4)` | `(ram, 0xc4b7c4, 4), (ram, 0xc4b7c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1997 | `0x7088e6` | **MULTIEQUAL** | `(ram, 0xc4b7cc, 4)` | `(ram, 0xc4b7cc, 4), (ram, 0xc4b7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1998 | `0x7088e6` | **MULTIEQUAL** | `(ram, 0xc4b7d0, 4)` | `(ram, 0xc4b7d0, 4), (ram, 0xc4b7d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1999 | `0x7088e6` | **MULTIEQUAL** | `(ram, 0xc4b820, 4)` | `(ram, 0xc4b820, 4), (ram, 0xc4b820, 4)` | SSA phi-node: merge values from multiple contro... |
| 2000 | `0x7088e6` | **MULTIEQUAL** | `(ram, 0xc4b824, 4)` | `(ram, 0xc4b824, 4), (ram, 0xc4b824, 4)` | SSA phi-node: merge values from multiple contro... |
| 2001 | `0x7088e6` | **MULTIEQUAL** | `(ram, 0xc4b898, 4)` | `(ram, 0xc4b898, 4), (ram, 0xc4b898, 4)` | SSA phi-node: merge values from multiple contro... |
| 2002 | `0x7088e6` | **MULTIEQUAL** | `(ram, 0xc4b89c, 4)` | `(ram, 0xc4b89c, 4), (ram, 0xc4b89c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2003 | `0x7088e6` | **MULTIEQUAL** | `(ram, 0xc4b8a4, 4)` | `(ram, 0xc4b8a4, 4), (ram, 0xc4b8a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2004 | `0x7088e6` | **MULTIEQUAL** | `(ram, 0xc4b8a8, 4)` | `(ram, 0xc4b8a8, 4), (ram, 0xc4b8a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2005 | `0x7088e6` | **MULTIEQUAL** | `(ram, 0xc4b8b0, 4)` | `(ram, 0xc4b8b0, 4), (ram, 0xc4b8b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2006 | `0x7088e6` | **MULTIEQUAL** | `(ram, 0xc4b8b4, 4)` | `(ram, 0xc4b8b4, 4), (ram, 0xc4b8b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2007 | `0x7088e6` | **MULTIEQUAL** | `(ram, 0xc4b8bc, 4)` | `(ram, 0xc4b8bc, 4), (ram, 0xc4b8bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2008 | `0x7088e6` | **MULTIEQUAL** | `(ram, 0xc4b8c0, 4)` | `(ram, 0xc4b8c0, 4), (ram, 0xc4b8c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2009 | `0x7088e6` | **MULTIEQUAL** | `(ram, 0xc4b8c8, 4)` | `(ram, 0xc4b8c8, 4), (ram, 0xc4b8c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2010 | `0x7088e6` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 2011 | `0x7088e6` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 2012 | `0x7088e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2013 | `0x7088e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2014 | `0x7088e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2015 | `0x7088e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2016 | `0x7088e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2017 | `0x7088e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2018 | `0x7088e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2019 | `0x7088e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2020 | `0x7088e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2021 | `0x7088e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2022 | `0x7088e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x1000023c, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2023 | `0x7088e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2024 | `0x7088e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2025 | `0x7088e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2026 | `0x7088e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2027 | `0x7088e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2028 | `0x7088e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2029 | `0x7088e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2030 | `0x7088e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2031 | `0x7088e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2032 | `0x7088e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2033 | `0x7088e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2034 | `0x7088e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2035 | `0x7088e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2036 | `0x7088e6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100017fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2037 | `0x7088e9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2038 | `0x7088eb` | **CBRANCH** | `` | `(ram, 0x708900, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2039 | `0x7088ef` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 2040 | `0x7088ef` | **INDIRECT** | `(ram, 0xc403d8, 4)` | `(ram, 0xc403d8, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 2041 | `0x7088ef` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 2042 | `0x7088ef` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 2043 | `0x7088ef` | **INDIRECT** | `(ram, 0xc4b6b8, 4)` | `(ram, 0xc4b6b8, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 2044 | `0x7088ef` | **INDIRECT** | `(ram, 0xc4b6bc, 4)` | `(ram, 0xc4b6bc, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 2045 | `0x7088ef` | **INDIRECT** | `(ram, 0xc4b6c4, 4)` | `(ram, 0xc4b6c4, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 2046 | `0x7088ef` | **INDIRECT** | `(ram, 0xc4b6c8, 4)` | `(ram, 0xc4b6c8, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 2047 | `0x7088ef` | **INDIRECT** | `(ram, 0xc4b6d0, 4)` | `(ram, 0xc4b6d0, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 2048 | `0x7088ef` | **INDIRECT** | `(ram, 0xc4b6d4, 4)` | `(ram, 0xc4b6d4, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 2049 | `0x7088ef` | **INDIRECT** | `(ram, 0xc4b6dc, 4)` | `(ram, 0xc4b6dc, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 2050 | `0x7088ef` | **INDIRECT** | `(ram, 0xc4b6e0, 4)` | `(ram, 0xc4b6e0, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 2051 | `0x7088ef` | **INDIRECT** | `(ram, 0xc4b730, 4)` | `(ram, 0xc4b730, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 2052 | `0x7088ef` | **INDIRECT** | `(ram, 0xc4b734, 4)` | `(ram, 0xc4b734, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 2053 | `0x7088ef` | **INDIRECT** | `(ram, 0xc4b7a8, 4)` | `(ram, 0xc4b7a8, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 2054 | `0x7088ef` | **INDIRECT** | `(ram, 0xc4b7ac, 4)` | `(ram, 0xc4b7ac, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 2055 | `0x7088ef` | **INDIRECT** | `(ram, 0xc4b7b4, 4)` | `(ram, 0xc4b7b4, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 2056 | `0x7088ef` | **INDIRECT** | `(ram, 0xc4b7b8, 4)` | `(ram, 0xc4b7b8, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 2057 | `0x7088ef` | **INDIRECT** | `(ram, 0xc4b7c0, 4)` | `(ram, 0xc4b7c0, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 2058 | `0x7088ef` | **INDIRECT** | `(ram, 0xc4b7c4, 4)` | `(ram, 0xc4b7c4, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 2059 | `0x7088ef` | **INDIRECT** | `(ram, 0xc4b7cc, 4)` | `(ram, 0xc4b7cc, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 2060 | `0x7088ef` | **INDIRECT** | `(ram, 0xc4b7d0, 4)` | `(ram, 0xc4b7d0, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 2061 | `0x7088ef` | **INDIRECT** | `(ram, 0xc4b820, 4)` | `(ram, 0xc4b820, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 2062 | `0x7088ef` | **INDIRECT** | `(ram, 0xc4b824, 4)` | `(ram, 0xc4b824, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 2063 | `0x7088ef` | **INDIRECT** | `(ram, 0xc4b898, 4)` | `(ram, 0xc4b898, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 2064 | `0x7088ef` | **INDIRECT** | `(ram, 0xc4b89c, 4)` | `(ram, 0xc4b89c, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 2065 | `0x7088ef` | **INDIRECT** | `(ram, 0xc4b8a4, 4)` | `(ram, 0xc4b8a4, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 2066 | `0x7088ef` | **INDIRECT** | `(ram, 0xc4b8a8, 4)` | `(ram, 0xc4b8a8, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 2067 | `0x7088ef` | **INDIRECT** | `(ram, 0xc4b8b0, 4)` | `(ram, 0xc4b8b0, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 2068 | `0x7088ef` | **INDIRECT** | `(ram, 0xc4b8b4, 4)` | `(ram, 0xc4b8b4, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 2069 | `0x7088ef` | **INDIRECT** | `(ram, 0xc4b8bc, 4)` | `(ram, 0xc4b8bc, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 2070 | `0x7088ef` | **INDIRECT** | `(ram, 0xc4b8c0, 4)` | `(ram, 0xc4b8c0, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 2071 | `0x7088ef` | **INDIRECT** | `(ram, 0xc4b8c8, 4)` | `(ram, 0xc4b8c8, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 2072 | `0x7088ef` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 2073 | `0x7088ef` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 2074 | `0x7088ef` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 2075 | `0x7088ef` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 2076 | `0x7088ef` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 2077 | `0x7088ef` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 2078 | `0x7088ef` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 2079 | `0x7088ef` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 2080 | `0x7088ef` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 2081 | `0x7088ef` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 2082 | `0x7088ef` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 2083 | `0x7088ef` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 2084 | `0x7088ef` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 2085 | `0x7088ef` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 2086 | `0x7088ef` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 2087 | `0x7088ef` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 2088 | `0x7088ef` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 2089 | `0x7088ef` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 2090 | `0x7088ef` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 2091 | `0x7088ef` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 2092 | `0x7088ef` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 2093 | `0x7088ef` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 2094 | `0x7088ef` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 2095 | `0x7088ef` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 2096 | `0x7088ef` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 2097 | `0x7088ef` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2098 | `0x7088f4` | **INT_ADD** | `(unique, 0x100017fe, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 2099 | `0x7088f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2100 | `0x7088f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100017fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2101 | `0x7088fb` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 2102 | `0x7088fb` | **INDIRECT** | `(ram, 0xc403d8, 4)` | `(ram, 0xc403d8, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 2103 | `0x7088fb` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 2104 | `0x7088fb` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 2105 | `0x7088fb` | **INDIRECT** | `(ram, 0xc4b6b8, 4)` | `(ram, 0xc4b6b8, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 2106 | `0x7088fb` | **INDIRECT** | `(ram, 0xc4b6bc, 4)` | `(ram, 0xc4b6bc, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 2107 | `0x7088fb` | **INDIRECT** | `(ram, 0xc4b6c4, 4)` | `(ram, 0xc4b6c4, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 2108 | `0x7088fb` | **INDIRECT** | `(ram, 0xc4b6c8, 4)` | `(ram, 0xc4b6c8, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 2109 | `0x7088fb` | **INDIRECT** | `(ram, 0xc4b6d0, 4)` | `(ram, 0xc4b6d0, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 2110 | `0x7088fb` | **INDIRECT** | `(ram, 0xc4b6d4, 4)` | `(ram, 0xc4b6d4, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 2111 | `0x7088fb` | **INDIRECT** | `(ram, 0xc4b6dc, 4)` | `(ram, 0xc4b6dc, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 2112 | `0x7088fb` | **INDIRECT** | `(ram, 0xc4b6e0, 4)` | `(ram, 0xc4b6e0, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 2113 | `0x7088fb` | **INDIRECT** | `(ram, 0xc4b730, 4)` | `(ram, 0xc4b730, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 2114 | `0x7088fb` | **INDIRECT** | `(ram, 0xc4b734, 4)` | `(ram, 0xc4b734, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 2115 | `0x7088fb` | **INDIRECT** | `(ram, 0xc4b7a8, 4)` | `(ram, 0xc4b7a8, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 2116 | `0x7088fb` | **INDIRECT** | `(ram, 0xc4b7ac, 4)` | `(ram, 0xc4b7ac, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 2117 | `0x7088fb` | **INDIRECT** | `(ram, 0xc4b7b4, 4)` | `(ram, 0xc4b7b4, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 2118 | `0x7088fb` | **INDIRECT** | `(ram, 0xc4b7b8, 4)` | `(ram, 0xc4b7b8, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 2119 | `0x7088fb` | **INDIRECT** | `(ram, 0xc4b7c0, 4)` | `(ram, 0xc4b7c0, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 2120 | `0x7088fb` | **INDIRECT** | `(ram, 0xc4b7c4, 4)` | `(ram, 0xc4b7c4, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 2121 | `0x7088fb` | **INDIRECT** | `(ram, 0xc4b7cc, 4)` | `(ram, 0xc4b7cc, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 2122 | `0x7088fb` | **INDIRECT** | `(ram, 0xc4b7d0, 4)` | `(ram, 0xc4b7d0, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 2123 | `0x7088fb` | **INDIRECT** | `(ram, 0xc4b820, 4)` | `(ram, 0xc4b820, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 2124 | `0x7088fb` | **INDIRECT** | `(ram, 0xc4b824, 4)` | `(ram, 0xc4b824, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 2125 | `0x7088fb` | **INDIRECT** | `(ram, 0xc4b898, 4)` | `(ram, 0xc4b898, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 2126 | `0x7088fb` | **INDIRECT** | `(ram, 0xc4b89c, 4)` | `(ram, 0xc4b89c, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 2127 | `0x7088fb` | **INDIRECT** | `(ram, 0xc4b8a4, 4)` | `(ram, 0xc4b8a4, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 2128 | `0x7088fb` | **INDIRECT** | `(ram, 0xc4b8a8, 4)` | `(ram, 0xc4b8a8, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 2129 | `0x7088fb` | **INDIRECT** | `(ram, 0xc4b8b0, 4)` | `(ram, 0xc4b8b0, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 2130 | `0x7088fb` | **INDIRECT** | `(ram, 0xc4b8b4, 4)` | `(ram, 0xc4b8b4, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 2131 | `0x7088fb` | **INDIRECT** | `(ram, 0xc4b8bc, 4)` | `(ram, 0xc4b8bc, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 2132 | `0x7088fb` | **INDIRECT** | `(ram, 0xc4b8c0, 4)` | `(ram, 0xc4b8c0, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 2133 | `0x7088fb` | **INDIRECT** | `(ram, 0xc4b8c8, 4)` | `(ram, 0xc4b8c8, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 2134 | `0x7088fb` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 2135 | `0x7088fb` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 2136 | `0x7088fb` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 2137 | `0x7088fb` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 2138 | `0x7088fb` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 2139 | `0x7088fb` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 2140 | `0x7088fb` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 2141 | `0x7088fb` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 2142 | `0x7088fb` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 2143 | `0x7088fb` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 2144 | `0x7088fb` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 2145 | `0x7088fb` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 2146 | `0x7088fb` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 2147 | `0x7088fb` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 2148 | `0x7088fb` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 2149 | `0x7088fb` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 2150 | `0x7088fb` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 2151 | `0x7088fb` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 2152 | `0x7088fb` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 2153 | `0x7088fb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 2154 | `0x7088fb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 2155 | `0x7088fb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 2156 | `0x7088fb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 2157 | `0x7088fb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 2158 | `0x7088fb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 2159 | `0x7088fb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2160 | `0x708900` | **INT_ADD** | `(unique, 0x10001802, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 2161 | `0x708900` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2162 | `0x708900` | **MULTIEQUAL** | `(ram, 0xc403d8, 4)` | `(ram, 0xc403d8, 4), (ram, 0xc403d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2163 | `0x708900` | **MULTIEQUAL** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (ram, 0xc40410, 4)` | SSA phi-node: merge values from multiple contro... |
| 2164 | `0x708900` | **MULTIEQUAL** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (ram, 0xc40414, 4)` | SSA phi-node: merge values from multiple contro... |
| 2165 | `0x708900` | **MULTIEQUAL** | `(ram, 0xc4b6b8, 4)` | `(ram, 0xc4b6b8, 4), (ram, 0xc4b6b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2166 | `0x708900` | **MULTIEQUAL** | `(ram, 0xc4b6bc, 4)` | `(ram, 0xc4b6bc, 4), (ram, 0xc4b6bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2167 | `0x708900` | **MULTIEQUAL** | `(ram, 0xc4b6c4, 4)` | `(ram, 0xc4b6c4, 4), (ram, 0xc4b6c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2168 | `0x708900` | **MULTIEQUAL** | `(ram, 0xc4b6c8, 4)` | `(ram, 0xc4b6c8, 4), (ram, 0xc4b6c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2169 | `0x708900` | **MULTIEQUAL** | `(ram, 0xc4b6d0, 4)` | `(ram, 0xc4b6d0, 4), (ram, 0xc4b6d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2170 | `0x708900` | **MULTIEQUAL** | `(ram, 0xc4b6d4, 4)` | `(ram, 0xc4b6d4, 4), (ram, 0xc4b6d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2171 | `0x708900` | **MULTIEQUAL** | `(ram, 0xc4b6dc, 4)` | `(ram, 0xc4b6dc, 4), (ram, 0xc4b6dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2172 | `0x708900` | **MULTIEQUAL** | `(ram, 0xc4b6e0, 4)` | `(ram, 0xc4b6e0, 4), (ram, 0xc4b6e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2173 | `0x708900` | **MULTIEQUAL** | `(ram, 0xc4b730, 4)` | `(ram, 0xc4b730, 4), (ram, 0xc4b730, 4)` | SSA phi-node: merge values from multiple contro... |
| 2174 | `0x708900` | **MULTIEQUAL** | `(ram, 0xc4b734, 4)` | `(ram, 0xc4b734, 4), (ram, 0xc4b734, 4)` | SSA phi-node: merge values from multiple contro... |
| 2175 | `0x708900` | **MULTIEQUAL** | `(ram, 0xc4b7a8, 4)` | `(ram, 0xc4b7a8, 4), (ram, 0xc4b7a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2176 | `0x708900` | **MULTIEQUAL** | `(ram, 0xc4b7ac, 4)` | `(ram, 0xc4b7ac, 4), (ram, 0xc4b7ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 2177 | `0x708900` | **MULTIEQUAL** | `(ram, 0xc4b7b4, 4)` | `(ram, 0xc4b7b4, 4), (ram, 0xc4b7b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2178 | `0x708900` | **MULTIEQUAL** | `(ram, 0xc4b7b8, 4)` | `(ram, 0xc4b7b8, 4), (ram, 0xc4b7b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2179 | `0x708900` | **MULTIEQUAL** | `(ram, 0xc4b7c0, 4)` | `(ram, 0xc4b7c0, 4), (ram, 0xc4b7c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2180 | `0x708900` | **MULTIEQUAL** | `(ram, 0xc4b7c4, 4)` | `(ram, 0xc4b7c4, 4), (ram, 0xc4b7c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2181 | `0x708900` | **MULTIEQUAL** | `(ram, 0xc4b7cc, 4)` | `(ram, 0xc4b7cc, 4), (ram, 0xc4b7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2182 | `0x708900` | **MULTIEQUAL** | `(ram, 0xc4b7d0, 4)` | `(ram, 0xc4b7d0, 4), (ram, 0xc4b7d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2183 | `0x708900` | **MULTIEQUAL** | `(ram, 0xc4b820, 4)` | `(ram, 0xc4b820, 4), (ram, 0xc4b820, 4)` | SSA phi-node: merge values from multiple contro... |
| 2184 | `0x708900` | **MULTIEQUAL** | `(ram, 0xc4b824, 4)` | `(ram, 0xc4b824, 4), (ram, 0xc4b824, 4)` | SSA phi-node: merge values from multiple contro... |
| 2185 | `0x708900` | **MULTIEQUAL** | `(ram, 0xc4b8c8, 4)` | `(ram, 0xc4b8c8, 4), (ram, 0xc4b8c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2186 | `0x708900` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 2187 | `0x708900` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 2188 | `0x708900` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2189 | `0x708900` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2190 | `0x708900` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2191 | `0x708900` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2192 | `0x708900` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2193 | `0x708900` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2194 | `0x708900` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2195 | `0x708900` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2196 | `0x708900` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2197 | `0x708900` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2198 | `0x708900` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2199 | `0x708900` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2200 | `0x708900` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2201 | `0x708900` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2202 | `0x708900` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2203 | `0x708900` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2204 | `0x708900` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2205 | `0x708900` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2206 | `0x708900` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2207 | `0x708900` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2208 | `0x708900` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2209 | `0x708900` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2210 | `0x708900` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2211 | `0x708900` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2212 | `0x708900` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001802, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2213 | `0x708907` | **INT_ADD** | `(unique, 0x10001806, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 2214 | `0x708907` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2215 | `0x708907` | **FLOAT_MULT** | `(unique, 0x10000270, 4)` | `(stack, 0xffffffffffffffb4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 2216 | `0x708907` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001806, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2217 | `0x70890e` | **INT_ADD** | `(unique, 0x1000180a, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 2218 | `0x70890e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2219 | `0x70890e` | **FLOAT_MULT** | `(unique, 0x100002e0, 4)` | `(stack, 0xffffffffffffff98, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 2220 | `0x70890e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000180a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2221 | `0x708911` | **FLOAT_ADD** | `(unique, 0x10000278, 4)` | `(unique, 0x100002e0, 4), (unique, 0x10000270, 4)` | Floating-point addition |
| | | | | | |
| 2222 | `0x708917` | **FLOAT_ADD** | `(unique, 0x100002f4, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffa...` | Floating-point addition |
| | | | | | |
| 2223 | `0x70891b` | **FLOAT_SUB** | `(unique, 0x100002f8, 4)` | `(unique, 0x100002f4, 4), (stack, 0xffffffffffffffa0, 4)` | Floating-point subtraction |
| | | | | | |
| 2224 | `0x708929` | **FLOAT_ADD** | `(unique, 0x1000028c, 4)` | `(stack, 0xffffffffffffffa8, 4), (unique, 0x10000278, 4)` | Floating-point addition |
| | | | | | |
| 2225 | `0x70892b` | **FLOAT_SUB** | `(unique, 0x100002d4, 4)` | `(unique, 0x1000028c, 4), (stack, 0xffffffffffffff9c, 4)` | Floating-point subtraction |
| | | | | | |
| 2226 | `0x708939` | **FLOAT_ADD** | `(unique, 0x10000308, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffa...` | Floating-point addition |
| | | | | | |
| 2227 | `0x70893d` | **FLOAT_ADD** | `(unique, 0x1000030c, 4)` | `(unique, 0x10000308, 4), (stack, 0xffffffffffffffac, 4)` | Floating-point addition |
| | | | | | |
| 2228 | `0x70894b` | **FLOAT_ADD** | `(unique, 0x100002a0, 4)` | `(stack, 0xffffffffffffff9c, 4), (unique, 0x10000278, 4)` | Floating-point addition |
| | | | | | |
| 2229 | `0x70894d` | **FLOAT_ADD** | `(unique, 0x100002c8, 4)` | `(unique, 0x100002a0, 4), (stack, 0xffffffffffffffa8, 4)` | Floating-point addition |
| | | | | | |
| 2230 | `0x70895b` | **FLOAT_SUB** | `(unique, 0x1000031c, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffa...` | Floating-point subtraction |
| | | | | | |
| 2231 | `0x708963` | **FLOAT_ADD** | `(unique, 0x10000324, 4)` | `(stack, 0xffffffffffffffa0, 4), (unique, 0x1000031c, 4)` | Floating-point addition |
| | | | | | |
| 2232 | `0x70896d` | **FLOAT_SUB** | `(unique, 0x100002b8, 4)` | `(unique, 0x10000278, 4), (stack, 0xffffffffffffffa8, 4)` | Floating-point subtraction |
| | | | | | |
| 2233 | `0x708975` | **FLOAT_ADD** | `(unique, 0x100002bc, 4)` | `(unique, 0x100002b8, 4), (stack, 0xffffffffffffff9c, 4)` | Floating-point addition |
| | | | | | |
| 2234 | `0x70897f` | **FLOAT_SUB** | `(unique, 0x10000338, 4)` | `(unique, 0x1000031c, 4), (stack, 0xffffffffffffffa0, 4)` | Floating-point subtraction |
| | | | | | |
| 2235 | `0x70898d` | **FLOAT_SUB** | `(unique, 0x1000034c, 4)` | `(unique, 0x100002b8, 4), (stack, 0xffffffffffffff9c, 4)` | Floating-point subtraction |
| | | | | | |
| 2236 | `0x708997` | **INT_ADD** | `(unique, 0x1000180e, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 2237 | `0x708997` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2238 | `0x708997` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000180e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2239 | `0x70899a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2240 | `0x70899c` | **CBRANCH** | `` | `(ram, 0x7089a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2241 | `0x70899e` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 2242 | `0x7089a1` | **BRANCH** | `` | `(ram, 0x7089a6, 1)` | Unconditional jump to target address |
| | | | | | |
| 2243 | `0x7089a3` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 2244 | `0x7089a6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2245 | `0x7089a6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 2246 | `0x7089a6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2247 | `0x7089a9` | **INT_ADD** | `(unique, 0x10001812, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 2248 | `0x7089a9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2249 | `0x7089a9` | **FLOAT_SUB** | `(unique, 0x10000358, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 2250 | `0x7089a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001812, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2251 | `0x7089b6` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000324, 4), (unique, 0x10000338, 4)` | Floating-point less-than |
| | | | | | |
| 2252 | `0x7089c1` | **CBRANCH** | `` | `(ram, 0x7089ce, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 2253 | `0x7089c1` | **COPY** | `(unique, 0x1000170a, 4)` | `(unique, 0x10000338, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2254 | `0x7089cc` | **BRANCH** | `` | `(ram, 0x7089d8, 1)` | Unconditional jump to target address |
| 2255 | `0x7089cc` | **COPY** | `(unique, 0x10001706, 4)` | `(unique, 0x10000324, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2256 | `0x7089d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x10001706, 4), (unique, 0x1000170a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2257 | `0x7089de` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100002f8, 4), (unique, 0x1000030c, 4)` | Floating-point less-than |
| | | | | | |
| 2258 | `0x7089e9` | **CBRANCH** | `` | `(ram, 0x7089f3, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 2259 | `0x7089e9` | **COPY** | `(unique, 0x1000172e, 4)` | `(unique, 0x1000030c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2260 | `0x7089f1` | **BRANCH** | `` | `(ram, 0x7089f9, 1)` | Unconditional jump to target address |
| 2261 | `0x7089f1` | **COPY** | `(unique, 0x1000172a, 4)` | `(unique, 0x100002f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2262 | `0x7089f9` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffffb0, 4), (unique, 0x10000b1f, 4)` | Floating-point less-than-or-equal |
| 2263 | `0x7089f9` | **MULTIEQUAL** | `(unique, 0x10000b1f, 4)` | `(unique, 0x1000172a, 4), (unique, 0x1000172e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2264 | `0x708a02` | **CBRANCH** | `` | `(ram, 0x708a0a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2265 | `0x708a10` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffffb0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2266 | `0x708a14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (unique, 0x10000b1f, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2267 | `0x708a22` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000338, 4), (unique, 0x10000324, 4)` | Floating-point less-than |
| | | | | | |
| 2268 | `0x708a25` | **CBRANCH** | `` | `(ram, 0x708a32, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2269 | `0x708a25` | **COPY** | `(unique, 0x10001702, 4)` | `(unique, 0x10000338, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2270 | `0x708a30` | **BRANCH** | `` | `(ram, 0x708a3c, 1)` | Unconditional jump to target address |
| 2271 | `0x708a30` | **COPY** | `(unique, 0x100016fe, 4)` | `(unique, 0x10000324, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2272 | `0x708a3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100016fe, 4), (unique, 0x10001702, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2273 | `0x708a4a` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x1000030c, 4), (unique, 0x100002f8, 4)` | Floating-point less-than |
| | | | | | |
| 2274 | `0x708a4d` | **CBRANCH** | `` | `(ram, 0x708a57, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2275 | `0x708a4d` | **COPY** | `(unique, 0x10001736, 4)` | `(unique, 0x1000030c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2276 | `0x708a55` | **BRANCH** | `` | `(ram, 0x708a5d, 1)` | Unconditional jump to target address |
| 2277 | `0x708a55` | **COPY** | `(unique, 0x10001732, 4)` | `(unique, 0x100002f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2278 | `0x708a5d` | **MULTIEQUAL** | `(unique, 0x10000b3f, 4)` | `(unique, 0x10001732, 4), (unique, 0x10001736, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2279 | `0x708a63` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000b3f, 4), (stack, 0xffffffffffffffb0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 2280 | `0x708a66` | **CBRANCH** | `` | `(ram, 0x708a6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2281 | `0x708a74` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffffb0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2282 | `0x708a78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (unique, 0x10000b3f, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2283 | `0x708a7e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100002bc, 4), (unique, 0x1000034c, 4)` | Floating-point less-than |
| | | | | | |
| 2284 | `0x708a89` | **CBRANCH** | `` | `(ram, 0x708a96, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 2285 | `0x708a89` | **COPY** | `(unique, 0x100016fa, 4)` | `(unique, 0x1000034c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2286 | `0x708a94` | **BRANCH** | `` | `(ram, 0x708aa0, 1)` | Unconditional jump to target address |
| 2287 | `0x708a94` | **COPY** | `(unique, 0x100016f6, 4)` | `(unique, 0x100002bc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2288 | `0x708aa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100016f6, 4), (unique, 0x100016fa, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2289 | `0x708aa6` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100002d4, 4), (unique, 0x100002c8, 4)` | Floating-point less-than |
| | | | | | |
| 2290 | `0x708ab1` | **CBRANCH** | `` | `(ram, 0x708abb, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 2291 | `0x708ab1` | **COPY** | `(unique, 0x1000173e, 4)` | `(unique, 0x100002c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2292 | `0x708ab9` | **BRANCH** | `` | `(ram, 0x708ac1, 1)` | Unconditional jump to target address |
| 2293 | `0x708ab9` | **COPY** | `(unique, 0x1000173a, 4)` | `(unique, 0x100002d4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2294 | `0x708ac1` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffffb0, 4), (unique, 0x10000b5f, 4)` | Floating-point less-than-or-equal |
| 2295 | `0x708ac1` | **MULTIEQUAL** | `(unique, 0x10000b5f, 4)` | `(unique, 0x1000173a, 4), (unique, 0x1000173e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2296 | `0x708aca` | **CBRANCH** | `` | `(ram, 0x708ad2, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2297 | `0x708ad8` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffffb0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2298 | `0x708adc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (unique, 0x10000b5f, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2299 | `0x708aea` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x1000034c, 4), (unique, 0x100002bc, 4)` | Floating-point less-than |
| | | | | | |
| 2300 | `0x708aed` | **CBRANCH** | `` | `(ram, 0x708afa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2301 | `0x708aed` | **COPY** | `(unique, 0x100016f2, 4)` | `(unique, 0x1000034c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2302 | `0x708af8` | **BRANCH** | `` | `(ram, 0x708b04, 1)` | Unconditional jump to target address |
| 2303 | `0x708af8` | **COPY** | `(unique, 0x100016ee, 4)` | `(unique, 0x100002bc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2304 | `0x708b04` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100016ee, 4), (unique, 0x100016f2, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2305 | `0x708b12` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100002c8, 4), (unique, 0x100002d4, 4)` | Floating-point less-than |
| | | | | | |
| 2306 | `0x708b15` | **CBRANCH** | `` | `(ram, 0x708b1f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2307 | `0x708b15` | **COPY** | `(unique, 0x10001746, 4)` | `(unique, 0x100002c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2308 | `0x708b1d` | **BRANCH** | `` | `(ram, 0x708b25, 1)` | Unconditional jump to target address |
| 2309 | `0x708b1d` | **COPY** | `(unique, 0x10001742, 4)` | `(unique, 0x100002d4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2310 | `0x708b25` | **MULTIEQUAL** | `(unique, 0x10000b7f, 4)` | `(unique, 0x10001742, 4), (unique, 0x10001746, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2311 | `0x708b2b` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000b7f, 4), (stack, 0xffffffffffffffb0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 2312 | `0x708b2e` | **CBRANCH** | `` | `(ram, 0x708b36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2313 | `0x708b3c` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffb0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2314 | `0x708b40` | **INT_ADD** | `(unique, 0x10001816, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer addition |
| 2315 | `0x708b40` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2316 | `0x708b40` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 2317 | `0x708b40` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2318 | `0x708b40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (unique, 0x10000b7f, 4)` | SSA phi-node: merge values from multiple contro... |
| 2319 | `0x708b40` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001816, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2320 | `0x708b44` | **CBRANCH** | `` | `(ram, 0x708b4e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2321 | `0x708b46` | **INT_ADD** | `(unique, 0x1000181a, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 2322 | `0x708b46` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2323 | `0x708b46` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000181a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2324 | `0x708b49` | **INT_ADD** | `(unique, 0x1000181e, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 2325 | `0x708b49` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2326 | `0x708b49` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000181e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2327 | `0x708b4c` | **BRANCH** | `` | `(ram, 0x708b53, 1)` | Unconditional jump to target address |
| | | | | | |
| 2328 | `0x708b4e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2329 | `0x708b53` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2330 | `0x708b59` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2331 | `0x708b61` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 2332 | `0x708b61` | **CBRANCH** | `` | `(ram, 0x709ce3, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 2333 | `0x708b61` | **COPY** | `(unique, 0x1000165e, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2334 | `0x708b70` | **INT_ADD** | `(unique, 0x10001822, 4)` | `(register, 0x14, 4), (const, 0x7, 4)` | Integer addition |
| 2335 | `0x708b70` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2336 | `0x708b70` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 2337 | `0x708b70` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2338 | `0x708b70` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x1000165e, 4), (unique, 0x10001662, 4)` | SSA phi-node: merge values from multiple contro... |
| 2339 | `0x708b70` | **MULTIEQUAL** | `(ram, 0xc403d8, 4)` | `(ram, 0xc403d8, 4), (ram, 0xc403d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2340 | `0x708b70` | **MULTIEQUAL** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (ram, 0xc40410, 4)` | SSA phi-node: merge values from multiple contro... |
| 2341 | `0x708b70` | **MULTIEQUAL** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (ram, 0xc40414, 4)` | SSA phi-node: merge values from multiple contro... |
| 2342 | `0x708b70` | **MULTIEQUAL** | `(ram, 0xc4b6b8, 4)` | `(ram, 0xc4b6b8, 4), (ram, 0xc4b6b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2343 | `0x708b70` | **MULTIEQUAL** | `(ram, 0xc4b6bc, 4)` | `(ram, 0xc4b6bc, 4), (ram, 0xc4b6bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2344 | `0x708b70` | **MULTIEQUAL** | `(ram, 0xc4b6c4, 4)` | `(ram, 0xc4b6c4, 4), (ram, 0xc4b6c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2345 | `0x708b70` | **MULTIEQUAL** | `(ram, 0xc4b6c8, 4)` | `(ram, 0xc4b6c8, 4), (ram, 0xc4b6c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2346 | `0x708b70` | **MULTIEQUAL** | `(ram, 0xc4b6d0, 4)` | `(ram, 0xc4b6d0, 4), (ram, 0xc4b6d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2347 | `0x708b70` | **MULTIEQUAL** | `(ram, 0xc4b6d4, 4)` | `(ram, 0xc4b6d4, 4), (ram, 0xc4b6d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2348 | `0x708b70` | **MULTIEQUAL** | `(ram, 0xc4b6dc, 4)` | `(ram, 0xc4b6dc, 4), (ram, 0xc4b6dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2349 | `0x708b70` | **MULTIEQUAL** | `(ram, 0xc4b6e0, 4)` | `(ram, 0xc4b6e0, 4), (ram, 0xc4b6e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2350 | `0x708b70` | **MULTIEQUAL** | `(ram, 0xc4b730, 4)` | `(ram, 0xc4b730, 4), (ram, 0xc4b730, 4)` | SSA phi-node: merge values from multiple contro... |
| 2351 | `0x708b70` | **MULTIEQUAL** | `(ram, 0xc4b734, 4)` | `(ram, 0xc4b734, 4), (ram, 0xc4b734, 4)` | SSA phi-node: merge values from multiple contro... |
| 2352 | `0x708b70` | **MULTIEQUAL** | `(ram, 0xc4b7a8, 4)` | `(ram, 0xc4b7a8, 4), (ram, 0xc4b7a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2353 | `0x708b70` | **MULTIEQUAL** | `(ram, 0xc4b7ac, 4)` | `(ram, 0xc4b7ac, 4), (ram, 0xc4b7ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 2354 | `0x708b70` | **MULTIEQUAL** | `(ram, 0xc4b7b4, 4)` | `(ram, 0xc4b7b4, 4), (ram, 0xc4b7b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2355 | `0x708b70` | **MULTIEQUAL** | `(ram, 0xc4b7b8, 4)` | `(ram, 0xc4b7b8, 4), (ram, 0xc4b7b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2356 | `0x708b70` | **MULTIEQUAL** | `(ram, 0xc4b7c0, 4)` | `(ram, 0xc4b7c0, 4), (ram, 0xc4b7c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2357 | `0x708b70` | **MULTIEQUAL** | `(ram, 0xc4b7c4, 4)` | `(ram, 0xc4b7c4, 4), (ram, 0xc4b7c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2358 | `0x708b70` | **MULTIEQUAL** | `(ram, 0xc4b7cc, 4)` | `(ram, 0xc4b7cc, 4), (ram, 0xc4b7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2359 | `0x708b70` | **MULTIEQUAL** | `(ram, 0xc4b7d0, 4)` | `(ram, 0xc4b7d0, 4), (ram, 0xc4b7d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2360 | `0x708b70` | **MULTIEQUAL** | `(ram, 0xc4b820, 4)` | `(ram, 0xc4b820, 4), (ram, 0xc4b820, 4)` | SSA phi-node: merge values from multiple contro... |
| 2361 | `0x708b70` | **MULTIEQUAL** | `(ram, 0xc4b824, 4)` | `(ram, 0xc4b824, 4), (ram, 0xc4b824, 4)` | SSA phi-node: merge values from multiple contro... |
| 2362 | `0x708b70` | **MULTIEQUAL** | `(ram, 0xc4b898, 4)` | `(unique, 0x100002f8, 4), (ram, 0xc4b898, 4)` | SSA phi-node: merge values from multiple contro... |
| 2363 | `0x708b70` | **MULTIEQUAL** | `(ram, 0xc4b89c, 4)` | `(unique, 0x100002d4, 4), (ram, 0xc4b89c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2364 | `0x708b70` | **MULTIEQUAL** | `(ram, 0xc4b8a4, 4)` | `(unique, 0x1000030c, 4), (ram, 0xc4b8a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2365 | `0x708b70` | **MULTIEQUAL** | `(ram, 0xc4b8a8, 4)` | `(unique, 0x100002c8, 4), (ram, 0xc4b8a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2366 | `0x708b70` | **MULTIEQUAL** | `(ram, 0xc4b8b0, 4)` | `(unique, 0x10000324, 4), (ram, 0xc4b8b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2367 | `0x708b70` | **MULTIEQUAL** | `(ram, 0xc4b8b4, 4)` | `(unique, 0x100002bc, 4), (ram, 0xc4b8b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2368 | `0x708b70` | **MULTIEQUAL** | `(ram, 0xc4b8bc, 4)` | `(unique, 0x10000338, 4), (ram, 0xc4b8bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2369 | `0x708b70` | **MULTIEQUAL** | `(ram, 0xc4b8c0, 4)` | `(unique, 0x1000034c, 4), (ram, 0xc4b8c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2370 | `0x708b70` | **MULTIEQUAL** | `(ram, 0xc4b8c8, 4)` | `(ram, 0xc4b8c8, 4), (ram, 0xc4b8c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2371 | `0x708b70` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 2372 | `0x708b70` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 2373 | `0x708b70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2374 | `0x708b70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2375 | `0x708b70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2376 | `0x708b70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2377 | `0x708b70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2378 | `0x708b70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2379 | `0x708b70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2380 | `0x708b70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2381 | `0x708b70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2382 | `0x708b70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000358, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2383 | `0x708b70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2384 | `0x708b70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2385 | `0x708b70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2386 | `0x708b70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2387 | `0x708b70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2388 | `0x708b70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2389 | `0x708b70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2390 | `0x708b70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2391 | `0x708b70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2392 | `0x708b70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2393 | `0x708b70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2394 | `0x708b70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2395 | `0x708b70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2396 | `0x708b70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2397 | `0x708b70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2398 | `0x708b70` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001822, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2399 | `0x708b74` | **CBRANCH** | `` | `(ram, 0x708bd7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2400 | `0x708b7e` | **INT_ADD** | `(unique, 0x1000182a, 4)` | `(register, 0x14, 4), (const, 0x18, 4)` | Integer addition |
| 2401 | `0x708b7e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2402 | `0x708b7e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000182a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2403 | `0x708b84` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x10000388, 4)` | Integer addition |
| 2404 | `0x708b84` | **INT_MULT** | `(unique, 0x10000388, 4)` | `(unique, 0x1000182e, 4), (const, 0xffffffe4, 4)` | Integer multiplication |
| 2405 | `0x708b84` | **CAST** | `(unique, 0x1000182e, 4)` | `(stack, 0xffffffffffffffb4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2406 | `0x708b86` | **INT_ADD** | `(unique, 0x10001832, 4)` | `(register, 0x4, 4), (const, 0xffffffe0, 4)` | Integer addition |
| 2407 | `0x708b86` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10001832, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2408 | `0x708b89` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 2409 | `0x708b8d` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff98, 4)` | Floating-point less-than |
| | | | | | |
| 2410 | `0x708b90` | **CBRANCH** | `` | `(ram, 0x709cce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2411 | `0x708b9a` | **INT_ADD** | `(unique, 0x10001836, 4)` | `(register, 0x4, 4), (const, 0xffffffec, 4)` | Integer addition |
| 2412 | `0x708b9a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2413 | `0x708b9a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffff94, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 2414 | `0x708b9a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001836, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2415 | `0x708ba2` | **CBRANCH** | `` | `(ram, 0x709cce, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2416 | `0x708bac` | **INT_ADD** | `(unique, 0x1000183a, 4)` | `(register, 0x4, 4), (const, 0xffffffe4, 4)` | Integer addition |
| 2417 | `0x708bac` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2418 | `0x708bac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000183a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2419 | `0x708bb1` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffa0, 4)` | Floating-point less-than |
| | | | | | |
| 2420 | `0x708bb4` | **CBRANCH** | `` | `(ram, 0x709cce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2421 | `0x708bbe` | **INT_ADD** | `(unique, 0x1000183e, 4)` | `(register, 0x4, 4), (const, 0xfffffff0, 4)` | Integer addition |
| 2422 | `0x708bbe` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2423 | `0x708bbe` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffff9c, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 2424 | `0x708bbe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000183e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2425 | `0x708bc6` | **CBRANCH** | `` | `(ram, 0x709cce, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2426 | `0x708bcc` | **INT_ADD** | `(unique, 0x10001842, 4)` | `(register, 0x4, 4), (const, 0xfffffffa, 4)` | Integer addition |
| 2427 | `0x708bcc` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2428 | `0x708bcc` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 2429 | `0x708bcc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001842, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2430 | `0x708bd0` | **INT_ADD** | `(unique, 0x10001846, 4)` | `(register, 0x4, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 2431 | `0x708bd0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2432 | `0x708bd0` | **INT_SEXT** | `(unique, 0x1000184a, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 2433 | `0x708bd0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001846, 4)` | Type cast without changing bit representation |
| 2434 | `0x708bd0` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000184a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2435 | `0x708bd4` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 2436 | `0x708bd5` | **BRANCH** | `` | `(ram, 0x708bdd, 1)` | Unconditional jump to target address |
| | | | | | |
| 2437 | `0x708bd7` | **INT_ADD** | `(unique, 0x10001826, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer addition |
| 2438 | `0x708bd7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2439 | `0x708bd7` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 2440 | `0x708bd7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001826, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2441 | `0x708bdb` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2442 | `0x708bdd` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2443 | `0x708bdd` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2444 | `0x708be7` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x1000184e, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 2445 | `0x708be7` | **CBRANCH** | `` | `(ram, 0x709cce, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 2446 | `0x708be7` | **CAST** | `(unique, 0x1000184e, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2447 | `0x708bf0` | **MULTIEQUAL** | `(ram, 0xc403d8, 4)` | `(ram, 0xc403d8, 4), (ram, 0xc403d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2448 | `0x708bf0` | **MULTIEQUAL** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (ram, 0xc40410, 4)` | SSA phi-node: merge values from multiple contro... |
| 2449 | `0x708bf0` | **MULTIEQUAL** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (ram, 0xc40414, 4)` | SSA phi-node: merge values from multiple contro... |
| 2450 | `0x708bf0` | **MULTIEQUAL** | `(ram, 0xc4b6b8, 4)` | `(ram, 0xc4b6b8, 4), (ram, 0xc4b6b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2451 | `0x708bf0` | **MULTIEQUAL** | `(ram, 0xc4b6bc, 4)` | `(ram, 0xc4b6bc, 4), (ram, 0xc4b6bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2452 | `0x708bf0` | **MULTIEQUAL** | `(ram, 0xc4b6c4, 4)` | `(ram, 0xc4b6c4, 4), (ram, 0xc4b6c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2453 | `0x708bf0` | **MULTIEQUAL** | `(ram, 0xc4b6c8, 4)` | `(ram, 0xc4b6c8, 4), (ram, 0xc4b6c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2454 | `0x708bf0` | **MULTIEQUAL** | `(ram, 0xc4b6d0, 4)` | `(ram, 0xc4b6d0, 4), (ram, 0xc4b6d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2455 | `0x708bf0` | **MULTIEQUAL** | `(ram, 0xc4b6d4, 4)` | `(ram, 0xc4b6d4, 4), (ram, 0xc4b6d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2456 | `0x708bf0` | **MULTIEQUAL** | `(ram, 0xc4b6dc, 4)` | `(ram, 0xc4b6dc, 4), (ram, 0xc4b6dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2457 | `0x708bf0` | **MULTIEQUAL** | `(ram, 0xc4b6e0, 4)` | `(ram, 0xc4b6e0, 4), (ram, 0xc4b6e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2458 | `0x708bf0` | **MULTIEQUAL** | `(ram, 0xc4b730, 4)` | `(ram, 0xc4b730, 4), (ram, 0xc4b730, 4)` | SSA phi-node: merge values from multiple contro... |
| 2459 | `0x708bf0` | **MULTIEQUAL** | `(ram, 0xc4b734, 4)` | `(ram, 0xc4b734, 4), (ram, 0xc4b734, 4)` | SSA phi-node: merge values from multiple contro... |
| 2460 | `0x708bf0` | **MULTIEQUAL** | `(ram, 0xc4b7a8, 4)` | `(ram, 0xc4b7a8, 4), (ram, 0xc4b7a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2461 | `0x708bf0` | **MULTIEQUAL** | `(ram, 0xc4b7ac, 4)` | `(ram, 0xc4b7ac, 4), (ram, 0xc4b7ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 2462 | `0x708bf0` | **MULTIEQUAL** | `(ram, 0xc4b7b4, 4)` | `(ram, 0xc4b7b4, 4), (ram, 0xc4b7b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2463 | `0x708bf0` | **MULTIEQUAL** | `(ram, 0xc4b7b8, 4)` | `(ram, 0xc4b7b8, 4), (ram, 0xc4b7b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2464 | `0x708bf0` | **MULTIEQUAL** | `(ram, 0xc4b7c0, 4)` | `(ram, 0xc4b7c0, 4), (ram, 0xc4b7c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2465 | `0x708bf0` | **MULTIEQUAL** | `(ram, 0xc4b7c4, 4)` | `(ram, 0xc4b7c4, 4), (ram, 0xc4b7c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2466 | `0x708bf0` | **MULTIEQUAL** | `(ram, 0xc4b7cc, 4)` | `(ram, 0xc4b7cc, 4), (ram, 0xc4b7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2467 | `0x708bf0` | **MULTIEQUAL** | `(ram, 0xc4b7d0, 4)` | `(ram, 0xc4b7d0, 4), (ram, 0xc4b7d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2468 | `0x708bf0` | **MULTIEQUAL** | `(ram, 0xc4b820, 4)` | `(ram, 0xc4b820, 4), (ram, 0xc4b820, 4)` | SSA phi-node: merge values from multiple contro... |
| 2469 | `0x708bf0` | **MULTIEQUAL** | `(ram, 0xc4b824, 4)` | `(ram, 0xc4b824, 4), (ram, 0xc4b824, 4)` | SSA phi-node: merge values from multiple contro... |
| 2470 | `0x708bf0` | **MULTIEQUAL** | `(ram, 0xc4b898, 4)` | `(ram, 0xc4b898, 4), (ram, 0xc4b898, 4)` | SSA phi-node: merge values from multiple contro... |
| 2471 | `0x708bf0` | **MULTIEQUAL** | `(ram, 0xc4b89c, 4)` | `(ram, 0xc4b89c, 4), (ram, 0xc4b89c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2472 | `0x708bf0` | **MULTIEQUAL** | `(ram, 0xc4b8a4, 4)` | `(ram, 0xc4b8a4, 4), (ram, 0xc4b8a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2473 | `0x708bf0` | **MULTIEQUAL** | `(ram, 0xc4b8a8, 4)` | `(ram, 0xc4b8a8, 4), (ram, 0xc4b8a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2474 | `0x708bf0` | **MULTIEQUAL** | `(ram, 0xc4b8b0, 4)` | `(ram, 0xc4b8b0, 4), (ram, 0xc4b8b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2475 | `0x708bf0` | **MULTIEQUAL** | `(ram, 0xc4b8b4, 4)` | `(ram, 0xc4b8b4, 4), (ram, 0xc4b8b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2476 | `0x708bf0` | **MULTIEQUAL** | `(ram, 0xc4b8bc, 4)` | `(ram, 0xc4b8bc, 4), (ram, 0xc4b8bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2477 | `0x708bf0` | **MULTIEQUAL** | `(ram, 0xc4b8c0, 4)` | `(ram, 0xc4b8c0, 4), (ram, 0xc4b8c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2478 | `0x708bf0` | **MULTIEQUAL** | `(ram, 0xc4b8c8, 4)` | `(ram, 0xc4b8c8, 4), (ram, 0xc4b8c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2479 | `0x708bf0` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 2480 | `0x708bf0` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 2481 | `0x708bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2482 | `0x708bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2483 | `0x708bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2484 | `0x708bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2485 | `0x708bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2486 | `0x708bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2487 | `0x708bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2488 | `0x708bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2489 | `0x708bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2490 | `0x708bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2491 | `0x708bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2492 | `0x708bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2493 | `0x708bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2494 | `0x708bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2495 | `0x708bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2496 | `0x708bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2497 | `0x708bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2498 | `0x708bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2499 | `0x708bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2500 | `0x708bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2501 | `0x708bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2502 | `0x708bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2503 | `0x708bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2504 | `0x708bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2505 | `0x708bf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2506 | `0x708bf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2507 | `0x708bf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2508 | `0x708bf8` | **INT_ADD** | `(unique, 0x10001852, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1c, 4)` | Integer addition |
| 2509 | `0x708bf8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2510 | `0x708bf8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001852, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2511 | `0x708bfe` | **INT_MULT** | `(unique, 0x1000185a, 4)` | `(unique, 0x10001856, 4), (const, 0xa, 4)` | Integer multiplication |
| 2512 | `0x708bfe` | **CAST** | `(unique, 0x10001856, 4)` | `(stack, 0xffffffffffffffb0, 4)` | Type cast without changing bit representation |
| 2513 | `0x708bfe` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000185a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2514 | `0x708c04` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 2515 | `0x708c04` | **INT_ADD** | `(unique, 0x10001862, 4)` | `(unique, 0x7100, 4), (unique, 0x1000185e, 4)` | Integer addition |
| 2516 | `0x708c04` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 2517 | `0x708c04` | **INT_SEXT** | `(unique, 0x10001866, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 2518 | `0x708c04` | **CAST** | `(unique, 0x1000185e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 2519 | `0x708c04` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10001862, 4)` | Type cast without changing bit representation |
| 2520 | `0x708c04` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001866, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2521 | `0x708c0d` | **INT2FLOAT** | `(unique, 0x100003c4, 4)` | `(unique, 0x1000186a, 4)` | P-code operation |
| 2522 | `0x708c0d` | **CAST** | `(unique, 0x1000186a, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2523 | `0x708c11` | **FLOAT_MULT** | `(unique, 0x100003b8, 4)` | `(unique, 0x100003c4, 4), (const, 0x39800000, 4)` | Floating-point multiplication |
| | | | | | |
| 2524 | `0x708c17` | **FLOAT_ABS** | `(unique, 0x100003bc, 4)` | `(unique, 0x100003b8, 4)` | Floating-point absolute value |
| | | | | | |
| 2525 | `0x708c21` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3dcccccd, 4), (unique, 0x100003bc, 4)` | Floating-point less-than |
| | | | | | |
| 2526 | `0x708c24` | **CBRANCH** | `` | `(ram, 0x709cb9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2527 | `0x708c30` | **INT_ADD** | `(unique, 0x1000186e, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x18, 4)` | Integer addition |
| 2528 | `0x708c30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2529 | `0x708c30` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000186e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2530 | `0x708c33` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x10001872, 4), (const, 0x8, 4)` | Integer multiplication |
| 2531 | `0x708c33` | **CAST** | `(unique, 0x10001872, 4)` | `(stack, 0xffffffffffffffb0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2532 | `0x708c36` | **INT_ADD** | `(unique, 0x10001876, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 2533 | `0x708c36` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2534 | `0x708c36` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001876, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2535 | `0x708c3a` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 2536 | `0x708c3d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2537 | `0x708c48` | **CALL** | `` | `(ram, 0x40f5e0, 8), (unique, 0x7600, 4), (unique, 0x17100...` | Direct function call |
| 2538 | `0x708c48` | **INDIRECT** | `(ram, 0xc403d8, 4)` | `(ram, 0xc403d8, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 2539 | `0x708c48` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 2540 | `0x708c48` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 2541 | `0x708c48` | **INDIRECT** | `(ram, 0xc4b6b8, 4)` | `(ram, 0xc4b6b8, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 2542 | `0x708c48` | **INDIRECT** | `(ram, 0xc4b6bc, 4)` | `(ram, 0xc4b6bc, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 2543 | `0x708c48` | **INDIRECT** | `(ram, 0xc4b6c4, 4)` | `(ram, 0xc4b6c4, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 2544 | `0x708c48` | **INDIRECT** | `(ram, 0xc4b6c8, 4)` | `(ram, 0xc4b6c8, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 2545 | `0x708c48` | **INDIRECT** | `(ram, 0xc4b6d0, 4)` | `(ram, 0xc4b6d0, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 2546 | `0x708c48` | **INDIRECT** | `(ram, 0xc4b6d4, 4)` | `(ram, 0xc4b6d4, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 2547 | `0x708c48` | **INDIRECT** | `(ram, 0xc4b6dc, 4)` | `(ram, 0xc4b6dc, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 2548 | `0x708c48` | **INDIRECT** | `(ram, 0xc4b6e0, 4)` | `(ram, 0xc4b6e0, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 2549 | `0x708c48` | **INDIRECT** | `(ram, 0xc4b730, 4)` | `(ram, 0xc4b730, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 2550 | `0x708c48` | **INDIRECT** | `(ram, 0xc4b734, 4)` | `(ram, 0xc4b734, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 2551 | `0x708c48` | **INDIRECT** | `(ram, 0xc4b7a8, 4)` | `(ram, 0xc4b7a8, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 2552 | `0x708c48` | **INDIRECT** | `(ram, 0xc4b7ac, 4)` | `(ram, 0xc4b7ac, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 2553 | `0x708c48` | **INDIRECT** | `(ram, 0xc4b7b4, 4)` | `(ram, 0xc4b7b4, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 2554 | `0x708c48` | **INDIRECT** | `(ram, 0xc4b7b8, 4)` | `(ram, 0xc4b7b8, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 2555 | `0x708c48` | **INDIRECT** | `(ram, 0xc4b7c0, 4)` | `(ram, 0xc4b7c0, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 2556 | `0x708c48` | **INDIRECT** | `(ram, 0xc4b7c4, 4)` | `(ram, 0xc4b7c4, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 2557 | `0x708c48` | **INDIRECT** | `(ram, 0xc4b7cc, 4)` | `(ram, 0xc4b7cc, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 2558 | `0x708c48` | **INDIRECT** | `(ram, 0xc4b7d0, 4)` | `(ram, 0xc4b7d0, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 2559 | `0x708c48` | **INDIRECT** | `(ram, 0xc4b820, 4)` | `(ram, 0xc4b820, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 2560 | `0x708c48` | **INDIRECT** | `(ram, 0xc4b824, 4)` | `(ram, 0xc4b824, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 2561 | `0x708c48` | **INDIRECT** | `(ram, 0xc4b898, 4)` | `(ram, 0xc4b898, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 2562 | `0x708c48` | **INDIRECT** | `(ram, 0xc4b89c, 4)` | `(ram, 0xc4b89c, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 2563 | `0x708c48` | **INDIRECT** | `(ram, 0xc4b8a4, 4)` | `(ram, 0xc4b8a4, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 2564 | `0x708c48` | **INDIRECT** | `(ram, 0xc4b8a8, 4)` | `(ram, 0xc4b8a8, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 2565 | `0x708c48` | **INDIRECT** | `(ram, 0xc4b8b0, 4)` | `(ram, 0xc4b8b0, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 2566 | `0x708c48` | **INDIRECT** | `(ram, 0xc4b8b4, 4)` | `(ram, 0xc4b8b4, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 2567 | `0x708c48` | **INDIRECT** | `(ram, 0xc4b8bc, 4)` | `(ram, 0xc4b8bc, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 2568 | `0x708c48` | **INDIRECT** | `(ram, 0xc4b8c0, 4)` | `(ram, 0xc4b8c0, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 2569 | `0x708c48` | **INDIRECT** | `(ram, 0xc4b8c8, 4)` | `(ram, 0xc4b8c8, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 2570 | `0x708c48` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 2571 | `0x708c48` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 2572 | `0x708c48` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 2573 | `0x708c48` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 2574 | `0x708c48` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 2575 | `0x708c48` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 2576 | `0x708c48` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 2577 | `0x708c48` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 2578 | `0x708c48` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 2579 | `0x708c48` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 2580 | `0x708c48` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 2581 | `0x708c48` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 2582 | `0x708c48` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 2583 | `0x708c48` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 2584 | `0x708c48` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 2585 | `0x708c48` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x0, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 2586 | `0x708c48` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 2587 | `0x708c48` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 2588 | `0x708c48` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x0, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 2589 | `0x708c48` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 2590 | `0x708c48` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x0, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 2591 | `0x708c48` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 2592 | `0x708c48` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 2593 | `0x708c48` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 2594 | `0x708c48` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 2595 | `0x708c48` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 2596 | `0x708c48` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 2597 | `0x708c48` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 2598 | `0x708c48` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 2599 | `0x708c48` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 2600 | `0x708c48` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 2601 | `0x708c48` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2602 | `0x708c4d` | **INT_ADD** | `(unique, 0x1000187a, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Integer addition |
| 2603 | `0x708c4d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2604 | `0x708c4d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000187a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2605 | `0x708c52` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2606 | `0x708c59` | **CALL** | `` | `(ram, 0x40f5e0, 8), (unique, 0x7600, 4), (unique, 0x17100...` | Direct function call |
| 2607 | `0x708c59` | **INDIRECT** | `(ram, 0xc403d8, 4)` | `(ram, 0xc403d8, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 2608 | `0x708c59` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 2609 | `0x708c59` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 2610 | `0x708c59` | **INDIRECT** | `(ram, 0xc4b6b8, 4)` | `(ram, 0xc4b6b8, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 2611 | `0x708c59` | **INDIRECT** | `(ram, 0xc4b6bc, 4)` | `(ram, 0xc4b6bc, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 2612 | `0x708c59` | **INDIRECT** | `(ram, 0xc4b6c4, 4)` | `(ram, 0xc4b6c4, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 2613 | `0x708c59` | **INDIRECT** | `(ram, 0xc4b6c8, 4)` | `(ram, 0xc4b6c8, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 2614 | `0x708c59` | **INDIRECT** | `(ram, 0xc4b6d0, 4)` | `(ram, 0xc4b6d0, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 2615 | `0x708c59` | **INDIRECT** | `(ram, 0xc4b6d4, 4)` | `(ram, 0xc4b6d4, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 2616 | `0x708c59` | **INDIRECT** | `(ram, 0xc4b6dc, 4)` | `(ram, 0xc4b6dc, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 2617 | `0x708c59` | **INDIRECT** | `(ram, 0xc4b6e0, 4)` | `(ram, 0xc4b6e0, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 2618 | `0x708c59` | **INDIRECT** | `(ram, 0xc4b730, 4)` | `(ram, 0xc4b730, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 2619 | `0x708c59` | **INDIRECT** | `(ram, 0xc4b734, 4)` | `(ram, 0xc4b734, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 2620 | `0x708c59` | **INDIRECT** | `(ram, 0xc4b7a8, 4)` | `(ram, 0xc4b7a8, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 2621 | `0x708c59` | **INDIRECT** | `(ram, 0xc4b7ac, 4)` | `(ram, 0xc4b7ac, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 2622 | `0x708c59` | **INDIRECT** | `(ram, 0xc4b7b4, 4)` | `(ram, 0xc4b7b4, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 2623 | `0x708c59` | **INDIRECT** | `(ram, 0xc4b7b8, 4)` | `(ram, 0xc4b7b8, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 2624 | `0x708c59` | **INDIRECT** | `(ram, 0xc4b7c0, 4)` | `(ram, 0xc4b7c0, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 2625 | `0x708c59` | **INDIRECT** | `(ram, 0xc4b7c4, 4)` | `(ram, 0xc4b7c4, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 2626 | `0x708c59` | **INDIRECT** | `(ram, 0xc4b7cc, 4)` | `(ram, 0xc4b7cc, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 2627 | `0x708c59` | **INDIRECT** | `(ram, 0xc4b7d0, 4)` | `(ram, 0xc4b7d0, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 2628 | `0x708c59` | **INDIRECT** | `(ram, 0xc4b820, 4)` | `(ram, 0xc4b820, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 2629 | `0x708c59` | **INDIRECT** | `(ram, 0xc4b824, 4)` | `(ram, 0xc4b824, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 2630 | `0x708c59` | **INDIRECT** | `(ram, 0xc4b898, 4)` | `(ram, 0xc4b898, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 2631 | `0x708c59` | **INDIRECT** | `(ram, 0xc4b89c, 4)` | `(ram, 0xc4b89c, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 2632 | `0x708c59` | **INDIRECT** | `(ram, 0xc4b8a4, 4)` | `(ram, 0xc4b8a4, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 2633 | `0x708c59` | **INDIRECT** | `(ram, 0xc4b8a8, 4)` | `(ram, 0xc4b8a8, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 2634 | `0x708c59` | **INDIRECT** | `(ram, 0xc4b8b0, 4)` | `(ram, 0xc4b8b0, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 2635 | `0x708c59` | **INDIRECT** | `(ram, 0xc4b8b4, 4)` | `(ram, 0xc4b8b4, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 2636 | `0x708c59` | **INDIRECT** | `(ram, 0xc4b8bc, 4)` | `(ram, 0xc4b8bc, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 2637 | `0x708c59` | **INDIRECT** | `(ram, 0xc4b8c0, 4)` | `(ram, 0xc4b8c0, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 2638 | `0x708c59` | **INDIRECT** | `(ram, 0xc4b8c8, 4)` | `(ram, 0xc4b8c8, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 2639 | `0x708c59` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 2640 | `0x708c59` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 2641 | `0x708c59` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 2642 | `0x708c59` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 2643 | `0x708c59` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 2644 | `0x708c59` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 2645 | `0x708c59` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 2646 | `0x708c59` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 2647 | `0x708c59` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 2648 | `0x708c59` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 2649 | `0x708c59` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 2650 | `0x708c59` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 2651 | `0x708c59` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 2652 | `0x708c59` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 2653 | `0x708c59` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 2654 | `0x708c59` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 2655 | `0x708c59` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 2656 | `0x708c59` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 2657 | `0x708c59` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 2658 | `0x708c59` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 2659 | `0x708c59` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 2660 | `0x708c59` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 2661 | `0x708c59` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 2662 | `0x708c59` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 2663 | `0x708c59` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 2664 | `0x708c59` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 2665 | `0x708c59` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 2666 | `0x708c59` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 2667 | `0x708c59` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 2668 | `0x708c59` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 2669 | `0x708c59` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 2670 | `0x708c59` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2671 | `0x708c5e` | **INT_ADD** | `(unique, 0x1000187e, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 2672 | `0x708c5e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2673 | `0x708c5e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000187e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2674 | `0x708c63` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2675 | `0x708c6a` | **CALL** | `` | `(ram, 0x40f5e0, 8), (unique, 0x7600, 4), (unique, 0x17100...` | Direct function call |
| 2676 | `0x708c6a` | **INDIRECT** | `(ram, 0xc403d8, 4)` | `(ram, 0xc403d8, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified thro... |
| 2677 | `0x708c6a` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified thro... |
| 2678 | `0x708c6a` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified thro... |
| 2679 | `0x708c6a` | **INDIRECT** | `(ram, 0xc4b6b8, 4)` | `(ram, 0xc4b6b8, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified thro... |
| 2680 | `0x708c6a` | **INDIRECT** | `(ram, 0xc4b6bc, 4)` | `(ram, 0xc4b6bc, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified thro... |
| 2681 | `0x708c6a` | **INDIRECT** | `(ram, 0xc4b6c4, 4)` | `(ram, 0xc4b6c4, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified thro... |
| 2682 | `0x708c6a` | **INDIRECT** | `(ram, 0xc4b6c8, 4)` | `(ram, 0xc4b6c8, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified thro... |
| 2683 | `0x708c6a` | **INDIRECT** | `(ram, 0xc4b6d0, 4)` | `(ram, 0xc4b6d0, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified thro... |
| 2684 | `0x708c6a` | **INDIRECT** | `(ram, 0xc4b6d4, 4)` | `(ram, 0xc4b6d4, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified thro... |
| 2685 | `0x708c6a` | **INDIRECT** | `(ram, 0xc4b6dc, 4)` | `(ram, 0xc4b6dc, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified thro... |
| 2686 | `0x708c6a` | **INDIRECT** | `(ram, 0xc4b6e0, 4)` | `(ram, 0xc4b6e0, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified thro... |
| 2687 | `0x708c6a` | **INDIRECT** | `(ram, 0xc4b730, 4)` | `(ram, 0xc4b730, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified thro... |
| 2688 | `0x708c6a` | **INDIRECT** | `(ram, 0xc4b734, 4)` | `(ram, 0xc4b734, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified thro... |
| 2689 | `0x708c6a` | **INDIRECT** | `(ram, 0xc4b7a8, 4)` | `(ram, 0xc4b7a8, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified thro... |
| 2690 | `0x708c6a` | **INDIRECT** | `(ram, 0xc4b7ac, 4)` | `(ram, 0xc4b7ac, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified thro... |
| 2691 | `0x708c6a` | **INDIRECT** | `(ram, 0xc4b7b4, 4)` | `(ram, 0xc4b7b4, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified thro... |
| 2692 | `0x708c6a` | **INDIRECT** | `(ram, 0xc4b7b8, 4)` | `(ram, 0xc4b7b8, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified thro... |
| 2693 | `0x708c6a` | **INDIRECT** | `(ram, 0xc4b7c0, 4)` | `(ram, 0xc4b7c0, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified thro... |
| 2694 | `0x708c6a` | **INDIRECT** | `(ram, 0xc4b7c4, 4)` | `(ram, 0xc4b7c4, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified thro... |
| 2695 | `0x708c6a` | **INDIRECT** | `(ram, 0xc4b7cc, 4)` | `(ram, 0xc4b7cc, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified thro... |
| 2696 | `0x708c6a` | **INDIRECT** | `(ram, 0xc4b7d0, 4)` | `(ram, 0xc4b7d0, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified thro... |
| 2697 | `0x708c6a` | **INDIRECT** | `(ram, 0xc4b820, 4)` | `(ram, 0xc4b820, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified thro... |
| 2698 | `0x708c6a` | **INDIRECT** | `(ram, 0xc4b824, 4)` | `(ram, 0xc4b824, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified thro... |
| 2699 | `0x708c6a` | **INDIRECT** | `(ram, 0xc4b898, 4)` | `(ram, 0xc4b898, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified thro... |
| 2700 | `0x708c6a` | **INDIRECT** | `(ram, 0xc4b89c, 4)` | `(ram, 0xc4b89c, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified thro... |
| 2701 | `0x708c6a` | **INDIRECT** | `(ram, 0xc4b8a4, 4)` | `(ram, 0xc4b8a4, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified thro... |
| 2702 | `0x708c6a` | **INDIRECT** | `(ram, 0xc4b8a8, 4)` | `(ram, 0xc4b8a8, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified thro... |
| 2703 | `0x708c6a` | **INDIRECT** | `(ram, 0xc4b8b0, 4)` | `(ram, 0xc4b8b0, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified thro... |
| 2704 | `0x708c6a` | **INDIRECT** | `(ram, 0xc4b8b4, 4)` | `(ram, 0xc4b8b4, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified thro... |
| 2705 | `0x708c6a` | **INDIRECT** | `(ram, 0xc4b8bc, 4)` | `(ram, 0xc4b8bc, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified thro... |
| 2706 | `0x708c6a` | **INDIRECT** | `(ram, 0xc4b8c0, 4)` | `(ram, 0xc4b8c0, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified thro... |
| 2707 | `0x708c6a` | **INDIRECT** | `(ram, 0xc4b8c8, 4)` | `(ram, 0xc4b8c8, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified thro... |
| 2708 | `0x708c6a` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified thro... |
| 2709 | `0x708c6a` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified thro... |
| 2710 | `0x708c6a` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x948, 4)` | Indirect effect: value implicitly modified thro... |
| 2711 | `0x708c6a` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x948, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_4.md)