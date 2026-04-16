_Part 3 of 3_ | [Previous part](pcode_2.md)

---

| 1816 | `0x7215f4` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000939, 4), (const, 0xc803ec, 4)` | Signed integer less-than (<) |
| 1817 | `0x7215f4` | **CBRANCH** | `` | `(ram, 0x721220, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 1818 | `0x7215f4` | **CAST** | `(unique, 0x10000939, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1819 | `0x721600` | **CBRANCH** | `` | `(ram, 0x72164a, 1), (unique, 0x100002e3, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1820 | `0x721610` | **INT_ADD** | `(unique, 0x1000093d, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 1821 | `0x721610` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1822 | `0x721610` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x14, 4), (ram, 0xc4028c, 4)` | Indirect (virtual/computed) function call |
| 1823 | `0x721610` | **INDIRECT** | `(ram, 0xc4028c, 4)` | `(ram, 0xc4028c, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 1824 | `0x721610` | **INDIRECT** | `(ram, 0xc40290, 4)` | `(ram, 0xc40290, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 1825 | `0x721610` | **INDIRECT** | `(ram, 0xc40294, 4)` | `(ram, 0xc40294, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 1826 | `0x721610` | **INDIRECT** | `(ram, 0xc4029c, 4)` | `(ram, 0xc4029c, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 1827 | `0x721610` | **INDIRECT** | `(ram, 0xc7c620, 1)` | `(ram, 0xc7c620, 1), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 1828 | `0x721610` | **INDIRECT** | `(ram, 0xc7c621, 1)` | `(ram, 0xc7c621, 1), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 1829 | `0x721610` | **INDIRECT** | `(ram, 0xc7c622, 1)` | `(ram, 0xc7c622, 1), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 1830 | `0x721610` | **INDIRECT** | `(ram, 0xc7c623, 1)` | `(ram, 0xc7c623, 1), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 1831 | `0x721610` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 1832 | `0x721610` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 1833 | `0x721610` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 1834 | `0x721610` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 1835 | `0x721610` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 1836 | `0x721610` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 1837 | `0x721610` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 1838 | `0x721610` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 1839 | `0x721610` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 1840 | `0x721610` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 1841 | `0x721610` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 1842 | `0x721610` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 1843 | `0x721610` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 1844 | `0x721610` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 1845 | `0x721610` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 1846 | `0x721610` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 1847 | `0x721610` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 1848 | `0x721610` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 1849 | `0x721610` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 1850 | `0x721610` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 1851 | `0x721610` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 1852 | `0x721610` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 1853 | `0x721610` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 1854 | `0x721610` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 1855 | `0x721610` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 1856 | `0x721610` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 1857 | `0x721610` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 1858 | `0x721610` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 1859 | `0x721610` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 1860 | `0x721610` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 1861 | `0x721610` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 1862 | `0x721610` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 1863 | `0x721610` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 1864 | `0x721610` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 1865 | `0x721610` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000093d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1866 | `0x721622` | **INT_ADD** | `(unique, 0x10000941, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 1867 | `0x721622` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1868 | `0x721622` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x6, 4), (ram, 0xc40290, 4)` | Indirect (virtual/computed) function call |
| 1869 | `0x721622` | **INDIRECT** | `(ram, 0xc4028c, 4)` | `(ram, 0xc4028c, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 1870 | `0x721622` | **INDIRECT** | `(ram, 0xc40290, 4)` | `(ram, 0xc40290, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 1871 | `0x721622` | **INDIRECT** | `(ram, 0xc40294, 4)` | `(ram, 0xc40294, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 1872 | `0x721622` | **INDIRECT** | `(ram, 0xc4029c, 4)` | `(ram, 0xc4029c, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 1873 | `0x721622` | **INDIRECT** | `(ram, 0xc7c620, 1)` | `(ram, 0xc7c620, 1), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 1874 | `0x721622` | **INDIRECT** | `(ram, 0xc7c621, 1)` | `(ram, 0xc7c621, 1), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 1875 | `0x721622` | **INDIRECT** | `(ram, 0xc7c622, 1)` | `(ram, 0xc7c622, 1), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 1876 | `0x721622` | **INDIRECT** | `(ram, 0xc7c623, 1)` | `(ram, 0xc7c623, 1), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 1877 | `0x721622` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 1878 | `0x721622` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 1879 | `0x721622` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 1880 | `0x721622` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 1881 | `0x721622` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 1882 | `0x721622` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 1883 | `0x721622` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 1884 | `0x721622` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 1885 | `0x721622` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 1886 | `0x721622` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 1887 | `0x721622` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 1888 | `0x721622` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 1889 | `0x721622` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 1890 | `0x721622` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 1891 | `0x721622` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 1892 | `0x721622` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 1893 | `0x721622` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 1894 | `0x721622` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 1895 | `0x721622` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 1896 | `0x721622` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 1897 | `0x721622` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 1898 | `0x721622` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 1899 | `0x721622` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 1900 | `0x721622` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 1901 | `0x721622` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 1902 | `0x721622` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 1903 | `0x721622` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 1904 | `0x721622` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 1905 | `0x721622` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 1906 | `0x721622` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 1907 | `0x721622` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 1908 | `0x721622` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 1909 | `0x721622` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 1910 | `0x721622` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 1911 | `0x721622` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000941, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1912 | `0x721633` | **INT_ADD** | `(unique, 0x10000945, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 1913 | `0x721633` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1914 | `0x721633` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x8, 4), (ram, 0xc40294, 4)` | Indirect (virtual/computed) function call |
| 1915 | `0x721633` | **INDIRECT** | `(ram, 0xc4028c, 4)` | `(ram, 0xc4028c, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 1916 | `0x721633` | **INDIRECT** | `(ram, 0xc40290, 4)` | `(ram, 0xc40290, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 1917 | `0x721633` | **INDIRECT** | `(ram, 0xc40294, 4)` | `(ram, 0xc40294, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 1918 | `0x721633` | **INDIRECT** | `(ram, 0xc4029c, 4)` | `(ram, 0xc4029c, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 1919 | `0x721633` | **INDIRECT** | `(ram, 0xc7c620, 1)` | `(ram, 0xc7c620, 1), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 1920 | `0x721633` | **INDIRECT** | `(ram, 0xc7c621, 1)` | `(ram, 0xc7c621, 1), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 1921 | `0x721633` | **INDIRECT** | `(ram, 0xc7c622, 1)` | `(ram, 0xc7c622, 1), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 1922 | `0x721633` | **INDIRECT** | `(ram, 0xc7c623, 1)` | `(ram, 0xc7c623, 1), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 1923 | `0x721633` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 1924 | `0x721633` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 1925 | `0x721633` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 1926 | `0x721633` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 1927 | `0x721633` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 1928 | `0x721633` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 1929 | `0x721633` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 1930 | `0x721633` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 1931 | `0x721633` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 1932 | `0x721633` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 1933 | `0x721633` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 1934 | `0x721633` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 1935 | `0x721633` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 1936 | `0x721633` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 1937 | `0x721633` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 1938 | `0x721633` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 1939 | `0x721633` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 1940 | `0x721633` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 1941 | `0x721633` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 1942 | `0x721633` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 1943 | `0x721633` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 1944 | `0x721633` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 1945 | `0x721633` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 1946 | `0x721633` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 1947 | `0x721633` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 1948 | `0x721633` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 1949 | `0x721633` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 1950 | `0x721633` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 1951 | `0x721633` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 1952 | `0x721633` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 1953 | `0x721633` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 1954 | `0x721633` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 1955 | `0x721633` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 1956 | `0x721633` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 1957 | `0x721633` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000945, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1958 | `0x721644` | **INT_ADD** | `(unique, 0x10000949, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 1959 | `0x721644` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1960 | `0x721644` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xc, 4), (ram, 0xc4029c, 4)` | Indirect (virtual/computed) function call |
| 1961 | `0x721644` | **INDIRECT** | `(ram, 0xc4028c, 4)` | `(ram, 0xc4028c, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 1962 | `0x721644` | **INDIRECT** | `(ram, 0xc40290, 4)` | `(ram, 0xc40290, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 1963 | `0x721644` | **INDIRECT** | `(ram, 0xc40294, 4)` | `(ram, 0xc40294, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 1964 | `0x721644` | **INDIRECT** | `(ram, 0xc4029c, 4)` | `(ram, 0xc4029c, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 1965 | `0x721644` | **INDIRECT** | `(ram, 0xc7c620, 1)` | `(ram, 0xc7c620, 1), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 1966 | `0x721644` | **INDIRECT** | `(ram, 0xc7c621, 1)` | `(ram, 0xc7c621, 1), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 1967 | `0x721644` | **INDIRECT** | `(ram, 0xc7c622, 1)` | `(ram, 0xc7c622, 1), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 1968 | `0x721644` | **INDIRECT** | `(ram, 0xc7c623, 1)` | `(ram, 0xc7c623, 1), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 1969 | `0x721644` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 1970 | `0x721644` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 1971 | `0x721644` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 1972 | `0x721644` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 1973 | `0x721644` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 1974 | `0x721644` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 1975 | `0x721644` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 1976 | `0x721644` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 1977 | `0x721644` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 1978 | `0x721644` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 1979 | `0x721644` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 1980 | `0x721644` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 1981 | `0x721644` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 1982 | `0x721644` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 1983 | `0x721644` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 1984 | `0x721644` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 1985 | `0x721644` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 1986 | `0x721644` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 1987 | `0x721644` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 1988 | `0x721644` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 1989 | `0x721644` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 1990 | `0x721644` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 1991 | `0x721644` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 1992 | `0x721644` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 1993 | `0x721644` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 1994 | `0x721644` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 1995 | `0x721644` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 1996 | `0x721644` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 1997 | `0x721644` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 1998 | `0x721644` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 1999 | `0x721644` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 2000 | `0x721644` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 2001 | `0x721644` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 2002 | `0x721644` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 2003 | `0x721644` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000949, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2004 | `0x72164a` | **MULTIEQUAL** | `(ram, 0xc4028c, 4)` | `(ram, 0xc4028c, 4), (ram, 0xc4028c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2005 | `0x72164a` | **MULTIEQUAL** | `(ram, 0xc40290, 4)` | `(ram, 0xc40290, 4), (ram, 0xc40290, 4)` | SSA phi-node: merge values from multiple contro... |
| 2006 | `0x72164a` | **MULTIEQUAL** | `(ram, 0xc40294, 4)` | `(ram, 0xc40294, 4), (ram, 0xc40294, 4)` | SSA phi-node: merge values from multiple contro... |
| 2007 | `0x72164a` | **MULTIEQUAL** | `(ram, 0xc4029c, 4)` | `(ram, 0xc4029c, 4), (ram, 0xc4029c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2008 | `0x72164a` | **MULTIEQUAL** | `(ram, 0xc7c620, 1)` | `(ram, 0xc7c620, 1), (ram, 0xc7c620, 1)` | SSA phi-node: merge values from multiple contro... |
| 2009 | `0x72164a` | **MULTIEQUAL** | `(ram, 0xc7c621, 1)` | `(ram, 0xc7c621, 1), (ram, 0xc7c621, 1)` | SSA phi-node: merge values from multiple contro... |
| 2010 | `0x72164a` | **MULTIEQUAL** | `(ram, 0xc7c622, 1)` | `(ram, 0xc7c622, 1), (ram, 0xc7c622, 1)` | SSA phi-node: merge values from multiple contro... |
| 2011 | `0x72164a` | **MULTIEQUAL** | `(ram, 0xc7c623, 1)` | `(ram, 0xc7c623, 1), (ram, 0xc7c623, 1)` | SSA phi-node: merge values from multiple contro... |
| 2012 | `0x72164a` | **MULTIEQUAL** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (ram, 0xc7c6f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2013 | `0x72164a` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 2014 | `0x72164a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2015 | `0x721651` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2016 | `0x72165e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 2017 | `0x72165e` | **COPY** | `(ram, 0xc4028c, 4)` | `(ram, 0xc4028c, 4)` | Direct copy/assignment of a value |
| 2018 | `0x72165e` | **COPY** | `(ram, 0xc40290, 4)` | `(ram, 0xc40290, 4)` | Direct copy/assignment of a value |
| 2019 | `0x72165e` | **COPY** | `(ram, 0xc40294, 4)` | `(ram, 0xc40294, 4)` | Direct copy/assignment of a value |
| 2020 | `0x72165e` | **COPY** | `(ram, 0xc4029c, 4)` | `(ram, 0xc4029c, 4)` | Direct copy/assignment of a value |
| 2021 | `0x72165e` | **COPY** | `(ram, 0xc7c620, 1)` | `(ram, 0xc7c620, 1)` | Direct copy/assignment of a value |
| 2022 | `0x72165e` | **COPY** | `(ram, 0xc7c621, 1)` | `(ram, 0xc7c621, 1)` | Direct copy/assignment of a value |
| 2023 | `0x72165e` | **COPY** | `(ram, 0xc7c622, 1)` | `(ram, 0xc7c622, 1)` | Direct copy/assignment of a value |
| 2024 | `0x72165e` | **COPY** | `(ram, 0xc7c623, 1)` | `(ram, 0xc7c623, 1)` | Direct copy/assignment of a value |
| 2025 | `0x72165e` | **COPY** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4)` | Direct copy/assignment of a value |
| 2026 | `0x72165e` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 2027 | `0x72165e` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |
| **FLOAT_MULT** | Floating-point multiplication |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **RETURN** | Return from current function |