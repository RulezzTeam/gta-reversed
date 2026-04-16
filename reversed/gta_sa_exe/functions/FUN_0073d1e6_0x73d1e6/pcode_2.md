_Part 2 of 3_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 851 | `0x73d44b` | **MULTIEQUAL** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (stack, 0xb0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 852 | `0x73d44f` | **INT_ADD** | `(unique, 0x1000067f, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 853 | `0x73d44f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 854 | `0x73d44f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000067f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 855 | `0x73d456` | **INT_ADD** | `(unique, 0x10000683, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 856 | `0x73d456` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 857 | `0x73d456` | **FLOAT_SUB** | `(unique, 0x1000026f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 858 | `0x73d456` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000683, 4)` | Type cast without changing bit representation |
| | | | | | |
| 859 | `0x73d45d` | **INT_ADD** | `(unique, 0x10000687, 4)` | `(stack, 0x38, 4), (const, 0x30, 4)` | Integer addition |
| 860 | `0x73d45d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 861 | `0x73d45d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000687, 4)` | Type cast without changing bit representation |
| | | | | | |
| 862 | `0x73d464` | **INT_ADD** | `(unique, 0x1000068b, 4)` | `(stack, 0x34, 4), (const, 0x30, 4)` | Integer addition |
| 863 | `0x73d464` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 864 | `0x73d464` | **FLOAT_SUB** | `(unique, 0x100002bb, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 865 | `0x73d464` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000068b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 866 | `0x73d46b` | **INT_ADD** | `(unique, 0x1000068f, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 867 | `0x73d46b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 868 | `0x73d46b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000068f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 869 | `0x73d46e` | **FLOAT_MULT** | `(unique, 0x10000277, 4)` | `(unique, 0x100002bb, 4), (unique, 0x1000026f, 4)` | Floating-point multiplication |
| | | | | | |
| 870 | `0x73d470` | **INT_ADD** | `(unique, 0x10000693, 4)` | `(stack, 0x30, 4), (const, 0x34, 4)` | Integer addition |
| 871 | `0x73d470` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 872 | `0x73d470` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000693, 4)` | Type cast without changing bit representation |
| | | | | | |
| 873 | `0x73d473` | **INT_ADD** | `(unique, 0x10000697, 4)` | `(unique, 0x10000597, 4), (const, 0x14, 4)` | Integer addition |
| 874 | `0x73d473` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 875 | `0x73d473` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000697, 4)` | Type cast without changing bit representation |
| | | | | | |
| 876 | `0x73d476` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 877 | `0x73d478` | **INT_ADD** | `(unique, 0x1000069b, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 878 | `0x73d478` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 879 | `0x73d478` | **FLOAT_SUB** | `(unique, 0x100002a3, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 880 | `0x73d478` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000069b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 881 | `0x73d47b` | **INT_ADD** | `(unique, 0x1000069f, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 882 | `0x73d47b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 883 | `0x73d47b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000069f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 884 | `0x73d47e` | **INT_ADD** | `(unique, 0x100006a3, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 885 | `0x73d47e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 886 | `0x73d47e` | **FLOAT_SUB** | `(unique, 0x100002af, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 887 | `0x73d47e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 888 | `0x73d481` | **FLOAT_MULT** | `(unique, 0x1000029b, 4)` | `(unique, 0x100002af, 4), (unique, 0x100002a3, 4)` | Floating-point multiplication |
| | | | | | |
| 889 | `0x73d483` | **FLOAT_ADD** | `(unique, 0x1000028b, 4)` | `(unique, 0x1000029b, 4), (unique, 0x10000277, 4)` | Floating-point addition |
| | | | | | |
| 890 | `0x73d485` | **FLOAT_SQRT** | `(unique, 0x10000293, 4)` | `(unique, 0x1000028b, 4)` | Floating-point square root |
| | | | | | |
| 891 | `0x73d48b` | **CBRANCH** | `` | `(ram, 0x73d4a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 892 | `0x73d48f` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 893 | `0x73d48f` | **INDIRECT** | `(stack, 0xc, 2)` | `(stack, 0xc, 2), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x73d48f` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x73d48f` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x73d48f` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x73d48f` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x73d48f` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x73d48f` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x73d48f` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x73d48f` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x73d48f` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x73d48f` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x73d48f` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x73d48f` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x73d48f` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x73d48f` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x73d48f` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x73d48f` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x73d48f` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x73d48f` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x73d48f` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x73d48f` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x73d48f` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x73d48f` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x73d48f` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x73d48f` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 918 | `0x73d494` | **INT_ADD** | `(unique, 0x100006a7, 4)` | `(unique, 0x10000597, 4), (const, 0x14, 4)` | Integer addition |
| 919 | `0x73d494` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 920 | `0x73d494` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 921 | `0x73d49b` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 922 | `0x73d49b` | **INDIRECT** | `(stack, 0xc, 2)` | `(stack, 0xc, 2), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x73d49b` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x73d49b` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x73d49b` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x73d49b` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x73d49b` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x73d49b` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x73d49b` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x73d49b` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x73d49b` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x73d49b` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 933 | `0x73d49b` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x73d49b` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x73d49b` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x73d49b` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x73d49b` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x73d49b` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x73d49b` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x73d49b` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0x73d49b` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x73d49b` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x73d49b` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x73d49b` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x73d49b` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x73d49b` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 947 | `0x73d4a0` | **MULTIEQUAL** | `(stack, 0xc, 2)` | `(stack, 0xc, 2), (stack, 0xc, 2)` | SSA phi-node: merge values from multiple contro... |
| 948 | `0x73d4a0` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 949 | `0x73d4a0` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 950 | `0x73d4a0` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 951 | `0x73d4a0` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 952 | `0x73d4a0` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 953 | `0x73d4a0` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 954 | `0x73d4a0` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 955 | `0x73d4a0` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 956 | `0x73d4a0` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 957 | `0x73d4a0` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 958 | `0x73d4a0` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 959 | `0x73d4a0` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 960 | `0x73d4a0` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 961 | `0x73d4a0` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 962 | `0x73d4a0` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 963 | `0x73d4a0` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 964 | `0x73d4a0` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 965 | `0x73d4a0` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 966 | `0x73d4a0` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 967 | `0x73d4a0` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 968 | `0x73d4a0` | **MULTIEQUAL** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (stack, 0xa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 969 | `0x73d4a0` | **MULTIEQUAL** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (stack, 0xa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 970 | `0x73d4a0` | **MULTIEQUAL** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (stack, 0xac, 4)` | SSA phi-node: merge values from multiple contro... |
| 971 | `0x73d4a0` | **MULTIEQUAL** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (stack, 0xb0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 972 | `0x73d4a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 973 | `0x73d4a6` | **INT_ADD** | `(unique, 0x100006ab, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 974 | `0x73d4a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 975 | `0x73d4a6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 976 | `0x73d4a9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 977 | `0x73d4ab` | **INT_ADD** | `(unique, 0x100006af, 4)` | `(unique, 0x10000597, 4), (const, 0x14, 4)` | Integer addition |
| 978 | `0x73d4ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 979 | `0x73d4ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 980 | `0x73d4ae` | **CBRANCH** | `` | `(ram, 0x73d4c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 981 | `0x73d4b2` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 982 | `0x73d4b2` | **INDIRECT** | `(stack, 0xc, 2)` | `(stack, 0xc, 2), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x73d4b2` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 984 | `0x73d4b2` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 985 | `0x73d4b2` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x73d4b2` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x73d4b2` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x73d4b2` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x73d4b2` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x73d4b2` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x73d4b2` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x73d4b2` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x73d4b2` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x73d4b2` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x73d4b2` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x73d4b2` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x73d4b2` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x73d4b2` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x73d4b2` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0x73d4b2` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0x73d4b2` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0x73d4b2` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x73d4b2` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x73d4b2` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x73d4b2` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x73d4b2` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1007 | `0x73d4b7` | **INT_ADD** | `(unique, 0x100006b3, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1008 | `0x73d4b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1009 | `0x73d4b7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1010 | `0x73d4be` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 1011 | `0x73d4be` | **INDIRECT** | `(stack, 0xc, 2)` | `(stack, 0xc, 2), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x73d4be` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x73d4be` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x73d4be` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x73d4be` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x73d4be` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x73d4be` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x73d4be` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x73d4be` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x73d4be` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x73d4be` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x73d4be` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x73d4be` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x73d4be` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 1025 | `0x73d4be` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x73d4be` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 1027 | `0x73d4be` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 1028 | `0x73d4be` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 1029 | `0x73d4be` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 1030 | `0x73d4be` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 1031 | `0x73d4be` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x73d4be` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 1033 | `0x73d4be` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 1034 | `0x73d4be` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 1035 | `0x73d4be` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1036 | `0x73d4c3` | **MULTIEQUAL** | `(stack, 0xc, 2)` | `(stack, 0xc, 2), (stack, 0xc, 2)` | SSA phi-node: merge values from multiple contro... |
| 1037 | `0x73d4c3` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 1038 | `0x73d4c3` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1039 | `0x73d4c3` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1040 | `0x73d4c3` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1041 | `0x73d4c3` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 1042 | `0x73d4c3` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1043 | `0x73d4c3` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 1044 | `0x73d4c3` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1045 | `0x73d4c3` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 1046 | `0x73d4c3` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 1047 | `0x73d4c3` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 1048 | `0x73d4c3` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1049 | `0x73d4c3` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 1050 | `0x73d4c3` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 1051 | `0x73d4c3` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 1052 | `0x73d4c3` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1053 | `0x73d4c3` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 1054 | `0x73d4c3` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 1055 | `0x73d4c3` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 1056 | `0x73d4c3` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1057 | `0x73d4c3` | **MULTIEQUAL** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (stack, 0xa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1058 | `0x73d4c3` | **MULTIEQUAL** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (stack, 0xa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1059 | `0x73d4c3` | **MULTIEQUAL** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (stack, 0xac, 4)` | SSA phi-node: merge values from multiple contro... |
| 1060 | `0x73d4c3` | **MULTIEQUAL** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (stack, 0xb0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1061 | `0x73d4c7` | **INT_ADD** | `(unique, 0x100006b7, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1062 | `0x73d4c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1063 | `0x73d4c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1064 | `0x73d4ca` | **FLOAT_MULT** | `(unique, 0x100002e7, 4)` | `(unique, 0x10000293, 4), (stack, 0x40, 4)` | Floating-point multiplication |
| | | | | | |
| 1065 | `0x73d4d6` | **INT_ADD** | `(unique, 0x100006bb, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 1066 | `0x73d4d6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1067 | `0x73d4d6` | **FLOAT_ADD** | `(unique, 0x100002f3, 4)` | `(unique, 0x100002e7, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 1068 | `0x73d4d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1069 | `0x73d4d9` | **INT_ADD** | `(unique, 0x100006bf, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 1070 | `0x73d4d9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1071 | `0x73d4d9` | **FLOAT_SUB** | `(unique, 0x100002f7, 4)` | `(unique, 0xa900, 4), (unique, 0x100002f3, 4)` | Floating-point subtraction |
| 1072 | `0x73d4d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1073 | `0x73d4dc` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x100002f7, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1074 | `0x73d4e7` | **INT_ADD** | `(unique, 0x100006c3, 4)` | `(unique, 0x10000597, 4), (const, 0x14, 4)` | Integer addition |
| 1075 | `0x73d4e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1076 | `0x73d4e7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1077 | `0x73d4ea` | **CBRANCH** | `` | `(ram, 0x73d537, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1078 | `0x73d4ec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1079 | `0x73d4ee` | **CBRANCH** | `` | `(ram, 0x73d503, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1080 | `0x73d4f2` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 1081 | `0x73d4f2` | **INDIRECT** | `(stack, 0xc, 2)` | `(stack, 0xc, 2), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 1082 | `0x73d4f2` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 1083 | `0x73d4f2` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 1084 | `0x73d4f2` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 1085 | `0x73d4f2` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 1086 | `0x73d4f2` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 1087 | `0x73d4f2` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 1088 | `0x73d4f2` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 1089 | `0x73d4f2` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 1090 | `0x73d4f2` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 1091 | `0x73d4f2` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 1092 | `0x73d4f2` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 1093 | `0x73d4f2` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 1094 | `0x73d4f2` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 1095 | `0x73d4f2` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 1096 | `0x73d4f2` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 1097 | `0x73d4f2` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 1098 | `0x73d4f2` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 1099 | `0x73d4f2` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 1100 | `0x73d4f2` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 1101 | `0x73d4f2` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 1102 | `0x73d4f2` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 1103 | `0x73d4f2` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 1104 | `0x73d4f2` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 1105 | `0x73d4f2` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1106 | `0x73d4f7` | **INT_ADD** | `(unique, 0x100006e3, 4)` | `(unique, 0x10000597, 4), (const, 0x14, 4)` | Integer addition |
| 1107 | `0x73d4f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1108 | `0x73d4f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1109 | `0x73d4fe` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 1110 | `0x73d4fe` | **INDIRECT** | `(stack, 0xc, 2)` | `(stack, 0xc, 2), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 1111 | `0x73d4fe` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 1112 | `0x73d4fe` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 1113 | `0x73d4fe` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 1114 | `0x73d4fe` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 1115 | `0x73d4fe` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 1116 | `0x73d4fe` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 1117 | `0x73d4fe` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 1118 | `0x73d4fe` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 1119 | `0x73d4fe` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 1120 | `0x73d4fe` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 1121 | `0x73d4fe` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 1122 | `0x73d4fe` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 1123 | `0x73d4fe` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 1124 | `0x73d4fe` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 1125 | `0x73d4fe` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 1126 | `0x73d4fe` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 1127 | `0x73d4fe` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 1128 | `0x73d4fe` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 1129 | `0x73d4fe` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 1130 | `0x73d4fe` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x73d4fe` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 1132 | `0x73d4fe` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 1133 | `0x73d4fe` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 1134 | `0x73d4fe` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1135 | `0x73d503` | **MULTIEQUAL** | `(stack, 0xc, 2)` | `(stack, 0xc, 2), (stack, 0xc, 2)` | SSA phi-node: merge values from multiple contro... |
| 1136 | `0x73d503` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 1137 | `0x73d503` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1138 | `0x73d503` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1139 | `0x73d503` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1140 | `0x73d503` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 1141 | `0x73d503` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1142 | `0x73d503` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 1143 | `0x73d503` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1144 | `0x73d503` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 1145 | `0x73d503` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 1146 | `0x73d503` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 1147 | `0x73d503` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1148 | `0x73d503` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 1149 | `0x73d503` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 1150 | `0x73d503` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 1151 | `0x73d503` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1152 | `0x73d503` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 1153 | `0x73d503` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 1154 | `0x73d503` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 1155 | `0x73d503` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1156 | `0x73d503` | **MULTIEQUAL** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (stack, 0xa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1157 | `0x73d503` | **MULTIEQUAL** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (stack, 0xa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1158 | `0x73d503` | **MULTIEQUAL** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (stack, 0xac, 4)` | SSA phi-node: merge values from multiple contro... |
| 1159 | `0x73d503` | **MULTIEQUAL** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (stack, 0xb0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1160 | `0x73d507` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 1161 | `0x73d509` | **INT_ADD** | `(unique, 0x100006e7, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1162 | `0x73d509` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1163 | `0x73d509` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1164 | `0x73d50c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1165 | `0x73d50e` | **INT_ADD** | `(unique, 0x100006eb, 4)` | `(unique, 0x10000597, 4), (const, 0x14, 4)` | Integer addition |
| 1166 | `0x73d50e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1167 | `0x73d50e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1168 | `0x73d511` | **CBRANCH** | `` | `(ram, 0x73d526, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1169 | `0x73d515` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 1170 | `0x73d515` | **INDIRECT** | `(stack, 0xc, 2)` | `(stack, 0xc, 2), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1171 | `0x73d515` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1172 | `0x73d515` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1173 | `0x73d515` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1174 | `0x73d515` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1175 | `0x73d515` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1176 | `0x73d515` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1177 | `0x73d515` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1178 | `0x73d515` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1179 | `0x73d515` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1180 | `0x73d515` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1181 | `0x73d515` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1182 | `0x73d515` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1183 | `0x73d515` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1184 | `0x73d515` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1185 | `0x73d515` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1186 | `0x73d515` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1187 | `0x73d515` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1188 | `0x73d515` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1189 | `0x73d515` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1190 | `0x73d515` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1191 | `0x73d515` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1192 | `0x73d515` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1193 | `0x73d515` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1194 | `0x73d515` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1195 | `0x73d51a` | **INT_ADD** | `(unique, 0x100006ef, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1196 | `0x73d51a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1197 | `0x73d51a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1198 | `0x73d521` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 1199 | `0x73d521` | **INDIRECT** | `(stack, 0xc, 2)` | `(stack, 0xc, 2), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1200 | `0x73d521` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1201 | `0x73d521` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1202 | `0x73d521` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1203 | `0x73d521` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1204 | `0x73d521` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1205 | `0x73d521` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1206 | `0x73d521` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1207 | `0x73d521` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1208 | `0x73d521` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1209 | `0x73d521` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1210 | `0x73d521` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1211 | `0x73d521` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1212 | `0x73d521` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1213 | `0x73d521` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1214 | `0x73d521` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1215 | `0x73d521` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1216 | `0x73d521` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1217 | `0x73d521` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1218 | `0x73d521` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1219 | `0x73d521` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1220 | `0x73d521` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1221 | `0x73d521` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1222 | `0x73d521` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1223 | `0x73d521` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1224 | `0x73d526` | **INT_ADD** | `(unique, 0x100006f3, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1225 | `0x73d526` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1226 | `0x73d526` | **MULTIEQUAL** | `(stack, 0xc, 2)` | `(stack, 0xc, 2), (stack, 0xc, 2)` | SSA phi-node: merge values from multiple contro... |
| 1227 | `0x73d526` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 1228 | `0x73d526` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1229 | `0x73d526` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1230 | `0x73d526` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1231 | `0x73d526` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 1232 | `0x73d526` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1233 | `0x73d526` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 1234 | `0x73d526` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1235 | `0x73d526` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 1236 | `0x73d526` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 1237 | `0x73d526` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 1238 | `0x73d526` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1239 | `0x73d526` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 1240 | `0x73d526` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 1241 | `0x73d526` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 1242 | `0x73d526` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1243 | `0x73d526` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 1244 | `0x73d526` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 1245 | `0x73d526` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 1246 | `0x73d526` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1247 | `0x73d526` | **MULTIEQUAL** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (stack, 0xa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1248 | `0x73d526` | **MULTIEQUAL** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (stack, 0xa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1249 | `0x73d526` | **MULTIEQUAL** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (stack, 0xac, 4)` | SSA phi-node: merge values from multiple contro... |
| 1250 | `0x73d526` | **MULTIEQUAL** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (stack, 0xb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1251 | `0x73d526` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1252 | `0x73d52d` | **INT_ADD** | `(unique, 0x100006f7, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 1253 | `0x73d52d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1254 | `0x73d52d` | **FLOAT_ADD** | `(unique, 0x10000323, 4)` | `(unique, 0x100002e7, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 1255 | `0x73d52d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1256 | `0x73d530` | **INT_ADD** | `(unique, 0x100006fb, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 1257 | `0x73d530` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1258 | `0x73d530` | **FLOAT_SUB** | `(unique, 0x10000327, 4)` | `(unique, 0xa900, 4), (unique, 0x10000323, 4)` | Floating-point subtraction |
| 1259 | `0x73d530` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1260 | `0x73d533` | **FLOAT_NEG** | `(unique, 0x1000032b, 4)` | `(unique, 0x10000327, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 1261 | `0x73d535` | **BRANCH** | `` | `(ram, 0x73d57e, 1)` | Unconditional jump to target address |
| | | | | | |
| 1262 | `0x73d537` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1263 | `0x73d539` | **CBRANCH** | `` | `(ram, 0x73d54e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1264 | `0x73d53d` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 1265 | `0x73d53d` | **INDIRECT** | `(stack, 0xc, 2)` | `(stack, 0xc, 2), (const, 0x814, 4)` | Indirect effect: value implicitly modified thro... |
| 1266 | `0x73d53d` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified thro... |
| 1267 | `0x73d53d` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified thro... |
| 1268 | `0x73d53d` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified thro... |
| 1269 | `0x73d53d` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified thro... |
| 1270 | `0x73d53d` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified thro... |
| 1271 | `0x73d53d` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified thro... |
| 1272 | `0x73d53d` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified thro... |
| 1273 | `0x73d53d` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified thro... |
| 1274 | `0x73d53d` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified thro... |
| 1275 | `0x73d53d` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified thro... |
| 1276 | `0x73d53d` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified thro... |
| 1277 | `0x73d53d` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified thro... |
| 1278 | `0x73d53d` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified thro... |
| 1279 | `0x73d53d` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified thro... |
| 1280 | `0x73d53d` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified thro... |
| 1281 | `0x73d53d` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified thro... |
| 1282 | `0x73d53d` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified thro... |
| 1283 | `0x73d53d` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified thro... |
| 1284 | `0x73d53d` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified thro... |
| 1285 | `0x73d53d` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified thro... |
| 1286 | `0x73d53d` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified thro... |
| 1287 | `0x73d53d` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified thro... |
| 1288 | `0x73d53d` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified thro... |
| 1289 | `0x73d53d` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1290 | `0x73d542` | **INT_ADD** | `(unique, 0x100006c7, 4)` | `(unique, 0x10000597, 4), (const, 0x14, 4)` | Integer addition |
| 1291 | `0x73d542` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1292 | `0x73d542` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1293 | `0x73d549` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 1294 | `0x73d549` | **INDIRECT** | `(stack, 0xc, 2)` | `(stack, 0xc, 2), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 1295 | `0x73d549` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 1296 | `0x73d549` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 1297 | `0x73d549` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 1298 | `0x73d549` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 1299 | `0x73d549` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 1300 | `0x73d549` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 1301 | `0x73d549` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 1302 | `0x73d549` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 1303 | `0x73d549` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 1304 | `0x73d549` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 1305 | `0x73d549` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 1306 | `0x73d549` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 1307 | `0x73d549` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 1308 | `0x73d549` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 1309 | `0x73d549` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 1310 | `0x73d549` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 1311 | `0x73d549` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 1312 | `0x73d549` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 1313 | `0x73d549` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 1314 | `0x73d549` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 1315 | `0x73d549` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 1316 | `0x73d549` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 1317 | `0x73d549` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 1318 | `0x73d549` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1319 | `0x73d54e` | **MULTIEQUAL** | `(stack, 0xc, 2)` | `(stack, 0xc, 2), (stack, 0xc, 2)` | SSA phi-node: merge values from multiple contro... |
| 1320 | `0x73d54e` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 1321 | `0x73d54e` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1322 | `0x73d54e` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1323 | `0x73d54e` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1324 | `0x73d54e` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 1325 | `0x73d54e` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1326 | `0x73d54e` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 1327 | `0x73d54e` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1328 | `0x73d54e` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 1329 | `0x73d54e` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 1330 | `0x73d54e` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 1331 | `0x73d54e` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1332 | `0x73d54e` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 1333 | `0x73d54e` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 1334 | `0x73d54e` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 1335 | `0x73d54e` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1336 | `0x73d54e` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 1337 | `0x73d54e` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 1338 | `0x73d54e` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 1339 | `0x73d54e` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1340 | `0x73d54e` | **MULTIEQUAL** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (stack, 0xa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1341 | `0x73d54e` | **MULTIEQUAL** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (stack, 0xa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1342 | `0x73d54e` | **MULTIEQUAL** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (stack, 0xac, 4)` | SSA phi-node: merge values from multiple contro... |
| 1343 | `0x73d54e` | **MULTIEQUAL** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (stack, 0xb0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1344 | `0x73d552` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 1345 | `0x73d554` | **INT_ADD** | `(unique, 0x100006cb, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1346 | `0x73d554` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1347 | `0x73d554` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1348 | `0x73d557` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1349 | `0x73d559` | **INT_ADD** | `(unique, 0x100006cf, 4)` | `(unique, 0x10000597, 4), (const, 0x14, 4)` | Integer addition |
| 1350 | `0x73d559` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1351 | `0x73d559` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1352 | `0x73d55c` | **CBRANCH** | `` | `(ram, 0x73d571, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1353 | `0x73d560` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 1354 | `0x73d560` | **INDIRECT** | `(stack, 0xc, 2)` | `(stack, 0xc, 2), (const, 0x839, 4)` | Indirect effect: value implicitly modified thro... |
| 1355 | `0x73d560` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x839, 4)` | Indirect effect: value implicitly modified thro... |
| 1356 | `0x73d560` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x839, 4)` | Indirect effect: value implicitly modified thro... |
| 1357 | `0x73d560` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x839, 4)` | Indirect effect: value implicitly modified thro... |
| 1358 | `0x73d560` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x839, 4)` | Indirect effect: value implicitly modified thro... |
| 1359 | `0x73d560` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x839, 4)` | Indirect effect: value implicitly modified thro... |
| 1360 | `0x73d560` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x839, 4)` | Indirect effect: value implicitly modified thro... |
| 1361 | `0x73d560` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x839, 4)` | Indirect effect: value implicitly modified thro... |
| 1362 | `0x73d560` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x839, 4)` | Indirect effect: value implicitly modified thro... |
| 1363 | `0x73d560` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x839, 4)` | Indirect effect: value implicitly modified thro... |
| 1364 | `0x73d560` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x839, 4)` | Indirect effect: value implicitly modified thro... |
| 1365 | `0x73d560` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x839, 4)` | Indirect effect: value implicitly modified thro... |
| 1366 | `0x73d560` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x839, 4)` | Indirect effect: value implicitly modified thro... |
| 1367 | `0x73d560` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x839, 4)` | Indirect effect: value implicitly modified thro... |
| 1368 | `0x73d560` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x839, 4)` | Indirect effect: value implicitly modified thro... |
| 1369 | `0x73d560` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x839, 4)` | Indirect effect: value implicitly modified thro... |
| 1370 | `0x73d560` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x839, 4)` | Indirect effect: value implicitly modified thro... |
| 1371 | `0x73d560` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x839, 4)` | Indirect effect: value implicitly modified thro... |
| 1372 | `0x73d560` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x839, 4)` | Indirect effect: value implicitly modified thro... |
| 1373 | `0x73d560` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x839, 4)` | Indirect effect: value implicitly modified thro... |
| 1374 | `0x73d560` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x839, 4)` | Indirect effect: value implicitly modified thro... |
| 1375 | `0x73d560` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x839, 4)` | Indirect effect: value implicitly modified thro... |
| 1376 | `0x73d560` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x839, 4)` | Indirect effect: value implicitly modified thro... |
| 1377 | `0x73d560` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x839, 4)` | Indirect effect: value implicitly modified thro... |
| 1378 | `0x73d560` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x839, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1379 | `0x73d565` | **INT_ADD** | `(unique, 0x100006d3, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1380 | `0x73d565` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1381 | `0x73d565` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1382 | `0x73d56c` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 1383 | `0x73d56c` | **INDIRECT** | `(stack, 0xc, 2)` | `(stack, 0xc, 2), (const, 0x844, 4)` | Indirect effect: value implicitly modified thro... |
| 1384 | `0x73d56c` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified thro... |
| 1385 | `0x73d56c` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified thro... |
| 1386 | `0x73d56c` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified thro... |
| 1387 | `0x73d56c` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified thro... |
| 1388 | `0x73d56c` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified thro... |
| 1389 | `0x73d56c` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified thro... |
| 1390 | `0x73d56c` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified thro... |
| 1391 | `0x73d56c` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified thro... |
| 1392 | `0x73d56c` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified thro... |
| 1393 | `0x73d56c` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified thro... |
| 1394 | `0x73d56c` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified thro... |
| 1395 | `0x73d56c` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified thro... |
| 1396 | `0x73d56c` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified thro... |
| 1397 | `0x73d56c` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified thro... |
| 1398 | `0x73d56c` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified thro... |
| 1399 | `0x73d56c` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified thro... |
| 1400 | `0x73d56c` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified thro... |
| 1401 | `0x73d56c` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified thro... |
| 1402 | `0x73d56c` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified thro... |
| 1403 | `0x73d56c` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified thro... |
| 1404 | `0x73d56c` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified thro... |
| 1405 | `0x73d56c` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified thro... |
| 1406 | `0x73d56c` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified thro... |
| 1407 | `0x73d56c` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1408 | `0x73d571` | **INT_ADD** | `(unique, 0x100006d7, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1409 | `0x73d571` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1410 | `0x73d571` | **MULTIEQUAL** | `(stack, 0xc, 2)` | `(stack, 0xc, 2), (stack, 0xc, 2)` | SSA phi-node: merge values from multiple contro... |
| 1411 | `0x73d571` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 1412 | `0x73d571` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1413 | `0x73d571` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1414 | `0x73d571` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1415 | `0x73d571` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 1416 | `0x73d571` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1417 | `0x73d571` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 1418 | `0x73d571` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1419 | `0x73d571` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 1420 | `0x73d571` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 1421 | `0x73d571` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 1422 | `0x73d571` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1423 | `0x73d571` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 1424 | `0x73d571` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 1425 | `0x73d571` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 1426 | `0x73d571` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1427 | `0x73d571` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 1428 | `0x73d571` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 1429 | `0x73d571` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 1430 | `0x73d571` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1431 | `0x73d571` | **MULTIEQUAL** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (stack, 0xa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1432 | `0x73d571` | **MULTIEQUAL** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (stack, 0xa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1433 | `0x73d571` | **MULTIEQUAL** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (stack, 0xac, 4)` | SSA phi-node: merge values from multiple contro... |
| 1434 | `0x73d571` | **MULTIEQUAL** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (stack, 0xb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1435 | `0x73d571` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1436 | `0x73d578` | **INT_ADD** | `(unique, 0x100006db, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 1437 | `0x73d578` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1438 | `0x73d578` | **FLOAT_ADD** | `(unique, 0x10000337, 4)` | `(unique, 0x100002e7, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 1439 | `0x73d578` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1440 | `0x73d57b` | **INT_ADD** | `(unique, 0x100006df, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 1441 | `0x73d57b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1442 | `0x73d57b` | **FLOAT_SUB** | `(unique, 0x10000333, 4)` | `(unique, 0xa900, 4), (unique, 0x10000337, 4)` | Floating-point subtraction |
| 1443 | `0x73d57b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1444 | `0x73d57e` | **MULTIEQUAL** | `(unique, 0x1000032f, 4)` | `(unique, 0x1000032b, 4), (unique, 0x10000333, 4)` | SSA phi-node: merge values from multiple contro... |
| 1445 | `0x73d57e` | **MULTIEQUAL** | `(stack, 0xc, 2)` | `(stack, 0xc, 2), (stack, 0xc, 2)` | SSA phi-node: merge values from multiple contro... |
| 1446 | `0x73d57e` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 1447 | `0x73d57e` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1448 | `0x73d57e` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1449 | `0x73d57e` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1450 | `0x73d57e` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 1451 | `0x73d57e` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1452 | `0x73d57e` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 1453 | `0x73d57e` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1454 | `0x73d57e` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 1455 | `0x73d57e` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 1456 | `0x73d57e` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 1457 | `0x73d57e` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1458 | `0x73d57e` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 1459 | `0x73d57e` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 1460 | `0x73d57e` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 1461 | `0x73d57e` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1462 | `0x73d57e` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 1463 | `0x73d57e` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 1464 | `0x73d57e` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 1465 | `0x73d57e` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1466 | `0x73d57e` | **MULTIEQUAL** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (stack, 0xa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1467 | `0x73d57e` | **MULTIEQUAL** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (stack, 0xa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1468 | `0x73d57e` | **MULTIEQUAL** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (stack, 0xac, 4)` | SSA phi-node: merge values from multiple contro... |
| 1469 | `0x73d57e` | **MULTIEQUAL** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (stack, 0xb0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1470 | `0x73d586` | **FLOAT_MULT** | `(unique, 0x1000036b, 4)` | `(unique, 0x1000032f, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| | | | | | |
| 1471 | `0x73d58c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000036b, 4), (unique, 0x10000293, 4)` | Floating-point less-than |
| | | | | | |
| 1472 | `0x73d595` | **CBRANCH** | `` | `(ram, 0x73d63a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 1473 | `0x73d595` | **COPY** | `(unique, 0x100005b7, 4)` | `(stack, 0xb0, 4)` | Direct copy/assignment of a value |
| 1474 | `0x73d595` | **COPY** | `(unique, 0x100005db, 4)` | `(stack, 0xac, 4)` | Direct copy/assignment of a value |
| 1475 | `0x73d595` | **COPY** | `(unique, 0x100005ff, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1476 | `0x73d59f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 1477 | `0x73d5a1` | **INT_ADD** | `(unique, 0x100006ff, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1478 | `0x73d5a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1479 | `0x73d5a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1480 | `0x73d5a4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1481 | `0x73d5a6` | **CBRANCH** | `` | `(ram, 0x73d5ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1482 | `0x73d5a8` | **INT_ADD** | `(unique, 0x10000707, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 1483 | `0x73d5a8` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000707, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1484 | `0x73d5ab` | **BRANCH** | `` | `(ram, 0x73d5b0, 1)` | Unconditional jump to target address |
| | | | | | |
| 1485 | `0x73d5ad` | **INT_ADD** | `(unique, 0x10000703, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1486 | `0x73d5ad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000703, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1487 | `0x73d5b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 1488 | `0x73d5b0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1489 | `0x73d5b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1490 | `0x73d5b6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1491 | `0x73d5c4` | **COPY** | `(stack, 0x2c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1492 | `0x73d5cc` | **INT_ADD** | `(unique, 0x1000070b, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 1493 | `0x73d5cc` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1494 | `0x73d5cc` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1495 | `0x73d5cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000070b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1496 | `0x73d5d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1497 | `0x73d5d0` | **PTRSUB** | `(unique, 0x1000050a, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 1498 | `0x73d5d0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000050a, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1499 | `0x73d5d7` | **INT_ADD** | `(unique, 0x1000070f, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1500 | `0x73d5d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1501 | `0x73d5d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000070f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1502 | `0x73d5da` | **INT_ADD** | `(unique, 0x10000713, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 1503 | `0x73d5da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1504 | `0x73d5da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000713, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1505 | `0x73d5dd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x24, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1506 | `0x73d5e2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x48, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1507 | `0x73d5eb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1508 | `0x73d5f0` | **CALL** | `(unique, 0x10000717, 10)` | `(ram, 0x417610, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 1509 | `0x73d5f0` | **INDIRECT** | `(stack, 0xc, 2)` | `(stack, 0xc, 2), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 1510 | `0x73d5f0` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 1511 | `0x73d5f0` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 1512 | `0x73d5f0` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 1513 | `0x73d5f0` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 1514 | `0x73d5f0` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 1515 | `0x73d5f0` | **INDIRECT** | `(stack, 0x24, 4)` | `(unique, 0x17200, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 1516 | `0x73d5f0` | **INDIRECT** | `(stack, 0x28, 4)` | `(unique, 0x17200, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 1517 | `0x73d5f0` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 1518 | `0x73d5f0` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 1519 | `0x73d5f0` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 1520 | `0x73d5f0` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 1521 | `0x73d5f0` | **INDIRECT** | `(stack, 0x3c, 4)` | `(unique, 0x17200, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 1522 | `0x73d5f0` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 1523 | `0x73d5f0` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 1524 | `0x73d5f0` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 1525 | `0x73d5f0` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 1526 | `0x73d5f0` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 1527 | `0x73d5f0` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 1528 | `0x73d5f0` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 1529 | `0x73d5f0` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 1530 | `0x73d5f0` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 1531 | `0x73d5f0` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 1532 | `0x73d5f0` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 1533 | `0x73d5f0` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 1534 | `0x73d5f0` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000717, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1535 | `0x73d5f8` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x3c, 4)` | P-code operation |
| | | | | | |
| 1536 | `0x73d5fc` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x40400000, 4)` | P-code operation |
| 1537 | `0x73d5fc` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1538 | `0x73d606` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 1539 | `0x73d609` | **CBRANCH** | `` | `(ram, 0x73d63a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1540 | `0x73d609` | **COPY** | `(unique, 0x100005bb, 4)` | `(stack, 0xb0, 4)` | Direct copy/assignment of a value |
| 1541 | `0x73d609` | **COPY** | `(unique, 0x100005df, 4)` | `(stack, 0xac, 4)` | Direct copy/assignment of a value |
| 1542 | `0x73d609` | **COPY** | `(unique, 0x10000603, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1543 | `0x73d60f` | **FLOAT_MULT** | `(unique, 0x1000038f, 4)` | `(unique, 0x1000032f, 4), (unique, 0x1000032f, 4)` | Floating-point multiplication |
| | | | | | |
| 1544 | `0x73d617` | **FLOAT_MULT** | `(unique, 0x100003a7, 4)` | `(unique, 0x10000293, 4), (unique, 0x10000293, 4)` | Floating-point multiplication |
| | | | | | |
| 1545 | `0x73d61b` | **FLOAT_ADD** | `(unique, 0x10000397, 4)` | `(unique, 0x100003a7, 4), (unique, 0x1000038f, 4)` | Floating-point addition |
| | | | | | |
| 1546 | `0x73d61d` | **FLOAT_SQRT** | `(unique, 0x1000039f, 4)` | `(unique, 0x10000397, 4)` | Floating-point square root |
| | | | | | |
| 1547 | `0x73d61f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000039f, 4), (stack, 0x10, 4)` | Floating-point less-than |
| | | | | | |
| 1548 | `0x73d628` | **CBRANCH** | `` | `(ram, 0x73d638, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1549 | `0x73d632` | **COPY** | `(stack, 0x44, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1550 | `0x73d636` | **BRANCH** | `` | `(ram, 0x73d63a, 1)` | Unconditional jump to target address |
| 1551 | `0x73d636` | **COPY** | `(unique, 0x10000607, 4)` | `(unique, 0x1000039f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1552 | `0x73d648` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x100005a3, 4), (unique, 0x100005a7, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1553 | `0x73d648` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100005c7, 4), (unique, 0x100005cb, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1554 | `0x73d648` | **MULTIEQUAL** | `(stack, 0xc, 2)` | `(stack, 0xc, 2), (stack, 0xc, 2), (stack, 0xc, 2), (stack...` | SSA phi-node: merge values from multiple contro... |
| 1555 | `0x73d648` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(unique, 0x100005eb, 4), (unique, 0x100005ef, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1556 | `0x73d648` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1557 | `0x73d648` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1558 | `0x73d648` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1559 | `0x73d648` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1560 | `0x73d648` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1561 | `0x73d648` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1562 | `0x73d648` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1563 | `0x73d648` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1564 | `0x73d648` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1565 | `0x73d648` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4), (stack, 0x38, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1566 | `0x73d648` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4), (stack, 0x3c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1567 | `0x73d648` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4), (stack, 0x40, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1568 | `0x73d648` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4), (stack, 0x44, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1569 | `0x73d648` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4), (stack, 0x48, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1570 | `0x73d648` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4), (stack, 0x4c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1571 | `0x73d648` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4), (stack, 0x50, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1572 | `0x73d648` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4), (stack, 0x54, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1573 | `0x73d648` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4), (stack, 0x58, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1574 | `0x73d648` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4), (stack, 0x5c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1575 | `0x73d648` | **MULTIEQUAL** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (stack, 0xa4, 4), (stack, 0xa4, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1576 | `0x73d648` | **MULTIEQUAL** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (stack, 0xa8, 4), (stack, 0xa8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1577 | `0x73d648` | **MULTIEQUAL** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (stack, 0xac, 4), (stack, 0xac, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1578 | `0x73d648` | **MULTIEQUAL** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (stack, 0xb0, 4), (stack, 0xb0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1579 | `0x73d64c` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1580 | `0x73d64d` | **SUBPIECE** | `(register, 0x0, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1581 | `0x73d656` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 2), (stack, 0xc, 2)` | Signed integer less-than (<) |
| 1582 | `0x73d656` | **CBRANCH** | `` | `(ram, 0x73d2f5, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1583 | `0x73d660` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0x10, 4), (const, 0x460ca000, 4)` | Floating-point less-than |
| | | | | | |
| 1584 | `0x73d66b` | **CBRANCH** | `` | `(ram, 0x73d712, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1585 | `0x73d671` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1586 | `0x73d671` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1587 | `0x73d674` | **INT_SEXT** | `(register, 0x4, 4)` | `(stack, 0x44, 2)` | Sign-extend integer to a larger bit-width |
| 1588 | `0x73d674` | **SUBPIECE** | `(stack, 0x44, 2)` | `(stack, 0x44, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1589 | `0x73d679` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1590 | `0x73d679` | **FLOAT_SUB** | `(unique, 0x100003c5, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 1591 | `0x73d679` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1592 | `0x73d67c` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 1593 | `0x73d67c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000721, 4)` | Load value from memory address |
| 1594 | `0x73d67c` | **PTRSUB** | `(unique, 0x1000057a, 4)` | `(register, 0x10, 4), (const, 0x60, 4)` | Pointer subtraction or struct field offset access |
| 1595 | `0x73d67c` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000057a, 4), (unique, 0x7200, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1596 | `0x73d67c` | **CAST** | `(unique, 0x10000721, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1597 | `0x73d680` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 1598 | `0x73d683` | **INT_ADD** | `(unique, 0x10000725, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1599 | `0x73d683` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1600 | `0x73d683` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000725, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1601 | `0x73d686` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1602 | `0x73d688` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1603 | `0x73d688` | **FLOAT_SUB** | `(unique, 0x100004bd, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 1604 | `0x73d68a` | **INT_ADD** | `(unique, 0x10000729, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 1605 | `0x73d68a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000729, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1606 | `0x73d68f` | **FLOAT_MULT** | `(unique, 0x100004b5, 4)` | `(unique, 0x100004bd, 4), (unique, 0x100004bd, 4)` | Floating-point multiplication |
| | | | | | |
| 1607 | `0x73d693` | **FLOAT_MULT** | `(unique, 0x100003d9, 4)` | `(unique, 0x100003c5, 4), (unique, 0x100003c5, 4)` | Floating-point multiplication |
| | | | | | |
| 1608 | `0x73d695` | **FLOAT_ADD** | `(unique, 0x100003dd, 4)` | `(unique, 0x100003d9, 4), (unique, 0x100004b5, 4)` | Floating-point addition |
| | | | | | |
| 1609 | `0x73d697` | **FLOAT_SQRT** | `(unique, 0x100003e5, 4)` | `(unique, 0x100003dd, 4)` | Floating-point square root |
| | | | | | |
| 1610 | `0x73d69d` | **CBRANCH** | `` | `(ram, 0x73d6a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1611 | `0x73d69f` | **INT_ADD** | `(unique, 0x1000072d, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1612 | `0x73d69f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000072d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1613 | `0x73d6a2` | **INT_ADD** | `(unique, 0x10000731, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1614 | `0x73d6a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1615 | `0x73d6a2` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 1616 | `0x73d6a2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000731, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1617 | `0x73d6a5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1618 | `0x73d6a7` | **INT_ADD** | `(unique, 0x10000735, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 1619 | `0x73d6a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000735, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1620 | `0x73d6aa` | **CBRANCH** | `` | `(ram, 0x73d6af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1621 | `0x73d6ac` | **INT_ADD** | `(unique, 0x10000739, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1622 | `0x73d6ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000739, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1623 | `0x73d6af` | **INT_ADD** | `(unique, 0x1000073d, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1624 | `0x73d6af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1625 | `0x73d6af` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 1626 | `0x73d6af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000073d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1627 | `0x73d6b2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1628 | `0x73d6b4` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 1629 | `0x73d6b7` | **CBRANCH** | `` | `(ram, 0x73d6bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1630 | `0x73d6b9` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 1631 | `0x73d6bc` | **INT_ADD** | `(unique, 0x10000741, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1632 | `0x73d6bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1633 | `0x73d6bc` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 1634 | `0x73d6bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000741, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1635 | `0x73d6bf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1636 | `0x73d6c1` | **CBRANCH** | `` | `(ram, 0x73d6c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1637 | `0x73d6c3` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 1638 | `0x73d6c6` | **BRANCH** | `` | `(ram, 0x73d6cb, 1)` | Unconditional jump to target address |
| | | | | | |
| 1639 | `0x73d6c8` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 1640 | `0x73d6cb` | **INT_ADD** | `(unique, 0x10000745, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 1641 | `0x73d6cb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1642 | `0x73d6cb` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 1643 | `0x73d6cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000745, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1644 | `0x73d6ce` | **INT_ADD** | `(unique, 0x10000749, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1645 | `0x73d6ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1646 | `0x73d6ce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000749, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1647 | `0x73d6d1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1648 | `0x73d6d3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1649 | `0x73d6d3` | **FLOAT_SUB** | `(unique, 0x10000475, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 1650 | `0x73d6d3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1651 | `0x73d6d6` | **INT_ADD** | `(unique, 0x1000074d, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 1652 | `0x73d6d6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1653 | `0x73d6d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000074d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1654 | `0x73d6d9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1655 | `0x73d6d9` | **FLOAT_SUB** | `(unique, 0x10000481, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 1656 | `0x73d6d9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1657 | `0x73d6dc` | **FLOAT_MULT** | `(unique, 0x1000046d, 4)` | `(unique, 0x10000481, 4), (unique, 0x10000475, 4)` | Floating-point multiplication |
| | | | | | |
| 1658 | `0x73d6de` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 1659 | `0x73d6e0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1660 | `0x73d6e0` | **FLOAT_SUB** | `(unique, 0x10000499, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 1661 | `0x73d6e2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 1662 | `0x73d6e4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1663 | `0x73d6e4` | **FLOAT_SUB** | `(unique, 0x100004a5, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 1664 | `0x73d6e6` | **FLOAT_MULT** | `(unique, 0x10000491, 4)` | `(unique, 0x100004a5, 4), (unique, 0x10000499, 4)` | Floating-point multiplication |
| | | | | | |
| 1665 | `0x73d6e8` | **FLOAT_ADD** | `(unique, 0x10000459, 4)` | `(unique, 0x10000491, 4), (unique, 0x1000046d, 4)` | Floating-point addition |
| | | | | | |
| 1666 | `0x73d6ea` | **FLOAT_SQRT** | `(unique, 0x10000451, 4)` | `(unique, 0x10000459, 4)` | Floating-point square root |
| | | | | | |
| 1667 | `0x73d6ec` | **CBRANCH** | `` | `(ram, 0x73d6f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1668 | `0x73d6ee` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 1669 | `0x73d6f1` | **BRANCH** | `` | `(ram, 0x73d6f6, 1)` | Unconditional jump to target address |
| | | | | | |
| 1670 | `0x73d6f3` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 1671 | `0x73d6f6` | **INT_ADD** | `(unique, 0x10000751, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 1672 | `0x73d6f6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1673 | `0x73d6f6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1674 | `0x73d6f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000751, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1675 | `0x73d6f9` | **FLOAT_ADD** | `(unique, 0x10000441, 4)` | `(unique, 0xa900, 4), (const, 0x3e99999a, 4)` | Floating-point addition |
| | | | | | |
| 1676 | `0x73d6ff` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1677 | `0x73d6ff` | **FLOAT_SUB** | `(unique, 0x10000439, 4)` | `(unique, 0x10000441, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 1678 | `0x73d6ff` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1679 | `0x73d704` | **FLOAT_DIV** | `(unique, 0x10000419, 4)` | `(unique, 0x100003e5, 4), (unique, 0x10000451, 4)` | Floating-point division |
| | | | | | |
| 1680 | `0x73d706` | **FLOAT_MULT** | `(unique, 0x1000041d, 4)` | `(unique, 0x10000419, 4), (unique, 0x10000439, 4)` | Floating-point multiplication |
| | | | | | |
| 1681 | `0x73d70a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1682 | `0x73d70a` | **FLOAT_ADD** | `(unique, 0x10000429, 4)` | `(unique, 0x1000041d, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 1683 | `0x73d70a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |

---

[Next part →](pcode_3.md)