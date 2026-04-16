_Part 2 of 2_ | [Previous part](pcode.md)

---

| | | | | | |
| 807 | `0x4fd621` | **INT_ADD** | `(unique, 0x10000645, 4)` | `(unique, 0x17200, 4), (const, 0x960, 4)` | Integer addition |
| 808 | `0x4fd621` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 809 | `0x4fd621` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000645, 4)` | Type cast without changing bit representation |
| | | | | | |
| 810 | `0x4fd627` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 811 | `0x4fd629` | **CBRANCH** | `` | `(ram, 0x4fd644, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 812 | `0x4fd63b` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(ram, 0x8cbdd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 813 | `0x4fd63f` | **BRANCH** | `` | `(ram, 0x4fd6e2, 1)` | Unconditional jump to target address |
| 814 | `0x4fd63f` | **COPY** | `(unique, 0x1000058b, 4)` | `(ram, 0x8cbdd0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 815 | `0x4fd644` | **INT_ADD** | `(unique, 0x10000649, 4)` | `(unique, 0x10000553, 4), (const, 0x10, 4)` | Integer addition |
| 816 | `0x4fd644` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 817 | `0x4fd644` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000649, 4)` | Type cast without changing bit representation |
| | | | | | |
| 818 | `0x4fd647` | **INT_ADD** | `(unique, 0x1000064d, 4)` | `(unique, 0x17200, 4), (const, 0x4c0, 4)` | Integer addition |
| 819 | `0x4fd647` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 820 | `0x4fd647` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000064d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 821 | `0x4fd64d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x437a0000, 4)` | Floating-point less-than |
| | | | | | |
| 822 | `0x4fd658` | **CBRANCH** | `` | `(ram, 0x4fd667, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 823 | `0x4fd658` | **COPY** | `(unique, 0x10000587, 4)` | `(ram, 0x8cbdd8, 4)` | Direct copy/assignment of a value |
| 824 | `0x4fd658` | **COPY** | `(unique, 0x1000059f, 4)` | `(ram, 0x8cbddc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 825 | `0x4fd667` | **INT_ADD** | `(unique, 0x10000651, 4)` | `(unique, 0x17200, 4), (const, 0x4c0, 4)` | Integer addition |
| 826 | `0x4fd667` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 827 | `0x4fd667` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000651, 4)` | Type cast without changing bit representation |
| | | | | | |
| 828 | `0x4fd66d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x43c30000, 4)` | Floating-point less-than |
| | | | | | |
| 829 | `0x4fd678` | **CBRANCH** | `` | `(ram, 0x4fd68f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 830 | `0x4fd689` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(ram, 0x8cbde4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 831 | `0x4fd68d` | **BRANCH** | `` | `(ram, 0x4fd6e2, 1)` | Unconditional jump to target address |
| 832 | `0x4fd68d` | **COPY** | `(unique, 0x1000057b, 4)` | `(ram, 0x8cbde0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 833 | `0x4fd68f` | **INT_ADD** | `(unique, 0x10000655, 4)` | `(unique, 0x17200, 4), (const, 0x4c0, 4)` | Integer addition |
| 834 | `0x4fd68f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 835 | `0x4fd68f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000655, 4)` | Type cast without changing bit representation |
| | | | | | |
| 836 | `0x4fd695` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x43e60000, 4)` | Floating-point less-than |
| | | | | | |
| 837 | `0x4fd6a0` | **CBRANCH** | `` | `(ram, 0x4fd6b8, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 838 | `0x4fd6b2` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(ram, 0x8cbdec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 839 | `0x4fd6b6` | **BRANCH** | `` | `(ram, 0x4fd6e2, 1)` | Unconditional jump to target address |
| 840 | `0x4fd6b6` | **COPY** | `(unique, 0x1000057f, 4)` | `(ram, 0x8cbde8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 841 | `0x4fd6b8` | **INT_ADD** | `(unique, 0x10000659, 4)` | `(unique, 0x17200, 4), (const, 0x4c0, 4)` | Integer addition |
| 842 | `0x4fd6b8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 843 | `0x4fd6b8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000659, 4)` | Type cast without changing bit representation |
| | | | | | |
| 844 | `0x4fd6be` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x44228000, 4)` | Floating-point less-than |
| | | | | | |
| 845 | `0x4fd6c9` | **CBRANCH** | `` | `(ram, 0x4fd7ab, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 846 | `0x4fd6c9` | **COPY** | `(unique, 0x10000583, 4)` | `(ram, 0x8cbdf0, 4)` | Direct copy/assignment of a value |
| 847 | `0x4fd6c9` | **COPY** | `(unique, 0x1000059b, 4)` | `(ram, 0x8cbdf4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 848 | `0x4fd6e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x1000058b, 4), (unique, 0x1000057b, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 849 | `0x4fd6e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 850 | `0x4fd6e8` | **INT_ADD** | `(unique, 0x1000065d, 4)` | `(register, 0x4, 4), (const, 0xb8, 4)` | Integer addition |
| 851 | `0x4fd6e8` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 852 | `0x4fd6e8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000065d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 853 | `0x4fd6ee` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0xa300, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than (<) |
| 854 | `0x4fd6ee` | **CBRANCH** | `` | `(ram, 0x4fd788, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 855 | `0x4fd6f4` | **INT_ADD** | `(unique, 0x10000661, 4)` | `(register, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 856 | `0x4fd6f4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 857 | `0x4fd6f4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000661, 4)` | Type cast without changing bit representation |
| | | | | | |
| 858 | `0x4fd6fa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 859 | `0x4fd6fc` | **CBRANCH** | `` | `(ram, 0x4fd73c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 860 | `0x4fd704` | **INT_ADD** | `(unique, 0x10000669, 4)` | `(register, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 861 | `0x4fd704` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 862 | `0x4fd704` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x4fd704` | **INDIRECT** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x4fd704` | **INDIRECT** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x4fd704` | **INDIRECT** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x4fd704` | **INDIRECT** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x4fd704` | **INDIRECT** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x4fd704` | **INDIRECT** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x4fd704` | **INDIRECT** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x4fd704` | **INDIRECT** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x4fd704` | **INDIRECT** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x4fd704` | **INDIRECT** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x4fd704` | **INDIRECT** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x4fd704` | **INDIRECT** | `(ram, 0x8cbdd0, 4)` | `(ram, 0x8cbdd0, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x4fd704` | **INDIRECT** | `(ram, 0x8cbdd4, 4)` | `(ram, 0x8cbdd4, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x4fd704` | **INDIRECT** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x4fd704` | **INDIRECT** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x4fd704` | **INDIRECT** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x4fd704` | **INDIRECT** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x4fd704` | **INDIRECT** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x4fd704` | **INDIRECT** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x4fd704` | **INDIRECT** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x4fd704` | **INDIRECT** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x4fd704` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x4fd704` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x4fd704` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x4fd704` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000669, 4)` | Type cast without changing bit representation |
| | | | | | |
| 888 | `0x4fd70b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d9c80, 8), (unique, 0x10000547, 4)` | Direct function call |
| 889 | `0x4fd70b` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x4fd70b` | **INDIRECT** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x4fd70b` | **INDIRECT** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x4fd70b` | **INDIRECT** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x4fd70b` | **INDIRECT** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x4fd70b` | **INDIRECT** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x4fd70b` | **INDIRECT** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x4fd70b` | **INDIRECT** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x4fd70b` | **INDIRECT** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x4fd70b` | **INDIRECT** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x4fd70b` | **INDIRECT** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x4fd70b` | **INDIRECT** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x4fd70b` | **INDIRECT** | `(ram, 0x8cbdd0, 4)` | `(ram, 0x8cbdd0, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x4fd70b` | **INDIRECT** | `(ram, 0x8cbdd4, 4)` | `(ram, 0x8cbdd4, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x4fd70b` | **INDIRECT** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x4fd70b` | **INDIRECT** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x4fd70b` | **INDIRECT** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x4fd70b` | **INDIRECT** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x4fd70b` | **INDIRECT** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x4fd70b` | **INDIRECT** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x4fd70b` | **INDIRECT** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x4fd70b` | **INDIRECT** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x4fd70b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x4fd70b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x4fd70b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x4fd70b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x4fd70b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x4fd70b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 917 | `0x4fd719` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 918 | `0x4fd71b` | **CBRANCH** | `` | `(ram, 0x4fd72d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 919 | `0x4fd71b` | **COPY** | `(unique, 0x10000563, 4)` | `(ram, 0x8cbdac, 4)` | Direct copy/assignment of a value |
| 920 | `0x4fd71b` | **COPY** | `(unique, 0x10000573, 4)` | `(ram, 0x8cbdb0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 921 | `0x4fd72b` | **BRANCH** | `` | `(ram, 0x4fd778, 1)` | Unconditional jump to target address |
| 922 | `0x4fd72b` | **COPY** | `(unique, 0x10000567, 4)` | `(ram, 0x8cbda4, 4)` | Direct copy/assignment of a value |
| 923 | `0x4fd72b` | **COPY** | `(unique, 0x10000577, 4)` | `(ram, 0x8cbda8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 924 | `0x4fd743` | **INT_ADD** | `(unique, 0x10000665, 4)` | `(register, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 925 | `0x4fd743` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 926 | `0x4fd743` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x4fd743` | **INDIRECT** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x4fd743` | **INDIRECT** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x4fd743` | **INDIRECT** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x4fd743` | **INDIRECT** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x4fd743` | **INDIRECT** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x4fd743` | **INDIRECT** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified thro... |
| 933 | `0x4fd743` | **INDIRECT** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x4fd743` | **INDIRECT** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x4fd743` | **INDIRECT** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x4fd743` | **INDIRECT** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x4fd743` | **INDIRECT** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x4fd743` | **INDIRECT** | `(ram, 0x8cbdd0, 4)` | `(ram, 0x8cbdd0, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x4fd743` | **INDIRECT** | `(ram, 0x8cbdd4, 4)` | `(ram, 0x8cbdd4, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x4fd743` | **INDIRECT** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0x4fd743` | **INDIRECT** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x4fd743` | **INDIRECT** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x4fd743` | **INDIRECT** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x4fd743` | **INDIRECT** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x4fd743` | **INDIRECT** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x4fd743` | **INDIRECT** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified thro... |
| 947 | `0x4fd743` | **INDIRECT** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x4fd743` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x4fd743` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x4fd743` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0x4fd743` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000665, 4)` | Type cast without changing bit representation |
| | | | | | |
| 952 | `0x4fd74a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d9c80, 8), (unique, 0x1000054b, 4)` | Direct function call |
| 953 | `0x4fd74a` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified thro... |
| 954 | `0x4fd74a` | **INDIRECT** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified thro... |
| 955 | `0x4fd74a` | **INDIRECT** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified thro... |
| 956 | `0x4fd74a` | **INDIRECT** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified thro... |
| 957 | `0x4fd74a` | **INDIRECT** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified thro... |
| 958 | `0x4fd74a` | **INDIRECT** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified thro... |
| 959 | `0x4fd74a` | **INDIRECT** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified thro... |
| 960 | `0x4fd74a` | **INDIRECT** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified thro... |
| 961 | `0x4fd74a` | **INDIRECT** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x4fd74a` | **INDIRECT** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2), (const, 0x7df, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x4fd74a` | **INDIRECT** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x4fd74a` | **INDIRECT** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x4fd74a` | **INDIRECT** | `(ram, 0x8cbdd0, 4)` | `(ram, 0x8cbdd0, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x4fd74a` | **INDIRECT** | `(ram, 0x8cbdd4, 4)` | `(ram, 0x8cbdd4, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x4fd74a` | **INDIRECT** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x4fd74a` | **INDIRECT** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x4fd74a` | **INDIRECT** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x4fd74a` | **INDIRECT** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x4fd74a` | **INDIRECT** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x4fd74a` | **INDIRECT** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x4fd74a` | **INDIRECT** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified thro... |
| 974 | `0x4fd74a` | **INDIRECT** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x4fd74a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x4fd74a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x4fd74a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x4fd74a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x4fd74a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x4fd74a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 981 | `0x4fd758` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 982 | `0x4fd75a` | **CBRANCH** | `` | `(ram, 0x4fd76b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 983 | `0x4fd75a` | **COPY** | `(unique, 0x1000055f, 4)` | `(ram, 0x8cbdbc, 4)` | Direct copy/assignment of a value |
| 984 | `0x4fd75a` | **COPY** | `(unique, 0x1000056f, 4)` | `(ram, 0x8cbdc0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 985 | `0x4fd769` | **BRANCH** | `` | `(ram, 0x4fd778, 1)` | Unconditional jump to target address |
| 986 | `0x4fd769` | **COPY** | `(unique, 0x1000055b, 4)` | `(ram, 0x8cbdb4, 4)` | Direct copy/assignment of a value |
| 987 | `0x4fd769` | **COPY** | `(unique, 0x1000056b, 4)` | `(ram, 0x8cbdb8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 988 | `0x4fd778` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d9c10, 8), (stack, 0xffffffffffffff50, 4), (stac...` | Direct function call |
| 989 | `0x4fd778` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x4fd778` | **MULTIEQUAL** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (ram, 0x8cbd98, 4), (ram, 0x8cbd98, 4...` | SSA phi-node: merge values from multiple contro... |
| 991 | `0x4fd778` | **INDIRECT** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x4fd778` | **MULTIEQUAL** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4), (ram, 0x8cbda4, 4), (ram, 0x8cbda4, 4...` | SSA phi-node: merge values from multiple contro... |
| 993 | `0x4fd778` | **INDIRECT** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x4fd778` | **MULTIEQUAL** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4), (ram, 0x8cbda8, 4), (ram, 0x8cbda8, 4...` | SSA phi-node: merge values from multiple contro... |
| 995 | `0x4fd778` | **INDIRECT** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x4fd778` | **MULTIEQUAL** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4), (ram, 0x8cbdac, 4), (ram, 0x8cbdac, 4...` | SSA phi-node: merge values from multiple contro... |
| 997 | `0x4fd778` | **INDIRECT** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x4fd778` | **MULTIEQUAL** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4), (ram, 0x8cbdb0, 4), (ram, 0x8cbdb0, 4...` | SSA phi-node: merge values from multiple contro... |
| 999 | `0x4fd778` | **INDIRECT** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0x4fd778` | **MULTIEQUAL** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4), (ram, 0x8cbdb4, 4), (ram, 0x8cbdb4, 4...` | SSA phi-node: merge values from multiple contro... |
| 1001 | `0x4fd778` | **INDIRECT** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0x4fd778` | **MULTIEQUAL** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4), (ram, 0x8cbdb8, 4), (ram, 0x8cbdb8, 4...` | SSA phi-node: merge values from multiple contro... |
| 1003 | `0x4fd778` | **INDIRECT** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x4fd778` | **MULTIEQUAL** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4), (ram, 0x8cbdbc, 4), (ram, 0x8cbdbc, 4...` | SSA phi-node: merge values from multiple contro... |
| 1005 | `0x4fd778` | **INDIRECT** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x4fd778` | **MULTIEQUAL** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4), (ram, 0x8cbdc0, 4), (ram, 0x8cbdc0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1007 | `0x4fd778` | **INDIRECT** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 1008 | `0x4fd778` | **MULTIEQUAL** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2), (ram, 0x8cbdc4, 2), (ram, 0x8cbdc4, 2...` | SSA phi-node: merge values from multiple contro... |
| 1009 | `0x4fd778` | **INDIRECT** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x4fd778` | **MULTIEQUAL** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4), (ram, 0x8cbdc8, 4), (ram, 0x8cbdc8, 4...` | SSA phi-node: merge values from multiple contro... |
| 1011 | `0x4fd778` | **INDIRECT** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x4fd778` | **MULTIEQUAL** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4), (ram, 0x8cbdcc, 4), (ram, 0x8cbdcc, 4...` | SSA phi-node: merge values from multiple contro... |
| 1013 | `0x4fd778` | **INDIRECT** | `(ram, 0x8cbdd0, 4)` | `(ram, 0x8cbdd0, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x4fd778` | **MULTIEQUAL** | `(ram, 0x8cbdd0, 4)` | `(ram, 0x8cbdd0, 4), (ram, 0x8cbdd0, 4), (ram, 0x8cbdd0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1015 | `0x4fd778` | **INDIRECT** | `(ram, 0x8cbdd4, 4)` | `(ram, 0x8cbdd4, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x4fd778` | **MULTIEQUAL** | `(ram, 0x8cbdd4, 4)` | `(ram, 0x8cbdd4, 4), (ram, 0x8cbdd4, 4), (ram, 0x8cbdd4, 4...` | SSA phi-node: merge values from multiple contro... |
| 1017 | `0x4fd778` | **INDIRECT** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x4fd778` | **MULTIEQUAL** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4), (ram, 0x8cbdd8, 4), (ram, 0x8cbdd8, 4...` | SSA phi-node: merge values from multiple contro... |
| 1019 | `0x4fd778` | **INDIRECT** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x4fd778` | **MULTIEQUAL** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4), (ram, 0x8cbddc, 4), (ram, 0x8cbddc, 4...` | SSA phi-node: merge values from multiple contro... |
| 1021 | `0x4fd778` | **INDIRECT** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x4fd778` | **MULTIEQUAL** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4), (ram, 0x8cbde0, 4), (ram, 0x8cbde0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1023 | `0x4fd778` | **INDIRECT** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x4fd778` | **MULTIEQUAL** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4), (ram, 0x8cbde4, 4), (ram, 0x8cbde4, 4...` | SSA phi-node: merge values from multiple contro... |
| 1025 | `0x4fd778` | **INDIRECT** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x4fd778` | **MULTIEQUAL** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4), (ram, 0x8cbde8, 4), (ram, 0x8cbde8, 4...` | SSA phi-node: merge values from multiple contro... |
| 1027 | `0x4fd778` | **INDIRECT** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 1028 | `0x4fd778` | **MULTIEQUAL** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4), (ram, 0x8cbdec, 4), (ram, 0x8cbdec, 4...` | SSA phi-node: merge values from multiple contro... |
| 1029 | `0x4fd778` | **INDIRECT** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 1030 | `0x4fd778` | **MULTIEQUAL** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4), (ram, 0x8cbdf0, 4), (ram, 0x8cbdf0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1031 | `0x4fd778` | **INDIRECT** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x4fd778` | **MULTIEQUAL** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4), (ram, 0x8cbdf4, 4), (ram, 0x8cbdf4, 4...` | SSA phi-node: merge values from multiple contro... |
| 1033 | `0x4fd778` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 1034 | `0x4fd778` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1035 | `0x4fd778` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 1036 | `0x4fd778` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1037 | `0x4fd778` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 1038 | `0x4fd778` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1039 | `0x4fd778` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10000567, 4), (unique, 0x1000055b, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1040 | `0x4fd778` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10000577, 4), (unique, 0x1000056b, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1041 | `0x4fd778` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 1042 | `0x4fd778` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1043 | `0x4fd778` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 1044 | `0x4fd778` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1045 | `0x4fd778` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 1046 | `0x4fd778` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1047 | `0x4fd778` | **COPY** | `(unique, 0x1000054f, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1048 | `0x4fd780` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x1000054f, 4)` | Integer addition |
| | | | | | |
| 1049 | `0x4fd782` | **INT_ADD** | `(unique, 0x1000066d, 4)` | `(register, 0x4, 4), (const, 0xb8, 4)` | Integer addition |
| 1050 | `0x4fd782` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 1051 | `0x4fd782` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 1052 | `0x4fd782` | **INDIRECT** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 1053 | `0x4fd782` | **INDIRECT** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 1054 | `0x4fd782` | **INDIRECT** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 1055 | `0x4fd782` | **INDIRECT** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 1056 | `0x4fd782` | **INDIRECT** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 1057 | `0x4fd782` | **INDIRECT** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 1058 | `0x4fd782` | **INDIRECT** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 1059 | `0x4fd782` | **INDIRECT** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x4fd782` | **INDIRECT** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 1061 | `0x4fd782` | **INDIRECT** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 1062 | `0x4fd782` | **INDIRECT** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 1063 | `0x4fd782` | **INDIRECT** | `(ram, 0x8cbdd0, 4)` | `(ram, 0x8cbdd0, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x4fd782` | **INDIRECT** | `(ram, 0x8cbdd4, 4)` | `(ram, 0x8cbdd4, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 1065 | `0x4fd782` | **INDIRECT** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x4fd782` | **INDIRECT** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x4fd782` | **INDIRECT** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 1068 | `0x4fd782` | **INDIRECT** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 1069 | `0x4fd782` | **INDIRECT** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 1070 | `0x4fd782` | **INDIRECT** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 1071 | `0x4fd782` | **INDIRECT** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 1072 | `0x4fd782` | **INDIRECT** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 1073 | `0x4fd782` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 1074 | `0x4fd782` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 1075 | `0x4fd782` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 1076 | `0x4fd782` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000066d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1077 | `0x4fd788` | **INT_ADD** | `(unique, 0x10000671, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 1078 | `0x4fd788` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1079 | `0x4fd788` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1080 | `0x4fd788` | **MULTIEQUAL** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (ram, 0x8cbd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 1081 | `0x4fd788` | **MULTIEQUAL** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4), (ram, 0x8cbda4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1082 | `0x4fd788` | **MULTIEQUAL** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4), (ram, 0x8cbda8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1083 | `0x4fd788` | **MULTIEQUAL** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4), (ram, 0x8cbdac, 4)` | SSA phi-node: merge values from multiple contro... |
| 1084 | `0x4fd788` | **MULTIEQUAL** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4), (ram, 0x8cbdb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1085 | `0x4fd788` | **MULTIEQUAL** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4), (ram, 0x8cbdb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1086 | `0x4fd788` | **MULTIEQUAL** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4), (ram, 0x8cbdb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1087 | `0x4fd788` | **MULTIEQUAL** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4), (ram, 0x8cbdbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1088 | `0x4fd788` | **MULTIEQUAL** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4), (ram, 0x8cbdc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1089 | `0x4fd788` | **MULTIEQUAL** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2), (ram, 0x8cbdc4, 2)` | SSA phi-node: merge values from multiple contro... |
| 1090 | `0x4fd788` | **MULTIEQUAL** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4), (ram, 0x8cbdc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1091 | `0x4fd788` | **MULTIEQUAL** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4), (ram, 0x8cbdcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1092 | `0x4fd788` | **MULTIEQUAL** | `(ram, 0x8cbdd0, 4)` | `(ram, 0x8cbdd0, 4), (ram, 0x8cbdd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1093 | `0x4fd788` | **MULTIEQUAL** | `(ram, 0x8cbdd4, 4)` | `(ram, 0x8cbdd4, 4), (ram, 0x8cbdd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1094 | `0x4fd788` | **MULTIEQUAL** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4), (ram, 0x8cbdd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1095 | `0x4fd788` | **MULTIEQUAL** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4), (ram, 0x8cbddc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1096 | `0x4fd788` | **MULTIEQUAL** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4), (ram, 0x8cbde0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1097 | `0x4fd788` | **MULTIEQUAL** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4), (ram, 0x8cbde4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1098 | `0x4fd788` | **MULTIEQUAL** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4), (ram, 0x8cbde8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1099 | `0x4fd788` | **MULTIEQUAL** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4), (ram, 0x8cbdec, 4)` | SSA phi-node: merge values from multiple contro... |
| 1100 | `0x4fd788` | **MULTIEQUAL** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4), (ram, 0x8cbdf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1101 | `0x4fd788` | **MULTIEQUAL** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4), (ram, 0x8cbdf4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1102 | `0x4fd788` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1103 | `0x4fd788` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1104 | `0x4fd788` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1105 | `0x4fd788` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1106 | `0x4fd788` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1107 | `0x4fd788` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1108 | `0x4fd788` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000671, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1109 | `0x4fd78f` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 1110 | `0x4fd792` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1111 | `0x4fd797` | **INT_SUB** | `(unique, 0x10000372, 2)` | `(unique, 0x100004ed, 2), (const, 0x1, 2)` | Integer subtraction |
| | | | | | |
| 1112 | `0x4fd798` | **INT_AND** | `(register, 0x0, 2)` | `(unique, 0x10000370, 2), (unique, 0x10000372, 2)` | Bitwise AND |
| | | | | | |
| 1113 | `0x4fd79a` | **INT_ADD** | `(unique, 0x10000675, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 1114 | `0x4fd79a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 2)` | Store value to memory address |
| 1115 | `0x4fd79a` | **SUBPIECE** | `(unique, 0x10000370, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1116 | `0x4fd79a` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1117 | `0x4fd79a` | **INDIRECT** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1118 | `0x4fd79a` | **INDIRECT** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1119 | `0x4fd79a` | **INDIRECT** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1120 | `0x4fd79a` | **INDIRECT** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1121 | `0x4fd79a` | **INDIRECT** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1122 | `0x4fd79a` | **INDIRECT** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1123 | `0x4fd79a` | **INDIRECT** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1124 | `0x4fd79a` | **INDIRECT** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1125 | `0x4fd79a` | **INDIRECT** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1126 | `0x4fd79a` | **INDIRECT** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1127 | `0x4fd79a` | **INDIRECT** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1128 | `0x4fd79a` | **INDIRECT** | `(ram, 0x8cbdd0, 4)` | `(ram, 0x8cbdd0, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1129 | `0x4fd79a` | **INDIRECT** | `(ram, 0x8cbdd4, 4)` | `(ram, 0x8cbdd4, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1130 | `0x4fd79a` | **INDIRECT** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x4fd79a` | **INDIRECT** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1132 | `0x4fd79a` | **INDIRECT** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1133 | `0x4fd79a` | **INDIRECT** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1134 | `0x4fd79a` | **INDIRECT** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1135 | `0x4fd79a` | **INDIRECT** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1136 | `0x4fd79a` | **INDIRECT** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1137 | `0x4fd79a` | **INDIRECT** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1138 | `0x4fd79a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1139 | `0x4fd79a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1140 | `0x4fd79a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1141 | `0x4fd79a` | **INT_ZEXT** | `(unique, 0x100004ed, 2)` | `(register, 0x207, 1)` | Zero-extend integer to a larger bit-width |
| 1142 | `0x4fd79a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000675, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1143 | `0x4fd7a1` | **INT_ADD** | `(unique, 0x10000679, 4)` | `(register, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 1144 | `0x4fd7a1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1145 | `0x4fd7a1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000679, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1146 | `0x4fd7a7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1147 | `0x4fd7a9` | **CBRANCH** | `` | `(ram, 0x4fd7b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1148 | `0x4fd7a9` | **COPY** | `(unique, 0x10000593, 4)` | `(stack, 0xffffffffffffff68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1149 | `0x4fd7ab` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1150 | `0x4fd7ab` | **MULTIEQUAL** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (ram, 0x8cbd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 1151 | `0x4fd7ab` | **MULTIEQUAL** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4), (ram, 0x8cbda4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1152 | `0x4fd7ab` | **MULTIEQUAL** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4), (ram, 0x8cbda8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1153 | `0x4fd7ab` | **MULTIEQUAL** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4), (ram, 0x8cbdac, 4)` | SSA phi-node: merge values from multiple contro... |
| 1154 | `0x4fd7ab` | **MULTIEQUAL** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4), (ram, 0x8cbdb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1155 | `0x4fd7ab` | **MULTIEQUAL** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4), (ram, 0x8cbdb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1156 | `0x4fd7ab` | **MULTIEQUAL** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4), (ram, 0x8cbdb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1157 | `0x4fd7ab` | **MULTIEQUAL** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4), (ram, 0x8cbdbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1158 | `0x4fd7ab` | **MULTIEQUAL** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4), (ram, 0x8cbdc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1159 | `0x4fd7ab` | **MULTIEQUAL** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2), (ram, 0x8cbdc4, 2)` | SSA phi-node: merge values from multiple contro... |
| 1160 | `0x4fd7ab` | **MULTIEQUAL** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4), (ram, 0x8cbdc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1161 | `0x4fd7ab` | **MULTIEQUAL** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4), (ram, 0x8cbdcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1162 | `0x4fd7ab` | **MULTIEQUAL** | `(ram, 0x8cbdd0, 4)` | `(ram, 0x8cbdd0, 4), (ram, 0x8cbdd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1163 | `0x4fd7ab` | **MULTIEQUAL** | `(ram, 0x8cbdd4, 4)` | `(ram, 0x8cbdd4, 4), (ram, 0x8cbdd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1164 | `0x4fd7ab` | **MULTIEQUAL** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4), (ram, 0x8cbdd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1165 | `0x4fd7ab` | **MULTIEQUAL** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4), (ram, 0x8cbddc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1166 | `0x4fd7ab` | **MULTIEQUAL** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4), (ram, 0x8cbde0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1167 | `0x4fd7ab` | **MULTIEQUAL** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4), (ram, 0x8cbde4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1168 | `0x4fd7ab` | **MULTIEQUAL** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4), (ram, 0x8cbde8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1169 | `0x4fd7ab` | **MULTIEQUAL** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4), (ram, 0x8cbdec, 4)` | SSA phi-node: merge values from multiple contro... |
| 1170 | `0x4fd7ab` | **MULTIEQUAL** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4), (ram, 0x8cbdf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1171 | `0x4fd7ab` | **MULTIEQUAL** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4), (ram, 0x8cbdf4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1172 | `0x4fd7ab` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1173 | `0x4fd7ab` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1174 | `0x4fd7ab` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1175 | `0x4fd7ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x10000593, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple contro... |
| 1176 | `0x4fd7ab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1177 | `0x4fd7ab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1178 | `0x4fd7ab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1179 | `0x4fd7b3` | **MULTIEQUAL** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (ram, 0x8cbd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 1180 | `0x4fd7b3` | **MULTIEQUAL** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4), (ram, 0x8cbda4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1181 | `0x4fd7b3` | **MULTIEQUAL** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4), (ram, 0x8cbda8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1182 | `0x4fd7b3` | **MULTIEQUAL** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4), (ram, 0x8cbdac, 4)` | SSA phi-node: merge values from multiple contro... |
| 1183 | `0x4fd7b3` | **MULTIEQUAL** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4), (ram, 0x8cbdb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1184 | `0x4fd7b3` | **MULTIEQUAL** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4), (ram, 0x8cbdb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1185 | `0x4fd7b3` | **MULTIEQUAL** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4), (ram, 0x8cbdb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1186 | `0x4fd7b3` | **MULTIEQUAL** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4), (ram, 0x8cbdbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1187 | `0x4fd7b3` | **MULTIEQUAL** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4), (ram, 0x8cbdc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1188 | `0x4fd7b3` | **MULTIEQUAL** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2), (ram, 0x8cbdc4, 2)` | SSA phi-node: merge values from multiple contro... |
| 1189 | `0x4fd7b3` | **MULTIEQUAL** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4), (ram, 0x8cbdc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1190 | `0x4fd7b3` | **MULTIEQUAL** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4), (ram, 0x8cbdcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1191 | `0x4fd7b3` | **MULTIEQUAL** | `(ram, 0x8cbdd0, 4)` | `(ram, 0x8cbdd0, 4), (ram, 0x8cbdd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1192 | `0x4fd7b3` | **MULTIEQUAL** | `(ram, 0x8cbdd4, 4)` | `(ram, 0x8cbdd4, 4), (ram, 0x8cbdd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1193 | `0x4fd7b3` | **MULTIEQUAL** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4), (ram, 0x8cbdd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1194 | `0x4fd7b3` | **MULTIEQUAL** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4), (ram, 0x8cbddc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1195 | `0x4fd7b3` | **MULTIEQUAL** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4), (ram, 0x8cbde0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1196 | `0x4fd7b3` | **MULTIEQUAL** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4), (ram, 0x8cbde4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1197 | `0x4fd7b3` | **MULTIEQUAL** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4), (ram, 0x8cbde8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1198 | `0x4fd7b3` | **MULTIEQUAL** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4), (ram, 0x8cbdec, 4)` | SSA phi-node: merge values from multiple contro... |
| 1199 | `0x4fd7b3` | **MULTIEQUAL** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4), (ram, 0x8cbdf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1200 | `0x4fd7b3` | **MULTIEQUAL** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4), (ram, 0x8cbdf4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1201 | `0x4fd7b3` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1202 | `0x4fd7b3` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1203 | `0x4fd7b3` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1204 | `0x4fd7b3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x10000593, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple contro... |
| 1205 | `0x4fd7b3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1206 | `0x4fd7b3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1207 | `0x4fd7b3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1208 | `0x4fd7b3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1209 | `0x4fd7b7` | **FLOAT_MULT** | `(unique, 0x10000378, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 1210 | `0x4fd7c1` | **FLOAT_MULT** | `(unique, 0x100003a0, 4)` | `(unique, 0x100001b4, 4), (const, 0x3e19999a, 4)` | Floating-point multiplication |
| | | | | | |
| 1211 | `0x4fd7c7` | **FLOAT_ADD** | `(unique, 0x10000380, 4)` | `(unique, 0x100003a0, 4), (unique, 0x10000378, 4)` | Floating-point addition |
| | | | | | |
| 1212 | `0x4fd7c9` | **FLOAT_ADD** | `(unique, 0x10000388, 4)` | `(unique, 0x10000380, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point addition |
| | | | | | |
| 1213 | `0x4fd7cd` | **FLOAT_ADD** | `(unique, 0x1000038c, 4)` | `(unique, 0x10000388, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 1214 | `0x4fd7d3` | **FLOAT_MULT** | `(unique, 0x10000390, 4)` | `(unique, 0x1000038c, 4), (stack, 0xffffffffffffff68, 4)` | Floating-point multiplication |
| | | | | | |
| 1215 | `0x4fd7db` | **INT_ADD** | `(unique, 0x1000067d, 4)` | `(register, 0x4, 4), (const, 0x22c, 4)` | Integer addition |
| 1216 | `0x4fd7db` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1217 | `0x4fd7db` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000067d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1218 | `0x4fd7e1` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 1219 | `0x4fd7ec` | **CBRANCH** | `` | `(ram, 0x4fd7f8, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1220 | `0x4fd7f2` | **INT_ADD** | `(unique, 0x10000681, 4)` | `(register, 0x4, 4), (const, 0x22c, 4)` | Integer addition |
| 1221 | `0x4fd7f2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 1222 | `0x4fd7f2` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 1223 | `0x4fd7f2` | **INDIRECT** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 1224 | `0x4fd7f2` | **INDIRECT** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 1225 | `0x4fd7f2` | **INDIRECT** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 1226 | `0x4fd7f2` | **INDIRECT** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 1227 | `0x4fd7f2` | **INDIRECT** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 1228 | `0x4fd7f2` | **INDIRECT** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 1229 | `0x4fd7f2` | **INDIRECT** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 1230 | `0x4fd7f2` | **INDIRECT** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 1231 | `0x4fd7f2` | **INDIRECT** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 1232 | `0x4fd7f2` | **INDIRECT** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 1233 | `0x4fd7f2` | **INDIRECT** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 1234 | `0x4fd7f2` | **INDIRECT** | `(ram, 0x8cbdd0, 4)` | `(ram, 0x8cbdd0, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 1235 | `0x4fd7f2` | **INDIRECT** | `(ram, 0x8cbdd4, 4)` | `(ram, 0x8cbdd4, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 1236 | `0x4fd7f2` | **INDIRECT** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 1237 | `0x4fd7f2` | **INDIRECT** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 1238 | `0x4fd7f2` | **INDIRECT** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 1239 | `0x4fd7f2` | **INDIRECT** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 1240 | `0x4fd7f2` | **INDIRECT** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 1241 | `0x4fd7f2` | **INDIRECT** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 1242 | `0x4fd7f2` | **INDIRECT** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 1243 | `0x4fd7f2` | **INDIRECT** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 1244 | `0x4fd7f2` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 1245 | `0x4fd7f2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 1246 | `0x4fd7f2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 1247 | `0x4fd7f2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000681, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1248 | `0x4fd7f8` | **MULTIEQUAL** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (ram, 0x8cbd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 1249 | `0x4fd7f8` | **MULTIEQUAL** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4), (ram, 0x8cbda4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1250 | `0x4fd7f8` | **MULTIEQUAL** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4), (ram, 0x8cbda8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1251 | `0x4fd7f8` | **MULTIEQUAL** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4), (ram, 0x8cbdac, 4)` | SSA phi-node: merge values from multiple contro... |
| 1252 | `0x4fd7f8` | **MULTIEQUAL** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4), (ram, 0x8cbdb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1253 | `0x4fd7f8` | **MULTIEQUAL** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4), (ram, 0x8cbdb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1254 | `0x4fd7f8` | **MULTIEQUAL** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4), (ram, 0x8cbdb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1255 | `0x4fd7f8` | **MULTIEQUAL** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4), (ram, 0x8cbdbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1256 | `0x4fd7f8` | **MULTIEQUAL** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4), (ram, 0x8cbdc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1257 | `0x4fd7f8` | **MULTIEQUAL** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2), (ram, 0x8cbdc4, 2)` | SSA phi-node: merge values from multiple contro... |
| 1258 | `0x4fd7f8` | **MULTIEQUAL** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4), (ram, 0x8cbdc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1259 | `0x4fd7f8` | **MULTIEQUAL** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4), (ram, 0x8cbdcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1260 | `0x4fd7f8` | **MULTIEQUAL** | `(ram, 0x8cbdd0, 4)` | `(ram, 0x8cbdd0, 4), (ram, 0x8cbdd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1261 | `0x4fd7f8` | **MULTIEQUAL** | `(ram, 0x8cbdd4, 4)` | `(ram, 0x8cbdd4, 4), (ram, 0x8cbdd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1262 | `0x4fd7f8` | **MULTIEQUAL** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4), (ram, 0x8cbdd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1263 | `0x4fd7f8` | **MULTIEQUAL** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4), (ram, 0x8cbddc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1264 | `0x4fd7f8` | **MULTIEQUAL** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4), (ram, 0x8cbde0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1265 | `0x4fd7f8` | **MULTIEQUAL** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4), (ram, 0x8cbde4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1266 | `0x4fd7f8` | **MULTIEQUAL** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4), (ram, 0x8cbde8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1267 | `0x4fd7f8` | **MULTIEQUAL** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4), (ram, 0x8cbdec, 4)` | SSA phi-node: merge values from multiple contro... |
| 1268 | `0x4fd7f8` | **MULTIEQUAL** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4), (ram, 0x8cbdf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1269 | `0x4fd7f8` | **MULTIEQUAL** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4), (ram, 0x8cbdf4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1270 | `0x4fd7f8` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1271 | `0x4fd7f8` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1272 | `0x4fd7f8` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1273 | `0x4fd7fc` | **INT_ADD** | `(unique, 0x10000685, 4)` | `(register, 0x4, 4), (const, 0x22c, 4)` | Integer addition |
| 1274 | `0x4fd7fc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1275 | `0x4fd7fc` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000390, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 1276 | `0x4fd7fc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000685, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1277 | `0x4fd802` | **INT_ADD** | `(unique, 0x10000689, 4)` | `(register, 0x4, 4), (const, 0x22c, 4)` | Integer addition |
| 1278 | `0x4fd802` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1279 | `0x4fd802` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000689, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1280 | `0x4fd80d` | **CBRANCH** | `` | `(ram, 0x4fd828, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1281 | `0x4fd80f` | **FLOAT_ADD** | `(unique, 0x100003c8, 4)` | `(unique, 0xa900, 4), (const, 0x3baec33c, 4)` | Floating-point addition |
| | | | | | |
| 1282 | `0x4fd819` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000390, 4), (unique, 0x100003c8, 4)` | Floating-point less-than |
| | | | | | |
| 1283 | `0x4fd820` | **CBRANCH** | `` | `(ram, 0x4fd83b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1284 | `0x4fd828` | **FLOAT_SUB** | `(unique, 0x100003c4, 4)` | `(unique, 0xa900, 4), (const, 0x3baec33c, 4)` | Floating-point subtraction |
| | | | | | |
| 1285 | `0x4fd836` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100003c4, 4), (unique, 0x10000390, 4)` | Floating-point less-than |
| | | | | | |
| 1286 | `0x4fd839` | **CBRANCH** | `` | `(ram, 0x4fd822, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1287 | `0x4fd83b` | **COPY** | `(unique, 0x1000058f, 4)` | `(unique, 0x10000390, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1288 | `0x4fd83d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x1000058f, 4), (unique, 0x100003c8, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1289 | `0x4fd845` | **FLOAT_ADD** | `(unique, 0x10000400, 4)` | `(stack, 0xffffffffffffff70, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 1290 | `0x4fd858` | **INT_ADD** | `(unique, 0x1000068d, 4)` | `(register, 0x4, 4), (const, 0x22c, 4)` | Integer addition |
| 1291 | `0x4fd858` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1292 | `0x4fd858` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1293 | `0x4fd858` | **INDIRECT** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1294 | `0x4fd858` | **INDIRECT** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1295 | `0x4fd858` | **INDIRECT** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1296 | `0x4fd858` | **INDIRECT** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1297 | `0x4fd858` | **INDIRECT** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1298 | `0x4fd858` | **INDIRECT** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1299 | `0x4fd858` | **INDIRECT** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1300 | `0x4fd858` | **INDIRECT** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1301 | `0x4fd858` | **INDIRECT** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1302 | `0x4fd858` | **INDIRECT** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1303 | `0x4fd858` | **INDIRECT** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1304 | `0x4fd858` | **INDIRECT** | `(ram, 0x8cbdd0, 4)` | `(ram, 0x8cbdd0, 4), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1305 | `0x4fd858` | **INDIRECT** | `(ram, 0x8cbdd4, 4)` | `(ram, 0x8cbdd4, 4), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1306 | `0x4fd858` | **INDIRECT** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1307 | `0x4fd858` | **INDIRECT** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1308 | `0x4fd858` | **INDIRECT** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1309 | `0x4fd858` | **INDIRECT** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1310 | `0x4fd858` | **INDIRECT** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1311 | `0x4fd858` | **INDIRECT** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1312 | `0x4fd858` | **INDIRECT** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1313 | `0x4fd858` | **INDIRECT** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1314 | `0x4fd858` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1315 | `0x4fd858` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1316 | `0x4fd858` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1317 | `0x4fd858` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000068d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1318 | `0x4fd85e` | **CALL** | `` | `(ram, 0x4f93c0, 8), (const, 0x2, 4), (const, 0x28, 4), (c...` | Direct function call |
| 1319 | `0x4fd85e` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1320 | `0x4fd85e` | **INDIRECT** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1321 | `0x4fd85e` | **INDIRECT** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1322 | `0x4fd85e` | **INDIRECT** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1323 | `0x4fd85e` | **INDIRECT** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1324 | `0x4fd85e` | **INDIRECT** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1325 | `0x4fd85e` | **INDIRECT** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1326 | `0x4fd85e` | **INDIRECT** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1327 | `0x4fd85e` | **INDIRECT** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1328 | `0x4fd85e` | **INDIRECT** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1329 | `0x4fd85e` | **INDIRECT** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1330 | `0x4fd85e` | **INDIRECT** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1331 | `0x4fd85e` | **INDIRECT** | `(ram, 0x8cbdd0, 4)` | `(ram, 0x8cbdd0, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1332 | `0x4fd85e` | **INDIRECT** | `(ram, 0x8cbdd4, 4)` | `(ram, 0x8cbdd4, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1333 | `0x4fd85e` | **INDIRECT** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1334 | `0x4fd85e` | **INDIRECT** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1335 | `0x4fd85e` | **INDIRECT** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1336 | `0x4fd85e` | **INDIRECT** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1337 | `0x4fd85e` | **INDIRECT** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1338 | `0x4fd85e` | **INDIRECT** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1339 | `0x4fd85e` | **INDIRECT** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1340 | `0x4fd85e` | **INDIRECT** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1341 | `0x4fd85e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1342 | `0x4fd85e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1343 | `0x4fd85e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1344 | `0x4fd85e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1345 | `0x4fd85e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1346 | `0x4fd85e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1347 | `0x4fd867` | **FLOAT_ADD** | `(unique, 0x10000424, 4)` | `(stack, 0xffffffffffffff70, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 1348 | `0x4fd878` | **CALL** | `` | `(ram, 0x4f93c0, 8), (const, 0x4, 4), (const, 0x28, 4), (c...` | Direct function call |
| 1349 | `0x4fd878` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 1350 | `0x4fd878` | **INDIRECT** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 1351 | `0x4fd878` | **INDIRECT** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 1352 | `0x4fd878` | **INDIRECT** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 1353 | `0x4fd878` | **INDIRECT** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 1354 | `0x4fd878` | **INDIRECT** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 1355 | `0x4fd878` | **INDIRECT** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 1356 | `0x4fd878` | **INDIRECT** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 1357 | `0x4fd878` | **INDIRECT** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 1358 | `0x4fd878` | **INDIRECT** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 1359 | `0x4fd878` | **INDIRECT** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 1360 | `0x4fd878` | **INDIRECT** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 1361 | `0x4fd878` | **INDIRECT** | `(ram, 0x8cbdd0, 4)` | `(ram, 0x8cbdd0, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 1362 | `0x4fd878` | **INDIRECT** | `(ram, 0x8cbdd4, 4)` | `(ram, 0x8cbdd4, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 1363 | `0x4fd878` | **INDIRECT** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 1364 | `0x4fd878` | **INDIRECT** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 1365 | `0x4fd878` | **INDIRECT** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 1366 | `0x4fd878` | **INDIRECT** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 1367 | `0x4fd878` | **INDIRECT** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 1368 | `0x4fd878` | **INDIRECT** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 1369 | `0x4fd878` | **INDIRECT** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 1370 | `0x4fd878` | **INDIRECT** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 1371 | `0x4fd878` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 1372 | `0x4fd878` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 1373 | `0x4fd878` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 1374 | `0x4fd878` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 1375 | `0x4fd878` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 1376 | `0x4fd878` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1377 | `0x4fd881` | **FLOAT_ADD** | `(unique, 0x10000448, 4)` | `(stack, 0xffffffffffffff70, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 1378 | `0x4fd896` | **CALL** | `` | `(ram, 0x4f93c0, 8), (const, 0x3, 4), (const, 0x13, 4), (c...` | Direct function call |
| 1379 | `0x4fd896` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified thro... |
| 1380 | `0x4fd896` | **INDIRECT** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified thro... |
| 1381 | `0x4fd896` | **INDIRECT** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified thro... |
| 1382 | `0x4fd896` | **INDIRECT** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified thro... |
| 1383 | `0x4fd896` | **INDIRECT** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified thro... |
| 1384 | `0x4fd896` | **INDIRECT** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified thro... |
| 1385 | `0x4fd896` | **INDIRECT** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified thro... |
| 1386 | `0x4fd896` | **INDIRECT** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified thro... |
| 1387 | `0x4fd896` | **INDIRECT** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified thro... |
| 1388 | `0x4fd896` | **INDIRECT** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2), (const, 0x75d, 4)` | Indirect effect: value implicitly modified thro... |
| 1389 | `0x4fd896` | **INDIRECT** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified thro... |
| 1390 | `0x4fd896` | **INDIRECT** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified thro... |
| 1391 | `0x4fd896` | **INDIRECT** | `(ram, 0x8cbdd0, 4)` | `(ram, 0x8cbdd0, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified thro... |
| 1392 | `0x4fd896` | **INDIRECT** | `(ram, 0x8cbdd4, 4)` | `(ram, 0x8cbdd4, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified thro... |
| 1393 | `0x4fd896` | **INDIRECT** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified thro... |
| 1394 | `0x4fd896` | **INDIRECT** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified thro... |
| 1395 | `0x4fd896` | **INDIRECT** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified thro... |
| 1396 | `0x4fd896` | **INDIRECT** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified thro... |
| 1397 | `0x4fd896` | **INDIRECT** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified thro... |
| 1398 | `0x4fd896` | **INDIRECT** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified thro... |
| 1399 | `0x4fd896` | **INDIRECT** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified thro... |
| 1400 | `0x4fd896` | **INDIRECT** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified thro... |
| 1401 | `0x4fd896` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified thro... |
| 1402 | `0x4fd896` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified thro... |
| 1403 | `0x4fd896` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified thro... |
| 1404 | `0x4fd896` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified thro... |
| 1405 | `0x4fd896` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified thro... |
| 1406 | `0x4fd896` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1407 | `0x4fd89f` | **FLOAT_ADD** | `(unique, 0x1000046c, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff6...` | Floating-point addition |
| | | | | | |
| 1408 | `0x4fd8b4` | **CALL** | `` | `(ram, 0x4f93c0, 8), (const, 0x1, 4), (const, 0x13, 4), (c...` | Direct function call |
| 1409 | `0x4fd8b4` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified thro... |
| 1410 | `0x4fd8b4` | **INDIRECT** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified thro... |
| 1411 | `0x4fd8b4` | **INDIRECT** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified thro... |
| 1412 | `0x4fd8b4` | **INDIRECT** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified thro... |
| 1413 | `0x4fd8b4` | **INDIRECT** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified thro... |
| 1414 | `0x4fd8b4` | **INDIRECT** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified thro... |
| 1415 | `0x4fd8b4` | **INDIRECT** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified thro... |
| 1416 | `0x4fd8b4` | **INDIRECT** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified thro... |
| 1417 | `0x4fd8b4` | **INDIRECT** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified thro... |
| 1418 | `0x4fd8b4` | **INDIRECT** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2), (const, 0x78c, 4)` | Indirect effect: value implicitly modified thro... |
| 1419 | `0x4fd8b4` | **INDIRECT** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified thro... |
| 1420 | `0x4fd8b4` | **INDIRECT** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified thro... |
| 1421 | `0x4fd8b4` | **INDIRECT** | `(ram, 0x8cbdd0, 4)` | `(ram, 0x8cbdd0, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified thro... |
| 1422 | `0x4fd8b4` | **INDIRECT** | `(ram, 0x8cbdd4, 4)` | `(ram, 0x8cbdd4, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified thro... |
| 1423 | `0x4fd8b4` | **INDIRECT** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified thro... |
| 1424 | `0x4fd8b4` | **INDIRECT** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified thro... |
| 1425 | `0x4fd8b4` | **INDIRECT** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified thro... |
| 1426 | `0x4fd8b4` | **INDIRECT** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified thro... |
| 1427 | `0x4fd8b4` | **INDIRECT** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified thro... |
| 1428 | `0x4fd8b4` | **INDIRECT** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified thro... |
| 1429 | `0x4fd8b4` | **INDIRECT** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified thro... |
| 1430 | `0x4fd8b4` | **INDIRECT** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified thro... |
| 1431 | `0x4fd8b4` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified thro... |
| 1432 | `0x4fd8b4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified thro... |
| 1433 | `0x4fd8b4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified thro... |
| 1434 | `0x4fd8b4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified thro... |
| 1435 | `0x4fd8b4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified thro... |
| 1436 | `0x4fd8b4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1437 | `0x4fd8b9` | **MULTIEQUAL** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (ram, 0x8cbd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 1438 | `0x4fd8b9` | **MULTIEQUAL** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4), (ram, 0x8cbda4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1439 | `0x4fd8b9` | **MULTIEQUAL** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4), (ram, 0x8cbda8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1440 | `0x4fd8b9` | **MULTIEQUAL** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4), (ram, 0x8cbdac, 4)` | SSA phi-node: merge values from multiple contro... |
| 1441 | `0x4fd8b9` | **MULTIEQUAL** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4), (ram, 0x8cbdb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1442 | `0x4fd8b9` | **MULTIEQUAL** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4), (ram, 0x8cbdb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1443 | `0x4fd8b9` | **MULTIEQUAL** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4), (ram, 0x8cbdb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1444 | `0x4fd8b9` | **MULTIEQUAL** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4), (ram, 0x8cbdbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1445 | `0x4fd8b9` | **MULTIEQUAL** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4), (ram, 0x8cbdc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1446 | `0x4fd8b9` | **MULTIEQUAL** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2), (ram, 0x8cbdc4, 2)` | SSA phi-node: merge values from multiple contro... |
| 1447 | `0x4fd8b9` | **MULTIEQUAL** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4), (ram, 0x8cbdc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1448 | `0x4fd8b9` | **MULTIEQUAL** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4), (ram, 0x8cbdcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1449 | `0x4fd8b9` | **MULTIEQUAL** | `(ram, 0x8cbdd0, 4)` | `(ram, 0x8cbdd0, 4), (ram, 0x8cbdd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1450 | `0x4fd8b9` | **MULTIEQUAL** | `(ram, 0x8cbdd4, 4)` | `(ram, 0x8cbdd4, 4), (ram, 0x8cbdd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1451 | `0x4fd8b9` | **MULTIEQUAL** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4), (ram, 0x8cbdd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1452 | `0x4fd8b9` | **MULTIEQUAL** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4), (ram, 0x8cbddc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1453 | `0x4fd8b9` | **MULTIEQUAL** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4), (ram, 0x8cbde0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1454 | `0x4fd8b9` | **MULTIEQUAL** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4), (ram, 0x8cbde4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1455 | `0x4fd8b9` | **MULTIEQUAL** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4), (ram, 0x8cbde8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1456 | `0x4fd8b9` | **MULTIEQUAL** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4), (ram, 0x8cbdec, 4)` | SSA phi-node: merge values from multiple contro... |
| 1457 | `0x4fd8b9` | **MULTIEQUAL** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4), (ram, 0x8cbdf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1458 | `0x4fd8b9` | **MULTIEQUAL** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4), (ram, 0x8cbdf4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1459 | `0x4fd8b9` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1460 | `0x4fd8b9` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1461 | `0x4fd8b9` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1462 | `0x4fd8b9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1463 | `0x4fd8b9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1464 | `0x4fd8bd` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1465 | `0x4fd8c8` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 1466 | `0x4fd8c8` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1467 | `0x4fd8c8` | **INDIRECT** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1468 | `0x4fd8c8` | **INDIRECT** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1469 | `0x4fd8c8` | **INDIRECT** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1470 | `0x4fd8c8` | **INDIRECT** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1471 | `0x4fd8c8` | **INDIRECT** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1472 | `0x4fd8c8` | **INDIRECT** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1473 | `0x4fd8c8` | **INDIRECT** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1474 | `0x4fd8c8` | **INDIRECT** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1475 | `0x4fd8c8` | **INDIRECT** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1476 | `0x4fd8c8` | **INDIRECT** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1477 | `0x4fd8c8` | **INDIRECT** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1478 | `0x4fd8c8` | **INDIRECT** | `(ram, 0x8cbdd0, 4)` | `(ram, 0x8cbdd0, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1479 | `0x4fd8c8` | **INDIRECT** | `(ram, 0x8cbdd4, 4)` | `(ram, 0x8cbdd4, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1480 | `0x4fd8c8` | **INDIRECT** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1481 | `0x4fd8c8` | **INDIRECT** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1482 | `0x4fd8c8` | **INDIRECT** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1483 | `0x4fd8c8` | **INDIRECT** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1484 | `0x4fd8c8` | **INDIRECT** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1485 | `0x4fd8c8` | **INDIRECT** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1486 | `0x4fd8c8` | **INDIRECT** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1487 | `0x4fd8c8` | **INDIRECT** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1488 | `0x4fd8c8` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1489 | `0x4fd8c8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1490 | `0x4fd8c8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1491 | `0x4fd8c8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1492 | `0x4fd8c8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1493 | `0x4fd8c8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1494 | `0x4fd8cf` | **COPY** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4)` | Direct copy/assignment of a value |
| 1495 | `0x4fd8cf` | **COPY** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4)` | Direct copy/assignment of a value |
| 1496 | `0x4fd8cf` | **COPY** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4)` | Direct copy/assignment of a value |
| 1497 | `0x4fd8cf` | **COPY** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4)` | Direct copy/assignment of a value |
| 1498 | `0x4fd8cf` | **COPY** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4)` | Direct copy/assignment of a value |
| 1499 | `0x4fd8cf` | **COPY** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4)` | Direct copy/assignment of a value |
| 1500 | `0x4fd8cf` | **COPY** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4)` | Direct copy/assignment of a value |
| 1501 | `0x4fd8cf` | **COPY** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4)` | Direct copy/assignment of a value |
| 1502 | `0x4fd8cf` | **COPY** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4)` | Direct copy/assignment of a value |
| 1503 | `0x4fd8cf` | **COPY** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2)` | Direct copy/assignment of a value |
| 1504 | `0x4fd8cf` | **COPY** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4)` | Direct copy/assignment of a value |
| 1505 | `0x4fd8cf` | **COPY** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4)` | Direct copy/assignment of a value |
| 1506 | `0x4fd8cf` | **COPY** | `(ram, 0x8cbdd0, 4)` | `(ram, 0x8cbdd0, 4)` | Direct copy/assignment of a value |
| 1507 | `0x4fd8cf` | **COPY** | `(ram, 0x8cbdd4, 4)` | `(ram, 0x8cbdd4, 4)` | Direct copy/assignment of a value |
| 1508 | `0x4fd8cf` | **COPY** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4)` | Direct copy/assignment of a value |
| 1509 | `0x4fd8cf` | **COPY** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4)` | Direct copy/assignment of a value |
| 1510 | `0x4fd8cf` | **COPY** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4)` | Direct copy/assignment of a value |
| 1511 | `0x4fd8cf` | **COPY** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4)` | Direct copy/assignment of a value |
| 1512 | `0x4fd8cf` | **COPY** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4)` | Direct copy/assignment of a value |
| 1513 | `0x4fd8cf` | **COPY** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4)` | Direct copy/assignment of a value |
| 1514 | `0x4fd8cf` | **COPY** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4)` | Direct copy/assignment of a value |
| 1515 | `0x4fd8cf` | **COPY** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4)` | Direct copy/assignment of a value |
| 1516 | `0x4fd8cf` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 1517 | `0x4fd8cf` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1518 | `0x4fd8d8` | **COPY** | `(ram, 0xffdff000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1519 | `0x4fd8e5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1520 | `0x4fd8e5` | **COPY** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4)` | Direct copy/assignment of a value |
| 1521 | `0x4fd8e5` | **COPY** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4)` | Direct copy/assignment of a value |
| 1522 | `0x4fd8e5` | **COPY** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4)` | Direct copy/assignment of a value |
| 1523 | `0x4fd8e5` | **COPY** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4)` | Direct copy/assignment of a value |
| 1524 | `0x4fd8e5` | **COPY** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4)` | Direct copy/assignment of a value |
| 1525 | `0x4fd8e5` | **COPY** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4)` | Direct copy/assignment of a value |
| 1526 | `0x4fd8e5` | **COPY** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4)` | Direct copy/assignment of a value |
| 1527 | `0x4fd8e5` | **COPY** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4)` | Direct copy/assignment of a value |
| 1528 | `0x4fd8e5` | **COPY** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4)` | Direct copy/assignment of a value |
| 1529 | `0x4fd8e5` | **COPY** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2)` | Direct copy/assignment of a value |
| 1530 | `0x4fd8e5` | **COPY** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4)` | Direct copy/assignment of a value |
| 1531 | `0x4fd8e5` | **COPY** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4)` | Direct copy/assignment of a value |
| 1532 | `0x4fd8e5` | **COPY** | `(ram, 0x8cbdd0, 4)` | `(ram, 0x8cbdd0, 4)` | Direct copy/assignment of a value |
| 1533 | `0x4fd8e5` | **COPY** | `(ram, 0x8cbdd4, 4)` | `(ram, 0x8cbdd4, 4)` | Direct copy/assignment of a value |
| 1534 | `0x4fd8e5` | **COPY** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4)` | Direct copy/assignment of a value |
| 1535 | `0x4fd8e5` | **COPY** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4)` | Direct copy/assignment of a value |
| 1536 | `0x4fd8e5` | **COPY** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4)` | Direct copy/assignment of a value |
| 1537 | `0x4fd8e5` | **COPY** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4)` | Direct copy/assignment of a value |
| 1538 | `0x4fd8e5` | **COPY** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4)` | Direct copy/assignment of a value |
| 1539 | `0x4fd8e5` | **COPY** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4)` | Direct copy/assignment of a value |
| 1540 | `0x4fd8e5` | **COPY** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4)` | Direct copy/assignment of a value |
| 1541 | `0x4fd8e5` | **COPY** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4)` | Direct copy/assignment of a value |
| 1542 | `0x4fd8e5` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 1543 | `0x4fd8e5` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1544 | `0x4fd8e5` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 1545 | `0x4fd8e5` | **COPY** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4)` | Direct copy/assignment of a value |
| 1546 | `0x4fd8e5` | **COPY** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4)` | Direct copy/assignment of a value |
| 1547 | `0x4fd8e5` | **COPY** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4)` | Direct copy/assignment of a value |
| 1548 | `0x4fd8e5` | **COPY** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4)` | Direct copy/assignment of a value |
| 1549 | `0x4fd8e5` | **COPY** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4)` | Direct copy/assignment of a value |
| 1550 | `0x4fd8e5` | **COPY** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4)` | Direct copy/assignment of a value |
| 1551 | `0x4fd8e5` | **COPY** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4)` | Direct copy/assignment of a value |
| 1552 | `0x4fd8e5` | **COPY** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4)` | Direct copy/assignment of a value |
| 1553 | `0x4fd8e5` | **COPY** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4)` | Direct copy/assignment of a value |
| 1554 | `0x4fd8e5` | **COPY** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2)` | Direct copy/assignment of a value |
| 1555 | `0x4fd8e5` | **COPY** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4)` | Direct copy/assignment of a value |
| 1556 | `0x4fd8e5` | **COPY** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4)` | Direct copy/assignment of a value |
| 1557 | `0x4fd8e5` | **COPY** | `(ram, 0x8cbdd0, 4)` | `(ram, 0x8cbdd0, 4)` | Direct copy/assignment of a value |
| 1558 | `0x4fd8e5` | **COPY** | `(ram, 0x8cbdd4, 4)` | `(ram, 0x8cbdd4, 4)` | Direct copy/assignment of a value |
| 1559 | `0x4fd8e5` | **COPY** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4)` | Direct copy/assignment of a value |
| 1560 | `0x4fd8e5` | **COPY** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4)` | Direct copy/assignment of a value |
| 1561 | `0x4fd8e5` | **COPY** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4)` | Direct copy/assignment of a value |
| 1562 | `0x4fd8e5` | **COPY** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4)` | Direct copy/assignment of a value |
| 1563 | `0x4fd8e5` | **COPY** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4)` | Direct copy/assignment of a value |
| 1564 | `0x4fd8e5` | **COPY** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4)` | Direct copy/assignment of a value |
| 1565 | `0x4fd8e5` | **COPY** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4)` | Direct copy/assignment of a value |
| 1566 | `0x4fd8e5` | **COPY** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4)` | Direct copy/assignment of a value |
| 1567 | `0x4fd8e5` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 1568 | `0x4fd8e5` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1569 | `0x4fd8e5` | **COPY** | `(ram, 0xffdff000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1570 | `0x4fd8e5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_AND** | Bitwise AND |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_LESS** | Floating-point less-than |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT2FLOAT** | P-code operation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **RETURN** | Return from current function |