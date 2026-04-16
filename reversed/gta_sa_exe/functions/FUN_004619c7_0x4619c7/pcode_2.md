_Part 2 of 6_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| | | | | | |
| 827 | `0x461ce1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x0, 1)` | Store value to memory address |
| 828 | `0x461ce1` | **PTRSUB** | `(unique, 0x10000bcd, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| 829 | `0x461ce1` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000bcd, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 830 | `0x461ce9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 831 | `0x461ce9` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 832 | `0x461ce9` | **MULTIEQUAL** | `(ram, 0x8cd57c, 2)` | `(ram, 0x8cd57c, 2), (ram, 0x8cd57c, 2)` | SSA phi-node: merge values from multiple contro... |
| 833 | `0x461ce9` | **MULTIEQUAL** | `(ram, 0x8cd580, 2)` | `(ram, 0x8cd580, 2), (ram, 0x8cd580, 2)` | SSA phi-node: merge values from multiple contro... |
| 834 | `0x461ce9` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 835 | `0x461ce9` | **MULTIEQUAL** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (ram, 0xbb4a70, 2)` | SSA phi-node: merge values from multiple contro... |
| 836 | `0x461ce9` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 837 | `0x461ce9` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 838 | `0x461ce9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 839 | `0x461ce9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 840 | `0x461ce9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 841 | `0x461ce9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 842 | `0x461ce9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 843 | `0x461ce9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 844 | `0x461ce9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 845 | `0x461ce9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 846 | `0x461ce9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 847 | `0x461ce9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 848 | `0x461ce9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 849 | `0x461ce9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 850 | `0x461ce9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 851 | `0x461ce9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 852 | `0x461ce9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 853 | `0x461ce9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 854 | `0x461ce9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 855 | `0x461ce9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 856 | `0x461ce9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 857 | `0x461ce9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 858 | `0x461ce9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 859 | `0x461ce9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 860 | `0x461ce9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 861 | `0x461ce9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 862 | `0x461ce9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 863 | `0x461ce9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 864 | `0x461ce9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 865 | `0x461ce9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 866 | `0x461ce9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 867 | `0x461ce9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 868 | `0x461ce9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 869 | `0x461ce9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 870 | `0x461ce9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 871 | `0x461ce9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 872 | `0x461ce9` | **PTRSUB** | `(unique, 0x10000bdd, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| 873 | `0x461ce9` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000bdd, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 874 | `0x461cf4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 875 | `0x461cf6` | **CBRANCH** | `` | `(ram, 0x461d0d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 876 | `0x461cf6` | **COPY** | `(unique, 0x10000d73, 4)` | `(stack, 0xfffffffffffffef0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 877 | `0x461d01` | **COPY** | `(unique, 0x10000d6f, 4)` | `(unique, 0x10000b4a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 878 | `0x461d07` | **FLOAT_SUB** | `(unique, 0x100003f2, 4)` | `(stack, 0xfffffffffffffefc, 4), (unique, 0x10000d12, 4)` | Floating-point subtraction |
| | | | | | |
| 879 | `0x461d0d` | **FLOAT_LESS** | `(unique, 0x10000d11, 1)` | `(stack, 0xfffffffffffffefc, 4), (unique, 0x10000d12, 4)` | Floating-point less-than |
| | | | | | |
| 880 | `0x461d16` | **CBRANCH** | `` | `(ram, 0x461d30, 1), (unique, 0x10000d11, 1)` | Conditional branch based on boolean condition |
| 881 | `0x461d16` | **MULTIEQUAL** | `(unique, 0x10000d12, 4)` | `(unique, 0x10000d6f, 4), (unique, 0x10000d73, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 882 | `0x461d20` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 883 | `0x461d25` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 884 | `0x461d28` | **CBRANCH** | `` | `(ram, 0x461d30, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 885 | `0x461d2a` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 886 | `0x461d2e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x4, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 887 | `0x461d2e` | **CBRANCH** | `` | `(ram, 0x461cc0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 888 | `0x461d30` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 889 | `0x461d30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (unique, 0x100003f2, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 890 | `0x461d32` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 891 | `0x461d39` | **INT2FLOAT** | `(unique, 0x10000436, 4)` | `(unique, 0x6600, 4)` | P-code operation |
| | | | | | |
| 892 | `0x461d41` | **COPY** | `(stack, 0xffffffffffffff08, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 893 | `0x461d45` | **FLOAT_DIV** | `(unique, 0x1000041e, 4)` | `(stack, 0xfffffffffffffefc, 4), (unique, 0x10000436, 4)` | Floating-point division |
| | | | | | |
| 894 | `0x461d4d` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0xc, 4)` | Signed integer less-than (<) |
| 895 | `0x461d4d` | **CBRANCH** | `` | `(ram, 0x4624df, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 896 | `0x461d4d` | **COPY** | `(unique, 0x10000d2b, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 897 | `0x461d5e` | **FLOAT_MULT** | `(unique, 0x1000042a, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 898 | `0x461d6a` | **FLOAT_ADD** | `(unique, 0x10000426, 4)` | `(unique, 0x1000042a, 4), (unique, 0x1000041e, 4)` | Floating-point addition |
| | | | | | |
| 899 | `0x461d72` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 900 | `0x461d72` | **MULTIEQUAL** | `(ram, 0x8cd57c, 2)` | `(ram, 0x8cd57c, 2), (ram, 0x8cd57c, 2)` | SSA phi-node: merge values from multiple contro... |
| 901 | `0x461d72` | **MULTIEQUAL** | `(ram, 0x8cd580, 2)` | `(ram, 0x8cd580, 2), (ram, 0x8cd580, 2)` | SSA phi-node: merge values from multiple contro... |
| 902 | `0x461d72` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 903 | `0x461d72` | **MULTIEQUAL** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (ram, 0xbb4a70, 2)` | SSA phi-node: merge values from multiple contro... |
| 904 | `0x461d72` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 905 | `0x461d72` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 906 | `0x461d72` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x1000041e, 4), (unique, 0x100005a6, 4)` | SSA phi-node: merge values from multiple contro... |
| 907 | `0x461d72` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 908 | `0x461d72` | **MULTIEQUAL** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 909 | `0x461d72` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x10000d2b, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple contro... |
| 910 | `0x461d72` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 911 | `0x461d72` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 912 | `0x461d72` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 913 | `0x461d72` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 914 | `0x461d72` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 915 | `0x461d72` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 916 | `0x461d72` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 917 | `0x461d72` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 918 | `0x461d72` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 919 | `0x461d72` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 920 | `0x461d72` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 921 | `0x461d72` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 922 | `0x461d72` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 923 | `0x461d72` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 924 | `0x461d72` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 925 | `0x461d72` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 926 | `0x461d72` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 927 | `0x461d72` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 928 | `0x461d72` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 929 | `0x461d72` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 930 | `0x461d72` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 931 | `0x461d72` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 932 | `0x461d72` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 933 | `0x461d72` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 934 | `0x461d72` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 935 | `0x461d72` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 936 | `0x461d72` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 937 | `0x461d72` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 938 | `0x461d72` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 939 | `0x461d72` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 940 | `0x461d72` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 941 | `0x461d72` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 942 | `0x461d76` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 943 | `0x461d76` | **PTRSUB** | `(unique, 0x10000bed, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| 944 | `0x461d76` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000bed, 4), (stack, 0xffffffffffffff08, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 945 | `0x461d7d` | **COPY** | `(unique, 0x10000b5e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 946 | `0x461d7f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 947 | `0x461d81` | **CBRANCH** | `` | `(ram, 0x461e33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 948 | `0x461d8f` | **FLOAT_MULT** | `(unique, 0x10000442, 4)` | `(unique, 0x10000b4a, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 949 | `0x461d9d` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff3c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 950 | `0x461da4` | **FLOAT_ADD** | `(unique, 0x10000446, 4)` | `(unique, 0x10000442, 4), (stack, 0xfffffffffffffef8, 4)` | Floating-point addition |
| | | | | | |
| 951 | `0x461daa` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 952 | `0x461db1` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff44, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 953 | `0x461dbc` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 954 | `0x461dc4` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 955 | `0x461dcc` | **FLOAT_NEG** | `(unique, 0x10000456, 4)` | `(stack, 0xffffffffffffff3c, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 956 | `0x461dce` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 957 | `0x461ddd` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 958 | `0x461de8` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 959 | `0x461df3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 960 | `0x461df3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified thro... |
| 961 | `0x461df3` | **INDIRECT** | `(ram, 0x8cd57c, 2)` | `(ram, 0x8cd57c, 2), (const, 0x530, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x461df3` | **INDIRECT** | `(ram, 0x8cd580, 2)` | `(ram, 0x8cd580, 2), (const, 0x530, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x461df3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x461df3` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x530, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x461df3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x461df3` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x461df3` | **INDIRECT** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (const, 0x530, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x461df3` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x461df3` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x461df3` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x461df3` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x461df3` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x461df3` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified thro... |
| 974 | `0x461df3` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x461df3` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x461df3` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000456, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x461df3` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x461df3` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x461df3` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x461df3` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified thro... |
| 981 | `0x461df3` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified thro... |
| 982 | `0x461df3` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x461df3` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified thro... |
| 984 | `0x461df3` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified thro... |
| 985 | `0x461df3` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x461df3` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x461df3` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x461df3` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x461df3` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x461df3` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x461df3` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x461df3` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x461df3` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x461df3` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x461df3` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x461df3` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x461df3` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x461df3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x461df3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0x461df3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1001 | `0x461df8` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 1002 | `0x461dfd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x24, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1003 | `0x461dff` | **CBRANCH** | `` | `(ram, 0x461e1a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1004 | `0x461e05` | **INT2FLOAT** | `(unique, 0x100004b2, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 1005 | `0x461e09` | **FLOAT_SUB** | `(unique, 0x10000466, 4)` | `(unique, 0x100004b2, 4), (const, 0x43000000, 4)` | Floating-point subtraction |
| | | | | | |
| 1006 | `0x461e0f` | **FLOAT_MULT** | `(unique, 0x1000046a, 4)` | `(unique, 0x10000466, 4), (const, 0x3b83126f, 4)` | Floating-point multiplication |
| | | | | | |
| 1007 | `0x461e15` | **BRANCH** | `` | `(ram, 0x461f46, 1)` | Unconditional jump to target address |
| | | | | | |
| 1008 | `0x461e1e` | **INT2FLOAT** | `(unique, 0x100004aa, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 1009 | `0x461e22` | **FLOAT_SUB** | `(unique, 0x100004a2, 4)` | `(unique, 0x100004aa, 4), (const, 0x43000000, 4)` | Floating-point subtraction |
| | | | | | |
| 1010 | `0x461e28` | **FLOAT_MULT** | `(unique, 0x1000049a, 4)` | `(unique, 0x100004a2, 4), (const, 0x3b03126f, 4)` | Floating-point multiplication |
| | | | | | |
| 1011 | `0x461e2e` | **BRANCH** | `` | `(ram, 0x461f46, 1)` | Unconditional jump to target address |
| | | | | | |
| 1012 | `0x461e33` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x24, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1013 | `0x461e39` | **FLOAT_ADD** | `(unique, 0x100004be, 4)` | `(unique, 0x1000042a, 4), (stack, 0xfffffffffffffef8, 4)` | Floating-point addition |
| | | | | | |
| 1014 | `0x461e41` | **CBRANCH** | `` | `(ram, 0x461e53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1015 | `0x461e43` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 1016 | `0x461e43` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1308, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x461e43` | **INDIRECT** | `(ram, 0x8cd57c, 2)` | `(ram, 0x8cd57c, 2), (const, 0x1308, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x461e43` | **INDIRECT** | `(ram, 0x8cd580, 2)` | `(ram, 0x8cd580, 2), (const, 0x1308, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x461e43` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1308, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x461e43` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x1308, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x461e43` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1308, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x461e43` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1308, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x461e43` | **INDIRECT** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (const, 0x1308, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x461e43` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1308, 4)` | Indirect effect: value implicitly modified thro... |
| 1025 | `0x461e43` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1308, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x461e43` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1308, 4)` | Indirect effect: value implicitly modified thro... |
| 1027 | `0x461e43` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1308, 4)` | Indirect effect: value implicitly modified thro... |
| 1028 | `0x461e43` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1308, 4)` | Indirect effect: value implicitly modified thro... |
| 1029 | `0x461e43` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1308, 4)` | Indirect effect: value implicitly modified thro... |
| 1030 | `0x461e43` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1308, 4)` | Indirect effect: value implicitly modified thro... |
| 1031 | `0x461e43` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1308, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x461e43` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1308, 4)` | Indirect effect: value implicitly modified thro... |
| 1033 | `0x461e43` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1308, 4)` | Indirect effect: value implicitly modified thro... |
| 1034 | `0x461e43` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1308, 4)` | Indirect effect: value implicitly modified thro... |
| 1035 | `0x461e43` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1308, 4)` | Indirect effect: value implicitly modified thro... |
| 1036 | `0x461e43` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1308, 4)` | Indirect effect: value implicitly modified thro... |
| 1037 | `0x461e43` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1308, 4)` | Indirect effect: value implicitly modified thro... |
| 1038 | `0x461e43` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1308, 4)` | Indirect effect: value implicitly modified thro... |
| 1039 | `0x461e43` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1308, 4)` | Indirect effect: value implicitly modified thro... |
| 1040 | `0x461e43` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1308, 4)` | Indirect effect: value implicitly modified thro... |
| 1041 | `0x461e43` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1308, 4)` | Indirect effect: value implicitly modified thro... |
| 1042 | `0x461e43` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1308, 4)` | Indirect effect: value implicitly modified thro... |
| 1043 | `0x461e43` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1308, 4)` | Indirect effect: value implicitly modified thro... |
| 1044 | `0x461e43` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1308, 4)` | Indirect effect: value implicitly modified thro... |
| 1045 | `0x461e43` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1308, 4)` | Indirect effect: value implicitly modified thro... |
| 1046 | `0x461e43` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1308, 4)` | Indirect effect: value implicitly modified thro... |
| 1047 | `0x461e43` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1308, 4)` | Indirect effect: value implicitly modified thro... |
| 1048 | `0x461e43` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1308, 4)` | Indirect effect: value implicitly modified thro... |
| 1049 | `0x461e43` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1308, 4)` | Indirect effect: value implicitly modified thro... |
| 1050 | `0x461e43` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1308, 4)` | Indirect effect: value implicitly modified thro... |
| 1051 | `0x461e43` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1308, 4)` | Indirect effect: value implicitly modified thro... |
| 1052 | `0x461e43` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1308, 4)` | Indirect effect: value implicitly modified thro... |
| 1053 | `0x461e43` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1308, 4)` | Indirect effect: value implicitly modified thro... |
| 1054 | `0x461e43` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1308, 4)` | Indirect effect: value implicitly modified thro... |
| 1055 | `0x461e43` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1308, 4)` | Indirect effect: value implicitly modified thro... |
| 1056 | `0x461e43` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1308, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1057 | `0x461e48` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 1058 | `0x461e50` | **INT_LESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x40, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1059 | `0x461e53` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1060 | `0x461e53` | **MULTIEQUAL** | `(ram, 0x8cd57c, 2)` | `(ram, 0x8cd57c, 2), (ram, 0x8cd57c, 2)` | SSA phi-node: merge values from multiple contro... |
| 1061 | `0x461e53` | **MULTIEQUAL** | `(ram, 0x8cd580, 2)` | `(ram, 0x8cd580, 2), (ram, 0x8cd580, 2)` | SSA phi-node: merge values from multiple contro... |
| 1062 | `0x461e53` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1063 | `0x461e53` | **MULTIEQUAL** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (ram, 0xbb4a70, 2)` | SSA phi-node: merge values from multiple contro... |
| 1064 | `0x461e53` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1065 | `0x461e53` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1066 | `0x461e53` | **MULTIEQUAL** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1067 | `0x461e53` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1068 | `0x461e53` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1069 | `0x461e53` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1070 | `0x461e53` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1071 | `0x461e53` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1072 | `0x461e53` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1073 | `0x461e53` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1074 | `0x461e53` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1075 | `0x461e53` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1076 | `0x461e53` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1077 | `0x461e53` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1078 | `0x461e53` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1079 | `0x461e53` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1080 | `0x461e53` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1081 | `0x461e53` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1082 | `0x461e53` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1083 | `0x461e53` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1084 | `0x461e53` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1085 | `0x461e53` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1086 | `0x461e53` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1087 | `0x461e53` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1088 | `0x461e53` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1089 | `0x461e53` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1090 | `0x461e53` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1091 | `0x461e53` | **MULTIEQUAL** | `(unique, 0x10000b59, 1)` | `(unique, 0x10000b5e, 1), (unique, 0x18700, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1092 | `0x461e76` | **CBRANCH** | `` | `(ram, 0x461eb1, 1), (unique, 0x10000b59, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1093 | `0x461e7c` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1094 | `0x461e84` | **FLOAT_NEG** | `(unique, 0x100004d2, 4)` | `(unique, 0x10000211, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 1095 | `0x461e86` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1096 | `0x461e95` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1097 | `0x461ea4` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1098 | `0x461eaf` | **BRANCH** | `` | `(ram, 0x461eec, 1)` | Unconditional jump to target address |
| 1099 | `0x461eaf` | **COPY** | `(unique, 0x10000d43, 4)` | `(stack, 0xffffffffffffff54, 4)` | Direct copy/assignment of a value |
| 1100 | `0x461eaf` | **COPY** | `(unique, 0x10000d63, 4)` | `(unique, 0x10000231, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1101 | `0x461eb9` | **FLOAT_NEG** | `(unique, 0x100004da, 4)` | `(unique, 0x10000231, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 1102 | `0x461ec3` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1103 | `0x461ecb` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1104 | `0x461ed6` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1105 | `0x461ee1` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1106 | `0x461ee1` | **COPY** | `(unique, 0x10000d47, 4)` | `(unique, 0x10000211, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1107 | `0x461eec` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 1108 | `0x461eec` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1366, 4)` | Indirect effect: value implicitly modified thro... |
| 1109 | `0x461eec` | **INDIRECT** | `(ram, 0x8cd57c, 2)` | `(ram, 0x8cd57c, 2), (const, 0x1366, 4)` | Indirect effect: value implicitly modified thro... |
| 1110 | `0x461eec` | **INDIRECT** | `(ram, 0x8cd580, 2)` | `(ram, 0x8cd580, 2), (const, 0x1366, 4)` | Indirect effect: value implicitly modified thro... |
| 1111 | `0x461eec` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1366, 4)` | Indirect effect: value implicitly modified thro... |
| 1112 | `0x461eec` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x1366, 4)` | Indirect effect: value implicitly modified thro... |
| 1113 | `0x461eec` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1366, 4)` | Indirect effect: value implicitly modified thro... |
| 1114 | `0x461eec` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1366, 4)` | Indirect effect: value implicitly modified thro... |
| 1115 | `0x461eec` | **INDIRECT** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (const, 0x1366, 4)` | Indirect effect: value implicitly modified thro... |
| 1116 | `0x461eec` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1366, 4)` | Indirect effect: value implicitly modified thro... |
| 1117 | `0x461eec` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1366, 4)` | Indirect effect: value implicitly modified thro... |
| 1118 | `0x461eec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1366, 4)` | Indirect effect: value implicitly modified thro... |
| 1119 | `0x461eec` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1366, 4)` | Indirect effect: value implicitly modified thro... |
| 1120 | `0x461eec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1366, 4)` | Indirect effect: value implicitly modified thro... |
| 1121 | `0x461eec` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1366, 4)` | Indirect effect: value implicitly modified thro... |
| 1122 | `0x461eec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1366, 4)` | Indirect effect: value implicitly modified thro... |
| 1123 | `0x461eec` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1366, 4)` | Indirect effect: value implicitly modified thro... |
| 1124 | `0x461eec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10000d43, 4), (unique, 0x10000d47, 4)` | SSA phi-node: merge values from multiple contro... |
| 1125 | `0x461eec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1366, 4)` | Indirect effect: value implicitly modified thro... |
| 1126 | `0x461eec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (unique, 0x100004da, 4)` | SSA phi-node: merge values from multiple contro... |
| 1127 | `0x461eec` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1366, 4)` | Indirect effect: value implicitly modified thro... |
| 1128 | `0x461eec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1129 | `0x461eec` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x10000d53, 4), (const, 0x1366, 4)` | Indirect effect: value implicitly modified thro... |
| 1130 | `0x461eec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x10000d5b, 4), (const, 0x1366, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x461eec` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x10000d5f, 4), (const, 0x1366, 4)` | Indirect effect: value implicitly modified thro... |
| 1132 | `0x461eec` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1366, 4)` | Indirect effect: value implicitly modified thro... |
| 1133 | `0x461eec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x100004d2, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple contro... |
| 1134 | `0x461eec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1366, 4)` | Indirect effect: value implicitly modified thro... |
| 1135 | `0x461eec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000d63, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple contro... |
| 1136 | `0x461eec` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1366, 4)` | Indirect effect: value implicitly modified thro... |
| 1137 | `0x461eec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1138 | `0x461eec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1366, 4)` | Indirect effect: value implicitly modified thro... |
| 1139 | `0x461eec` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1366, 4)` | Indirect effect: value implicitly modified thro... |
| 1140 | `0x461eec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1366, 4)` | Indirect effect: value implicitly modified thro... |
| 1141 | `0x461eec` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1366, 4)` | Indirect effect: value implicitly modified thro... |
| 1142 | `0x461eec` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1366, 4)` | Indirect effect: value implicitly modified thro... |
| 1143 | `0x461eec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1366, 4)` | Indirect effect: value implicitly modified thro... |
| 1144 | `0x461eec` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1366, 4)` | Indirect effect: value implicitly modified thro... |
| 1145 | `0x461eec` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1366, 4)` | Indirect effect: value implicitly modified thro... |
| 1146 | `0x461eec` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1366, 4)` | Indirect effect: value implicitly modified thro... |
| 1147 | `0x461eec` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1366, 4)` | Indirect effect: value implicitly modified thro... |
| 1148 | `0x461eec` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1366, 4)` | Indirect effect: value implicitly modified thro... |
| 1149 | `0x461eec` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1366, 4)` | Indirect effect: value implicitly modified thro... |
| 1150 | `0x461eec` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1366, 4)` | Indirect effect: value implicitly modified thro... |
| 1151 | `0x461eec` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1366, 4)` | Indirect effect: value implicitly modified thro... |
| 1152 | `0x461eec` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1366, 4)` | Indirect effect: value implicitly modified thro... |
| 1153 | `0x461eec` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1366, 4)` | Indirect effect: value implicitly modified thro... |
| 1154 | `0x461eec` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1366, 4)` | Indirect effect: value implicitly modified thro... |
| 1155 | `0x461eec` | **COPY** | `(unique, 0x10000d53, 4)` | `(unique, 0x10000231, 4)` | Direct copy/assignment of a value |
| 1156 | `0x461eec` | **COPY** | `(unique, 0x10000d5b, 4)` | `(unique, 0x10000211, 4)` | Direct copy/assignment of a value |
| 1157 | `0x461eec` | **COPY** | `(unique, 0x10000d5f, 4)` | `(unique, 0x10000189, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1158 | `0x461ef1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100004e2, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1159 | `0x461ef1` | **INT_AND** | `(unique, 0x100004e2, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 1160 | `0x461ef3` | **CBRANCH** | `` | `(ram, 0x461f0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1161 | `0x461f00` | **CBRANCH** | `` | `(ram, 0x461f09, 1), (unique, 0x10000b59, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1162 | `0x461f02` | **CALL** | `` | `(ram, 0x59b2c0, 8), (const, 0x40490fdb, 4)` | Direct function call |
| 1163 | `0x461f02` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1382, 4)` | Indirect effect: value implicitly modified thro... |
| 1164 | `0x461f02` | **INDIRECT** | `(ram, 0x8cd57c, 2)` | `(ram, 0x8cd57c, 2), (const, 0x1382, 4)` | Indirect effect: value implicitly modified thro... |
| 1165 | `0x461f02` | **INDIRECT** | `(ram, 0x8cd580, 2)` | `(ram, 0x8cd580, 2), (const, 0x1382, 4)` | Indirect effect: value implicitly modified thro... |
| 1166 | `0x461f02` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1382, 4)` | Indirect effect: value implicitly modified thro... |
| 1167 | `0x461f02` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x1382, 4)` | Indirect effect: value implicitly modified thro... |
| 1168 | `0x461f02` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1382, 4)` | Indirect effect: value implicitly modified thro... |
| 1169 | `0x461f02` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1382, 4)` | Indirect effect: value implicitly modified thro... |
| 1170 | `0x461f02` | **INDIRECT** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (const, 0x1382, 4)` | Indirect effect: value implicitly modified thro... |
| 1171 | `0x461f02` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1382, 4)` | Indirect effect: value implicitly modified thro... |
| 1172 | `0x461f02` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1382, 4)` | Indirect effect: value implicitly modified thro... |
| 1173 | `0x461f02` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1382, 4)` | Indirect effect: value implicitly modified thro... |
| 1174 | `0x461f02` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1382, 4)` | Indirect effect: value implicitly modified thro... |
| 1175 | `0x461f02` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1382, 4)` | Indirect effect: value implicitly modified thro... |
| 1176 | `0x461f02` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1382, 4)` | Indirect effect: value implicitly modified thro... |
| 1177 | `0x461f02` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1382, 4)` | Indirect effect: value implicitly modified thro... |
| 1178 | `0x461f02` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1382, 4)` | Indirect effect: value implicitly modified thro... |
| 1179 | `0x461f02` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1382, 4)` | Indirect effect: value implicitly modified thro... |
| 1180 | `0x461f02` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1382, 4)` | Indirect effect: value implicitly modified thro... |
| 1181 | `0x461f02` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1382, 4)` | Indirect effect: value implicitly modified thro... |
| 1182 | `0x461f02` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1382, 4)` | Indirect effect: value implicitly modified thro... |
| 1183 | `0x461f02` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1382, 4)` | Indirect effect: value implicitly modified thro... |
| 1184 | `0x461f02` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1382, 4)` | Indirect effect: value implicitly modified thro... |
| 1185 | `0x461f02` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1382, 4)` | Indirect effect: value implicitly modified thro... |
| 1186 | `0x461f02` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1382, 4)` | Indirect effect: value implicitly modified thro... |
| 1187 | `0x461f02` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1382, 4)` | Indirect effect: value implicitly modified thro... |
| 1188 | `0x461f02` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1382, 4)` | Indirect effect: value implicitly modified thro... |
| 1189 | `0x461f02` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1382, 4)` | Indirect effect: value implicitly modified thro... |
| 1190 | `0x461f02` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1382, 4)` | Indirect effect: value implicitly modified thro... |
| 1191 | `0x461f02` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1382, 4)` | Indirect effect: value implicitly modified thro... |
| 1192 | `0x461f02` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1382, 4)` | Indirect effect: value implicitly modified thro... |
| 1193 | `0x461f02` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1382, 4)` | Indirect effect: value implicitly modified thro... |
| 1194 | `0x461f02` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1382, 4)` | Indirect effect: value implicitly modified thro... |
| 1195 | `0x461f02` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1382, 4)` | Indirect effect: value implicitly modified thro... |
| 1196 | `0x461f02` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1382, 4)` | Indirect effect: value implicitly modified thro... |
| 1197 | `0x461f02` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1382, 4)` | Indirect effect: value implicitly modified thro... |
| 1198 | `0x461f02` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1382, 4)` | Indirect effect: value implicitly modified thro... |
| 1199 | `0x461f02` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1382, 4)` | Indirect effect: value implicitly modified thro... |
| 1200 | `0x461f02` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1382, 4)` | Indirect effect: value implicitly modified thro... |
| 1201 | `0x461f02` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1382, 4)` | Indirect effect: value implicitly modified thro... |
| 1202 | `0x461f02` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1382, 4)` | Indirect effect: value implicitly modified thro... |
| 1203 | `0x461f02` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1382, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1204 | `0x461f07` | **BRANCH** | `` | `(ram, 0x461f0e, 1)` | Unconditional jump to target address |
| | | | | | |
| 1205 | `0x461f09` | **CALL** | `` | `(ram, 0x59b390, 8), (const, 0x40490fdb, 4)` | Direct function call |
| 1206 | `0x461f09` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x13ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1207 | `0x461f09` | **INDIRECT** | `(ram, 0x8cd57c, 2)` | `(ram, 0x8cd57c, 2), (const, 0x13ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1208 | `0x461f09` | **INDIRECT** | `(ram, 0x8cd580, 2)` | `(ram, 0x8cd580, 2), (const, 0x13ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1209 | `0x461f09` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x13ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1210 | `0x461f09` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x13ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1211 | `0x461f09` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x13ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1212 | `0x461f09` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x13ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1213 | `0x461f09` | **INDIRECT** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (const, 0x13ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1214 | `0x461f09` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x13ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1215 | `0x461f09` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x13ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1216 | `0x461f09` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x13ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1217 | `0x461f09` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x13ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1218 | `0x461f09` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x13ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1219 | `0x461f09` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x13ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1220 | `0x461f09` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x13ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1221 | `0x461f09` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x13ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1222 | `0x461f09` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x13ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1223 | `0x461f09` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x13ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1224 | `0x461f09` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x13ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1225 | `0x461f09` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x13ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1226 | `0x461f09` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x13ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1227 | `0x461f09` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x13ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1228 | `0x461f09` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x13ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1229 | `0x461f09` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x13ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1230 | `0x461f09` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x13ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1231 | `0x461f09` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x13ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1232 | `0x461f09` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x13ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1233 | `0x461f09` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x13ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1234 | `0x461f09` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x13ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1235 | `0x461f09` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x13ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1236 | `0x461f09` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x13ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1237 | `0x461f09` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x13ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1238 | `0x461f09` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x13ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1239 | `0x461f09` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x13ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1240 | `0x461f09` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x13ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1241 | `0x461f09` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x13ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1242 | `0x461f09` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x13ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1243 | `0x461f09` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x13ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1244 | `0x461f09` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x13ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1245 | `0x461f09` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x13ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1246 | `0x461f09` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x13ca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1247 | `0x461f0e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 1248 | `0x461f0e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified thro... |
| 1249 | `0x461f0e` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1250 | `0x461f0e` | **INDIRECT** | `(ram, 0x8cd57c, 2)` | `(ram, 0x8cd57c, 2), (const, 0x1386, 4)` | Indirect effect: value implicitly modified thro... |
| 1251 | `0x461f0e` | **MULTIEQUAL** | `(ram, 0x8cd57c, 2)` | `(ram, 0x8cd57c, 2), (ram, 0x8cd57c, 2), (ram, 0x8cd57c, 2)` | SSA phi-node: merge values from multiple contro... |
| 1252 | `0x461f0e` | **INDIRECT** | `(ram, 0x8cd580, 2)` | `(ram, 0x8cd580, 2), (const, 0x1386, 4)` | Indirect effect: value implicitly modified thro... |
| 1253 | `0x461f0e` | **MULTIEQUAL** | `(ram, 0x8cd580, 2)` | `(ram, 0x8cd580, 2), (ram, 0x8cd580, 2), (ram, 0x8cd580, 2)` | SSA phi-node: merge values from multiple contro... |
| 1254 | `0x461f0e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified thro... |
| 1255 | `0x461f0e` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1256 | `0x461f0e` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x1386, 4)` | Indirect effect: value implicitly modified thro... |
| 1257 | `0x461f0e` | **MULTIEQUAL** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (ram, 0xbb4a70, 2), (ram, 0xbb4a70, 2)` | SSA phi-node: merge values from multiple contro... |
| 1258 | `0x461f0e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified thro... |
| 1259 | `0x461f0e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1260 | `0x461f0e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified thro... |
| 1261 | `0x461f0e` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1262 | `0x461f0e` | **INDIRECT** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (const, 0x1386, 4)` | Indirect effect: value implicitly modified thro... |
| 1263 | `0x461f0e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1264 | `0x461f0e` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified thro... |
| 1265 | `0x461f0e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1266 | `0x461f0e` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified thro... |
| 1267 | `0x461f0e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1268 | `0x461f0e` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified thro... |
| 1269 | `0x461f0e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1270 | `0x461f0e` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified thro... |
| 1271 | `0x461f0e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1272 | `0x461f0e` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified thro... |
| 1273 | `0x461f0e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1274 | `0x461f0e` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified thro... |
| 1275 | `0x461f0e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1276 | `0x461f0e` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified thro... |
| 1277 | `0x461f0e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1278 | `0x461f0e` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified thro... |
| 1279 | `0x461f0e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1280 | `0x461f0e` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified thro... |
| 1281 | `0x461f0e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1282 | `0x461f0e` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified thro... |
| 1283 | `0x461f0e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1284 | `0x461f0e` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified thro... |
| 1285 | `0x461f0e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1286 | `0x461f0e` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified thro... |
| 1287 | `0x461f0e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1288 | `0x461f0e` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified thro... |
| 1289 | `0x461f0e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1290 | `0x461f0e` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified thro... |
| 1291 | `0x461f0e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1292 | `0x461f0e` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified thro... |
| 1293 | `0x461f0e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1294 | `0x461f0e` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified thro... |
| 1295 | `0x461f0e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1296 | `0x461f0e` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified thro... |
| 1297 | `0x461f0e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1298 | `0x461f0e` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified thro... |
| 1299 | `0x461f0e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1300 | `0x461f0e` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified thro... |
| 1301 | `0x461f0e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1302 | `0x461f0e` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified thro... |
| 1303 | `0x461f0e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1304 | `0x461f0e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified thro... |
| 1305 | `0x461f0e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1306 | `0x461f0e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified thro... |
| 1307 | `0x461f0e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1308 | `0x461f0e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified thro... |
| 1309 | `0x461f0e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1310 | `0x461f0e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified thro... |
| 1311 | `0x461f0e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1312 | `0x461f0e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified thro... |
| 1313 | `0x461f0e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1314 | `0x461f0e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified thro... |
| 1315 | `0x461f0e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1316 | `0x461f0e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified thro... |
| 1317 | `0x461f0e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1318 | `0x461f0e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified thro... |
| 1319 | `0x461f0e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1320 | `0x461f0e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified thro... |
| 1321 | `0x461f0e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1322 | `0x461f0e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified thro... |
| 1323 | `0x461f0e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1324 | `0x461f0e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified thro... |
| 1325 | `0x461f0e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1326 | `0x461f0e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified thro... |
| 1327 | `0x461f0e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1328 | `0x461f0e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified thro... |
| 1329 | `0x461f0e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1330 | `0x461f13` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 1331 | `0x461f18` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x24, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1332 | `0x461f1a` | **CBRANCH** | `` | `(ram, 0x461f32, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1333 | `0x461f20` | **INT2FLOAT** | `(unique, 0x10000496, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 1334 | `0x461f24` | **FLOAT_SUB** | `(unique, 0x1000048e, 4)` | `(unique, 0x10000496, 4), (const, 0x43000000, 4)` | Floating-point subtraction |
| | | | | | |
| 1335 | `0x461f2a` | **FLOAT_MULT** | `(unique, 0x10000486, 4)` | `(unique, 0x1000048e, 4), (const, 0x3bc49ba6, 4)` | Floating-point multiplication |
| | | | | | |
| 1336 | `0x461f30` | **BRANCH** | `` | `(ram, 0x461f46, 1)` | Unconditional jump to target address |
| | | | | | |
| 1337 | `0x461f36` | **INT2FLOAT** | `(unique, 0x10000482, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 1338 | `0x461f3a` | **FLOAT_SUB** | `(unique, 0x1000047a, 4)` | `(unique, 0x10000482, 4), (const, 0x43000000, 4)` | Floating-point subtraction |
| | | | | | |
| 1339 | `0x461f40` | **FLOAT_MULT** | `(unique, 0x10000472, 4)` | `(unique, 0x1000047a, 4), (const, 0x3b449ba6, 4)` | Floating-point multiplication |
| | | | | | |
| 1340 | `0x461f46` | **MULTIEQUAL** | `(unique, 0x1000046e, 4)` | `(unique, 0x1000046a, 4), (unique, 0x1000049a, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1341 | `0x461f46` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1342 | `0x461f46` | **MULTIEQUAL** | `(ram, 0x8cd57c, 2)` | `(ram, 0x8cd57c, 2), (ram, 0x8cd57c, 2), (ram, 0x8cd57c, 2...` | SSA phi-node: merge values from multiple contro... |
| 1343 | `0x461f46` | **MULTIEQUAL** | `(ram, 0x8cd580, 2)` | `(ram, 0x8cd580, 2), (ram, 0x8cd580, 2), (ram, 0x8cd580, 2...` | SSA phi-node: merge values from multiple contro... |
| 1344 | `0x461f46` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1345 | `0x461f46` | **MULTIEQUAL** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (ram, 0xbb4a70, 2), (ram, 0xbb4a70, 2...` | SSA phi-node: merge values from multiple contro... |
| 1346 | `0x461f46` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1347 | `0x461f46` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 1348 | `0x461f46` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x10000446, 4), (unique, 0x10000446, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1349 | `0x461f46` | **MULTIEQUAL** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1350 | `0x461f46` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1351 | `0x461f46` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1352 | `0x461f46` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1353 | `0x461f46` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1354 | `0x461f46` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1355 | `0x461f46` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1356 | `0x461f46` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1357 | `0x461f46` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1358 | `0x461f46` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1359 | `0x461f46` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1360 | `0x461f46` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1361 | `0x461f46` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1362 | `0x461f46` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1363 | `0x461f46` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1364 | `0x461f46` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1365 | `0x461f46` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1366 | `0x461f46` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1367 | `0x461f46` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1368 | `0x461f46` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1369 | `0x461f46` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1370 | `0x461f46` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1371 | `0x461f46` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1372 | `0x461f46` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1373 | `0x461f46` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1374 | `0x461f46` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1375 | `0x461f46` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1376 | `0x461f46` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1377 | `0x461f46` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1378 | `0x461f46` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1379 | `0x461f46` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1380 | `0x461f46` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1381 | `0x461f46` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1382 | `0x461f46` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1383 | `0x461f46` | **MULTIEQUAL** | `(unique, 0x10000b5a, 1)` | `(unique, 0x10000b5e, 1), (unique, 0x10000b5e, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1384 | `0x461f53` | **CALL** | `` | `(ram, 0x59b390, 8), (unique, 0x1000046e, 4)` | Direct function call |
| 1385 | `0x461f53` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 1386 | `0x461f53` | **INDIRECT** | `(ram, 0x8cd57c, 2)` | `(ram, 0x8cd57c, 2), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 1387 | `0x461f53` | **INDIRECT** | `(ram, 0x8cd580, 2)` | `(ram, 0x8cd580, 2), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 1388 | `0x461f53` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 1389 | `0x461f53` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 1390 | `0x461f53` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 1391 | `0x461f53` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 1392 | `0x461f53` | **INDIRECT** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 1393 | `0x461f53` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 1394 | `0x461f53` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 1395 | `0x461f53` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 1396 | `0x461f53` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 1397 | `0x461f53` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 1398 | `0x461f53` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 1399 | `0x461f53` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 1400 | `0x461f53` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 1401 | `0x461f53` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 1402 | `0x461f53` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 1403 | `0x461f53` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 1404 | `0x461f53` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 1405 | `0x461f53` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 1406 | `0x461f53` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 1407 | `0x461f53` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 1408 | `0x461f53` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 1409 | `0x461f53` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 1410 | `0x461f53` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 1411 | `0x461f53` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 1412 | `0x461f53` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 1413 | `0x461f53` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 1414 | `0x461f53` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 1415 | `0x461f53` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 1416 | `0x461f53` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 1417 | `0x461f53` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 1418 | `0x461f53` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 1419 | `0x461f53` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 1420 | `0x461f53` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 1421 | `0x461f53` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 1422 | `0x461f53` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 1423 | `0x461f53` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 1424 | `0x461f53` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 1425 | `0x461f53` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1426 | `0x461f5c` | **FLOAT_MULT** | `(unique, 0x10000506, 4)` | `(unique, 0x10000189, 4), (stack, 0xfffffffffffffef8, 4)` | Floating-point multiplication |
| | | | | | |
| 1427 | `0x461f64` | **FLOAT_MULT** | `(unique, 0x1000052a, 4)` | `(stack, 0xfffffffffffffef8, 4), (unique, 0x10000211, 4)` | Floating-point multiplication |
| | | | | | |
| 1428 | `0x461f6c` | **FLOAT_MULT** | `(unique, 0x10000552, 4)` | `(stack, 0xfffffffffffffef8, 4), (unique, 0x10000231, 4)` | Floating-point multiplication |
| | | | | | |
| 1429 | `0x461f7e` | **FLOAT_ADD** | `(unique, 0x1000051a, 4)` | `(stack, 0x14, 4), (unique, 0x10000506, 4)` | Floating-point addition |
| | | | | | |
| 1430 | `0x461f8f` | **FLOAT_ADD** | `(unique, 0x10000542, 4)` | `(stack, 0x10, 4), (unique, 0x1000052a, 4)` | Floating-point addition |
| | | | | | |
| 1431 | `0x461faa` | **FLOAT_ADD** | `(unique, 0x10000566, 4)` | `(unique, 0x10000552, 4), (stack, 0xc, 4)` | Floating-point addition |
| | | | | | |
| 1432 | `0x461fc0` | **CALL** | `` | `(ram, 0x59af80, 8), (unique, 0x10000566, 4), (unique, 0x1...` | Direct function call |
| 1433 | `0x461fc0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 1434 | `0x461fc0` | **INDIRECT** | `(ram, 0x8cd57c, 2)` | `(ram, 0x8cd57c, 2), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 1435 | `0x461fc0` | **INDIRECT** | `(ram, 0x8cd580, 2)` | `(ram, 0x8cd580, 2), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 1436 | `0x461fc0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 1437 | `0x461fc0` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 1438 | `0x461fc0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 1439 | `0x461fc0` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 1440 | `0x461fc0` | **INDIRECT** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 1441 | `0x461fc0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 1442 | `0x461fc0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 1443 | `0x461fc0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 1444 | `0x461fc0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 1445 | `0x461fc0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 1446 | `0x461fc0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 1447 | `0x461fc0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 1448 | `0x461fc0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 1449 | `0x461fc0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 1450 | `0x461fc0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 1451 | `0x461fc0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 1452 | `0x461fc0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 1453 | `0x461fc0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 1454 | `0x461fc0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 1455 | `0x461fc0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 1456 | `0x461fc0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 1457 | `0x461fc0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 1458 | `0x461fc0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 1459 | `0x461fc0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 1460 | `0x461fc0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 1461 | `0x461fc0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 1462 | `0x461fc0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 1463 | `0x461fc0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 1464 | `0x461fc0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 1465 | `0x461fc0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 1466 | `0x461fc0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 1467 | `0x461fc0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 1468 | `0x461fc0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 1469 | `0x461fc0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 1470 | `0x461fc0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 1471 | `0x461fc0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000566, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 1472 | `0x461fc0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000552, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 1473 | `0x461fc0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1474 | `0x461fce` | **CBRANCH** | `` | `(ram, 0x461fd9, 1), (unique, 0x10000b5a, 1)` | Conditional branch based on boolean condition |
| 1475 | `0x461fce` | **COPY** | `(unique, 0x10000d1b, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1476 | `0x461fd0` | **FLOAT_SUB** | `(unique, 0x10000582, 4)` | `(stack, 0xffffffffffffff8c, 4), (unique, 0x10000596, 4)` | Floating-point subtraction |
| | | | | | |
| 1477 | `0x461fd7` | **BRANCH** | `` | `(ram, 0x461fe0, 1)` | Unconditional jump to target address |
| 1478 | `0x461fd7` | **COPY** | `(unique, 0x10000d1f, 4)` | `(stack, 0xffffffffffffffa0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1479 | `0x461fe0` | **FLOAT_ADD** | `(unique, 0x10000586, 4)` | `(unique, 0x10000582, 4), (const, 0x3e99999a, 4)` | Floating-point addition |
| 1480 | `0x461fe0` | **MULTIEQUAL** | `(unique, 0x10000596, 4)` | `(unique, 0x10000d1f, 4), (unique, 0x10000d1b, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1481 | `0x461fe6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1482 | `0x461feb` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1483 | `0x461ffe` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1484 | `0x462005` | **FLOAT_ADD** | `(unique, 0x100005a6, 4)` | `(unique, 0x10000426, 4), (stack, 0xfffffffffffffef8, 4)` | Floating-point addition |
| | | | | | |
| 1485 | `0x46200e` | **CALL** | `(unique, 0x10000d8f, 4)` | `(ram, 0x59c810, 8), (unique, 0x7f00, 4), (unique, 0x7f00,...` | Direct function call |
| 1486 | `0x46200e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified thro... |
| 1487 | `0x46200e` | **INDIRECT** | `(ram, 0x8cd57c, 2)` | `(ram, 0x8cd57c, 2), (const, 0x686, 4)` | Indirect effect: value implicitly modified thro... |
| 1488 | `0x46200e` | **INDIRECT** | `(ram, 0x8cd580, 2)` | `(ram, 0x8cd580, 2), (const, 0x686, 4)` | Indirect effect: value implicitly modified thro... |
| 1489 | `0x46200e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified thro... |
| 1490 | `0x46200e` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x686, 4)` | Indirect effect: value implicitly modified thro... |
| 1491 | `0x46200e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified thro... |
| 1492 | `0x46200e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified thro... |
| 1493 | `0x46200e` | **INDIRECT** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (const, 0x686, 4)` | Indirect effect: value implicitly modified thro... |
| 1494 | `0x46200e` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified thro... |
| 1495 | `0x46200e` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified thro... |
| 1496 | `0x46200e` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified thro... |
| 1497 | `0x46200e` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified thro... |
| 1498 | `0x46200e` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified thro... |
| 1499 | `0x46200e` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified thro... |
| 1500 | `0x46200e` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified thro... |
| 1501 | `0x46200e` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified thro... |
| 1502 | `0x46200e` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified thro... |
| 1503 | `0x46200e` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified thro... |
| 1504 | `0x46200e` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified thro... |
| 1505 | `0x46200e` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified thro... |
| 1506 | `0x46200e` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified thro... |
| 1507 | `0x46200e` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified thro... |
| 1508 | `0x46200e` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified thro... |
| 1509 | `0x46200e` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified thro... |
| 1510 | `0x46200e` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified thro... |
| 1511 | `0x46200e` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified thro... |
| 1512 | `0x46200e` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified thro... |
| 1513 | `0x46200e` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x10000586, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified thro... |
| 1514 | `0x46200e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified thro... |
| 1515 | `0x46200e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified thro... |
| 1516 | `0x46200e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified thro... |
| 1517 | `0x46200e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified thro... |
| 1518 | `0x46200e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified thro... |
| 1519 | `0x46200e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified thro... |
| 1520 | `0x46200e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified thro... |
| 1521 | `0x46200e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified thro... |
| 1522 | `0x46200e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified thro... |
| 1523 | `0x46200e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified thro... |
| 1524 | `0x46200e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified thro... |
| 1525 | `0x46200e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified thro... |
| 1526 | `0x46200e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified thro... |
| 1527 | `0x46200e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000d8f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1528 | `0x462013` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1529 | `0x462015` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1530 | `0x462015` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1531 | `0x462018` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1532 | `0x462018` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1533 | `0x462023` | **FLOAT_ADD** | `(unique, 0x100005ba, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff84, 4)` | Floating-point addition |
| | | | | | |
| 1534 | `0x462032` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1535 | `0x462042` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff48, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1536 | `0x462046` | **FLOAT_ADD** | `(unique, 0x100005ca, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff88, 4)` | Floating-point addition |
| | | | | | |
| 1537 | `0x46204e` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1538 | `0x46205e` | **FLOAT_ADD** | `(unique, 0x100005de, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff8c, 4)` | Floating-point addition |
| | | | | | |
| 1539 | `0x462069` | **CALL** | `(unique, 0x10000d93, 4)` | `(ram, 0x59c810, 8), (unique, 0x7f00, 4), (unique, 0x7600,...` | Direct function call |
| 1540 | `0x462069` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 1541 | `0x462069` | **INDIRECT** | `(ram, 0x8cd57c, 2)` | `(ram, 0x8cd57c, 2), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 1542 | `0x462069` | **INDIRECT** | `(ram, 0x8cd580, 2)` | `(ram, 0x8cd580, 2), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 1543 | `0x462069` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 1544 | `0x462069` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 1545 | `0x462069` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 1546 | `0x462069` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 1547 | `0x462069` | **INDIRECT** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 1548 | `0x462069` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 1549 | `0x462069` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 1550 | `0x462069` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 1551 | `0x462069` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 1552 | `0x462069` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 1553 | `0x462069` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 1554 | `0x462069` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 1555 | `0x462069` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 1556 | `0x462069` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 1557 | `0x462069` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 1558 | `0x462069` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 1559 | `0x462069` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 1560 | `0x462069` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 1561 | `0x462069` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 1562 | `0x462069` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 1563 | `0x462069` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 1564 | `0x462069` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 1565 | `0x462069` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 1566 | `0x462069` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 1567 | `0x462069` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 1568 | `0x462069` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 1569 | `0x462069` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 1570 | `0x462069` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 1571 | `0x462069` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 1572 | `0x462069` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 1573 | `0x462069` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 1574 | `0x462069` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 1575 | `0x462069` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 1576 | `0x462069` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 1577 | `0x462069` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 1578 | `0x462069` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 1579 | `0x462069` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 1580 | `0x462069` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 1581 | `0x462069` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000d93, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1582 | `0x46206e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1583 | `0x462070` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1584 | `0x462070` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1585 | `0x462073` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1586 | `0x462073` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1587 | `0x46207e` | **FLOAT_ADD** | `(unique, 0x100005ee, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff84, 4)` | Floating-point addition |
| | | | | | |
| 1588 | `0x46209e` | **FLOAT_ADD** | `(unique, 0x100005fa, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff88, 4)` | Floating-point addition |
| | | | | | |
| 1589 | `0x4620b9` | **FLOAT_ADD** | `(unique, 0x1000060a, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff8c, 4)` | Floating-point addition |
| | | | | | |
| 1590 | `0x4620e1` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x461020, 8), (unique, 0x100005ba, 4), (unique, 0x1...` | Direct function call |
| 1591 | `0x4620e1` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1592 | `0x4620e1` | **INDIRECT** | `(ram, 0x8cd57c, 2)` | `(ram, 0x8cd57c, 2), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1593 | `0x4620e1` | **INDIRECT** | `(ram, 0x8cd580, 2)` | `(ram, 0x8cd580, 2), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1594 | `0x4620e1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1595 | `0x4620e1` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1596 | `0x4620e1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1597 | `0x4620e1` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1598 | `0x4620e1` | **INDIRECT** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1599 | `0x4620e1` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1600 | `0x4620e1` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1601 | `0x4620e1` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1602 | `0x4620e1` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1603 | `0x4620e1` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1604 | `0x4620e1` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1605 | `0x4620e1` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1606 | `0x4620e1` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1607 | `0x4620e1` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1608 | `0x4620e1` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1609 | `0x4620e1` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1610 | `0x4620e1` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1611 | `0x4620e1` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1612 | `0x4620e1` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1613 | `0x4620e1` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1614 | `0x4620e1` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1615 | `0x4620e1` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1616 | `0x4620e1` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1617 | `0x4620e1` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1618 | `0x4620e1` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1619 | `0x4620e1` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1620 | `0x4620e1` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1621 | `0x4620e1` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1622 | `0x4620e1` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1623 | `0x4620e1` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1624 | `0x4620e1` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1625 | `0x4620e1` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1626 | `0x4620e1` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1627 | `0x4620e1` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1628 | `0x4620e1` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1629 | `0x4620e1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1630 | `0x4620e1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1631 | `0x4620e1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1632 | `0x4620e9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1633 | `0x4620eb` | **CBRANCH** | `` | `(ram, 0x4624c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1634 | `0x4620f1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x24, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1635 | `0x4620f3` | **CBRANCH** | `` | `(ram, 0x4621ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1636 | `0x4620fb` | **CBRANCH** | `` | `(ram, 0x462110, 1), (unique, 0x10000b61, 1)` | Conditional branch based on boolean condition |
| 1637 | `0x4620fb` | **BOOL_NEGATE** | `(unique, 0x10000b61, 1)` | `(unique, 0x10000b5a, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 1638 | `0x4620fd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 1639 | `0x4620fd` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1640 | `0x4620fd` | **INDIRECT** | `(ram, 0x8cd57c, 2)` | `(ram, 0x8cd57c, 2), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1641 | `0x4620fd` | **INDIRECT** | `(ram, 0x8cd580, 2)` | `(ram, 0x8cd580, 2), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1642 | `0x4620fd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1643 | `0x4620fd` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1644 | `0x4620fd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1645 | `0x4620fd` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1646 | `0x4620fd` | **INDIRECT** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1647 | `0x4620fd` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1648 | `0x4620fd` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1649 | `0x4620fd` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1650 | `0x4620fd` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1651 | `0x4620fd` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1652 | `0x4620fd` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1653 | `0x4620fd` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1654 | `0x4620fd` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1655 | `0x4620fd` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1656 | `0x4620fd` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1657 | `0x4620fd` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1658 | `0x4620fd` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1659 | `0x4620fd` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1660 | `0x4620fd` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1661 | `0x4620fd` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1662 | `0x4620fd` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1663 | `0x4620fd` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1664 | `0x4620fd` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1665 | `0x4620fd` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1666 | `0x4620fd` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1667 | `0x4620fd` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1668 | `0x4620fd` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1669 | `0x4620fd` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1670 | `0x4620fd` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1671 | `0x4620fd` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1672 | `0x4620fd` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1673 | `0x4620fd` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1674 | `0x4620fd` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1675 | `0x4620fd` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1676 | `0x4620fd` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1677 | `0x4620fd` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1678 | `0x4620fd` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1679 | `0x4620fd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1680 | `0x462102` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 1681 | `0x46210a` | **INT_LESS** | `(unique, 0x18900, 1)` | `(const, 0x3f, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 1682 | `0x46210a` | **CBRANCH** | `` | `(ram, 0x4621ef, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1683 | `0x462110` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1684 | `0x462110` | **MULTIEQUAL** | `(ram, 0x8cd57c, 2)` | `(ram, 0x8cd57c, 2), (ram, 0x8cd57c, 2)` | SSA phi-node: merge values from multiple contro... |
| 1685 | `0x462110` | **MULTIEQUAL** | `(ram, 0x8cd580, 2)` | `(ram, 0x8cd580, 2), (ram, 0x8cd580, 2)` | SSA phi-node: merge values from multiple contro... |
| 1686 | `0x462110` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1687 | `0x462110` | **MULTIEQUAL** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (ram, 0xbb4a70, 2)` | SSA phi-node: merge values from multiple contro... |
| 1688 | `0x462110` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1689 | `0x462110` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1690 | `0x462110` | **MULTIEQUAL** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1691 | `0x462110` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1692 | `0x462110` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1693 | `0x462110` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1694 | `0x462110` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1695 | `0x462110` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1696 | `0x462110` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_3.md)