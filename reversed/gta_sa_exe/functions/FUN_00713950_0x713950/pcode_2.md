_Part 2 of 5_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 881 | `0x713bba` | **CBRANCH** | `` | `(ram, 0x713bc2, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 882 | `0x713bbc` | **FLOAT_ADD** | `(unique, 0x100009e5, 4)` | `(unique, 0x10000a21, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 883 | `0x713bc2` | **MULTIEQUAL** | `(unique, 0x100009e9, 4)` | `(unique, 0x10000a21, 4), (unique, 0x100009e5, 4)` | SSA phi-node: merge values from multiple contro... |
| 884 | `0x713bc2` | **FLOAT_ADD** | `(unique, 0x100009ed, 4)` | `(unique, 0x100009e9, 4), (unique, 0x100009e9, 4)` | Floating-point addition |
| | | | | | |
| 885 | `0x713bcd` | **FLOAT_ADD** | `(unique, 0x100009f1, 4)` | `(unique, 0x100009ed, 4), (const, 0x40800000, 4)` | Floating-point addition |
| | | | | | |
| 886 | `0x713bde` | **FLOAT_MULT** | `(unique, 0x100009f5, 4)` | `(stack, 0xffffffffffffff98, 4), (unique, 0x100009f1, 4)` | Floating-point multiplication |
| | | | | | |
| 887 | `0x713be2` | **FLOAT_MULT** | `(unique, 0x100009f9, 4)` | `(unique, 0x100009f1, 4), (stack, 0xffffffffffffff9c, 4)` | Floating-point multiplication |
| | | | | | |
| 888 | `0x713bf0` | **FLOAT_DIV** | `(unique, 0x10000a29, 4)` | `(const, 0x3f800000, 4), (ram, 0xc3ef9c, 4)` | Floating-point division |
| | | | | | |
| 889 | `0x713bff` | **FLOAT_MULT** | `(unique, 0x10000a01, 4)` | `(unique, 0x100009f5, 4), (const, 0x3fd9999a, 4)` | Floating-point multiplication |
| | | | | | |
| 890 | `0x713c14` | **FLOAT_MULT** | `(unique, 0x100002a2, 4)` | `(unique, 0x100009f9, 4), (const, 0x3fd9999a, 4)` | Floating-point multiplication |
| | | | | | |
| 891 | `0x713c21` | **FLOAT_MULT** | `(unique, 0x10000a05, 4)` | `(unique, 0x100009f5, 4), (const, 0x3f333334, 4)` | Floating-point multiplication |
| | | | | | |
| 892 | `0x713c27` | **FLOAT_ADD** | `(unique, 0x10000a09, 4)` | `(unique, 0x10000a05, 4), (stack, 0xffffffffffffffb0, 4)` | Floating-point addition |
| | | | | | |
| 893 | `0x713c33` | **FLOAT_MULT** | `(unique, 0x100002b6, 4)` | `(unique, 0x100009f9, 4), (const, 0x40accccd, 4)` | Floating-point multiplication |
| | | | | | |
| 894 | `0x713c3d` | **FLOAT_SUB** | `(unique, 0x100002ce, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3f000000, 4)` | Floating-point subtraction |
| | | | | | |
| 895 | `0x713c43` | **FLOAT_MULT** | `(unique, 0x100002be, 4)` | `(unique, 0x100002ce, 4), (unique, 0x100002b6, 4)` | Floating-point multiplication |
| | | | | | |
| 896 | `0x713c45` | **FLOAT_ADD** | `(unique, 0x100002c6, 4)` | `(unique, 0x100002be, 4), (stack, 0xffffffffffffffac, 4)` | Floating-point addition |
| | | | | | |
| 897 | `0x713c4c` | **CALL** | `` | `(ram, 0x70d000, 8), (unique, 0x100002c6, 4), (unique, 0x1...` | Direct function call |
| 898 | `0x713c4c` | **INDIRECT** | `(ram, 0x8d4b60, 4)` | `(ram, 0x8d4b60, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x713c4c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x713c4c` | **INDIRECT** | `(ram, 0xb70150, 2)` | `(ram, 0xb70150, 2), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x713c4c` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x713c4c` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x713c4c` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x713c4c` | **INDIRECT** | `(ram, 0xb7c4fc, 2)` | `(ram, 0xb7c4fc, 2), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x713c4c` | **INDIRECT** | `(ram, 0xb7c4fe, 2)` | `(ram, 0xb7c4fe, 2), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x713c4c` | **INDIRECT** | `(ram, 0xb7c500, 2)` | `(ram, 0xb7c500, 2), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x713c4c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x713c4c` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x713c4c` | **INDIRECT** | `(ram, 0xc3e008, 4)` | `(ram, 0xc3e008, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x713c4c` | **INDIRECT** | `(ram, 0xc3e030, 1)` | `(ram, 0xc3e030, 1), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x713c4c` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x713c4c` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x713c4c` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x713c4c` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x713c4c` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x713c4c` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x713c4c` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x713c4c` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x713c4c` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x713c4c` | **INDIRECT** | `(ram, 0xc6aa64, 4)` | `(ram, 0xc6aa64, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x713c4c` | **INDIRECT** | `(ram, 0xc6aa74, 4)` | `(ram, 0xc6aa74, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x713c4c` | **INDIRECT** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x713c4c` | **INDIRECT** | `(ram, 0xc812e4, 4)` | `(ram, 0xc812e4, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x713c4c` | **INDIRECT** | `(ram, 0xc812f8, 4)` | `(ram, 0xc812f8, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x713c4c` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x713c4c` | **INDIRECT** | `(ram, 0xc81304, 4)` | `(ram, 0xc81304, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x713c4c` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x713c4c` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x713c4c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x713c4c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x713c4c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x713c4c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 933 | `0x713c4c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x100009f9, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x713c4c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x713c4c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x713c4c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x713c4c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x713c4c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x713c4c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x713c4c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0x713c4c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x713c4c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x713c4c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 944 | `0x713c5a` | **INT_ADD** | `(unique, 0x10000bd4, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 945 | `0x713c5a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 946 | `0x713c5a` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x7, 4)` | Indirect (virtual/computed) function call |
| 947 | `0x713c5a` | **INDIRECT** | `(ram, 0x8d4b60, 4)` | `(ram, 0x8d4b60, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x713c5a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x713c5a` | **INDIRECT** | `(ram, 0xb70150, 2)` | `(ram, 0xb70150, 2), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x713c5a` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0x713c5a` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x713c5a` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 953 | `0x713c5a` | **INDIRECT** | `(ram, 0xb7c4fc, 2)` | `(ram, 0xb7c4fc, 2), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 954 | `0x713c5a` | **INDIRECT** | `(ram, 0xb7c4fe, 2)` | `(ram, 0xb7c4fe, 2), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 955 | `0x713c5a` | **INDIRECT** | `(ram, 0xb7c500, 2)` | `(ram, 0xb7c500, 2), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 956 | `0x713c5a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 957 | `0x713c5a` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 958 | `0x713c5a` | **INDIRECT** | `(ram, 0xc3e008, 4)` | `(ram, 0xc3e008, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 959 | `0x713c5a` | **INDIRECT** | `(ram, 0xc3e030, 1)` | `(ram, 0xc3e030, 1), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 960 | `0x713c5a` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 961 | `0x713c5a` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x713c5a` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x713c5a` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x713c5a` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x713c5a` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x713c5a` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x713c5a` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x713c5a` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x713c5a` | **INDIRECT** | `(ram, 0xc6aa64, 4)` | `(ram, 0xc6aa64, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x713c5a` | **INDIRECT** | `(ram, 0xc6aa74, 4)` | `(ram, 0xc6aa74, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x713c5a` | **INDIRECT** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x713c5a` | **INDIRECT** | `(ram, 0xc812e4, 4)` | `(ram, 0xc812e4, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x713c5a` | **INDIRECT** | `(ram, 0xc812f8, 4)` | `(ram, 0xc812f8, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 974 | `0x713c5a` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x713c5a` | **INDIRECT** | `(ram, 0xc81304, 4)` | `(ram, 0xc81304, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x713c5a` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x713c5a` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x713c5a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x713c5a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x713c5a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 981 | `0x713c5a` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 982 | `0x713c5a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x713c5a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 984 | `0x713c5a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 985 | `0x713c5a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x713c5a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x713c5a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x713c5a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x713c5a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x713c5a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x713c5a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x713c5a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x713c5a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bd4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 994 | `0x713c67` | **INT_ADD** | `(unique, 0x10000bd8, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 995 | `0x713c67` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 996 | `0x713c67` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 997 | `0x713c67` | **INDIRECT** | `(ram, 0x8d4b60, 4)` | `(ram, 0x8d4b60, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x713c67` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x713c67` | **INDIRECT** | `(ram, 0xb70150, 2)` | `(ram, 0xb70150, 2), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0x713c67` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0x713c67` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0x713c67` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x713c67` | **INDIRECT** | `(ram, 0xb7c4fc, 2)` | `(ram, 0xb7c4fc, 2), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x713c67` | **INDIRECT** | `(ram, 0xb7c4fe, 2)` | `(ram, 0xb7c4fe, 2), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x713c67` | **INDIRECT** | `(ram, 0xb7c500, 2)` | `(ram, 0xb7c500, 2), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x713c67` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 1007 | `0x713c67` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 1008 | `0x713c67` | **INDIRECT** | `(ram, 0xc3e008, 4)` | `(ram, 0xc3e008, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x713c67` | **INDIRECT** | `(ram, 0xc3e030, 1)` | `(ram, 0xc3e030, 1), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x713c67` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x713c67` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x713c67` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x713c67` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x713c67` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x713c67` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x713c67` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x713c67` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x713c67` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x713c67` | **INDIRECT** | `(ram, 0xc6aa64, 4)` | `(ram, 0xc6aa64, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x713c67` | **INDIRECT** | `(ram, 0xc6aa74, 4)` | `(ram, 0xc6aa74, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x713c67` | **INDIRECT** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x713c67` | **INDIRECT** | `(ram, 0xc812e4, 4)` | `(ram, 0xc812e4, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x713c67` | **INDIRECT** | `(ram, 0xc812f8, 4)` | `(ram, 0xc812f8, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x713c67` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 1025 | `0x713c67` | **INDIRECT** | `(ram, 0xc81304, 4)` | `(ram, 0xc81304, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x713c67` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 1027 | `0x713c67` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 1028 | `0x713c67` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 1029 | `0x713c67` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 1030 | `0x713c67` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 1031 | `0x713c67` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x713c67` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 1033 | `0x713c67` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 1034 | `0x713c67` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 1035 | `0x713c67` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 1036 | `0x713c67` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 1037 | `0x713c67` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 1038 | `0x713c67` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 1039 | `0x713c67` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 1040 | `0x713c67` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 1041 | `0x713c67` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 1042 | `0x713c67` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 1043 | `0x713c67` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bd8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1044 | `0x713c77` | **INT_ADD** | `(unique, 0x10000bdc, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 1045 | `0x713c77` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1046 | `0x713c77` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 1047 | `0x713c77` | **INDIRECT** | `(ram, 0x8d4b60, 4)` | `(ram, 0x8d4b60, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 1048 | `0x713c77` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 1049 | `0x713c77` | **INDIRECT** | `(ram, 0xb70150, 2)` | `(ram, 0xb70150, 2), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 1050 | `0x713c77` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 1051 | `0x713c77` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 1052 | `0x713c77` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 1053 | `0x713c77` | **INDIRECT** | `(ram, 0xb7c4fc, 2)` | `(ram, 0xb7c4fc, 2), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 1054 | `0x713c77` | **INDIRECT** | `(ram, 0xb7c4fe, 2)` | `(ram, 0xb7c4fe, 2), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 1055 | `0x713c77` | **INDIRECT** | `(ram, 0xb7c500, 2)` | `(ram, 0xb7c500, 2), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 1056 | `0x713c77` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 1057 | `0x713c77` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 1058 | `0x713c77` | **INDIRECT** | `(ram, 0xc3e008, 4)` | `(ram, 0xc3e008, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 1059 | `0x713c77` | **INDIRECT** | `(ram, 0xc3e030, 1)` | `(ram, 0xc3e030, 1), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x713c77` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 1061 | `0x713c77` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 1062 | `0x713c77` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 1063 | `0x713c77` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x713c77` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 1065 | `0x713c77` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x713c77` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x713c77` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 1068 | `0x713c77` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 1069 | `0x713c77` | **INDIRECT** | `(ram, 0xc6aa64, 4)` | `(ram, 0xc6aa64, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 1070 | `0x713c77` | **INDIRECT** | `(ram, 0xc6aa74, 4)` | `(ram, 0xc6aa74, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 1071 | `0x713c77` | **INDIRECT** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 1072 | `0x713c77` | **INDIRECT** | `(ram, 0xc812e4, 4)` | `(ram, 0xc812e4, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 1073 | `0x713c77` | **INDIRECT** | `(ram, 0xc812f8, 4)` | `(ram, 0xc812f8, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 1074 | `0x713c77` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 1075 | `0x713c77` | **INDIRECT** | `(ram, 0xc81304, 4)` | `(ram, 0xc81304, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 1076 | `0x713c77` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 1077 | `0x713c77` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 1078 | `0x713c77` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 1079 | `0x713c77` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 1080 | `0x713c77` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 1081 | `0x713c77` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 1082 | `0x713c77` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 1083 | `0x713c77` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 1084 | `0x713c77` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 1085 | `0x713c77` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 1086 | `0x713c77` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 1087 | `0x713c77` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 1088 | `0x713c77` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 1089 | `0x713c77` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 1090 | `0x713c77` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 1091 | `0x713c77` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 1092 | `0x713c77` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 1093 | `0x713c77` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bdc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1094 | `0x713c7f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc3e008, 4)` | Load value from memory address |
| | | | | | |
| 1095 | `0x713c8a` | **INT_ADD** | `(unique, 0x10000be0, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 1096 | `0x713c8a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1097 | `0x713c8a` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 1098 | `0x713c8a` | **INDIRECT** | `(ram, 0x8d4b60, 4)` | `(ram, 0x8d4b60, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 1099 | `0x713c8a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 1100 | `0x713c8a` | **INDIRECT** | `(ram, 0xb70150, 2)` | `(ram, 0xb70150, 2), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 1101 | `0x713c8a` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 1102 | `0x713c8a` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 1103 | `0x713c8a` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 1104 | `0x713c8a` | **INDIRECT** | `(ram, 0xb7c4fc, 2)` | `(ram, 0xb7c4fc, 2), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 1105 | `0x713c8a` | **INDIRECT** | `(ram, 0xb7c4fe, 2)` | `(ram, 0xb7c4fe, 2), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 1106 | `0x713c8a` | **INDIRECT** | `(ram, 0xb7c500, 2)` | `(ram, 0xb7c500, 2), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 1107 | `0x713c8a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 1108 | `0x713c8a` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 1109 | `0x713c8a` | **INDIRECT** | `(ram, 0xc3e008, 4)` | `(ram, 0xc3e008, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 1110 | `0x713c8a` | **INDIRECT** | `(ram, 0xc3e030, 1)` | `(ram, 0xc3e030, 1), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 1111 | `0x713c8a` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 1112 | `0x713c8a` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 1113 | `0x713c8a` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 1114 | `0x713c8a` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 1115 | `0x713c8a` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 1116 | `0x713c8a` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 1117 | `0x713c8a` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 1118 | `0x713c8a` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 1119 | `0x713c8a` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 1120 | `0x713c8a` | **INDIRECT** | `(ram, 0xc6aa64, 4)` | `(ram, 0xc6aa64, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 1121 | `0x713c8a` | **INDIRECT** | `(ram, 0xc6aa74, 4)` | `(ram, 0xc6aa74, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 1122 | `0x713c8a` | **INDIRECT** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 1123 | `0x713c8a` | **INDIRECT** | `(ram, 0xc812e4, 4)` | `(ram, 0xc812e4, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 1124 | `0x713c8a` | **INDIRECT** | `(ram, 0xc812f8, 4)` | `(ram, 0xc812f8, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 1125 | `0x713c8a` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 1126 | `0x713c8a` | **INDIRECT** | `(ram, 0xc81304, 4)` | `(ram, 0xc81304, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 1127 | `0x713c8a` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 1128 | `0x713c8a` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 1129 | `0x713c8a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 1130 | `0x713c8a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x713c8a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 1132 | `0x713c8a` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 1133 | `0x713c8a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 1134 | `0x713c8a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 1135 | `0x713c8a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 1136 | `0x713c8a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 1137 | `0x713c8a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 1138 | `0x713c8a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 1139 | `0x713c8a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 1140 | `0x713c8a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 1141 | `0x713c8a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 1142 | `0x713c8a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 1143 | `0x713c8a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 1144 | `0x713c8a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000be0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1145 | `0x713cbd` | **FLOAT_DIV** | `(unique, 0x10000a36, 4)` | `(const, 0x3f800000, 4), (ram, 0xc3ef9c, 4)` | Floating-point division |
| | | | | | |
| 1146 | `0x713cd5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (const, 0xff, 4), (unique, 0x10000a36...` | Direct function call |
| 1147 | `0x713cd5` | **INDIRECT** | `(register, 0x1100, 10)` | `(const, 0x0, 10), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 1148 | `0x713cd5` | **INDIRECT** | `(ram, 0x8d4b60, 4)` | `(ram, 0x8d4b60, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 1149 | `0x713cd5` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 1150 | `0x713cd5` | **INDIRECT** | `(ram, 0xb70150, 2)` | `(ram, 0xb70150, 2), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 1151 | `0x713cd5` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 1152 | `0x713cd5` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 1153 | `0x713cd5` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 1154 | `0x713cd5` | **INDIRECT** | `(ram, 0xb7c4fc, 2)` | `(ram, 0xb7c4fc, 2), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 1155 | `0x713cd5` | **INDIRECT** | `(ram, 0xb7c4fe, 2)` | `(ram, 0xb7c4fe, 2), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 1156 | `0x713cd5` | **INDIRECT** | `(ram, 0xb7c500, 2)` | `(ram, 0xb7c500, 2), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 1157 | `0x713cd5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 1158 | `0x713cd5` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 1159 | `0x713cd5` | **INDIRECT** | `(ram, 0xc3e008, 4)` | `(ram, 0xc3e008, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 1160 | `0x713cd5` | **INDIRECT** | `(ram, 0xc3e030, 1)` | `(ram, 0xc3e030, 1), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 1161 | `0x713cd5` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 1162 | `0x713cd5` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 1163 | `0x713cd5` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 1164 | `0x713cd5` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 1165 | `0x713cd5` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 1166 | `0x713cd5` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 1167 | `0x713cd5` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 1168 | `0x713cd5` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 1169 | `0x713cd5` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 1170 | `0x713cd5` | **INDIRECT** | `(ram, 0xc6aa64, 4)` | `(ram, 0xc6aa64, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 1171 | `0x713cd5` | **INDIRECT** | `(ram, 0xc6aa74, 4)` | `(ram, 0xc6aa74, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 1172 | `0x713cd5` | **INDIRECT** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 1173 | `0x713cd5` | **INDIRECT** | `(ram, 0xc812e4, 4)` | `(ram, 0xc812e4, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 1174 | `0x713cd5` | **INDIRECT** | `(ram, 0xc812f8, 4)` | `(ram, 0xc812f8, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 1175 | `0x713cd5` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 1176 | `0x713cd5` | **INDIRECT** | `(ram, 0xc81304, 4)` | `(ram, 0xc81304, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 1177 | `0x713cd5` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 1178 | `0x713cd5` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 1179 | `0x713cd5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 1180 | `0x713cd5` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 1181 | `0x713cd5` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 1182 | `0x713cd5` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 1183 | `0x713cd5` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 1184 | `0x713cd5` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 1185 | `0x713cd5` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 1186 | `0x713cd5` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 1187 | `0x713cd5` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 1188 | `0x713cd5` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 1189 | `0x713cd5` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 1190 | `0x713cd5` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 1191 | `0x713cd5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 1192 | `0x713cd5` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 1193 | `0x713cd5` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1194 | `0x713cda` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffff98, 4)` | P-code operation |
| | | | | | |
| 1195 | `0x713ce4` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 1196 | `0x713cf4` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1197 | `0x713cf8` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0xffffffffffffff9c, 4)` | P-code operation |
| 1198 | `0x713cf8` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1199 | `0x713cfc` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1200 | `0x713d02` | **CALL** | `` | `(ram, 0x70d000, 8), (stack, 0xffffffffffffffac, 4), (stac...` | Direct function call |
| 1201 | `0x713d02` | **INDIRECT** | `(ram, 0x8d4b60, 4)` | `(ram, 0x8d4b60, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1202 | `0x713d02` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1203 | `0x713d02` | **INDIRECT** | `(ram, 0xb70150, 2)` | `(ram, 0xb70150, 2), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1204 | `0x713d02` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1205 | `0x713d02` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1206 | `0x713d02` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1207 | `0x713d02` | **INDIRECT** | `(ram, 0xb7c4fc, 2)` | `(ram, 0xb7c4fc, 2), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1208 | `0x713d02` | **INDIRECT** | `(ram, 0xb7c4fe, 2)` | `(ram, 0xb7c4fe, 2), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1209 | `0x713d02` | **INDIRECT** | `(ram, 0xb7c500, 2)` | `(ram, 0xb7c500, 2), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1210 | `0x713d02` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1211 | `0x713d02` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1212 | `0x713d02` | **INDIRECT** | `(ram, 0xc3e008, 4)` | `(ram, 0xc3e008, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1213 | `0x713d02` | **INDIRECT** | `(ram, 0xc3e030, 1)` | `(ram, 0xc3e030, 1), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1214 | `0x713d02` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1215 | `0x713d02` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1216 | `0x713d02` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1217 | `0x713d02` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1218 | `0x713d02` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1219 | `0x713d02` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1220 | `0x713d02` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1221 | `0x713d02` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1222 | `0x713d02` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1223 | `0x713d02` | **INDIRECT** | `(ram, 0xc6aa64, 4)` | `(ram, 0xc6aa64, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1224 | `0x713d02` | **INDIRECT** | `(ram, 0xc6aa74, 4)` | `(ram, 0xc6aa74, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1225 | `0x713d02` | **INDIRECT** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1226 | `0x713d02` | **INDIRECT** | `(ram, 0xc812e4, 4)` | `(ram, 0xc812e4, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1227 | `0x713d02` | **INDIRECT** | `(ram, 0xc812f8, 4)` | `(ram, 0xc812f8, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1228 | `0x713d02` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1229 | `0x713d02` | **INDIRECT** | `(ram, 0xc81304, 4)` | `(ram, 0xc81304, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1230 | `0x713d02` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1231 | `0x713d02` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1232 | `0x713d02` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1233 | `0x713d02` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1234 | `0x713d02` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1235 | `0x713d02` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1236 | `0x713d02` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1237 | `0x713d02` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1238 | `0x713d02` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1239 | `0x713d02` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1240 | `0x713d02` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1241 | `0x713d02` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1242 | `0x713d02` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1243 | `0x713d02` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1244 | `0x713d02` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1245 | `0x713d02` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1246 | `0x713d02` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1247 | `0x713d11` | **INT_ADD** | `(unique, 0x10000be4, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 1248 | `0x713d11` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1249 | `0x713d11` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 1250 | `0x713d11` | **INDIRECT** | `(ram, 0x8d4b60, 4)` | `(ram, 0x8d4b60, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 1251 | `0x713d11` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 1252 | `0x713d11` | **INDIRECT** | `(ram, 0xb70150, 2)` | `(ram, 0xb70150, 2), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 1253 | `0x713d11` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 1254 | `0x713d11` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 1255 | `0x713d11` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 1256 | `0x713d11` | **INDIRECT** | `(ram, 0xb7c4fc, 2)` | `(ram, 0xb7c4fc, 2), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 1257 | `0x713d11` | **INDIRECT** | `(ram, 0xb7c4fe, 2)` | `(ram, 0xb7c4fe, 2), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 1258 | `0x713d11` | **INDIRECT** | `(ram, 0xb7c500, 2)` | `(ram, 0xb7c500, 2), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 1259 | `0x713d11` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 1260 | `0x713d11` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 1261 | `0x713d11` | **INDIRECT** | `(ram, 0xc3e008, 4)` | `(ram, 0xc3e008, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 1262 | `0x713d11` | **INDIRECT** | `(ram, 0xc3e030, 1)` | `(ram, 0xc3e030, 1), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 1263 | `0x713d11` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 1264 | `0x713d11` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 1265 | `0x713d11` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 1266 | `0x713d11` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 1267 | `0x713d11` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 1268 | `0x713d11` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 1269 | `0x713d11` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 1270 | `0x713d11` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 1271 | `0x713d11` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 1272 | `0x713d11` | **INDIRECT** | `(ram, 0xc6aa64, 4)` | `(ram, 0xc6aa64, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 1273 | `0x713d11` | **INDIRECT** | `(ram, 0xc6aa74, 4)` | `(ram, 0xc6aa74, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 1274 | `0x713d11` | **INDIRECT** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 1275 | `0x713d11` | **INDIRECT** | `(ram, 0xc812e4, 4)` | `(ram, 0xc812e4, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 1276 | `0x713d11` | **INDIRECT** | `(ram, 0xc812f8, 4)` | `(ram, 0xc812f8, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 1277 | `0x713d11` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 1278 | `0x713d11` | **INDIRECT** | `(ram, 0xc81304, 4)` | `(ram, 0xc81304, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 1279 | `0x713d11` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 1280 | `0x713d11` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 1281 | `0x713d11` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 1282 | `0x713d11` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 1283 | `0x713d11` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 1284 | `0x713d11` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 1285 | `0x713d11` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 1286 | `0x713d11` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 1287 | `0x713d11` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 1288 | `0x713d11` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 1289 | `0x713d11` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 1290 | `0x713d11` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 1291 | `0x713d11` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 1292 | `0x713d11` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 1293 | `0x713d11` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 1294 | `0x713d11` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 1295 | `0x713d11` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 1296 | `0x713d11` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000be4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1297 | `0x713d1e` | **INT_ADD** | `(unique, 0x10000be8, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 1298 | `0x713d1e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1299 | `0x713d1e` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 1300 | `0x713d1e` | **INDIRECT** | `(ram, 0x8d4b60, 4)` | `(ram, 0x8d4b60, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1301 | `0x713d1e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1302 | `0x713d1e` | **INDIRECT** | `(ram, 0xb70150, 2)` | `(ram, 0xb70150, 2), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1303 | `0x713d1e` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1304 | `0x713d1e` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1305 | `0x713d1e` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1306 | `0x713d1e` | **INDIRECT** | `(ram, 0xb7c4fc, 2)` | `(ram, 0xb7c4fc, 2), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1307 | `0x713d1e` | **INDIRECT** | `(ram, 0xb7c4fe, 2)` | `(ram, 0xb7c4fe, 2), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1308 | `0x713d1e` | **INDIRECT** | `(ram, 0xb7c500, 2)` | `(ram, 0xb7c500, 2), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1309 | `0x713d1e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1310 | `0x713d1e` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1311 | `0x713d1e` | **INDIRECT** | `(ram, 0xc3e008, 4)` | `(ram, 0xc3e008, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1312 | `0x713d1e` | **INDIRECT** | `(ram, 0xc3e030, 1)` | `(ram, 0xc3e030, 1), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1313 | `0x713d1e` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1314 | `0x713d1e` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1315 | `0x713d1e` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1316 | `0x713d1e` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1317 | `0x713d1e` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1318 | `0x713d1e` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1319 | `0x713d1e` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1320 | `0x713d1e` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1321 | `0x713d1e` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1322 | `0x713d1e` | **INDIRECT** | `(ram, 0xc6aa64, 4)` | `(ram, 0xc6aa64, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1323 | `0x713d1e` | **INDIRECT** | `(ram, 0xc6aa74, 4)` | `(ram, 0xc6aa74, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1324 | `0x713d1e` | **INDIRECT** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1325 | `0x713d1e` | **INDIRECT** | `(ram, 0xc812e4, 4)` | `(ram, 0xc812e4, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1326 | `0x713d1e` | **INDIRECT** | `(ram, 0xc812f8, 4)` | `(ram, 0xc812f8, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1327 | `0x713d1e` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1328 | `0x713d1e` | **INDIRECT** | `(ram, 0xc81304, 4)` | `(ram, 0xc81304, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1329 | `0x713d1e` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1330 | `0x713d1e` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1331 | `0x713d1e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1332 | `0x713d1e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1333 | `0x713d1e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1334 | `0x713d1e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1335 | `0x713d1e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1336 | `0x713d1e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1337 | `0x713d1e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1338 | `0x713d1e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1339 | `0x713d1e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1340 | `0x713d1e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1341 | `0x713d1e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1342 | `0x713d1e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1343 | `0x713d1e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1344 | `0x713d1e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1345 | `0x713d1e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1346 | `0x713d1e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000be8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1347 | `0x713d21` | **COPY** | `(unique, 0x10000b73, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1348 | `0x713d2a` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x15, 1), (register, 0xc, 1)` | Unsigned integer less-than (<) |
| 1349 | `0x713d2a` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(unique, 0x10000b70, 1), (unique, 0x10000b71, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1350 | `0x713d2a` | **MULTIEQUAL** | `(ram, 0x8d4b60, 4)` | `(ram, 0x8d4b60, 4), (ram, 0x8d4b60, 4), (ram, 0x8d4b60, 4...` | SSA phi-node: merge values from multiple contro... |
| 1351 | `0x713d2a` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1352 | `0x713d2a` | **MULTIEQUAL** | `(ram, 0xb70150, 2)` | `(ram, 0xb70150, 2), (ram, 0xb70150, 2), (ram, 0xb70150, 2...` | SSA phi-node: merge values from multiple contro... |
| 1353 | `0x713d2a` | **MULTIEQUAL** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (ram, 0xb70152, 1), (ram, 0xb70152, 1...` | SSA phi-node: merge values from multiple contro... |
| 1354 | `0x713d2a` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1), (ram, 0xb70153, 1...` | SSA phi-node: merge values from multiple contro... |
| 1355 | `0x713d2a` | **MULTIEQUAL** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (ram, 0xb70154, 1), (ram, 0xb70154, 1...` | SSA phi-node: merge values from multiple contro... |
| 1356 | `0x713d2a` | **MULTIEQUAL** | `(ram, 0xb7c4fc, 2)` | `(ram, 0xb7c4fc, 2), (ram, 0xb7c4fc, 2), (ram, 0xb7c4fc, 2...` | SSA phi-node: merge values from multiple contro... |
| 1357 | `0x713d2a` | **MULTIEQUAL** | `(ram, 0xb7c4fe, 2)` | `(ram, 0xb7c4fe, 2), (ram, 0xb7c4fe, 2), (ram, 0xb7c4fe, 2...` | SSA phi-node: merge values from multiple contro... |
| 1358 | `0x713d2a` | **MULTIEQUAL** | `(ram, 0xb7c500, 2)` | `(ram, 0xb7c500, 2), (ram, 0xb7c500, 2), (ram, 0xb7c500, 2...` | SSA phi-node: merge values from multiple contro... |
| 1359 | `0x713d2a` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1360 | `0x713d2a` | **MULTIEQUAL** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (ram, 0xc3e000, 4), (ram, 0xc3e000, 4...` | SSA phi-node: merge values from multiple contro... |
| 1361 | `0x713d2a` | **MULTIEQUAL** | `(ram, 0xc3e008, 4)` | `(ram, 0xc3e008, 4), (ram, 0xc3e008, 4), (ram, 0xc3e008, 4...` | SSA phi-node: merge values from multiple contro... |
| 1362 | `0x713d2a` | **MULTIEQUAL** | `(ram, 0xc3e030, 1)` | `(ram, 0xc3e030, 1), (ram, 0xc3e030, 1), (ram, 0xc3e030, 1...` | SSA phi-node: merge values from multiple contro... |
| 1363 | `0x713d2a` | **MULTIEQUAL** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (ram, 0xc3ef9c, 4), (ram, 0xc3ef9c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1364 | `0x713d2a` | **MULTIEQUAL** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (ram, 0xc4d958, 4), (ram, 0xc4d958, 4...` | SSA phi-node: merge values from multiple contro... |
| 1365 | `0x713d2a` | **MULTIEQUAL** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (ram, 0xc4d95c, 4), (ram, 0xc4d95c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1366 | `0x713d2a` | **MULTIEQUAL** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (ram, 0xc4d960, 4), (ram, 0xc4d960, 4...` | SSA phi-node: merge values from multiple contro... |
| 1367 | `0x713d2a` | **MULTIEQUAL** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (ram, 0xc4d970, 4), (ram, 0xc4d970, 4...` | SSA phi-node: merge values from multiple contro... |
| 1368 | `0x713d2a` | **MULTIEQUAL** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (ram, 0xc4d97c, 4), (ram, 0xc4d97c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1369 | `0x713d2a` | **MULTIEQUAL** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (ram, 0xc4d980, 4), (ram, 0xc4d980, 4...` | SSA phi-node: merge values from multiple contro... |
| 1370 | `0x713d2a` | **MULTIEQUAL** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (ram, 0xc4d984, 4), (ram, 0xc4d984, 4...` | SSA phi-node: merge values from multiple contro... |
| 1371 | `0x713d2a` | **MULTIEQUAL** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (ram, 0xc4d994, 4), (ram, 0xc4d994, 4...` | SSA phi-node: merge values from multiple contro... |
| 1372 | `0x713d2a` | **MULTIEQUAL** | `(ram, 0xc6aa64, 4)` | `(ram, 0xc6aa64, 4), (ram, 0xc6aa64, 4), (ram, 0xc6aa64, 4...` | SSA phi-node: merge values from multiple contro... |
| 1373 | `0x713d2a` | **MULTIEQUAL** | `(ram, 0xc6aa74, 4)` | `(ram, 0xc6aa74, 4), (ram, 0xc6aa74, 4), (ram, 0xc6aa74, 4...` | SSA phi-node: merge values from multiple contro... |
| 1374 | `0x713d2a` | **MULTIEQUAL** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (ram, 0xc6aa78, 4), (ram, 0xc6aa78, 4...` | SSA phi-node: merge values from multiple contro... |
| 1375 | `0x713d2a` | **MULTIEQUAL** | `(ram, 0xc812e4, 4)` | `(ram, 0xc812e4, 4), (ram, 0xc812e4, 4), (ram, 0xc812e4, 4...` | SSA phi-node: merge values from multiple contro... |
| 1376 | `0x713d2a` | **MULTIEQUAL** | `(ram, 0xc812f8, 4)` | `(ram, 0xc812f8, 4), (ram, 0xc812f8, 4), (ram, 0xc812f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 1377 | `0x713d2a` | **MULTIEQUAL** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (ram, 0xc81300, 4), (ram, 0xc81300, 4...` | SSA phi-node: merge values from multiple contro... |
| 1378 | `0x713d2a` | **MULTIEQUAL** | `(ram, 0xc81304, 4)` | `(ram, 0xc81304, 4), (ram, 0xc81304, 4), (ram, 0xc81304, 4...` | SSA phi-node: merge values from multiple contro... |
| 1379 | `0x713d2a` | **MULTIEQUAL** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (ram, 0xc8131c, 2), (ram, 0xc8131c, 2...` | SSA phi-node: merge values from multiple contro... |
| 1380 | `0x713d2a` | **MULTIEQUAL** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (ram, 0xc81320, 2), (ram, 0xc81320, 2...` | SSA phi-node: merge values from multiple contro... |
| 1381 | `0x713d2a` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 1382 | `0x713d2a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1383 | `0x713d2a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1384 | `0x713d2a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x10000b78, 4), (unique, 0x10000b7c, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 1385 | `0x713d2a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1386 | `0x713d2a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1387 | `0x713d2a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1388 | `0x713d2a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1389 | `0x713d2a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1390 | `0x713d2a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1391 | `0x713d2a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1392 | `0x713d2a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1393 | `0x713d2a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1394 | `0x713d2a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1395 | `0x713d2a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1396 | `0x713d2d` | **CBRANCH** | `` | `(ram, 0x713d3b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1397 | `0x713d32` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0xc, 1), (const, 0x6, 1)` | Unsigned integer less-than (<) |
| 1398 | `0x713d32` | **CBRANCH** | `` | `(ram, 0x71401e, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1399 | `0x713d3b` | **INT_LESS** | `(unique, 0x18100, 1)` | `(register, 0xc, 1), (const, 0x17, 1)` | Unsigned integer less-than (<) |
| 1400 | `0x713d3b` | **CBRANCH** | `` | `(ram, 0x713d9e, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1401 | `0x713d3d` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x4, 1), (register, 0xc, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 1402 | `0x713d40` | **CBRANCH** | `` | `(ram, 0x713d9e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1403 | `0x713d42` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x16, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1404 | `0x713d4a` | **CBRANCH** | `` | `(ram, 0x713d8e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1405 | `0x713d4c` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0xb70152, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1406 | `0x713d53` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xff, 4)` | Integer multiplication |
| 1407 | `0x713d53` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1408 | `0x713d5d` | **INT_SDIV** | `(unique, 0x10000bf0, 4)` | `(unique, 0x10000bec, 4), (const, 0x3c, 4)` | Signed integer division |
| 1409 | `0x713d5d` | **CAST** | `(unique, 0x10000bec, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 1410 | `0x713d5d` | **CAST** | `(unique, 0x10000980, 4)` | `(unique, 0x10000bf0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1411 | `0x713d67` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000980, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1412 | `0x713d6d` | **CBRANCH** | `` | `(ram, 0x71401e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1413 | `0x713d73` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x10000980, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1414 | `0x713d8e` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0xb70152, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1415 | `0x713d9a` | **INT_SUB** | `(register, 0x4, 4)` | `(const, 0x3c, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 1416 | `0x713d9c` | **BRANCH** | `` | `(ram, 0x713d53, 1)` | Unconditional jump to target address |
| | | | | | |
| 1417 | `0x713d9e` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1418 | `0x713da6` | **BRANCH** | `` | `(ram, 0x713d73, 1)` | Unconditional jump to target address |
| | | | | | |
| 1419 | `0x713dba` | **CALL** | `(unique, 0x10000bf4, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1420 | `0x713dba` | **INDIRECT** | `(ram, 0x8d4b60, 4)` | `(ram, 0x8d4b60, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 1421 | `0x713dba` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 1422 | `0x713dba` | **INDIRECT** | `(ram, 0xb70150, 2)` | `(ram, 0xb70150, 2), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 1423 | `0x713dba` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 1424 | `0x713dba` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 1425 | `0x713dba` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 1426 | `0x713dba` | **INDIRECT** | `(ram, 0xb7c4fc, 2)` | `(ram, 0xb7c4fc, 2), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 1427 | `0x713dba` | **INDIRECT** | `(ram, 0xb7c4fe, 2)` | `(ram, 0xb7c4fe, 2), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 1428 | `0x713dba` | **INDIRECT** | `(ram, 0xb7c500, 2)` | `(ram, 0xb7c500, 2), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 1429 | `0x713dba` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 1430 | `0x713dba` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 1431 | `0x713dba` | **INDIRECT** | `(ram, 0xc3e008, 4)` | `(ram, 0xc3e008, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 1432 | `0x713dba` | **INDIRECT** | `(ram, 0xc3e030, 1)` | `(ram, 0xc3e030, 1), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 1433 | `0x713dba` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 1434 | `0x713dba` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 1435 | `0x713dba` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 1436 | `0x713dba` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 1437 | `0x713dba` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 1438 | `0x713dba` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 1439 | `0x713dba` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 1440 | `0x713dba` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 1441 | `0x713dba` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 1442 | `0x713dba` | **INDIRECT** | `(ram, 0xc6aa64, 4)` | `(ram, 0xc6aa64, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 1443 | `0x713dba` | **INDIRECT** | `(ram, 0xc6aa74, 4)` | `(ram, 0xc6aa74, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 1444 | `0x713dba` | **INDIRECT** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 1445 | `0x713dba` | **INDIRECT** | `(ram, 0xc812e4, 4)` | `(ram, 0xc812e4, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 1446 | `0x713dba` | **INDIRECT** | `(ram, 0xc812f8, 4)` | `(ram, 0xc812f8, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 1447 | `0x713dba` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 1448 | `0x713dba` | **INDIRECT** | `(ram, 0xc81304, 4)` | `(ram, 0xc81304, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 1449 | `0x713dba` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 1450 | `0x713dba` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 1451 | `0x713dba` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 1452 | `0x713dba` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 1453 | `0x713dba` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 1454 | `0x713dba` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 1455 | `0x713dba` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 1456 | `0x713dba` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 1457 | `0x713dba` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 1458 | `0x713dba` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 1459 | `0x713dba` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 1460 | `0x713dba` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 1461 | `0x713dba` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 1462 | `0x713dba` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 1463 | `0x713dba` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000bf4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1464 | `0x713dc7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc3e000, 4)` | Load value from memory address |
| | | | | | |
| 1465 | `0x713dd5` | **INT_ADD** | `(unique, 0x10000bf8, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 1466 | `0x713dd5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1467 | `0x713dd5` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 1468 | `0x713dd5` | **INDIRECT** | `(ram, 0x8d4b60, 4)` | `(ram, 0x8d4b60, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 1469 | `0x713dd5` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 1470 | `0x713dd5` | **INDIRECT** | `(ram, 0xb70150, 2)` | `(ram, 0xb70150, 2), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 1471 | `0x713dd5` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 1472 | `0x713dd5` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 1473 | `0x713dd5` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 1474 | `0x713dd5` | **INDIRECT** | `(ram, 0xb7c4fc, 2)` | `(ram, 0xb7c4fc, 2), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 1475 | `0x713dd5` | **INDIRECT** | `(ram, 0xb7c4fe, 2)` | `(ram, 0xb7c4fe, 2), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 1476 | `0x713dd5` | **INDIRECT** | `(ram, 0xb7c500, 2)` | `(ram, 0xb7c500, 2), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 1477 | `0x713dd5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 1478 | `0x713dd5` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 1479 | `0x713dd5` | **INDIRECT** | `(ram, 0xc3e008, 4)` | `(ram, 0xc3e008, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 1480 | `0x713dd5` | **INDIRECT** | `(ram, 0xc3e030, 1)` | `(ram, 0xc3e030, 1), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 1481 | `0x713dd5` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 1482 | `0x713dd5` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 1483 | `0x713dd5` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 1484 | `0x713dd5` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 1485 | `0x713dd5` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 1486 | `0x713dd5` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 1487 | `0x713dd5` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 1488 | `0x713dd5` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 1489 | `0x713dd5` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 1490 | `0x713dd5` | **INDIRECT** | `(ram, 0xc6aa64, 4)` | `(ram, 0xc6aa64, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 1491 | `0x713dd5` | **INDIRECT** | `(ram, 0xc6aa74, 4)` | `(ram, 0xc6aa74, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 1492 | `0x713dd5` | **INDIRECT** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 1493 | `0x713dd5` | **INDIRECT** | `(ram, 0xc812e4, 4)` | `(ram, 0xc812e4, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 1494 | `0x713dd5` | **INDIRECT** | `(ram, 0xc812f8, 4)` | `(ram, 0xc812f8, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 1495 | `0x713dd5` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 1496 | `0x713dd5` | **INDIRECT** | `(ram, 0xc81304, 4)` | `(ram, 0xc81304, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 1497 | `0x713dd5` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 1498 | `0x713dd5` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 1499 | `0x713dd5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 1500 | `0x713dd5` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 1501 | `0x713dd5` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 1502 | `0x713dd5` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x0, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 1503 | `0x713dd5` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 1504 | `0x713dd5` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 1505 | `0x713dd5` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 1506 | `0x713dd5` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 1507 | `0x713dd5` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 1508 | `0x713dd5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 1509 | `0x713dd5` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 1510 | `0x713dd5` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 1511 | `0x713dd5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bf8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1512 | `0x713ddb` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1513 | `0x713de0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1514 | `0x713de0` | **MULTIEQUAL** | `(ram, 0x8d4b60, 4)` | `(ram, 0x8d4b60, 4), (ram, 0x8d4b60, 4)` | SSA phi-node: merge values from multiple contro... |
| 1515 | `0x713de0` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1516 | `0x713de0` | **MULTIEQUAL** | `(ram, 0xb70150, 2)` | `(ram, 0xb70150, 2), (ram, 0xb70150, 2)` | SSA phi-node: merge values from multiple contro... |
| 1517 | `0x713de0` | **MULTIEQUAL** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (ram, 0xb70152, 1)` | SSA phi-node: merge values from multiple contro... |
| 1518 | `0x713de0` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 1519 | `0x713de0` | **MULTIEQUAL** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (ram, 0xb70154, 1)` | SSA phi-node: merge values from multiple contro... |
| 1520 | `0x713de0` | **MULTIEQUAL** | `(ram, 0xb7c4fc, 2)` | `(ram, 0xb7c4fc, 2), (ram, 0xb7c4fc, 2)` | SSA phi-node: merge values from multiple contro... |
| 1521 | `0x713de0` | **MULTIEQUAL** | `(ram, 0xb7c4fe, 2)` | `(ram, 0xb7c4fe, 2), (ram, 0xb7c4fe, 2)` | SSA phi-node: merge values from multiple contro... |
| 1522 | `0x713de0` | **MULTIEQUAL** | `(ram, 0xb7c500, 2)` | `(ram, 0xb7c500, 2), (ram, 0xb7c500, 2)` | SSA phi-node: merge values from multiple contro... |
| 1523 | `0x713de0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1524 | `0x713de0` | **MULTIEQUAL** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (ram, 0xc3e000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1525 | `0x713de0` | **MULTIEQUAL** | `(ram, 0xc3e008, 4)` | `(ram, 0xc3e008, 4), (ram, 0xc3e008, 4)` | SSA phi-node: merge values from multiple contro... |
| 1526 | `0x713de0` | **MULTIEQUAL** | `(ram, 0xc3e030, 1)` | `(ram, 0xc3e030, 1), (ram, 0xc3e030, 1)` | SSA phi-node: merge values from multiple contro... |
| 1527 | `0x713de0` | **MULTIEQUAL** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (ram, 0xc3ef9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1528 | `0x713de0` | **MULTIEQUAL** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (ram, 0xc4d958, 4)` | SSA phi-node: merge values from multiple contro... |
| 1529 | `0x713de0` | **MULTIEQUAL** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (ram, 0xc4d95c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1530 | `0x713de0` | **MULTIEQUAL** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (ram, 0xc4d960, 4)` | SSA phi-node: merge values from multiple contro... |
| 1531 | `0x713de0` | **MULTIEQUAL** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (ram, 0xc4d970, 4)` | SSA phi-node: merge values from multiple contro... |
| 1532 | `0x713de0` | **MULTIEQUAL** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (ram, 0xc4d97c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1533 | `0x713de0` | **MULTIEQUAL** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (ram, 0xc4d980, 4)` | SSA phi-node: merge values from multiple contro... |
| 1534 | `0x713de0` | **MULTIEQUAL** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (ram, 0xc4d984, 4)` | SSA phi-node: merge values from multiple contro... |
| 1535 | `0x713de0` | **MULTIEQUAL** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (ram, 0xc4d994, 4)` | SSA phi-node: merge values from multiple contro... |
| 1536 | `0x713de0` | **MULTIEQUAL** | `(ram, 0xc6aa64, 4)` | `(ram, 0xc6aa64, 4), (ram, 0xc6aa64, 4)` | SSA phi-node: merge values from multiple contro... |
| 1537 | `0x713de0` | **MULTIEQUAL** | `(ram, 0xc6aa74, 4)` | `(ram, 0xc6aa74, 4), (ram, 0xc6aa74, 4)` | SSA phi-node: merge values from multiple contro... |
| 1538 | `0x713de0` | **MULTIEQUAL** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (ram, 0xc6aa78, 4)` | SSA phi-node: merge values from multiple contro... |
| 1539 | `0x713de0` | **MULTIEQUAL** | `(ram, 0xc812e4, 4)` | `(ram, 0xc812e4, 4), (ram, 0xc812e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1540 | `0x713de0` | **MULTIEQUAL** | `(ram, 0xc812f8, 4)` | `(ram, 0xc812f8, 4), (ram, 0xc812f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1541 | `0x713de0` | **MULTIEQUAL** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (ram, 0xc81300, 4)` | SSA phi-node: merge values from multiple contro... |
| 1542 | `0x713de0` | **MULTIEQUAL** | `(ram, 0xc81304, 4)` | `(ram, 0xc81304, 4), (ram, 0xc81304, 4)` | SSA phi-node: merge values from multiple contro... |
| 1543 | `0x713de0` | **MULTIEQUAL** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (ram, 0xc8131c, 2)` | SSA phi-node: merge values from multiple contro... |
| 1544 | `0x713de0` | **MULTIEQUAL** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (ram, 0xc81320, 2)` | SSA phi-node: merge values from multiple contro... |
| 1545 | `0x713de0` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1546 | `0x713de0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1547 | `0x713de0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1548 | `0x713de0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1549 | `0x713de0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1550 | `0x713de0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1551 | `0x713de0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1552 | `0x713de0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1553 | `0x713de0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1554 | `0x713de0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1555 | `0x713de0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1556 | `0x713de0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1557 | `0x713de3` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x42c80000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1558 | `0x713dfb` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x8, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 1559 | `0x713dfb` | **CBRANCH** | `` | `(ram, 0x713e05, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1560 | `0x713dfd` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1561 | `0x713e05` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1562 | `0x713e0a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1563 | `0x713e0c` | **CBRANCH** | `` | `(ram, 0x713e13, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1564 | `0x713e0e` | **PTRADD** | `(register, 0x0, 4)` | `(ram, 0xb6f03c, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1565 | `0x713e11` | **BRANCH** | `` | `(ram, 0x713e18, 1)` | Unconditional jump to target address |
| | | | | | |
| 1566 | `0x713e13` | **PTRSUB** | `(unique, 0x10000bfc, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 1567 | `0x713e13` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000bfc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1568 | `0x713e18` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1569 | `0x713e1e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1570 | `0x713e1e` | **FLOAT_ADD** | `(unique, 0x10000390, 4)` | `(stack, 0xffffffffffffffb8, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 1571 | `0x713e26` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1572 | `0x713e26` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1573 | `0x713e2d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1574 | `0x713e2d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1575 | `0x713e32` | **FLOAT_ADD** | `(unique, 0x100003a4, 4)` | `(unique, 0xa900, 4), (const, 0x41200000, 4)` | Floating-point addition |
| | | | | | |
| 1576 | `0x713e3e` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x1c, 4), (const, 0x9, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 1577 | `0x713e40` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1578 | `0x713e44` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1579 | `0x713e4d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1580 | `0x713e4d` | **PTRSUB** | `(unique, 0x10000a95, 4)` | `(const, 0x0, 4), (const, 0x8d55ec, 4)` | Pointer subtraction or struct field offset access |
| 1581 | `0x713e4d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000a95, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1582 | `0x713e53` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1583 | `0x713e57` | **FLOAT_MULT** | `(unique, 0x100003d4, 4)` | `(unique, 0x10000c00, 4), (const, 0x42b40000, 4)` | Floating-point multiplication |
| 1584 | `0x713e57` | **CAST** | `(unique, 0x10000c00, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1585 | `0x713e60` | **FLOAT_SUB** | `(unique, 0x100003d8, 4)` | `(unique, 0x17200, 4), (unique, 0x100003d4, 4)` | Floating-point subtraction |
| | | | | | |
| 1586 | `0x713e64` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1587 | `0x713e6d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1588 | `0x713e6d` | **PTRSUB** | `(unique, 0x10000a99, 4)` | `(const, 0x0, 4), (const, 0x8d5610, 4)` | Pointer subtraction or struct field offset access |
| 1589 | `0x713e6d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000a99, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1590 | `0x713e73` | **FLOAT_MULT** | `(unique, 0x100003b8, 4)` | `(unique, 0x10000c04, 4), (const, 0x42a00000, 4)` | Floating-point multiplication |
| 1591 | `0x713e73` | **CAST** | `(unique, 0x10000c04, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1592 | `0x713e79` | **FLOAT_ADD** | `(unique, 0x100003b4, 4)` | `(unique, 0x100003b8, 4), (unique, 0x100003a4, 4)` | Floating-point addition |
| | | | | | |
| 1593 | `0x713e81` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x70ce30, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 1594 | `0x713e81` | **INDIRECT** | `(ram, 0x8d4b60, 4)` | `(ram, 0x8d4b60, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 1595 | `0x713e81` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 1596 | `0x713e81` | **INDIRECT** | `(ram, 0xb70150, 2)` | `(ram, 0xb70150, 2), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 1597 | `0x713e81` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 1598 | `0x713e81` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 1599 | `0x713e81` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 1600 | `0x713e81` | **INDIRECT** | `(ram, 0xb7c4fc, 2)` | `(ram, 0xb7c4fc, 2), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 1601 | `0x713e81` | **INDIRECT** | `(ram, 0xb7c4fe, 2)` | `(ram, 0xb7c4fe, 2), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 1602 | `0x713e81` | **INDIRECT** | `(ram, 0xb7c500, 2)` | `(ram, 0xb7c500, 2), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 1603 | `0x713e81` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 1604 | `0x713e81` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 1605 | `0x713e81` | **INDIRECT** | `(ram, 0xc3e008, 4)` | `(ram, 0xc3e008, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 1606 | `0x713e81` | **INDIRECT** | `(ram, 0xc3e030, 1)` | `(ram, 0xc3e030, 1), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 1607 | `0x713e81` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 1608 | `0x713e81` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 1609 | `0x713e81` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 1610 | `0x713e81` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 1611 | `0x713e81` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 1612 | `0x713e81` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 1613 | `0x713e81` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 1614 | `0x713e81` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 1615 | `0x713e81` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 1616 | `0x713e81` | **INDIRECT** | `(ram, 0xc6aa64, 4)` | `(ram, 0xc6aa64, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 1617 | `0x713e81` | **INDIRECT** | `(ram, 0xc6aa74, 4)` | `(ram, 0xc6aa74, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 1618 | `0x713e81` | **INDIRECT** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 1619 | `0x713e81` | **INDIRECT** | `(ram, 0xc812e4, 4)` | `(ram, 0xc812e4, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 1620 | `0x713e81` | **INDIRECT** | `(ram, 0xc812f8, 4)` | `(ram, 0xc812f8, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 1621 | `0x713e81` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 1622 | `0x713e81` | **INDIRECT** | `(ram, 0xc81304, 4)` | `(ram, 0xc81304, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 1623 | `0x713e81` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 1624 | `0x713e81` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 1625 | `0x713e81` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 1626 | `0x713e81` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 1627 | `0x713e81` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 1628 | `0x713e81` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 1629 | `0x713e81` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 1630 | `0x713e81` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 1631 | `0x713e81` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 1632 | `0x713e81` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 1633 | `0x713e81` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 1634 | `0x713e81` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000390, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 1635 | `0x713e81` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100003d8, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 1636 | `0x713e81` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x100003b4, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 1637 | `0x713e81` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 1638 | `0x713e81` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 1639 | `0x713e81` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1640 | `0x713e89` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1641 | `0x713e8b` | **CBRANCH** | `` | `(ram, 0x713f17, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1642 | `0x713e97` | **FLOAT_DIV** | `(unique, 0x100003fc, 4)` | `(const, 0x3f800000, 4), (stack, 0xffffffffffffffb4, 4)` | Floating-point division |
| | | | | | |
| 1643 | `0x713e9f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 1644 | `0x713e9f` | **INDIRECT** | `(ram, 0x8d4b60, 4)` | `(ram, 0x8d4b60, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 1645 | `0x713e9f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 1646 | `0x713e9f` | **INDIRECT** | `(ram, 0xb70150, 2)` | `(ram, 0xb70150, 2), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 1647 | `0x713e9f` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 1648 | `0x713e9f` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 1649 | `0x713e9f` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 1650 | `0x713e9f` | **INDIRECT** | `(ram, 0xb7c4fc, 2)` | `(ram, 0xb7c4fc, 2), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 1651 | `0x713e9f` | **INDIRECT** | `(ram, 0xb7c4fe, 2)` | `(ram, 0xb7c4fe, 2), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 1652 | `0x713e9f` | **INDIRECT** | `(ram, 0xb7c500, 2)` | `(ram, 0xb7c500, 2), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 1653 | `0x713e9f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 1654 | `0x713e9f` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 1655 | `0x713e9f` | **INDIRECT** | `(ram, 0xc3e008, 4)` | `(ram, 0xc3e008, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 1656 | `0x713e9f` | **INDIRECT** | `(ram, 0xc3e030, 1)` | `(ram, 0xc3e030, 1), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 1657 | `0x713e9f` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 1658 | `0x713e9f` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 1659 | `0x713e9f` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 1660 | `0x713e9f` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 1661 | `0x713e9f` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 1662 | `0x713e9f` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 1663 | `0x713e9f` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 1664 | `0x713e9f` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 1665 | `0x713e9f` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 1666 | `0x713e9f` | **INDIRECT** | `(ram, 0xc6aa64, 4)` | `(ram, 0xc6aa64, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 1667 | `0x713e9f` | **INDIRECT** | `(ram, 0xc6aa74, 4)` | `(ram, 0xc6aa74, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 1668 | `0x713e9f` | **INDIRECT** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 1669 | `0x713e9f` | **INDIRECT** | `(ram, 0xc812e4, 4)` | `(ram, 0xc812e4, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 1670 | `0x713e9f` | **INDIRECT** | `(ram, 0xc812f8, 4)` | `(ram, 0xc812f8, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 1671 | `0x713e9f` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 1672 | `0x713e9f` | **INDIRECT** | `(ram, 0xc81304, 4)` | `(ram, 0xc81304, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 1673 | `0x713e9f` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 1674 | `0x713e9f` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 1675 | `0x713e9f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 1676 | `0x713e9f` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 1677 | `0x713e9f` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 1678 | `0x713e9f` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 1679 | `0x713e9f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x100003fc, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 1680 | `0x713e9f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 1681 | `0x713e9f` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 1682 | `0x713e9f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 1683 | `0x713e9f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 1684 | `0x713e9f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 1685 | `0x713e9f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 1686 | `0x713e9f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 1687 | `0x713e9f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 1688 | `0x713e9f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 1689 | `0x713e9f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1690 | `0x713ea4` | **INT_AND** | `(unique, 0x10000c08, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Bitwise AND |
| 1691 | `0x713ea4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000c08, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1692 | `0x713ebf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1693 | `0x713ebf` | **INDIRECT** | `(ram, 0x8d4b60, 4)` | `(ram, 0x8d4b60, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1694 | `0x713ebf` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1695 | `0x713ebf` | **INDIRECT** | `(ram, 0xb70150, 2)` | `(ram, 0xb70150, 2), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1696 | `0x713ebf` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1697 | `0x713ebf` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1698 | `0x713ebf` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1699 | `0x713ebf` | **INDIRECT** | `(ram, 0xb7c4fc, 2)` | `(ram, 0xb7c4fc, 2), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1700 | `0x713ebf` | **INDIRECT** | `(ram, 0xb7c4fe, 2)` | `(ram, 0xb7c4fe, 2), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1701 | `0x713ebf` | **INDIRECT** | `(ram, 0xb7c500, 2)` | `(ram, 0xb7c500, 2), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1702 | `0x713ebf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1703 | `0x713ebf` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1704 | `0x713ebf` | **INDIRECT** | `(ram, 0xc3e008, 4)` | `(ram, 0xc3e008, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1705 | `0x713ebf` | **INDIRECT** | `(ram, 0xc3e030, 1)` | `(ram, 0xc3e030, 1), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1706 | `0x713ebf` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1707 | `0x713ebf` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1708 | `0x713ebf` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1709 | `0x713ebf` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1710 | `0x713ebf` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1711 | `0x713ebf` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1712 | `0x713ebf` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1713 | `0x713ebf` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1714 | `0x713ebf` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1715 | `0x713ebf` | **INDIRECT** | `(ram, 0xc6aa64, 4)` | `(ram, 0xc6aa64, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1716 | `0x713ebf` | **INDIRECT** | `(ram, 0xc6aa74, 4)` | `(ram, 0xc6aa74, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1717 | `0x713ebf` | **INDIRECT** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1718 | `0x713ebf` | **INDIRECT** | `(ram, 0xc812e4, 4)` | `(ram, 0xc812e4, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1719 | `0x713ebf` | **INDIRECT** | `(ram, 0xc812f8, 4)` | `(ram, 0xc812f8, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1720 | `0x713ebf` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1721 | `0x713ebf` | **INDIRECT** | `(ram, 0xc81304, 4)` | `(ram, 0xc81304, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1722 | `0x713ebf` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1723 | `0x713ebf` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1724 | `0x713ebf` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1725 | `0x713ebf` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1726 | `0x713ebf` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1727 | `0x713ebf` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1728 | `0x713ebf` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1729 | `0x713ebf` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x0, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1730 | `0x713ebf` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1731 | `0x713ebf` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1732 | `0x713ebf` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1733 | `0x713ebf` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1734 | `0x713ebf` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1735 | `0x713ebf` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1736 | `0x713ebf` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1737 | `0x713ebf` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1738 | `0x713ebf` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1739 | `0x713ecc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1740 | `0x713ecc` | **FLOAT_MULT** | `(unique, 0x10000410, 4)` | `(stack, 0xffffffffffffff98, 4), (unique, 0x10000c0c, 4)` | Floating-point multiplication |
| 1741 | `0x713ecc` | **PTRSUB** | `(unique, 0x10000a9d, 4)` | `(const, 0x0, 4), (const, 0x8d5634, 4)` | Pointer subtraction or struct field offset access |
| 1742 | `0x713ecc` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000a9d, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1743 | `0x713ecc` | **CAST** | `(unique, 0x10000c0c, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1744 | `0x713edb` | **FLOAT_MULT** | `(unique, 0x10000414, 4)` | `(unique, 0x10000410, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 1745 | `0x713efd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1746 | `0x713efd` | **FLOAT_MULT** | `(unique, 0x10000440, 4)` | `(stack, 0xffffffffffffff9c, 4), (unique, 0x10000c10, 4)` | Floating-point multiplication |
| 1747 | `0x713efd` | **PTRSUB** | `(unique, 0x10000aa1, 4)` | `(const, 0x0, 4), (const, 0x8d5634, 4)` | Pointer subtraction or struct field offset access |
| 1748 | `0x713efd` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000aa1, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1749 | `0x713efd` | **CAST** | `(unique, 0x10000c10, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1750 | `0x713f03` | **FLOAT_MULT** | `(unique, 0x10000444, 4)` | `(unique, 0x10000440, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 1751 | `0x713f0f` | **CALL** | `` | `(ram, 0x70e4a0, 8), (stack, 0xffffffffffffffac, 4), (stac...` | Direct function call |
| 1752 | `0x713f0f` | **INDIRECT** | `(ram, 0x8d4b60, 4)` | `(ram, 0x8d4b60, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 1753 | `0x713f0f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 1754 | `0x713f0f` | **INDIRECT** | `(ram, 0xb70150, 2)` | `(ram, 0xb70150, 2), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 1755 | `0x713f0f` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 1756 | `0x713f0f` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 1757 | `0x713f0f` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 1758 | `0x713f0f` | **INDIRECT** | `(ram, 0xb7c4fc, 2)` | `(ram, 0xb7c4fc, 2), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 1759 | `0x713f0f` | **INDIRECT** | `(ram, 0xb7c4fe, 2)` | `(ram, 0xb7c4fe, 2), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 1760 | `0x713f0f` | **INDIRECT** | `(ram, 0xb7c500, 2)` | `(ram, 0xb7c500, 2), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 1761 | `0x713f0f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 1762 | `0x713f0f` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 1763 | `0x713f0f` | **INDIRECT** | `(ram, 0xc3e008, 4)` | `(ram, 0xc3e008, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 1764 | `0x713f0f` | **INDIRECT** | `(ram, 0xc3e030, 1)` | `(ram, 0xc3e030, 1), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 1765 | `0x713f0f` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 1766 | `0x713f0f` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 1767 | `0x713f0f` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 1768 | `0x713f0f` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 1769 | `0x713f0f` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 1770 | `0x713f0f` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 1771 | `0x713f0f` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 1772 | `0x713f0f` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 1773 | `0x713f0f` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 1774 | `0x713f0f` | **INDIRECT** | `(ram, 0xc6aa64, 4)` | `(ram, 0xc6aa64, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 1775 | `0x713f0f` | **INDIRECT** | `(ram, 0xc6aa74, 4)` | `(ram, 0xc6aa74, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 1776 | `0x713f0f` | **INDIRECT** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 1777 | `0x713f0f` | **INDIRECT** | `(ram, 0xc812e4, 4)` | `(ram, 0xc812e4, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 1778 | `0x713f0f` | **INDIRECT** | `(ram, 0xc812f8, 4)` | `(ram, 0xc812f8, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 1779 | `0x713f0f` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 1780 | `0x713f0f` | **INDIRECT** | `(ram, 0xc81304, 4)` | `(ram, 0xc81304, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 1781 | `0x713f0f` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 1782 | `0x713f0f` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 1783 | `0x713f0f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 1784 | `0x713f0f` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 1785 | `0x713f0f` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 1786 | `0x713f0f` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 1787 | `0x713f0f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 1788 | `0x713f0f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_3.md)