_Part 2 of 3_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 818 | `0x6a17d3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x6a17d3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x6a17d3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 821 | `0x6a17d8` | **INT_ADD** | `(unique, 0x10000861, 4)` | `(register, 0x4, 4), (const, 0x6a0, 4)` | Integer addition |
| 822 | `0x6a17d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 823 | `0x6a17d8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000861, 4)` | Type cast without changing bit representation |
| | | | | | |
| 824 | `0x6a17de` | **INT_ADD** | `(unique, 0x10000865, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 825 | `0x6a17de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 826 | `0x6a17de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000865, 4)` | Type cast without changing bit representation |
| | | | | | |
| 827 | `0x6a17e1` | **INT_ADD** | `(unique, 0x10000869, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 828 | `0x6a17e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 829 | `0x6a17e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000869, 4)` | Type cast without changing bit representation |
| | | | | | |
| 830 | `0x6a17e4` | **INT_ADD** | `(unique, 0x1000086d, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 831 | `0x6a17e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 832 | `0x6a17e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000086d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 833 | `0x6a17ea` | **BRANCH** | `` | `(ram, 0x6a18c6, 1)` | Unconditional jump to target address |
| | | | | | |
| 834 | `0x6a17ef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x250, 2)` | Integer equality comparison (==) |
| | | | | | |
| 835 | `0x6a17f3` | **CBRANCH** | `` | `(ram, 0x6a1845, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 836 | `0x6a17f5` | **INT_ADD** | `(unique, 0x10000871, 4)` | `(register, 0x4, 4), (const, 0x6a8, 4)` | Integer addition |
| 837 | `0x6a17f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 838 | `0x6a17f5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 839 | `0x6a17f5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000871, 4)` | Type cast without changing bit representation |
| | | | | | |
| 840 | `0x6a17fb` | **CBRANCH** | `` | `(ram, 0x6a1845, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 841 | `0x6a17fd` | **INT_ADD** | `(unique, 0x10000875, 4)` | `(register, 0x4, 4), (const, 0x86c, 4)` | Integer addition |
| 842 | `0x6a17fd` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 843 | `0x6a17fd` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 844 | `0x6a17fd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000875, 4)` | Type cast without changing bit representation |
| | | | | | |
| 845 | `0x6a1810` | **INT2FLOAT** | `(unique, 0x100005ef, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 846 | `0x6a1814` | **FLOAT_MULT** | `(unique, 0x100005eb, 4)` | `(unique, 0x100005ef, 4), (ram, 0x8d33c0, 4)` | Floating-point multiplication |
| | | | | | |
| 847 | `0x6a181d` | **CALL** | `` | `(ram, 0x59b060, 8), (unique, 0x100005eb, 4)` | Direct function call |
| 848 | `0x6a181d` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0xbea, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x6a181d` | **INDIRECT** | `(ram, 0x8d33a8, 4)` | `(ram, 0x8d33a8, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x6a181d` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x6a181d` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0xbea, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x6a181d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x6a181d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x6a181d` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x6a181d` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x6a181d` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x6a181d` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x6a181d` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x6a181d` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x6a181d` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x6a181d` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x6a181d` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x6a181d` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x6a181d` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x6a181d` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x6a181d` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x6a181d` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x6a181d` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x6a181d` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x6a181d` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x6a181d` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x6a181d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x6a181d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x6a181d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x6a181d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x6a181d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x6a181d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x6a181d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x6a181d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x6a181d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 881 | `0x6a1822` | **INT_ADD** | `(unique, 0x10000879, 4)` | `(register, 0x4, 4), (const, 0x6a8, 4)` | Integer addition |
| 882 | `0x6a1822` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 883 | `0x6a1822` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000879, 4)` | Type cast without changing bit representation |
| | | | | | |
| 884 | `0x6a1828` | **INT_ADD** | `(unique, 0x1000087d, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 885 | `0x6a1828` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 886 | `0x6a1828` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000087d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 887 | `0x6a182b` | **INT_ADD** | `(unique, 0x10000881, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 888 | `0x6a182b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 889 | `0x6a182b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000881, 4)` | Type cast without changing bit representation |
| | | | | | |
| 890 | `0x6a182e` | **INT_ADD** | `(unique, 0x10000885, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 891 | `0x6a182e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 892 | `0x6a182e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000885, 4)` | Type cast without changing bit representation |
| | | | | | |
| 893 | `0x6a1840` | **BRANCH** | `` | `(ram, 0x6a18d2, 1)` | Unconditional jump to target address |
| | | | | | |
| 894 | `0x6a1845` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1bb, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 895 | `0x6a1849` | **CBRANCH** | `` | `(ram, 0x6a186d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 896 | `0x6a184b` | **INT_ADD** | `(unique, 0x10000889, 4)` | `(register, 0x4, 4), (const, 0x698, 4)` | Integer addition |
| 897 | `0x6a184b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 898 | `0x6a184b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 899 | `0x6a184b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000889, 4)` | Type cast without changing bit representation |
| | | | | | |
| 900 | `0x6a1851` | **CBRANCH** | `` | `(ram, 0x6a186d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 901 | `0x6a1853` | **INT_ADD** | `(unique, 0x10000895, 4)` | `(register, 0x4, 4), (const, 0x86c, 4)` | Integer addition |
| 902 | `0x6a1853` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 903 | `0x6a1853` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 904 | `0x6a1853` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000895, 4)` | Type cast without changing bit representation |
| | | | | | |
| 905 | `0x6a185e` | **INT2FLOAT** | `(unique, 0x10000181, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 906 | `0x6a1862` | **FLOAT_MULT** | `(unique, 0x10000179, 4)` | `(unique, 0x10000181, 4), (const, 0xb8d1b717, 4)` | Floating-point multiplication |
| | | | | | |
| 907 | `0x6a1868` | **BRANCH** | `` | `(ram, 0x6a1769, 1)` | Unconditional jump to target address |
| | | | | | |
| 908 | `0x6a186d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x212, 2)` | Integer equality comparison (==) |
| | | | | | |
| 909 | `0x6a1871` | **CBRANCH** | `` | `(ram, 0x6a18d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 910 | `0x6a1873` | **INT_ADD** | `(unique, 0x1000088d, 4)` | `(register, 0x4, 4), (const, 0x698, 4)` | Integer addition |
| 911 | `0x6a1873` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 912 | `0x6a1873` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 913 | `0x6a1873` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000088d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 914 | `0x6a1879` | **CBRANCH** | `` | `(ram, 0x6a18d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 915 | `0x6a187b` | **INT_ADD** | `(unique, 0x10000891, 4)` | `(register, 0x4, 4), (const, 0x86c, 4)` | Integer addition |
| 916 | `0x6a187b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 917 | `0x6a187b` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 918 | `0x6a187b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000891, 4)` | Type cast without changing bit representation |
| | | | | | |
| 919 | `0x6a188e` | **INT2FLOAT** | `(unique, 0x100001c9, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 920 | `0x6a1892` | **FLOAT_MULT** | `(unique, 0x100001c5, 4)` | `(unique, 0x100001c9, 4), (const, 0x3a1d4952, 4)` | Floating-point multiplication |
| | | | | | |
| 921 | `0x6a189d` | **CALL** | `` | `(ram, 0x59af40, 8), (const, 0x0, 4), (const, 0x0, 4), (un...` | Direct function call |
| 922 | `0x6a189d` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0xc7e, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x6a189d` | **INDIRECT** | `(ram, 0x8d33a8, 4)` | `(ram, 0x8d33a8, 4), (const, 0xc7e, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x6a189d` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0xc7e, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x6a189d` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0xc7e, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x6a189d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc7e, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x6a189d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc7e, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x6a189d` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xc7e, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x6a189d` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xc7e, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x6a189d` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xc7e, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x6a189d` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xc7e, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x6a189d` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xc7e, 4)` | Indirect effect: value implicitly modified thro... |
| 933 | `0x6a189d` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xc7e, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x6a189d` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xc7e, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x6a189d` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xc7e, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x6a189d` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xc7e, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x6a189d` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xc7e, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x6a189d` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xc7e, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x6a189d` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xc7e, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x6a189d` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xc7e, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0x6a189d` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xc7e, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x6a189d` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xc7e, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x6a189d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xc7e, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x6a189d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xc7e, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x6a189d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xc7e, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x6a189d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xc7e, 4)` | Indirect effect: value implicitly modified thro... |
| 947 | `0x6a189d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc7e, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x6a189d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xc7e, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x6a189d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc7e, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x6a189d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc7e, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0x6a189d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc7e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 952 | `0x6a18a2` | **COPY** | `(stack, 0xffffffffffffff30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 953 | `0x6a18aa` | **COPY** | `(unique, 0x17200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 954 | `0x6a18ae` | **COPY** | `(stack, 0xffffffffffffff34, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 955 | `0x6a18b6` | **COPY** | `(unique, 0x17200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 956 | `0x6a18ba` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 957 | `0x6a18c2` | **COPY** | `(unique, 0x17200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 958 | `0x6a18d2` | **MULTIEQUAL** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (ram, 0x8d314c, 2), (ram, 0x8d314c, 2...` | SSA phi-node: merge values from multiple contro... |
| 959 | `0x6a18d2` | **MULTIEQUAL** | `(ram, 0x8d33a8, 4)` | `(ram, 0x8d33a8, 4), (ram, 0x8d33a8, 4), (ram, 0x8d33a8, 4...` | SSA phi-node: merge values from multiple contro... |
| 960 | `0x6a18d2` | **MULTIEQUAL** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (ram, 0x8d33c0, 4), (ram, 0x8d33c0, 4...` | SSA phi-node: merge values from multiple contro... |
| 961 | `0x6a18d2` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1...` | SSA phi-node: merge values from multiple contro... |
| 962 | `0x6a18d2` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 963 | `0x6a18d2` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 964 | `0x6a18d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (stack, 0xfff...` | SSA phi-node: merge values from multiple contro... |
| 965 | `0x6a18d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (stack, 0xfff...` | SSA phi-node: merge values from multiple contro... |
| 966 | `0x6a18d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (stack, 0xfff...` | SSA phi-node: merge values from multiple contro... |
| 967 | `0x6a18d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 968 | `0x6a18d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 969 | `0x6a18d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 970 | `0x6a18d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 971 | `0x6a18d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 972 | `0x6a18d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 973 | `0x6a18d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 974 | `0x6a18d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 975 | `0x6a18d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 976 | `0x6a18d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 977 | `0x6a18d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 978 | `0x6a18d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 979 | `0x6a18d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 980 | `0x6a18d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 981 | `0x6a18d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 982 | `0x6a18d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 983 | `0x6a18d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 984 | `0x6a18d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 985 | `0x6a18d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 986 | `0x6a18d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 987 | `0x6a18d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 988 | `0x6a18d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 989 | `0x6a18d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 990 | `0x6a18d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 991 | `0x6a18d2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 992 | `0x6a18d2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 993 | `0x6a18d2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 994 | `0x6a18d4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 995 | `0x6a18d4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 996 | `0x6a18d8` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(const, 0xc47a0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 997 | `0x6a18e0` | **COPY** | `(stack, 0xffffffffffffff18, 4)` | `(const, 0x447a0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 998 | `0x6a18e8` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 999 | `0x6a18e8` | **CBRANCH** | `` | `(ram, 0x6a1bcd, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1000 | `0x6a18ee` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1001 | `0x6a18f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100008ad, 4)` | Load value from memory address |
| 1002 | `0x6a18f0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1003 | `0x6a18f0` | **MULTIEQUAL** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (ram, 0x8d314c, 2)` | SSA phi-node: merge values from multiple contro... |
| 1004 | `0x6a18f0` | **MULTIEQUAL** | `(ram, 0x8d33a8, 4)` | `(ram, 0x8d33a8, 4), (ram, 0x8d33a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1005 | `0x6a18f0` | **MULTIEQUAL** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (ram, 0x8d33c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1006 | `0x6a18f0` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 1007 | `0x6a18f0` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1008 | `0x6a18f0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1009 | `0x6a18f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1010 | `0x6a18f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1011 | `0x6a18f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1012 | `0x6a18f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1013 | `0x6a18f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1014 | `0x6a18f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1015 | `0x6a18f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1016 | `0x6a18f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1017 | `0x6a18f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1018 | `0x6a18f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1019 | `0x6a18f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1020 | `0x6a18f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1021 | `0x6a18f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1022 | `0x6a18f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1023 | `0x6a18f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1024 | `0x6a18f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1025 | `0x6a18f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1026 | `0x6a18f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1027 | `0x6a18f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1028 | `0x6a18f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1029 | `0x6a18f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1030 | `0x6a18f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1031 | `0x6a18f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1032 | `0x6a18f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1033 | `0x6a18f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1034 | `0x6a18f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1035 | `0x6a18f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1036 | `0x6a18f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1037 | `0x6a18f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1038 | `0x6a18f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1039 | `0x6a18f0` | **CAST** | `(unique, 0x100008ad, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1040 | `0x6a18f3` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer addition |
| 1041 | `0x6a18f3` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer multiplication |
| 1042 | `0x6a18f3` | **INT_ADD** | `(unique, 0x100008b1, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 1043 | `0x6a18f3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1044 | `0x6a18f3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x41, 1)` | Integer equality comparison (==) |
| 1045 | `0x6a18f3` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100008b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1046 | `0x6a18f8` | **CBRANCH** | `` | `(ram, 0x6a1bc0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1047 | `0x6a18f8` | **COPY** | `(unique, 0x10000731, 4)` | `(stack, 0xffffffffffffff18, 4)` | Direct copy/assignment of a value |
| 1048 | `0x6a18f8` | **COPY** | `(unique, 0x10000761, 4)` | `(stack, 0xffffffffffffff20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1049 | `0x6a18fe` | **INT_ADD** | `(unique, 0x100008b5, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 1050 | `0x6a18fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1051 | `0x6a18fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1052 | `0x6a1901` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer multiplication |
| 1053 | `0x6a1901` | **INT_ADD** | `(unique, 0x100008b9, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1054 | `0x6a1901` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1055 | `0x6a1901` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 1056 | `0x6a1901` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100008b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1057 | `0x6a1905` | **INT_ADD** | `(unique, 0x100008bd, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1058 | `0x6a1905` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1059 | `0x6a1905` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1060 | `0x6a190b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer multiplication |
| 1061 | `0x6a190b` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 1062 | `0x6a190f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff30, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1063 | `0x6a1914` | **CALL** | `` | `(ram, 0x411590, 8), (unique, 0x7600, 4), (unique, 0x6c00, 4)` | Direct function call |
| 1064 | `0x6a1914` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 1065 | `0x6a1914` | **INDIRECT** | `(ram, 0x8d33a8, 4)` | `(ram, 0x8d33a8, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x6a1914` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x6a1914` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 1068 | `0x6a1914` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 1069 | `0x6a1914` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 1070 | `0x6a1914` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 1071 | `0x6a1914` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 1072 | `0x6a1914` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 1073 | `0x6a1914` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 1074 | `0x6a1914` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 1075 | `0x6a1914` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 1076 | `0x6a1914` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 1077 | `0x6a1914` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 1078 | `0x6a1914` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 1079 | `0x6a1914` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 1080 | `0x6a1914` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 1081 | `0x6a1914` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 1082 | `0x6a1914` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 1083 | `0x6a1914` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 1084 | `0x6a1914` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 1085 | `0x6a1914` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 1086 | `0x6a1914` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 1087 | `0x6a1914` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 1088 | `0x6a1914` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 1089 | `0x6a1914` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 1090 | `0x6a1914` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 1091 | `0x6a1914` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 1092 | `0x6a1914` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 1093 | `0x6a1914` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 1094 | `0x6a1914` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 1095 | `0x6a1914` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 1096 | `0x6a1914` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1097 | `0x6a1919` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1098 | `0x6a1922` | **FLOAT_SUB** | `(unique, 0x100001f0, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff2...` | Floating-point subtraction |
| | | | | | |
| 1099 | `0x6a1926` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1100 | `0x6a1932` | **FLOAT_SUB** | `(unique, 0x10000210, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff2...` | Floating-point subtraction |
| | | | | | |
| 1101 | `0x6a1936` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1102 | `0x6a1942` | **FLOAT_SUB** | `(unique, 0x10000228, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff2...` | Floating-point subtraction |
| | | | | | |
| 1103 | `0x6a195b` | **CALL** | `(unique, 0x100008c1, 4)` | `(ram, 0x59c890, 8), (unique, 0x7f00, 4), (unique, 0x7f00,...` | Direct function call |
| 1104 | `0x6a195b` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1105 | `0x6a195b` | **INDIRECT** | `(ram, 0x8d33a8, 4)` | `(ram, 0x8d33a8, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1106 | `0x6a195b` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1107 | `0x6a195b` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1108 | `0x6a195b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1109 | `0x6a195b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1110 | `0x6a195b` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1111 | `0x6a195b` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1112 | `0x6a195b` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1113 | `0x6a195b` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1114 | `0x6a195b` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1115 | `0x6a195b` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1116 | `0x6a195b` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1117 | `0x6a195b` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1118 | `0x6a195b` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1119 | `0x6a195b` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1120 | `0x6a195b` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1121 | `0x6a195b` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1122 | `0x6a195b` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1123 | `0x6a195b` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1124 | `0x6a195b` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1125 | `0x6a195b` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1126 | `0x6a195b` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000228, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1127 | `0x6a195b` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000210, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1128 | `0x6a195b` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x100001f0, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1129 | `0x6a195b` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1130 | `0x6a195b` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x6a195b` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1132 | `0x6a195b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1133 | `0x6a195b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1134 | `0x6a195b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1135 | `0x6a195b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1136 | `0x6a195b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1137 | `0x6a195b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100008c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1138 | `0x6a1964` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1139 | `0x6a1964` | **FLOAT_ADD** | `(unique, 0x1000023c, 4)` | `(stack, 0xffffffffffffff2c, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 1140 | `0x6a1964` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1141 | `0x6a196f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1142 | `0x6a196f` | **FLOAT_ADD** | `(unique, 0x10000258, 4)` | `(stack, 0xffffffffffffff28, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 1143 | `0x6a196f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1144 | `0x6a1976` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1145 | `0x6a1976` | **FLOAT_ADD** | `(unique, 0x1000026c, 4)` | `(stack, 0xffffffffffffff24, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 1146 | `0x6a1990` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100008c5, 4)` | Load value from memory address |
| 1147 | `0x6a1990` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1148 | `0x6a1990` | **CAST** | `(unique, 0x100008c5, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1149 | `0x6a199f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer multiplication |
| 1150 | `0x6a199f` | **INT_ADD** | `(unique, 0x100008c9, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1151 | `0x6a199f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1152 | `0x6a199f` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 1153 | `0x6a199f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100008c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1154 | `0x6a19a3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff30, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1155 | `0x6a19a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100008cd, 4)` | Load value from memory address |
| 1156 | `0x6a19a8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1157 | `0x6a19a8` | **CAST** | `(unique, 0x100008cd, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1158 | `0x6a19ae` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer multiplication |
| 1159 | `0x6a19ae` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 1160 | `0x6a19b2` | **CALL** | `` | `(ram, 0x536e90, 8), (unique, 0x6c00, 4), (unique, 0x7600, 4)` | Direct function call |
| 1161 | `0x6a19b2` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 1162 | `0x6a19b2` | **INDIRECT** | `(ram, 0x8d33a8, 4)` | `(ram, 0x8d33a8, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 1163 | `0x6a19b2` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 1164 | `0x6a19b2` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 1165 | `0x6a19b2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 1166 | `0x6a19b2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 1167 | `0x6a19b2` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x1000026c, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 1168 | `0x6a19b2` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x10000258, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 1169 | `0x6a19b2` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x10000795, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 1170 | `0x6a19b2` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 1171 | `0x6a19b2` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 1172 | `0x6a19b2` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 1173 | `0x6a19b2` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 1174 | `0x6a19b2` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 1175 | `0x6a19b2` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 1176 | `0x6a19b2` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 1177 | `0x6a19b2` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 1178 | `0x6a19b2` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 1179 | `0x6a19b2` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 1180 | `0x6a19b2` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x100007b9, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 1181 | `0x6a19b2` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x100007bd, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 1182 | `0x6a19b2` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x100007c1, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 1183 | `0x6a19b2` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 1184 | `0x6a19b2` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 1185 | `0x6a19b2` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 1186 | `0x6a19b2` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 1187 | `0x6a19b2` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 1188 | `0x6a19b2` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 1189 | `0x6a19b2` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 1190 | `0x6a19b2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 1191 | `0x6a19b2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 1192 | `0x6a19b2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 1193 | `0x6a19b2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 1194 | `0x6a19b2` | **COPY** | `(unique, 0x10000795, 4)` | `(unique, 0x1000023c, 4)` | Direct copy/assignment of a value |
| 1195 | `0x6a19b2` | **COPY** | `(unique, 0x100007b9, 4)` | `(unique, 0x1000026c, 4)` | Direct copy/assignment of a value |
| 1196 | `0x6a19b2` | **COPY** | `(unique, 0x100007bd, 4)` | `(unique, 0x10000258, 4)` | Direct copy/assignment of a value |
| 1197 | `0x6a19b2` | **COPY** | `(unique, 0x100007c1, 4)` | `(unique, 0x1000023c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1198 | `0x6a19c4` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000023c, 4), (stack, 0xffffffffffffff20, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1199 | `0x6a19c7` | **CBRANCH** | `` | `(ram, 0x6a19d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1200 | `0x6a19c7` | **COPY** | `(unique, 0x1000078d, 4)` | `(unique, 0x1000023c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1201 | `0x6a19d7` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000023c, 4), (stack, 0xffffffffffffff18, 4)` | Floating-point less-than |
| | | | | | |
| 1202 | `0x6a19e0` | **CBRANCH** | `` | `(ram, 0x6a19ea, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 1203 | `0x6a19e0` | **COPY** | `(unique, 0x10000745, 4)` | `(stack, 0xffffffffffffff18, 4)` | Direct copy/assignment of a value |
| 1204 | `0x6a19e0` | **COPY** | `(unique, 0x10000785, 4)` | `(stack, 0xffffffffffffff20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1205 | `0x6a19e6` | **COPY** | `(unique, 0x10000749, 4)` | `(unique, 0x1000023c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1206 | `0x6a19ea` | **INT_ADD** | `(unique, 0x100008d1, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 1207 | `0x6a19ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1208 | `0x6a19ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x10000745, 4), (unique, 0x10000749, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 1209 | `0x6a19ea` | **MULTIEQUAL** | `(unique, 0x10000791, 4)` | `(unique, 0x10000785, 4), (unique, 0x10000785, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1210 | `0x6a19ea` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x10000791, 4)` | Direct copy/assignment of a value |
| 1211 | `0x6a19ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1212 | `0x6a19ed` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 1213 | `0x6a19ed` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer multiplication |
| 1214 | `0x6a19ed` | **INT_ADD** | `(unique, 0x100008d5, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 1215 | `0x6a19ed` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1216 | `0x6a19ed` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 1217 | `0x6a19ed` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100008d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1218 | `0x6a19f2` | **INT_ADD** | `(unique, 0x100008d9, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1219 | `0x6a19f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1220 | `0x6a19f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1221 | `0x6a19f8` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer multiplication |
| 1222 | `0x6a19f8` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 1223 | `0x6a19fc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff30, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1224 | `0x6a1a01` | **CALL** | `` | `(ram, 0x411590, 8), (unique, 0x7600, 4), (unique, 0x6c00, 4)` | Direct function call |
| 1225 | `0x6a1a01` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1226 | `0x6a1a01` | **INDIRECT** | `(ram, 0x8d33a8, 4)` | `(ram, 0x8d33a8, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1227 | `0x6a1a01` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1228 | `0x6a1a01` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1229 | `0x6a1a01` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1230 | `0x6a1a01` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1231 | `0x6a1a01` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1232 | `0x6a1a01` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1233 | `0x6a1a01` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1234 | `0x6a1a01` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1235 | `0x6a1a01` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1236 | `0x6a1a01` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1237 | `0x6a1a01` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1238 | `0x6a1a01` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1239 | `0x6a1a01` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1240 | `0x6a1a01` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1241 | `0x6a1a01` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1242 | `0x6a1a01` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1243 | `0x6a1a01` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1244 | `0x6a1a01` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1245 | `0x6a1a01` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1246 | `0x6a1a01` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1247 | `0x6a1a01` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1248 | `0x6a1a01` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1249 | `0x6a1a01` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1250 | `0x6a1a01` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1251 | `0x6a1a01` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1252 | `0x6a1a01` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1253 | `0x6a1a01` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1254 | `0x6a1a01` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1255 | `0x6a1a01` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1256 | `0x6a1a01` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1257 | `0x6a1a01` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1258 | `0x6a1a06` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1259 | `0x6a1a12` | **FLOAT_SUB** | `(unique, 0x100002ac, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff2...` | Floating-point subtraction |
| | | | | | |
| 1260 | `0x6a1a16` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1261 | `0x6a1a22` | **FLOAT_SUB** | `(unique, 0x100002cc, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff2...` | Floating-point subtraction |
| | | | | | |
| 1262 | `0x6a1a26` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1263 | `0x6a1a32` | **FLOAT_SUB** | `(unique, 0x100002e4, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff2...` | Floating-point subtraction |
| | | | | | |
| 1264 | `0x6a1a4b` | **CALL** | `(unique, 0x100008dd, 4)` | `(ram, 0x59c890, 8), (unique, 0x7f00, 4), (unique, 0x7f00,...` | Direct function call |
| 1265 | `0x6a1a4b` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1266 | `0x6a1a4b` | **INDIRECT** | `(ram, 0x8d33a8, 4)` | `(ram, 0x8d33a8, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1267 | `0x6a1a4b` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1268 | `0x6a1a4b` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1269 | `0x6a1a4b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1270 | `0x6a1a4b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1271 | `0x6a1a4b` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1272 | `0x6a1a4b` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1273 | `0x6a1a4b` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1274 | `0x6a1a4b` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1275 | `0x6a1a4b` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1276 | `0x6a1a4b` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1277 | `0x6a1a4b` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1278 | `0x6a1a4b` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1279 | `0x6a1a4b` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1280 | `0x6a1a4b` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1281 | `0x6a1a4b` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1282 | `0x6a1a4b` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1283 | `0x6a1a4b` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1284 | `0x6a1a4b` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1285 | `0x6a1a4b` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1286 | `0x6a1a4b` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1287 | `0x6a1a4b` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1288 | `0x6a1a4b` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1289 | `0x6a1a4b` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1290 | `0x6a1a4b` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x100002e4, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1291 | `0x6a1a4b` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x100002cc, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1292 | `0x6a1a4b` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x100002ac, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1293 | `0x6a1a4b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1294 | `0x6a1a4b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1295 | `0x6a1a4b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1296 | `0x6a1a4b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1297 | `0x6a1a4b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1298 | `0x6a1a4b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100008dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1299 | `0x6a1a54` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1300 | `0x6a1a54` | **FLOAT_ADD** | `(unique, 0x100002f8, 4)` | `(stack, 0xffffffffffffff2c, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 1301 | `0x6a1a54` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1302 | `0x6a1a5f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1303 | `0x6a1a5f` | **FLOAT_ADD** | `(unique, 0x10000314, 4)` | `(stack, 0xffffffffffffff28, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 1304 | `0x6a1a5f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1305 | `0x6a1a66` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1306 | `0x6a1a66` | **FLOAT_ADD** | `(unique, 0x10000328, 4)` | `(stack, 0xffffffffffffff24, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 1307 | `0x6a1a80` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100008e1, 4)` | Load value from memory address |
| 1308 | `0x6a1a80` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1309 | `0x6a1a80` | **CAST** | `(unique, 0x100008e1, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1310 | `0x6a1a8f` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 1311 | `0x6a1a8f` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer multiplication |
| 1312 | `0x6a1a8f` | **INT_ADD** | `(unique, 0x100008e5, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 1313 | `0x6a1a8f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1314 | `0x6a1a8f` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 1315 | `0x6a1a8f` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100008e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1316 | `0x6a1a94` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff30, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1317 | `0x6a1a99` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100008e9, 4)` | Load value from memory address |
| 1318 | `0x6a1a99` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1319 | `0x6a1a99` | **CAST** | `(unique, 0x100008e9, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1320 | `0x6a1a9f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer multiplication |
| 1321 | `0x6a1a9f` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 1322 | `0x6a1aa3` | **CALL** | `` | `(ram, 0x536e90, 8), (unique, 0x6c00, 4), (unique, 0x7600, 4)` | Direct function call |
| 1323 | `0x6a1aa3` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 1324 | `0x6a1aa3` | **INDIRECT** | `(ram, 0x8d33a8, 4)` | `(ram, 0x8d33a8, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 1325 | `0x6a1aa3` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 1326 | `0x6a1aa3` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 1327 | `0x6a1aa3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 1328 | `0x6a1aa3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 1329 | `0x6a1aa3` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x10000328, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 1330 | `0x6a1aa3` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x10000314, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 1331 | `0x6a1aa3` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x10000799, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 1332 | `0x6a1aa3` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 1333 | `0x6a1aa3` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 1334 | `0x6a1aa3` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 1335 | `0x6a1aa3` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 1336 | `0x6a1aa3` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 1337 | `0x6a1aa3` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 1338 | `0x6a1aa3` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 1339 | `0x6a1aa3` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x100007ad, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 1340 | `0x6a1aa3` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x100007b1, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 1341 | `0x6a1aa3` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x100007b5, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 1342 | `0x6a1aa3` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 1343 | `0x6a1aa3` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 1344 | `0x6a1aa3` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 1345 | `0x6a1aa3` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 1346 | `0x6a1aa3` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 1347 | `0x6a1aa3` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 1348 | `0x6a1aa3` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 1349 | `0x6a1aa3` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 1350 | `0x6a1aa3` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 1351 | `0x6a1aa3` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 1352 | `0x6a1aa3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 1353 | `0x6a1aa3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 1354 | `0x6a1aa3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 1355 | `0x6a1aa3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 1356 | `0x6a1aa3` | **COPY** | `(unique, 0x10000799, 4)` | `(unique, 0x100002f8, 4)` | Direct copy/assignment of a value |
| 1357 | `0x6a1aa3` | **COPY** | `(unique, 0x100007ad, 4)` | `(unique, 0x10000328, 4)` | Direct copy/assignment of a value |
| 1358 | `0x6a1aa3` | **COPY** | `(unique, 0x100007b1, 4)` | `(unique, 0x10000314, 4)` | Direct copy/assignment of a value |
| 1359 | `0x6a1aa3` | **COPY** | `(unique, 0x100007b5, 4)` | `(unique, 0x100002f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1360 | `0x6a1ab5` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002f8, 4), (stack, 0xffffffffffffff20, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1361 | `0x6a1ab8` | **CBRANCH** | `` | `(ram, 0x6a1ac4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1362 | `0x6a1ab8` | **COPY** | `(unique, 0x1000077d, 4)` | `(unique, 0x100002f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1363 | `0x6a1ac8` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100002f8, 4), (stack, 0xffffffffffffff18, 4)` | Floating-point less-than |
| | | | | | |
| 1364 | `0x6a1ad1` | **CBRANCH** | `` | `(ram, 0x6a1adb, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 1365 | `0x6a1ad1` | **COPY** | `(unique, 0x1000073d, 4)` | `(stack, 0xffffffffffffff18, 4)` | Direct copy/assignment of a value |
| 1366 | `0x6a1ad1` | **COPY** | `(unique, 0x10000775, 4)` | `(stack, 0xffffffffffffff20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1367 | `0x6a1ad7` | **COPY** | `(unique, 0x10000741, 4)` | `(unique, 0x100002f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1368 | `0x6a1adb` | **INT_ADD** | `(unique, 0x100008ed, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 1369 | `0x6a1adb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1370 | `0x6a1adb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x1000073d, 4), (unique, 0x10000741, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 1371 | `0x6a1adb` | **MULTIEQUAL** | `(unique, 0x10000781, 4)` | `(unique, 0x10000775, 4), (unique, 0x10000775, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1372 | `0x6a1adb` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x10000781, 4)` | Direct copy/assignment of a value |
| 1373 | `0x6a1adb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1374 | `0x6a1ade` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1375 | `0x6a1ade` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer multiplication |
| 1376 | `0x6a1ade` | **INT_ADD** | `(unique, 0x100008f1, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 1377 | `0x6a1ade` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1378 | `0x6a1ade` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 1379 | `0x6a1ade` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100008f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1380 | `0x6a1ae3` | **INT_ADD** | `(unique, 0x100008f5, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1381 | `0x6a1ae3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1382 | `0x6a1ae3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1383 | `0x6a1ae9` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer multiplication |
| 1384 | `0x6a1ae9` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 1385 | `0x6a1aed` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff30, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1386 | `0x6a1af2` | **CALL** | `` | `(ram, 0x411590, 8), (unique, 0x7600, 4), (unique, 0x6c00, 4)` | Direct function call |
| 1387 | `0x6a1af2` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 1388 | `0x6a1af2` | **INDIRECT** | `(ram, 0x8d33a8, 4)` | `(ram, 0x8d33a8, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 1389 | `0x6a1af2` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 1390 | `0x6a1af2` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 1391 | `0x6a1af2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 1392 | `0x6a1af2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 1393 | `0x6a1af2` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 1394 | `0x6a1af2` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 1395 | `0x6a1af2` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 1396 | `0x6a1af2` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 1397 | `0x6a1af2` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 1398 | `0x6a1af2` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 1399 | `0x6a1af2` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 1400 | `0x6a1af2` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 1401 | `0x6a1af2` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 1402 | `0x6a1af2` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 1403 | `0x6a1af2` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 1404 | `0x6a1af2` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 1405 | `0x6a1af2` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 1406 | `0x6a1af2` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 1407 | `0x6a1af2` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 1408 | `0x6a1af2` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 1409 | `0x6a1af2` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 1410 | `0x6a1af2` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 1411 | `0x6a1af2` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 1412 | `0x6a1af2` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 1413 | `0x6a1af2` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 1414 | `0x6a1af2` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 1415 | `0x6a1af2` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 1416 | `0x6a1af2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 1417 | `0x6a1af2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 1418 | `0x6a1af2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 1419 | `0x6a1af2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1420 | `0x6a1af7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff4c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1421 | `0x6a1b00` | **FLOAT_SUB** | `(unique, 0x10000368, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff2...` | Floating-point subtraction |
| | | | | | |
| 1422 | `0x6a1b04` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1423 | `0x6a1b10` | **FLOAT_SUB** | `(unique, 0x10000388, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff2...` | Floating-point subtraction |
| | | | | | |
| 1424 | `0x6a1b14` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1425 | `0x6a1b20` | **FLOAT_SUB** | `(unique, 0x100003a0, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff2...` | Floating-point subtraction |
| | | | | | |
| 1426 | `0x6a1b30` | **CALL** | `(unique, 0x100008f9, 4)` | `(ram, 0x59c890, 8), (unique, 0x7f00, 4), (unique, 0x7f00,...` | Direct function call |
| 1427 | `0x6a1b30` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x66b, 4)` | Indirect effect: value implicitly modified thro... |
| 1428 | `0x6a1b30` | **INDIRECT** | `(ram, 0x8d33a8, 4)` | `(ram, 0x8d33a8, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified thro... |
| 1429 | `0x6a1b30` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified thro... |
| 1430 | `0x6a1b30` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x66b, 4)` | Indirect effect: value implicitly modified thro... |
| 1431 | `0x6a1b30` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified thro... |
| 1432 | `0x6a1b30` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified thro... |
| 1433 | `0x6a1b30` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified thro... |
| 1434 | `0x6a1b30` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified thro... |
| 1435 | `0x6a1b30` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified thro... |
| 1436 | `0x6a1b30` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified thro... |
| 1437 | `0x6a1b30` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified thro... |
| 1438 | `0x6a1b30` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified thro... |
| 1439 | `0x6a1b30` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified thro... |
| 1440 | `0x6a1b30` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(unique, 0x100003a0, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified thro... |
| 1441 | `0x6a1b30` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10000388, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified thro... |
| 1442 | `0x6a1b30` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10000368, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified thro... |
| 1443 | `0x6a1b30` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified thro... |
| 1444 | `0x6a1b30` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified thro... |
| 1445 | `0x6a1b30` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified thro... |
| 1446 | `0x6a1b30` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified thro... |
| 1447 | `0x6a1b30` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified thro... |
| 1448 | `0x6a1b30` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified thro... |
| 1449 | `0x6a1b30` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified thro... |
| 1450 | `0x6a1b30` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified thro... |
| 1451 | `0x6a1b30` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified thro... |
| 1452 | `0x6a1b30` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified thro... |
| 1453 | `0x6a1b30` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified thro... |
| 1454 | `0x6a1b30` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified thro... |
| 1455 | `0x6a1b30` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified thro... |
| 1456 | `0x6a1b30` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified thro... |
| 1457 | `0x6a1b30` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified thro... |
| 1458 | `0x6a1b30` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified thro... |
| 1459 | `0x6a1b30` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified thro... |
| 1460 | `0x6a1b30` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100008f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1461 | `0x6a1b39` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1462 | `0x6a1b39` | **FLOAT_ADD** | `(unique, 0x100003b4, 4)` | `(stack, 0xffffffffffffff2c, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 1463 | `0x6a1b39` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1464 | `0x6a1b44` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1465 | `0x6a1b44` | **FLOAT_ADD** | `(unique, 0x100003d0, 4)` | `(stack, 0xffffffffffffff28, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 1466 | `0x6a1b44` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1467 | `0x6a1b4b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1468 | `0x6a1b4b` | **FLOAT_ADD** | `(unique, 0x100003e4, 4)` | `(stack, 0xffffffffffffff24, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 1469 | `0x6a1b65` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100008fd, 4)` | Load value from memory address |
| 1470 | `0x6a1b65` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1471 | `0x6a1b65` | **CAST** | `(unique, 0x100008fd, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1472 | `0x6a1b74` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1473 | `0x6a1b74` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer multiplication |
| 1474 | `0x6a1b74` | **INT_ADD** | `(unique, 0x10000901, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 1475 | `0x6a1b74` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1476 | `0x6a1b74` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 1477 | `0x6a1b74` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000901, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1478 | `0x6a1b79` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff30, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1479 | `0x6a1b7e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000905, 4)` | Load value from memory address |
| 1480 | `0x6a1b7e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1481 | `0x6a1b7e` | **CAST** | `(unique, 0x10000905, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1482 | `0x6a1b84` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer multiplication |
| 1483 | `0x6a1b84` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 1484 | `0x6a1b88` | **CALL** | `` | `(ram, 0x536e90, 8), (unique, 0x6c00, 4), (unique, 0x7600, 4)` | Direct function call |
| 1485 | `0x6a1b88` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1486 | `0x6a1b88` | **INDIRECT** | `(ram, 0x8d33a8, 4)` | `(ram, 0x8d33a8, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1487 | `0x6a1b88` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1488 | `0x6a1b88` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1489 | `0x6a1b88` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1490 | `0x6a1b88` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1491 | `0x6a1b88` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x100003e4, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1492 | `0x6a1b88` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x100003d0, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1493 | `0x6a1b88` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x1000079d, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1494 | `0x6a1b88` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x100007a1, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1495 | `0x6a1b88` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x100007a5, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1496 | `0x6a1b88` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x100007a9, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1497 | `0x6a1b88` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1498 | `0x6a1b88` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1499 | `0x6a1b88` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1500 | `0x6a1b88` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1501 | `0x6a1b88` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1502 | `0x6a1b88` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1503 | `0x6a1b88` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1504 | `0x6a1b88` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1505 | `0x6a1b88` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1506 | `0x6a1b88` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1507 | `0x6a1b88` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1508 | `0x6a1b88` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1509 | `0x6a1b88` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1510 | `0x6a1b88` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1511 | `0x6a1b88` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1512 | `0x6a1b88` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1513 | `0x6a1b88` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1514 | `0x6a1b88` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1515 | `0x6a1b88` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1516 | `0x6a1b88` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1517 | `0x6a1b88` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1518 | `0x6a1b88` | **COPY** | `(unique, 0x1000079d, 4)` | `(unique, 0x100003b4, 4)` | Direct copy/assignment of a value |
| 1519 | `0x6a1b88` | **COPY** | `(unique, 0x100007a1, 4)` | `(unique, 0x100003e4, 4)` | Direct copy/assignment of a value |
| 1520 | `0x6a1b88` | **COPY** | `(unique, 0x100007a5, 4)` | `(unique, 0x100003d0, 4)` | Direct copy/assignment of a value |
| 1521 | `0x6a1b88` | **COPY** | `(unique, 0x100007a9, 4)` | `(unique, 0x100003b4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1522 | `0x6a1b9a` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003b4, 4), (stack, 0xffffffffffffff20, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1523 | `0x6a1b9d` | **CBRANCH** | `` | `(ram, 0x6a1ba9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1524 | `0x6a1b9d` | **COPY** | `(unique, 0x1000076d, 4)` | `(unique, 0x100003b4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1525 | `0x6a1bad` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100003b4, 4), (stack, 0xffffffffffffff18, 4)` | Floating-point less-than |
| | | | | | |
| 1526 | `0x6a1bb6` | **CBRANCH** | `` | `(ram, 0x6a1bc0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 1527 | `0x6a1bb6` | **COPY** | `(unique, 0x10000735, 4)` | `(stack, 0xffffffffffffff18, 4)` | Direct copy/assignment of a value |
| 1528 | `0x6a1bb6` | **COPY** | `(unique, 0x10000765, 4)` | `(stack, 0xffffffffffffff20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1529 | `0x6a1bbc` | **COPY** | `(unique, 0x10000739, 4)` | `(unique, 0x100003b4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1530 | `0x6a1bc0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1531 | `0x6a1bc0` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1532 | `0x6a1bc0` | **MULTIEQUAL** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (ram, 0x8d314c, 2), (ram, 0x8d314c, 2...` | SSA phi-node: merge values from multiple contro... |
| 1533 | `0x6a1bc0` | **MULTIEQUAL** | `(ram, 0x8d33a8, 4)` | `(ram, 0x8d33a8, 4), (ram, 0x8d33a8, 4), (ram, 0x8d33a8, 4...` | SSA phi-node: merge values from multiple contro... |
| 1534 | `0x6a1bc0` | **MULTIEQUAL** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (ram, 0x8d33c0, 4), (ram, 0x8d33c0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1535 | `0x6a1bc0` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1...` | SSA phi-node: merge values from multiple contro... |
| 1536 | `0x6a1bc0` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1537 | `0x6a1bc0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1538 | `0x6a1bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x10000731, 4), (unique, 0x10000735, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1539 | `0x6a1bc0` | **MULTIEQUAL** | `(unique, 0x10000771, 4)` | `(unique, 0x10000761, 4), (unique, 0x10000765, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1540 | `0x6a1bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1541 | `0x6a1bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1542 | `0x6a1bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1543 | `0x6a1bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1544 | `0x6a1bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1545 | `0x6a1bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1546 | `0x6a1bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1547 | `0x6a1bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1548 | `0x6a1bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1549 | `0x6a1bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1550 | `0x6a1bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1551 | `0x6a1bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1552 | `0x6a1bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1553 | `0x6a1bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1554 | `0x6a1bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1555 | `0x6a1bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1556 | `0x6a1bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1557 | `0x6a1bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1558 | `0x6a1bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1559 | `0x6a1bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1560 | `0x6a1bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1561 | `0x6a1bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1562 | `0x6a1bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1563 | `0x6a1bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1564 | `0x6a1bc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1565 | `0x6a1bc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1566 | `0x6a1bc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1567 | `0x6a1bc0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1568 | `0x6a1bc0` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x10000771, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1569 | `0x6a1bc4` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1570 | `0x6a1bc7` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 1571 | `0x6a1bc7` | **CBRANCH** | `` | `(ram, 0x6a18f0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1572 | `0x6a1bcd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000909, 4)` | Load value from memory address |
| 1573 | `0x6a1bcd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1574 | `0x6a1bcd` | **MULTIEQUAL** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (ram, 0x8d314c, 2)` | SSA phi-node: merge values from multiple contro... |
| 1575 | `0x6a1bcd` | **MULTIEQUAL** | `(ram, 0x8d33a8, 4)` | `(ram, 0x8d33a8, 4), (ram, 0x8d33a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1576 | `0x6a1bcd` | **MULTIEQUAL** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (ram, 0x8d33c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1577 | `0x6a1bcd` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 1578 | `0x6a1bcd` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1579 | `0x6a1bcd` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1580 | `0x6a1bcd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1581 | `0x6a1bcd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1582 | `0x6a1bcd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1583 | `0x6a1bcd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1584 | `0x6a1bcd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1585 | `0x6a1bcd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1586 | `0x6a1bcd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1587 | `0x6a1bcd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1588 | `0x6a1bcd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1589 | `0x6a1bcd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1590 | `0x6a1bcd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1591 | `0x6a1bcd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1592 | `0x6a1bcd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1593 | `0x6a1bcd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1594 | `0x6a1bcd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1595 | `0x6a1bcd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1596 | `0x6a1bcd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1597 | `0x6a1bcd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1598 | `0x6a1bcd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1599 | `0x6a1bcd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1600 | `0x6a1bcd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1601 | `0x6a1bcd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1602 | `0x6a1bcd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1603 | `0x6a1bcd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1604 | `0x6a1bcd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1605 | `0x6a1bcd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1606 | `0x6a1bcd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1607 | `0x6a1bcd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1608 | `0x6a1bcd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1609 | `0x6a1bcd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xe, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1610 | `0x6a1bcd` | **CAST** | `(unique, 0x10000909, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1611 | `0x6a1bd0` | **CBRANCH** | `` | `(ram, 0x6a1c01, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1612 | `0x6a1bd2` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1613 | `0x6a1bd4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1614 | `0x6a1bd4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1615 | `0x6a1bd8` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 1616 | `0x6a1bd8` | **CBRANCH** | `` | `(ram, 0x6a1c01, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1617 | `0x6a1be0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000090d, 4)` | Load value from memory address |
| 1618 | `0x6a1be0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1619 | `0x6a1be0` | **MULTIEQUAL** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (ram, 0x8d314c, 2)` | SSA phi-node: merge values from multiple contro... |
| 1620 | `0x6a1be0` | **MULTIEQUAL** | `(ram, 0x8d33a8, 4)` | `(ram, 0x8d33a8, 4), (ram, 0x8d33a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1621 | `0x6a1be0` | **MULTIEQUAL** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (ram, 0x8d33c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1622 | `0x6a1be0` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 1623 | `0x6a1be0` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1624 | `0x6a1be0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1625 | `0x6a1be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1626 | `0x6a1be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1627 | `0x6a1be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1628 | `0x6a1be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1629 | `0x6a1be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1630 | `0x6a1be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1631 | `0x6a1be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1632 | `0x6a1be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1633 | `0x6a1be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1634 | `0x6a1be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1635 | `0x6a1be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1636 | `0x6a1be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1637 | `0x6a1be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1638 | `0x6a1be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1639 | `0x6a1be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1640 | `0x6a1be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1641 | `0x6a1be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1642 | `0x6a1be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1643 | `0x6a1be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1644 | `0x6a1be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1645 | `0x6a1be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1646 | `0x6a1be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1647 | `0x6a1be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1648 | `0x6a1be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1649 | `0x6a1be0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1650 | `0x6a1be0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1651 | `0x6a1be0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1652 | `0x6a1be0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1653 | `0x6a1be0` | **CAST** | `(unique, 0x1000090d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1654 | `0x6a1be3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000911, 4)` | Load value from memory address |
| 1655 | `0x6a1be3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1656 | `0x6a1be3` | **CAST** | `(unique, 0x10000911, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1657 | `0x6a1be6` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer multiplication |
| 1658 | `0x6a1be6` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 1659 | `0x6a1bf0` | **CALL** | `` | `(ram, 0x411660, 8), (unique, 0x17200, 4), (unique, 0x6c00...` | Direct function call |
| 1660 | `0x6a1bf0` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x79e, 4)` | Indirect effect: value implicitly modified thro... |
| 1661 | `0x6a1bf0` | **INDIRECT** | `(ram, 0x8d33a8, 4)` | `(ram, 0x8d33a8, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified thro... |
| 1662 | `0x6a1bf0` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified thro... |
| 1663 | `0x6a1bf0` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x79e, 4)` | Indirect effect: value implicitly modified thro... |
| 1664 | `0x6a1bf0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified thro... |
| 1665 | `0x6a1bf0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified thro... |
| 1666 | `0x6a1bf0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified thro... |
| 1667 | `0x6a1bf0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified thro... |
| 1668 | `0x6a1bf0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified thro... |
| 1669 | `0x6a1bf0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified thro... |
| 1670 | `0x6a1bf0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified thro... |
| 1671 | `0x6a1bf0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified thro... |
| 1672 | `0x6a1bf0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified thro... |
| 1673 | `0x6a1bf0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified thro... |
| 1674 | `0x6a1bf0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified thro... |
| 1675 | `0x6a1bf0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_3.md)