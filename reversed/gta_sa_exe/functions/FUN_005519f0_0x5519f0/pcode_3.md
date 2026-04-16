_Part 3 of 4_ | [Previous part](pcode_2.md) | [Next part](pcode_4.md)

---

| 1793 | `0x551c84` | **COPY** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4)` | Direct copy/assignment of a value |
| 1794 | `0x551c84` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1795 | `0x551c84` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| 1796 | `0x551c84` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1797 | `0x551c84` | **COPY** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4)` | Direct copy/assignment of a value |
| 1798 | `0x551c84` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1799 | `0x551c84` | **COPY** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4)` | Direct copy/assignment of a value |
| 1800 | `0x551c84` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1801 | `0x551c84` | **COPY** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4)` | Direct copy/assignment of a value |
| 1802 | `0x551c84` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1803 | `0x551c84` | **COPY** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4)` | Direct copy/assignment of a value |
| 1804 | `0x551c84` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1805 | `0x551c84` | **COPY** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4)` | Direct copy/assignment of a value |
| 1806 | `0x551c84` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1807 | `0x551c84` | **COPY** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4)` | Direct copy/assignment of a value |
| 1808 | `0x551c84` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1809 | `0x551c84` | **COPY** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4)` | Direct copy/assignment of a value |
| 1810 | `0x551c84` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1811 | `0x551c84` | **COPY** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4)` | Direct copy/assignment of a value |
| 1812 | `0x551c84` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1813 | `0x551c84` | **COPY** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4)` | Direct copy/assignment of a value |
| 1814 | `0x551c84` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1815 | `0x551c84` | **COPY** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1816 | `0x551c91` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb744ac, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1817 | `0x551c95` | **CBRANCH** | `` | `(ram, 0x551ccd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1818 | `0x551c97` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1819 | `0x551c97` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb744ac, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1820 | `0x551c9c` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb744ac, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1821 | `0x551c9f` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x100004f9, 4)` | Signed integer less-than (<) |
| 1822 | `0x551c9f` | **CBRANCH** | `` | `(ram, 0x551cc4, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 1823 | `0x551c9f` | **CAST** | `(unique, 0x100004f9, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1824 | `0x551ca1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100004fd, 4)` | Load value from memory address |
| 1825 | `0x551ca1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1826 | `0x551ca1` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb744ac, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1827 | `0x551ca1` | **CAST** | `(unique, 0x100004fd, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1828 | `0x551ca4` | **CBRANCH** | `` | `(ram, 0x551cba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1829 | `0x551ca6` | **LOAD** | `(unique, 0x10000501, 4)` | `(const, 0x1a1, 4), (ram, 0xb744ac, 4)` | Load value from memory address |
| 1830 | `0x551ca6` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000501, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1831 | `0x551ca9` | **CALL** | `` | `(ram, 0x8213ae, 8), (unique, 0x17200, 4)` | Direct function call |
| 1832 | `0x551ca9` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 1833 | `0x551ca9` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 1834 | `0x551ca9` | **COPY** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4)` | Direct copy/assignment of a value |
| 1835 | `0x551ca9` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 1836 | `0x551ca9` | **COPY** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4)` | Direct copy/assignment of a value |
| 1837 | `0x551ca9` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 1838 | `0x551ca9` | **COPY** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4)` | Direct copy/assignment of a value |
| 1839 | `0x551ca9` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 1840 | `0x551ca9` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 1841 | `0x551ca9` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 1842 | `0x551ca9` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 1843 | `0x551ca9` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 1844 | `0x551ca9` | **COPY** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4)` | Direct copy/assignment of a value |
| 1845 | `0x551ca9` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 1846 | `0x551ca9` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| 1847 | `0x551ca9` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 1848 | `0x551ca9` | **COPY** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4)` | Direct copy/assignment of a value |
| 1849 | `0x551ca9` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 1850 | `0x551ca9` | **COPY** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4)` | Direct copy/assignment of a value |
| 1851 | `0x551ca9` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 1852 | `0x551ca9` | **COPY** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4)` | Direct copy/assignment of a value |
| 1853 | `0x551ca9` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 1854 | `0x551ca9` | **COPY** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4)` | Direct copy/assignment of a value |
| 1855 | `0x551ca9` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 1856 | `0x551ca9` | **COPY** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4)` | Direct copy/assignment of a value |
| 1857 | `0x551ca9` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 1858 | `0x551ca9` | **COPY** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4)` | Direct copy/assignment of a value |
| 1859 | `0x551ca9` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 1860 | `0x551ca9` | **COPY** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4)` | Direct copy/assignment of a value |
| 1861 | `0x551ca9` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 1862 | `0x551ca9` | **COPY** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4)` | Direct copy/assignment of a value |
| 1863 | `0x551ca9` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 1864 | `0x551ca9` | **COPY** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4)` | Direct copy/assignment of a value |
| 1865 | `0x551ca9` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 1866 | `0x551ca9` | **COPY** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1867 | `0x551cba` | **STORE** | `` | `(const, 0x1a1, 4), (ram, 0xb744ac, 4), (const, 0x0, 4)` | Store value to memory address |
| 1868 | `0x551cba` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1869 | `0x551cba` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1870 | `0x551cba` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1871 | `0x551cba` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1872 | `0x551cba` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1873 | `0x551cba` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1874 | `0x551cba` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1875 | `0x551cba` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1876 | `0x551cba` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1877 | `0x551cba` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1878 | `0x551cba` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1879 | `0x551cba` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1880 | `0x551cba` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1881 | `0x551cba` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1882 | `0x551cba` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1883 | `0x551cba` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1884 | `0x551cba` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1885 | `0x551cbc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1886 | `0x551cbc` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 1887 | `0x551cbc` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 1888 | `0x551cbc` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 1889 | `0x551cbc` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 1890 | `0x551cbc` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 1891 | `0x551cbc` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 1892 | `0x551cbc` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 1893 | `0x551cbc` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 1894 | `0x551cbc` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 1895 | `0x551cbc` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 1896 | `0x551cbc` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 1897 | `0x551cbc` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 1898 | `0x551cbc` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 1899 | `0x551cbc` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 1900 | `0x551cbc` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 1901 | `0x551cbc` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 1902 | `0x551cbc` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 1903 | `0x551cbc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000495, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1904 | `0x551cbf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1905 | `0x551cbf` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 1906 | `0x551cbf` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 1907 | `0x551cbf` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 1908 | `0x551cbf` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 1909 | `0x551cbf` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 1910 | `0x551cbf` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 1911 | `0x551cbf` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 1912 | `0x551cbf` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 1913 | `0x551cbf` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 1914 | `0x551cbf` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 1915 | `0x551cbf` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 1916 | `0x551cbf` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 1917 | `0x551cbf` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 1918 | `0x551cbf` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 1919 | `0x551cbf` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 1920 | `0x551cbf` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 1921 | `0x551cbf` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1922 | `0x551cc1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1923 | `0x551cc1` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 1924 | `0x551cc1` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 1925 | `0x551cc1` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 1926 | `0x551cc1` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 1927 | `0x551cc1` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 1928 | `0x551cc1` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 1929 | `0x551cc1` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 1930 | `0x551cc1` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 1931 | `0x551cc1` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 1932 | `0x551cc1` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 1933 | `0x551cc1` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 1934 | `0x551cc1` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 1935 | `0x551cc1` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 1936 | `0x551cc1` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 1937 | `0x551cc1` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 1938 | `0x551cc1` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 1939 | `0x551cc1` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 1940 | `0x551cc1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000495, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1941 | `0x551cc4` | **MULTIEQUAL** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (ram, 0xb74484, 4)` | SSA phi-node: merge values from multiple contro... |
| 1942 | `0x551cc4` | **MULTIEQUAL** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (ram, 0xb74488, 4)` | SSA phi-node: merge values from multiple contro... |
| 1943 | `0x551cc4` | **MULTIEQUAL** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (ram, 0xb7448c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1944 | `0x551cc4` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 1945 | `0x551cc4` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 1946 | `0x551cc4` | **MULTIEQUAL** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (ram, 0xb74498, 4)` | SSA phi-node: merge values from multiple contro... |
| 1947 | `0x551cc4` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1948 | `0x551cc4` | **MULTIEQUAL** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (ram, 0xb744a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1949 | `0x551cc4` | **MULTIEQUAL** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (ram, 0xb744a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1950 | `0x551cc4` | **MULTIEQUAL** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (ram, 0xb744a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1951 | `0x551cc4` | **MULTIEQUAL** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (ram, 0xb744ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 1952 | `0x551cc4` | **MULTIEQUAL** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (ram, 0xb744b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1953 | `0x551cc4` | **MULTIEQUAL** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (ram, 0xb744b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1954 | `0x551cc4` | **MULTIEQUAL** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (ram, 0xb744b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1955 | `0x551cc4` | **MULTIEQUAL** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (ram, 0xb744bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1956 | `0x551cc4` | **MULTIEQUAL** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (ram, 0xb744c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1957 | `0x551cc4` | **MULTIEQUAL** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (ram, 0xb744c4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1958 | `0x551cc5` | **CALL** | `` | `(ram, 0x8214bd, 8), (unique, 0x10000495, 4)` | Direct function call |
| 1959 | `0x551cc5` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 1960 | `0x551cc5` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 1961 | `0x551cc5` | **COPY** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4)` | Direct copy/assignment of a value |
| 1962 | `0x551cc5` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 1963 | `0x551cc5` | **COPY** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4)` | Direct copy/assignment of a value |
| 1964 | `0x551cc5` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 1965 | `0x551cc5` | **COPY** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4)` | Direct copy/assignment of a value |
| 1966 | `0x551cc5` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 1967 | `0x551cc5` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 1968 | `0x551cc5` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 1969 | `0x551cc5` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 1970 | `0x551cc5` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 1971 | `0x551cc5` | **COPY** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4)` | Direct copy/assignment of a value |
| 1972 | `0x551cc5` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 1973 | `0x551cc5` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| 1974 | `0x551cc5` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 1975 | `0x551cc5` | **COPY** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4)` | Direct copy/assignment of a value |
| 1976 | `0x551cc5` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 1977 | `0x551cc5` | **COPY** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4)` | Direct copy/assignment of a value |
| 1978 | `0x551cc5` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 1979 | `0x551cc5` | **COPY** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4)` | Direct copy/assignment of a value |
| 1980 | `0x551cc5` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 1981 | `0x551cc5` | **COPY** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4)` | Direct copy/assignment of a value |
| 1982 | `0x551cc5` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 1983 | `0x551cc5` | **COPY** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4)` | Direct copy/assignment of a value |
| 1984 | `0x551cc5` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 1985 | `0x551cc5` | **COPY** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4)` | Direct copy/assignment of a value |
| 1986 | `0x551cc5` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 1987 | `0x551cc5` | **COPY** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4)` | Direct copy/assignment of a value |
| 1988 | `0x551cc5` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 1989 | `0x551cc5` | **COPY** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4)` | Direct copy/assignment of a value |
| 1990 | `0x551cc5` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 1991 | `0x551cc5` | **COPY** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4)` | Direct copy/assignment of a value |
| 1992 | `0x551cc5` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 1993 | `0x551cc5` | **COPY** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1994 | `0x551cd2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb744b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1995 | `0x551cd6` | **CBRANCH** | `` | `(ram, 0x551d0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1996 | `0x551cd8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1997 | `0x551cd8` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb744b0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1998 | `0x551cdd` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb744b0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1999 | `0x551ce0` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x100004ed, 4)` | Signed integer less-than (<) |
| 2000 | `0x551ce0` | **CBRANCH** | `` | `(ram, 0x551d05, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 2001 | `0x551ce0` | **CAST** | `(unique, 0x100004ed, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2002 | `0x551ce2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100004f1, 4)` | Load value from memory address |
| 2003 | `0x551ce2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2004 | `0x551ce2` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb744b0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2005 | `0x551ce2` | **CAST** | `(unique, 0x100004f1, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2006 | `0x551ce5` | **CBRANCH** | `` | `(ram, 0x551cfb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2007 | `0x551ce7` | **LOAD** | `(unique, 0x100004f5, 4)` | `(const, 0x1a1, 4), (ram, 0xb744b0, 4)` | Load value from memory address |
| 2008 | `0x551ce7` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100004f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2009 | `0x551cea` | **CALL** | `` | `(ram, 0x8213ae, 8), (unique, 0x17200, 4)` | Direct function call |
| 2010 | `0x551cea` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 2011 | `0x551cea` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 2012 | `0x551cea` | **COPY** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4)` | Direct copy/assignment of a value |
| 2013 | `0x551cea` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 2014 | `0x551cea` | **COPY** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4)` | Direct copy/assignment of a value |
| 2015 | `0x551cea` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 2016 | `0x551cea` | **COPY** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4)` | Direct copy/assignment of a value |
| 2017 | `0x551cea` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 2018 | `0x551cea` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 2019 | `0x551cea` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 2020 | `0x551cea` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 2021 | `0x551cea` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 2022 | `0x551cea` | **COPY** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4)` | Direct copy/assignment of a value |
| 2023 | `0x551cea` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 2024 | `0x551cea` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| 2025 | `0x551cea` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 2026 | `0x551cea` | **COPY** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4)` | Direct copy/assignment of a value |
| 2027 | `0x551cea` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 2028 | `0x551cea` | **COPY** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4)` | Direct copy/assignment of a value |
| 2029 | `0x551cea` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 2030 | `0x551cea` | **COPY** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4)` | Direct copy/assignment of a value |
| 2031 | `0x551cea` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 2032 | `0x551cea` | **COPY** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4)` | Direct copy/assignment of a value |
| 2033 | `0x551cea` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 2034 | `0x551cea` | **COPY** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4)` | Direct copy/assignment of a value |
| 2035 | `0x551cea` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 2036 | `0x551cea` | **COPY** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4)` | Direct copy/assignment of a value |
| 2037 | `0x551cea` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 2038 | `0x551cea` | **COPY** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4)` | Direct copy/assignment of a value |
| 2039 | `0x551cea` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 2040 | `0x551cea` | **COPY** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4)` | Direct copy/assignment of a value |
| 2041 | `0x551cea` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 2042 | `0x551cea` | **COPY** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4)` | Direct copy/assignment of a value |
| 2043 | `0x551cea` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 2044 | `0x551cea` | **COPY** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2045 | `0x551cfb` | **STORE** | `` | `(const, 0x1a1, 4), (ram, 0xb744b0, 4), (const, 0x0, 4)` | Store value to memory address |
| 2046 | `0x551cfb` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 2047 | `0x551cfb` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 2048 | `0x551cfb` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 2049 | `0x551cfb` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 2050 | `0x551cfb` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 2051 | `0x551cfb` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 2052 | `0x551cfb` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 2053 | `0x551cfb` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 2054 | `0x551cfb` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 2055 | `0x551cfb` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 2056 | `0x551cfb` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 2057 | `0x551cfb` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 2058 | `0x551cfb` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 2059 | `0x551cfb` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 2060 | `0x551cfb` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 2061 | `0x551cfb` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 2062 | `0x551cfb` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2063 | `0x551cfd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 2064 | `0x551cfd` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 2065 | `0x551cfd` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 2066 | `0x551cfd` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 2067 | `0x551cfd` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 2068 | `0x551cfd` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 2069 | `0x551cfd` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 2070 | `0x551cfd` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 2071 | `0x551cfd` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 2072 | `0x551cfd` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 2073 | `0x551cfd` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 2074 | `0x551cfd` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 2075 | `0x551cfd` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 2076 | `0x551cfd` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 2077 | `0x551cfd` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 2078 | `0x551cfd` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 2079 | `0x551cfd` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 2080 | `0x551cfd` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 2081 | `0x551cfd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000499, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2082 | `0x551d00` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 2083 | `0x551d00` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 2084 | `0x551d00` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 2085 | `0x551d00` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 2086 | `0x551d00` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 2087 | `0x551d00` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 2088 | `0x551d00` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 2089 | `0x551d00` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 2090 | `0x551d00` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 2091 | `0x551d00` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 2092 | `0x551d00` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 2093 | `0x551d00` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 2094 | `0x551d00` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 2095 | `0x551d00` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 2096 | `0x551d00` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 2097 | `0x551d00` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 2098 | `0x551d00` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 2099 | `0x551d00` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2100 | `0x551d02` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 2101 | `0x551d02` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 2102 | `0x551d02` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 2103 | `0x551d02` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 2104 | `0x551d02` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 2105 | `0x551d02` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 2106 | `0x551d02` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 2107 | `0x551d02` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 2108 | `0x551d02` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 2109 | `0x551d02` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 2110 | `0x551d02` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 2111 | `0x551d02` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 2112 | `0x551d02` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 2113 | `0x551d02` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 2114 | `0x551d02` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 2115 | `0x551d02` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 2116 | `0x551d02` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 2117 | `0x551d02` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 2118 | `0x551d02` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000499, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2119 | `0x551d05` | **MULTIEQUAL** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (ram, 0xb74484, 4)` | SSA phi-node: merge values from multiple contro... |
| 2120 | `0x551d05` | **MULTIEQUAL** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (ram, 0xb74488, 4)` | SSA phi-node: merge values from multiple contro... |
| 2121 | `0x551d05` | **MULTIEQUAL** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (ram, 0xb7448c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2122 | `0x551d05` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 2123 | `0x551d05` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 2124 | `0x551d05` | **MULTIEQUAL** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (ram, 0xb74498, 4)` | SSA phi-node: merge values from multiple contro... |
| 2125 | `0x551d05` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2126 | `0x551d05` | **MULTIEQUAL** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (ram, 0xb744a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2127 | `0x551d05` | **MULTIEQUAL** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (ram, 0xb744a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2128 | `0x551d05` | **MULTIEQUAL** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (ram, 0xb744a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2129 | `0x551d05` | **MULTIEQUAL** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (ram, 0xb744ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 2130 | `0x551d05` | **MULTIEQUAL** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (ram, 0xb744b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2131 | `0x551d05` | **MULTIEQUAL** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (ram, 0xb744b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2132 | `0x551d05` | **MULTIEQUAL** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (ram, 0xb744b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2133 | `0x551d05` | **MULTIEQUAL** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (ram, 0xb744bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2134 | `0x551d05` | **MULTIEQUAL** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (ram, 0xb744c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2135 | `0x551d05` | **MULTIEQUAL** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (ram, 0xb744c4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2136 | `0x551d06` | **CALL** | `` | `(ram, 0x8214bd, 8), (unique, 0x10000499, 4)` | Direct function call |
| 2137 | `0x551d06` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 2138 | `0x551d06` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 2139 | `0x551d06` | **COPY** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4)` | Direct copy/assignment of a value |
| 2140 | `0x551d06` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 2141 | `0x551d06` | **COPY** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4)` | Direct copy/assignment of a value |
| 2142 | `0x551d06` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 2143 | `0x551d06` | **COPY** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4)` | Direct copy/assignment of a value |
| 2144 | `0x551d06` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 2145 | `0x551d06` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 2146 | `0x551d06` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 2147 | `0x551d06` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 2148 | `0x551d06` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 2149 | `0x551d06` | **COPY** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4)` | Direct copy/assignment of a value |
| 2150 | `0x551d06` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 2151 | `0x551d06` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| 2152 | `0x551d06` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 2153 | `0x551d06` | **COPY** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4)` | Direct copy/assignment of a value |
| 2154 | `0x551d06` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 2155 | `0x551d06` | **COPY** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4)` | Direct copy/assignment of a value |
| 2156 | `0x551d06` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 2157 | `0x551d06` | **COPY** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4)` | Direct copy/assignment of a value |
| 2158 | `0x551d06` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 2159 | `0x551d06` | **COPY** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4)` | Direct copy/assignment of a value |
| 2160 | `0x551d06` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 2161 | `0x551d06` | **COPY** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4)` | Direct copy/assignment of a value |
| 2162 | `0x551d06` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 2163 | `0x551d06` | **COPY** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4)` | Direct copy/assignment of a value |
| 2164 | `0x551d06` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 2165 | `0x551d06` | **COPY** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4)` | Direct copy/assignment of a value |
| 2166 | `0x551d06` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 2167 | `0x551d06` | **COPY** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4)` | Direct copy/assignment of a value |
| 2168 | `0x551d06` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 2169 | `0x551d06` | **COPY** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4)` | Direct copy/assignment of a value |
| 2170 | `0x551d06` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 2171 | `0x551d06` | **COPY** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2172 | `0x551d13` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb744b4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2173 | `0x551d17` | **CBRANCH** | `` | `(ram, 0x551d4f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2174 | `0x551d19` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2175 | `0x551d19` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb744b4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2176 | `0x551d1e` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb744b4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2177 | `0x551d21` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x100004e1, 4)` | Signed integer less-than (<) |
| 2178 | `0x551d21` | **CBRANCH** | `` | `(ram, 0x551d46, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 2179 | `0x551d21` | **CAST** | `(unique, 0x100004e1, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2180 | `0x551d23` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100004e5, 4)` | Load value from memory address |
| 2181 | `0x551d23` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2182 | `0x551d23` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb744b4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2183 | `0x551d23` | **CAST** | `(unique, 0x100004e5, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2184 | `0x551d26` | **CBRANCH** | `` | `(ram, 0x551d3c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2185 | `0x551d28` | **LOAD** | `(unique, 0x100004e9, 4)` | `(const, 0x1a1, 4), (ram, 0xb744b4, 4)` | Load value from memory address |
| 2186 | `0x551d28` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100004e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2187 | `0x551d2b` | **CALL** | `` | `(ram, 0x8213ae, 8), (unique, 0x17200, 4)` | Direct function call |
| 2188 | `0x551d2b` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 2189 | `0x551d2b` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2190 | `0x551d2b` | **COPY** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4)` | Direct copy/assignment of a value |
| 2191 | `0x551d2b` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2192 | `0x551d2b` | **COPY** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4)` | Direct copy/assignment of a value |
| 2193 | `0x551d2b` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2194 | `0x551d2b` | **COPY** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4)` | Direct copy/assignment of a value |
| 2195 | `0x551d2b` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2196 | `0x551d2b` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 2197 | `0x551d2b` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2198 | `0x551d2b` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 2199 | `0x551d2b` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2200 | `0x551d2b` | **COPY** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4)` | Direct copy/assignment of a value |
| 2201 | `0x551d2b` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2202 | `0x551d2b` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| 2203 | `0x551d2b` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2204 | `0x551d2b` | **COPY** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4)` | Direct copy/assignment of a value |
| 2205 | `0x551d2b` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2206 | `0x551d2b` | **COPY** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4)` | Direct copy/assignment of a value |
| 2207 | `0x551d2b` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2208 | `0x551d2b` | **COPY** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4)` | Direct copy/assignment of a value |
| 2209 | `0x551d2b` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2210 | `0x551d2b` | **COPY** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4)` | Direct copy/assignment of a value |
| 2211 | `0x551d2b` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2212 | `0x551d2b` | **COPY** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4)` | Direct copy/assignment of a value |
| 2213 | `0x551d2b` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2214 | `0x551d2b` | **COPY** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4)` | Direct copy/assignment of a value |
| 2215 | `0x551d2b` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2216 | `0x551d2b` | **COPY** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4)` | Direct copy/assignment of a value |
| 2217 | `0x551d2b` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2218 | `0x551d2b` | **COPY** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4)` | Direct copy/assignment of a value |
| 2219 | `0x551d2b` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2220 | `0x551d2b` | **COPY** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4)` | Direct copy/assignment of a value |
| 2221 | `0x551d2b` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2222 | `0x551d2b` | **COPY** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2223 | `0x551d3c` | **STORE** | `` | `(const, 0x1a1, 4), (ram, 0xb744b4, 4), (const, 0x0, 4)` | Store value to memory address |
| 2224 | `0x551d3c` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2225 | `0x551d3c` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2226 | `0x551d3c` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2227 | `0x551d3c` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2228 | `0x551d3c` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2229 | `0x551d3c` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2230 | `0x551d3c` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2231 | `0x551d3c` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2232 | `0x551d3c` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2233 | `0x551d3c` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2234 | `0x551d3c` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2235 | `0x551d3c` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2236 | `0x551d3c` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2237 | `0x551d3c` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2238 | `0x551d3c` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2239 | `0x551d3c` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2240 | `0x551d3c` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2241 | `0x551d3e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 2242 | `0x551d3e` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 2243 | `0x551d3e` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 2244 | `0x551d3e` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 2245 | `0x551d3e` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 2246 | `0x551d3e` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 2247 | `0x551d3e` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 2248 | `0x551d3e` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 2249 | `0x551d3e` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 2250 | `0x551d3e` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 2251 | `0x551d3e` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 2252 | `0x551d3e` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 2253 | `0x551d3e` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 2254 | `0x551d3e` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 2255 | `0x551d3e` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 2256 | `0x551d3e` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 2257 | `0x551d3e` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 2258 | `0x551d3e` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 2259 | `0x551d3e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000049d, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2260 | `0x551d41` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 2261 | `0x551d41` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2262 | `0x551d41` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2263 | `0x551d41` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2264 | `0x551d41` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2265 | `0x551d41` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2266 | `0x551d41` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2267 | `0x551d41` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2268 | `0x551d41` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2269 | `0x551d41` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2270 | `0x551d41` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2271 | `0x551d41` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2272 | `0x551d41` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2273 | `0x551d41` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2274 | `0x551d41` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2275 | `0x551d41` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2276 | `0x551d41` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2277 | `0x551d41` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2278 | `0x551d43` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 2279 | `0x551d43` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2280 | `0x551d43` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2281 | `0x551d43` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2282 | `0x551d43` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2283 | `0x551d43` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2284 | `0x551d43` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2285 | `0x551d43` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2286 | `0x551d43` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2287 | `0x551d43` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2288 | `0x551d43` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2289 | `0x551d43` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2290 | `0x551d43` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2291 | `0x551d43` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2292 | `0x551d43` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2293 | `0x551d43` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2294 | `0x551d43` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2295 | `0x551d43` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2296 | `0x551d43` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000049d, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2297 | `0x551d46` | **MULTIEQUAL** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (ram, 0xb74484, 4)` | SSA phi-node: merge values from multiple contro... |
| 2298 | `0x551d46` | **MULTIEQUAL** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (ram, 0xb74488, 4)` | SSA phi-node: merge values from multiple contro... |
| 2299 | `0x551d46` | **MULTIEQUAL** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (ram, 0xb7448c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2300 | `0x551d46` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 2301 | `0x551d46` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 2302 | `0x551d46` | **MULTIEQUAL** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (ram, 0xb74498, 4)` | SSA phi-node: merge values from multiple contro... |
| 2303 | `0x551d46` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2304 | `0x551d46` | **MULTIEQUAL** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (ram, 0xb744a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2305 | `0x551d46` | **MULTIEQUAL** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (ram, 0xb744a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2306 | `0x551d46` | **MULTIEQUAL** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (ram, 0xb744a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2307 | `0x551d46` | **MULTIEQUAL** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (ram, 0xb744ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 2308 | `0x551d46` | **MULTIEQUAL** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (ram, 0xb744b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2309 | `0x551d46` | **MULTIEQUAL** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (ram, 0xb744b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2310 | `0x551d46` | **MULTIEQUAL** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (ram, 0xb744b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2311 | `0x551d46` | **MULTIEQUAL** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (ram, 0xb744bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2312 | `0x551d46` | **MULTIEQUAL** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (ram, 0xb744c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2313 | `0x551d46` | **MULTIEQUAL** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (ram, 0xb744c4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2314 | `0x551d47` | **CALL** | `` | `(ram, 0x8214bd, 8), (unique, 0x1000049d, 4)` | Direct function call |
| 2315 | `0x551d47` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 2316 | `0x551d47` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 2317 | `0x551d47` | **COPY** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4)` | Direct copy/assignment of a value |
| 2318 | `0x551d47` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 2319 | `0x551d47` | **COPY** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4)` | Direct copy/assignment of a value |
| 2320 | `0x551d47` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 2321 | `0x551d47` | **COPY** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4)` | Direct copy/assignment of a value |
| 2322 | `0x551d47` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 2323 | `0x551d47` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 2324 | `0x551d47` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 2325 | `0x551d47` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 2326 | `0x551d47` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 2327 | `0x551d47` | **COPY** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4)` | Direct copy/assignment of a value |
| 2328 | `0x551d47` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 2329 | `0x551d47` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| 2330 | `0x551d47` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 2331 | `0x551d47` | **COPY** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4)` | Direct copy/assignment of a value |
| 2332 | `0x551d47` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 2333 | `0x551d47` | **COPY** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4)` | Direct copy/assignment of a value |
| 2334 | `0x551d47` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 2335 | `0x551d47` | **COPY** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4)` | Direct copy/assignment of a value |
| 2336 | `0x551d47` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 2337 | `0x551d47` | **COPY** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4)` | Direct copy/assignment of a value |
| 2338 | `0x551d47` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 2339 | `0x551d47` | **COPY** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4)` | Direct copy/assignment of a value |
| 2340 | `0x551d47` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 2341 | `0x551d47` | **COPY** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4)` | Direct copy/assignment of a value |
| 2342 | `0x551d47` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 2343 | `0x551d47` | **COPY** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4)` | Direct copy/assignment of a value |
| 2344 | `0x551d47` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 2345 | `0x551d47` | **COPY** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4)` | Direct copy/assignment of a value |
| 2346 | `0x551d47` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 2347 | `0x551d47` | **COPY** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4)` | Direct copy/assignment of a value |
| 2348 | `0x551d47` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 2349 | `0x551d47` | **COPY** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2350 | `0x551d54` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb744b8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2351 | `0x551d58` | **CBRANCH** | `` | `(ram, 0x551d90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2352 | `0x551d5a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2353 | `0x551d5a` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb744b8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2354 | `0x551d5f` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb744b8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2355 | `0x551d62` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x100004d5, 4)` | Signed integer less-than (<) |
| 2356 | `0x551d62` | **CBRANCH** | `` | `(ram, 0x551d87, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 2357 | `0x551d62` | **CAST** | `(unique, 0x100004d5, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2358 | `0x551d64` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100004d9, 4)` | Load value from memory address |
| 2359 | `0x551d64` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2360 | `0x551d64` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb744b8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2361 | `0x551d64` | **CAST** | `(unique, 0x100004d9, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2362 | `0x551d67` | **CBRANCH** | `` | `(ram, 0x551d7d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2363 | `0x551d69` | **LOAD** | `(unique, 0x100004dd, 4)` | `(const, 0x1a1, 4), (ram, 0xb744b8, 4)` | Load value from memory address |
| 2364 | `0x551d69` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100004dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2365 | `0x551d6c` | **CALL** | `` | `(ram, 0x8213ae, 8), (unique, 0x17200, 4)` | Direct function call |
| 2366 | `0x551d6c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 2367 | `0x551d6c` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 2368 | `0x551d6c` | **COPY** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4)` | Direct copy/assignment of a value |
| 2369 | `0x551d6c` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 2370 | `0x551d6c` | **COPY** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4)` | Direct copy/assignment of a value |
| 2371 | `0x551d6c` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 2372 | `0x551d6c` | **COPY** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4)` | Direct copy/assignment of a value |
| 2373 | `0x551d6c` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 2374 | `0x551d6c` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 2375 | `0x551d6c` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 2376 | `0x551d6c` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 2377 | `0x551d6c` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 2378 | `0x551d6c` | **COPY** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4)` | Direct copy/assignment of a value |
| 2379 | `0x551d6c` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 2380 | `0x551d6c` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| 2381 | `0x551d6c` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 2382 | `0x551d6c` | **COPY** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4)` | Direct copy/assignment of a value |
| 2383 | `0x551d6c` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 2384 | `0x551d6c` | **COPY** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4)` | Direct copy/assignment of a value |
| 2385 | `0x551d6c` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 2386 | `0x551d6c` | **COPY** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4)` | Direct copy/assignment of a value |
| 2387 | `0x551d6c` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 2388 | `0x551d6c` | **COPY** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4)` | Direct copy/assignment of a value |
| 2389 | `0x551d6c` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 2390 | `0x551d6c` | **COPY** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4)` | Direct copy/assignment of a value |
| 2391 | `0x551d6c` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 2392 | `0x551d6c` | **COPY** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4)` | Direct copy/assignment of a value |
| 2393 | `0x551d6c` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 2394 | `0x551d6c` | **COPY** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4)` | Direct copy/assignment of a value |
| 2395 | `0x551d6c` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 2396 | `0x551d6c` | **COPY** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4)` | Direct copy/assignment of a value |
| 2397 | `0x551d6c` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 2398 | `0x551d6c` | **COPY** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4)` | Direct copy/assignment of a value |
| 2399 | `0x551d6c` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 2400 | `0x551d6c` | **COPY** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2401 | `0x551d7d` | **STORE** | `` | `(const, 0x1a1, 4), (ram, 0xb744b8, 4), (const, 0x0, 4)` | Store value to memory address |
| 2402 | `0x551d7d` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 2403 | `0x551d7d` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 2404 | `0x551d7d` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 2405 | `0x551d7d` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 2406 | `0x551d7d` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 2407 | `0x551d7d` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 2408 | `0x551d7d` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 2409 | `0x551d7d` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 2410 | `0x551d7d` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 2411 | `0x551d7d` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 2412 | `0x551d7d` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 2413 | `0x551d7d` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 2414 | `0x551d7d` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 2415 | `0x551d7d` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 2416 | `0x551d7d` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 2417 | `0x551d7d` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 2418 | `0x551d7d` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2419 | `0x551d7f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 2420 | `0x551d7f` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 2421 | `0x551d7f` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 2422 | `0x551d7f` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 2423 | `0x551d7f` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 2424 | `0x551d7f` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 2425 | `0x551d7f` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 2426 | `0x551d7f` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 2427 | `0x551d7f` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 2428 | `0x551d7f` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 2429 | `0x551d7f` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 2430 | `0x551d7f` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 2431 | `0x551d7f` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 2432 | `0x551d7f` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 2433 | `0x551d7f` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 2434 | `0x551d7f` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 2435 | `0x551d7f` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 2436 | `0x551d7f` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 2437 | `0x551d7f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100004a1, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2438 | `0x551d82` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 2439 | `0x551d82` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 2440 | `0x551d82` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 2441 | `0x551d82` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 2442 | `0x551d82` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 2443 | `0x551d82` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 2444 | `0x551d82` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 2445 | `0x551d82` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 2446 | `0x551d82` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 2447 | `0x551d82` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 2448 | `0x551d82` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 2449 | `0x551d82` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 2450 | `0x551d82` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 2451 | `0x551d82` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 2452 | `0x551d82` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 2453 | `0x551d82` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 2454 | `0x551d82` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 2455 | `0x551d82` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2456 | `0x551d84` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 2457 | `0x551d84` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 2458 | `0x551d84` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 2459 | `0x551d84` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 2460 | `0x551d84` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 2461 | `0x551d84` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 2462 | `0x551d84` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 2463 | `0x551d84` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 2464 | `0x551d84` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 2465 | `0x551d84` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 2466 | `0x551d84` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 2467 | `0x551d84` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 2468 | `0x551d84` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 2469 | `0x551d84` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 2470 | `0x551d84` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 2471 | `0x551d84` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 2472 | `0x551d84` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 2473 | `0x551d84` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 2474 | `0x551d84` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100004a1, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2475 | `0x551d87` | **MULTIEQUAL** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (ram, 0xb74484, 4)` | SSA phi-node: merge values from multiple contro... |
| 2476 | `0x551d87` | **MULTIEQUAL** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (ram, 0xb74488, 4)` | SSA phi-node: merge values from multiple contro... |
| 2477 | `0x551d87` | **MULTIEQUAL** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (ram, 0xb7448c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2478 | `0x551d87` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 2479 | `0x551d87` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 2480 | `0x551d87` | **MULTIEQUAL** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (ram, 0xb74498, 4)` | SSA phi-node: merge values from multiple contro... |
| 2481 | `0x551d87` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2482 | `0x551d87` | **MULTIEQUAL** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (ram, 0xb744a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2483 | `0x551d87` | **MULTIEQUAL** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (ram, 0xb744a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2484 | `0x551d87` | **MULTIEQUAL** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (ram, 0xb744a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2485 | `0x551d87` | **MULTIEQUAL** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (ram, 0xb744ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 2486 | `0x551d87` | **MULTIEQUAL** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (ram, 0xb744b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2487 | `0x551d87` | **MULTIEQUAL** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (ram, 0xb744b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2488 | `0x551d87` | **MULTIEQUAL** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (ram, 0xb744b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2489 | `0x551d87` | **MULTIEQUAL** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (ram, 0xb744bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2490 | `0x551d87` | **MULTIEQUAL** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (ram, 0xb744c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2491 | `0x551d87` | **MULTIEQUAL** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (ram, 0xb744c4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2492 | `0x551d88` | **CALL** | `` | `(ram, 0x8214bd, 8), (unique, 0x100004a1, 4)` | Direct function call |
| 2493 | `0x551d88` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 2494 | `0x551d88` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 2495 | `0x551d88` | **COPY** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4)` | Direct copy/assignment of a value |
| 2496 | `0x551d88` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 2497 | `0x551d88` | **COPY** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4)` | Direct copy/assignment of a value |
| 2498 | `0x551d88` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 2499 | `0x551d88` | **COPY** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4)` | Direct copy/assignment of a value |
| 2500 | `0x551d88` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 2501 | `0x551d88` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 2502 | `0x551d88` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 2503 | `0x551d88` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 2504 | `0x551d88` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 2505 | `0x551d88` | **COPY** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4)` | Direct copy/assignment of a value |
| 2506 | `0x551d88` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 2507 | `0x551d88` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| 2508 | `0x551d88` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 2509 | `0x551d88` | **COPY** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4)` | Direct copy/assignment of a value |
| 2510 | `0x551d88` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 2511 | `0x551d88` | **COPY** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4)` | Direct copy/assignment of a value |
| 2512 | `0x551d88` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 2513 | `0x551d88` | **COPY** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4)` | Direct copy/assignment of a value |
| 2514 | `0x551d88` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 2515 | `0x551d88` | **COPY** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4)` | Direct copy/assignment of a value |
| 2516 | `0x551d88` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 2517 | `0x551d88` | **COPY** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4)` | Direct copy/assignment of a value |
| 2518 | `0x551d88` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 2519 | `0x551d88` | **COPY** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4)` | Direct copy/assignment of a value |
| 2520 | `0x551d88` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 2521 | `0x551d88` | **COPY** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4)` | Direct copy/assignment of a value |
| 2522 | `0x551d88` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 2523 | `0x551d88` | **COPY** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4)` | Direct copy/assignment of a value |
| 2524 | `0x551d88` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 2525 | `0x551d88` | **COPY** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4)` | Direct copy/assignment of a value |
| 2526 | `0x551d88` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 2527 | `0x551d88` | **COPY** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2528 | `0x551d95` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb744bc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2529 | `0x551d99` | **CBRANCH** | `` | `(ram, 0x551dd1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2530 | `0x551d9b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2531 | `0x551d9b` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb744bc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2532 | `0x551da0` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb744bc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2533 | `0x551da3` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x100004c9, 4)` | Signed integer less-than (<) |
| 2534 | `0x551da3` | **CBRANCH** | `` | `(ram, 0x551dc8, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 2535 | `0x551da3` | **CAST** | `(unique, 0x100004c9, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2536 | `0x551da5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100004cd, 4)` | Load value from memory address |
| 2537 | `0x551da5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2538 | `0x551da5` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb744bc, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2539 | `0x551da5` | **CAST** | `(unique, 0x100004cd, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2540 | `0x551da8` | **CBRANCH** | `` | `(ram, 0x551dbe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2541 | `0x551daa` | **LOAD** | `(unique, 0x100004d1, 4)` | `(const, 0x1a1, 4), (ram, 0xb744bc, 4)` | Load value from memory address |
| 2542 | `0x551daa` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100004d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2543 | `0x551dad` | **CALL** | `` | `(ram, 0x8213ae, 8), (unique, 0x17200, 4)` | Direct function call |
| 2544 | `0x551dad` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 2545 | `0x551dad` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 2546 | `0x551dad` | **COPY** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4)` | Direct copy/assignment of a value |
| 2547 | `0x551dad` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 2548 | `0x551dad` | **COPY** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4)` | Direct copy/assignment of a value |
| 2549 | `0x551dad` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 2550 | `0x551dad` | **COPY** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4)` | Direct copy/assignment of a value |
| 2551 | `0x551dad` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 2552 | `0x551dad` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 2553 | `0x551dad` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 2554 | `0x551dad` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 2555 | `0x551dad` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 2556 | `0x551dad` | **COPY** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4)` | Direct copy/assignment of a value |
| 2557 | `0x551dad` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 2558 | `0x551dad` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| 2559 | `0x551dad` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 2560 | `0x551dad` | **COPY** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4)` | Direct copy/assignment of a value |
| 2561 | `0x551dad` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 2562 | `0x551dad` | **COPY** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4)` | Direct copy/assignment of a value |
| 2563 | `0x551dad` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 2564 | `0x551dad` | **COPY** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4)` | Direct copy/assignment of a value |
| 2565 | `0x551dad` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 2566 | `0x551dad` | **COPY** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4)` | Direct copy/assignment of a value |
| 2567 | `0x551dad` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 2568 | `0x551dad` | **COPY** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4)` | Direct copy/assignment of a value |
| 2569 | `0x551dad` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 2570 | `0x551dad` | **COPY** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4)` | Direct copy/assignment of a value |
| 2571 | `0x551dad` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 2572 | `0x551dad` | **COPY** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4)` | Direct copy/assignment of a value |
| 2573 | `0x551dad` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 2574 | `0x551dad` | **COPY** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4)` | Direct copy/assignment of a value |
| 2575 | `0x551dad` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 2576 | `0x551dad` | **COPY** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4)` | Direct copy/assignment of a value |
| 2577 | `0x551dad` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 2578 | `0x551dad` | **COPY** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2579 | `0x551dbe` | **STORE** | `` | `(const, 0x1a1, 4), (ram, 0xb744bc, 4), (const, 0x0, 4)` | Store value to memory address |
| 2580 | `0x551dbe` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 2581 | `0x551dbe` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 2582 | `0x551dbe` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 2583 | `0x551dbe` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 2584 | `0x551dbe` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 2585 | `0x551dbe` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 2586 | `0x551dbe` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 2587 | `0x551dbe` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 2588 | `0x551dbe` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 2589 | `0x551dbe` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 2590 | `0x551dbe` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 2591 | `0x551dbe` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 2592 | `0x551dbe` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 2593 | `0x551dbe` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 2594 | `0x551dbe` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 2595 | `0x551dbe` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 2596 | `0x551dbe` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2597 | `0x551dc0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 2598 | `0x551dc0` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 2599 | `0x551dc0` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 2600 | `0x551dc0` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 2601 | `0x551dc0` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 2602 | `0x551dc0` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 2603 | `0x551dc0` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 2604 | `0x551dc0` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 2605 | `0x551dc0` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 2606 | `0x551dc0` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 2607 | `0x551dc0` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 2608 | `0x551dc0` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 2609 | `0x551dc0` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 2610 | `0x551dc0` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 2611 | `0x551dc0` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 2612 | `0x551dc0` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 2613 | `0x551dc0` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 2614 | `0x551dc0` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 2615 | `0x551dc0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100004a5, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2616 | `0x551dc3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 2617 | `0x551dc3` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 2618 | `0x551dc3` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 2619 | `0x551dc3` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 2620 | `0x551dc3` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 2621 | `0x551dc3` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 2622 | `0x551dc3` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 2623 | `0x551dc3` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 2624 | `0x551dc3` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 2625 | `0x551dc3` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 2626 | `0x551dc3` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 2627 | `0x551dc3` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 2628 | `0x551dc3` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 2629 | `0x551dc3` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 2630 | `0x551dc3` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 2631 | `0x551dc3` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 2632 | `0x551dc3` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 2633 | `0x551dc3` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2634 | `0x551dc5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 2635 | `0x551dc5` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 2636 | `0x551dc5` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 2637 | `0x551dc5` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 2638 | `0x551dc5` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 2639 | `0x551dc5` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 2640 | `0x551dc5` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 2641 | `0x551dc5` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 2642 | `0x551dc5` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 2643 | `0x551dc5` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 2644 | `0x551dc5` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 2645 | `0x551dc5` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 2646 | `0x551dc5` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 2647 | `0x551dc5` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 2648 | `0x551dc5` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 2649 | `0x551dc5` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 2650 | `0x551dc5` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 2651 | `0x551dc5` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 2652 | `0x551dc5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100004a5, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2653 | `0x551dc8` | **MULTIEQUAL** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (ram, 0xb74484, 4)` | SSA phi-node: merge values from multiple contro... |
| 2654 | `0x551dc8` | **MULTIEQUAL** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (ram, 0xb74488, 4)` | SSA phi-node: merge values from multiple contro... |
| 2655 | `0x551dc8` | **MULTIEQUAL** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (ram, 0xb7448c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2656 | `0x551dc8` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 2657 | `0x551dc8` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 2658 | `0x551dc8` | **MULTIEQUAL** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (ram, 0xb74498, 4)` | SSA phi-node: merge values from multiple contro... |
| 2659 | `0x551dc8` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2660 | `0x551dc8` | **MULTIEQUAL** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (ram, 0xb744a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2661 | `0x551dc8` | **MULTIEQUAL** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (ram, 0xb744a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2662 | `0x551dc8` | **MULTIEQUAL** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (ram, 0xb744a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2663 | `0x551dc8` | **MULTIEQUAL** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (ram, 0xb744ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 2664 | `0x551dc8` | **MULTIEQUAL** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (ram, 0xb744b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2665 | `0x551dc8` | **MULTIEQUAL** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (ram, 0xb744b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2666 | `0x551dc8` | **MULTIEQUAL** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (ram, 0xb744b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2667 | `0x551dc8` | **MULTIEQUAL** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (ram, 0xb744bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2668 | `0x551dc8` | **MULTIEQUAL** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (ram, 0xb744c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2669 | `0x551dc8` | **MULTIEQUAL** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (ram, 0xb744c4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2670 | `0x551dc9` | **CALL** | `` | `(ram, 0x8214bd, 8), (unique, 0x100004a5, 4)` | Direct function call |
| 2671 | `0x551dc9` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 2672 | `0x551dc9` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 2673 | `0x551dc9` | **COPY** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4)` | Direct copy/assignment of a value |
| 2674 | `0x551dc9` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 2675 | `0x551dc9` | **COPY** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4)` | Direct copy/assignment of a value |
| 2676 | `0x551dc9` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 2677 | `0x551dc9` | **COPY** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4)` | Direct copy/assignment of a value |
| 2678 | `0x551dc9` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 2679 | `0x551dc9` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 2680 | `0x551dc9` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 2681 | `0x551dc9` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 2682 | `0x551dc9` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 2683 | `0x551dc9` | **COPY** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4)` | Direct copy/assignment of a value |
| 2684 | `0x551dc9` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 2685 | `0x551dc9` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| 2686 | `0x551dc9` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 2687 | `0x551dc9` | **COPY** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4)` | Direct copy/assignment of a value |
| 2688 | `0x551dc9` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 2689 | `0x551dc9` | **COPY** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4)` | Direct copy/assignment of a value |
| 2690 | `0x551dc9` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 2691 | `0x551dc9` | **COPY** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4)` | Direct copy/assignment of a value |
| 2692 | `0x551dc9` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 2693 | `0x551dc9` | **COPY** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4)` | Direct copy/assignment of a value |
| 2694 | `0x551dc9` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 2695 | `0x551dc9` | **COPY** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4)` | Direct copy/assignment of a value |
| 2696 | `0x551dc9` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 2697 | `0x551dc9` | **COPY** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4)` | Direct copy/assignment of a value |
| 2698 | `0x551dc9` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 2699 | `0x551dc9` | **COPY** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4)` | Direct copy/assignment of a value |
| 2700 | `0x551dc9` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 2701 | `0x551dc9` | **COPY** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4)` | Direct copy/assignment of a value |
| 2702 | `0x551dc9` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 2703 | `0x551dc9` | **COPY** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4)` | Direct copy/assignment of a value |
| 2704 | `0x551dc9` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 2705 | `0x551dc9` | **COPY** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2706 | `0x551dd6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb744c0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2707 | `0x551dda` | **CBRANCH** | `` | `(ram, 0x551e12, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2708 | `0x551ddc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2709 | `0x551ddc` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb744c0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2710 | `0x551de1` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb744c0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2711 | `0x551de4` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x100004bd, 4)` | Signed integer less-than (<) |
| 2712 | `0x551de4` | **CBRANCH** | `` | `(ram, 0x551e09, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |

---

[Next part →](pcode_4.md)