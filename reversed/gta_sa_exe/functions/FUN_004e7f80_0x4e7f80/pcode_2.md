_Part 2 of 2_ | [Previous part](pcode.md)

---

| 916 | `0x4e80a5` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 917 | `0x4e80a9` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0xffffffff...` | Store value to memory address |
| | | | | | |
| 918 | `0x4e80ab` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 919 | `0x4e80ae` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x6, 1)` | Store value to memory address |
| | | | | | |
| 920 | `0x4e80b1` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 921 | `0x4e80b2` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 922 | `0x4e80b2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 923 | `0x4e80b3` | **CBRANCH** | `` | `(ram, 0x4e80a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 924 | `0x4e80b5` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x9c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 925 | `0x4e80b5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000133, 4), (const, 0xfff...` | Store value to memory address |
| 926 | `0x4e80b5` | **CAST** | `(unique, 0x10000133, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 927 | `0x4e80bb` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xa0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 928 | `0x4e80bb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000137, 4), (const, 0xfff...` | Store value to memory address |
| 929 | `0x4e80bb` | **CAST** | `(unique, 0x10000137, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 930 | `0x4e80c1` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xa4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 931 | `0x4e80c1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000013b, 4), (const, 0x0, 4)` | Store value to memory address |
| 932 | `0x4e80c1` | **CAST** | `(unique, 0x1000013b, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 933 | `0x4e80c7` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xa8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 934 | `0x4e80c7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000013f, 4), (const, 0x0, 4)` | Store value to memory address |
| 935 | `0x4e80c7` | **CAST** | `(unique, 0x1000013f, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 936 | `0x4e80cd` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xb9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 937 | `0x4e80cd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x6, 1)` | Store value to memory address |
| | | | | | |
| 938 | `0x4e80d4` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xc0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 939 | `0x4e80d4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xff, 1)` | Store value to memory address |
| | | | | | |
| 940 | `0x4e80db` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xba, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 941 | `0x4e80db` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x6, 1)` | Store value to memory address |
| | | | | | |
| 942 | `0x4e80e2` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xc1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 943 | `0x4e80e2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xff, 1)` | Store value to memory address |
| | | | | | |
| 944 | `0x4e80e9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 945 | `0x4e80e9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000143, 4), (const, 0x0, 4)` | Store value to memory address |
| 946 | `0x4e80e9` | **CAST** | `(unique, 0x10000143, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 947 | `0x4e80ec` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x70, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 948 | `0x4e80ec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000147, 4), (const, 0x0, 4)` | Store value to memory address |
| 949 | `0x4e80ec` | **CAST** | `(unique, 0x10000147, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 950 | `0x4e80ef` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x50, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 951 | `0x4e80ef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000014b, 4), (const, 0x0, 4)` | Store value to memory address |
| 952 | `0x4e80ef` | **CAST** | `(unique, 0x1000014b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 953 | `0x4e80f2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x54, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 954 | `0x4e80f2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000014f, 4), (const, 0x0, 4)` | Store value to memory address |
| 955 | `0x4e80f2` | **CAST** | `(unique, 0x1000014f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 956 | `0x4e80f5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x58, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 957 | `0x4e80f5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000153, 4), (const, 0x0, 4)` | Store value to memory address |
| 958 | `0x4e80f5` | **CAST** | `(unique, 0x10000153, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 959 | `0x4e80f8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 960 | `0x4e80f8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 961 | `0x4e80fb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x60, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 962 | `0x4e80fb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000157, 4), (const, 0x0, 4)` | Store value to memory address |
| 963 | `0x4e80fb` | **CAST** | `(unique, 0x10000157, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 964 | `0x4e80fe` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 965 | `0x4e80fe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000015b, 4), (const, 0x0, 4)` | Store value to memory address |
| 966 | `0x4e80fe` | **CAST** | `(unique, 0x1000015b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 967 | `0x4e8101` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 968 | `0x4e8101` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 969 | `0x4e8104` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x16, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 970 | `0x4e8104` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| | | | | | |
| 971 | `0x4e8108` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x17, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 972 | `0x4e8108` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| | | | | | |
| 973 | `0x4e810c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 974 | `0x4e810c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| | | | | | |
| 975 | `0x4e8110` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 976 | `0x4e8110` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| | | | | | |
| 977 | `0x4e8114` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xc4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 978 | `0x4e811a` | **COPY** | `(register, 0x4, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| 979 | `0x4e811a` | **COPY** | `(unique, 0x100000d3, 4)` | `(unique, 0x1000015f, 4)` | Direct copy/assignment of a value |
| 980 | `0x4e811a` | **COPY** | `(unique, 0x100000e3, 4)` | `(unique, 0x10000163, 4)` | Direct copy/assignment of a value |
| 981 | `0x4e811a` | **CAST** | `(unique, 0x1000015f, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| 982 | `0x4e811a` | **CAST** | `(unique, 0x10000163, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 983 | `0x4e811f` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 984 | `0x4e811f` | **CBRANCH** | `` | `(ram, 0x4e8121, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 985 | `0x4e811f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 986 | `0x4e811f` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 987 | `0x4e811f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 988 | `0x4e811f` | **BRANCH** | `` | `(ram, 0x4e811f, 1)` | Unconditional jump to target address |
| 989 | `0x4e811f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 990 | `0x4e811f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000d3, 4), (unique, 0x100000d7, 4)` | SSA phi-node: merge values from multiple contro... |
| 991 | `0x4e811f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000e3, 4), (unique, 0x100000e7, 4)` | SSA phi-node: merge values from multiple contro... |
| 992 | `0x4e811f` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 993 | `0x4e811f` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 994 | `0x4e811f` | **COPY** | `(unique, 0x100000d7, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 995 | `0x4e811f` | **COPY** | `(unique, 0x100000e7, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 996 | `0x4e8124` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x74, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 997 | `0x4e8124` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000167, 4), (const, 0xfff...` | Store value to memory address |
| 998 | `0x4e8124` | **CAST** | `(unique, 0x10000167, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 999 | `0x4e8127` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x78, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1000 | `0x4e8127` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000016b, 4), (const, 0xfff...` | Store value to memory address |
| 1001 | `0x4e8127` | **CAST** | `(unique, 0x1000016b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1002 | `0x4e812a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1003 | `0x4e812a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000016f, 4), (const, 0xfff...` | Store value to memory address |
| 1004 | `0x4e812a` | **CAST** | `(unique, 0x1000016f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1005 | `0x4e812e` | **COPY** | `(ram, 0xb62c73, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1006 | `0x4e8135` | **COPY** | `(ram, 0xb62c72, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1007 | `0x4e813c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1008 | `0x4e813c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 1009 | `0x4e813c` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x4e813c` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1011 | `0x4e813f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1012 | `0x4e813f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 1013 | `0x4e813f` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x4e813f` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1015 | `0x4e8142` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x80, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1016 | `0x4e8142` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000173, 4), (const, 0x0, 4)` | Store value to memory address |
| 1017 | `0x4e8142` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x4e8142` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x4e8142` | **CAST** | `(unique, 0x10000173, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1020 | `0x4e8148` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x84, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1021 | `0x4e8148` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000177, 4), (const, 0x0, 4)` | Store value to memory address |
| 1022 | `0x4e8148` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x4e8148` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x4e8148` | **CAST** | `(unique, 0x10000177, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1025 | `0x4e8150` | **COPY** | `(ram, 0xb62c71, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1026 | `0x4e8156` | **COPY** | `(ram, 0xb62c70, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1027 | `0x4e815c` | **COPY** | `(ram, 0xb62c6f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1028 | `0x4e8162` | **COPY** | `(ram, 0xb62c6e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1029 | `0x4e8168` | **COPY** | `(ram, 0xb62c6d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1030 | `0x4e816e` | **COPY** | `(ram, 0xb62c6c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1031 | `0x4e8174` | **COPY** | `(ram, 0xb62c6b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1032 | `0x4e817a` | **COPY** | `(ram, 0xb62c6a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1033 | `0x4e8180` | **COPY** | `(ram, 0xb62c69, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1034 | `0x4e8186` | **COPY** | `(ram, 0xb62c68, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1035 | `0x4e818c` | **COPY** | `(ram, 0xb62c67, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1036 | `0x4e8192` | **COPY** | `(ram, 0xb62c66, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1037 | `0x4e8198` | **COPY** | `(ram, 0xb62c65, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1038 | `0x4e819e` | **COPY** | `(ram, 0xb62c64, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1039 | `0x4e81a4` | **COPY** | `(ram, 0xb62c63, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1040 | `0x4e81aa` | **COPY** | `(ram, 0xb62c62, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1041 | `0x4e81b0` | **COPY** | `(ram, 0xb62c61, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1042 | `0x4e81b6` | **COPY** | `(ram, 0xb62c60, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1043 | `0x4e81bc` | **COPY** | `(ram, 0xb62c5f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1044 | `0x4e81c2` | **COPY** | `(ram, 0xb62c5e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1045 | `0x4e81c8` | **COPY** | `(ram, 0xb62c5d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1046 | `0x4e81ce` | **COPY** | `(ram, 0xb62c5c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1047 | `0x4e81d4` | **COPY** | `(ram, 0xb62c5b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1048 | `0x4e81da` | **COPY** | `(ram, 0xb62c5a, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1049 | `0x4e81e1` | **COPY** | `(ram, 0xb62c59, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1050 | `0x4e81e8` | **COPY** | `(ram, 0xb62c58, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1051 | `0x4e81f3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1052 | `0x4e81f3` | **COPY** | `(ram, 0xb62c58, 1)` | `(ram, 0xb62c58, 1)` | Direct copy/assignment of a value |
| 1053 | `0x4e81f3` | **COPY** | `(ram, 0xb62c59, 1)` | `(ram, 0xb62c59, 1)` | Direct copy/assignment of a value |
| 1054 | `0x4e81f3` | **COPY** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb62c5a, 1)` | Direct copy/assignment of a value |
| 1055 | `0x4e81f3` | **COPY** | `(ram, 0xb62c5b, 1)` | `(ram, 0xb62c5b, 1)` | Direct copy/assignment of a value |
| 1056 | `0x4e81f3` | **COPY** | `(ram, 0xb62c5c, 1)` | `(ram, 0xb62c5c, 1)` | Direct copy/assignment of a value |
| 1057 | `0x4e81f3` | **COPY** | `(ram, 0xb62c5d, 1)` | `(ram, 0xb62c5d, 1)` | Direct copy/assignment of a value |
| 1058 | `0x4e81f3` | **COPY** | `(ram, 0xb62c5e, 1)` | `(ram, 0xb62c5e, 1)` | Direct copy/assignment of a value |
| 1059 | `0x4e81f3` | **COPY** | `(ram, 0xb62c5f, 1)` | `(ram, 0xb62c5f, 1)` | Direct copy/assignment of a value |
| 1060 | `0x4e81f3` | **COPY** | `(ram, 0xb62c60, 1)` | `(ram, 0xb62c60, 1)` | Direct copy/assignment of a value |
| 1061 | `0x4e81f3` | **COPY** | `(ram, 0xb62c61, 1)` | `(ram, 0xb62c61, 1)` | Direct copy/assignment of a value |
| 1062 | `0x4e81f3` | **COPY** | `(ram, 0xb62c62, 1)` | `(ram, 0xb62c62, 1)` | Direct copy/assignment of a value |
| 1063 | `0x4e81f3` | **COPY** | `(ram, 0xb62c63, 1)` | `(ram, 0xb62c63, 1)` | Direct copy/assignment of a value |
| 1064 | `0x4e81f3` | **COPY** | `(ram, 0xb62c64, 1)` | `(ram, 0xb62c64, 1)` | Direct copy/assignment of a value |
| 1065 | `0x4e81f3` | **COPY** | `(ram, 0xb62c65, 1)` | `(ram, 0xb62c65, 1)` | Direct copy/assignment of a value |
| 1066 | `0x4e81f3` | **COPY** | `(ram, 0xb62c66, 1)` | `(ram, 0xb62c66, 1)` | Direct copy/assignment of a value |
| 1067 | `0x4e81f3` | **COPY** | `(ram, 0xb62c67, 1)` | `(ram, 0xb62c67, 1)` | Direct copy/assignment of a value |
| 1068 | `0x4e81f3` | **COPY** | `(ram, 0xb62c68, 1)` | `(ram, 0xb62c68, 1)` | Direct copy/assignment of a value |
| 1069 | `0x4e81f3` | **COPY** | `(ram, 0xb62c69, 1)` | `(ram, 0xb62c69, 1)` | Direct copy/assignment of a value |
| 1070 | `0x4e81f3` | **COPY** | `(ram, 0xb62c6a, 1)` | `(ram, 0xb62c6a, 1)` | Direct copy/assignment of a value |
| 1071 | `0x4e81f3` | **COPY** | `(ram, 0xb62c6b, 1)` | `(ram, 0xb62c6b, 1)` | Direct copy/assignment of a value |
| 1072 | `0x4e81f3` | **COPY** | `(ram, 0xb62c6c, 1)` | `(ram, 0xb62c6c, 1)` | Direct copy/assignment of a value |
| 1073 | `0x4e81f3` | **COPY** | `(ram, 0xb62c6d, 1)` | `(ram, 0xb62c6d, 1)` | Direct copy/assignment of a value |
| 1074 | `0x4e81f3` | **COPY** | `(ram, 0xb62c6e, 1)` | `(ram, 0xb62c6e, 1)` | Direct copy/assignment of a value |
| 1075 | `0x4e81f3` | **COPY** | `(ram, 0xb62c6f, 1)` | `(ram, 0xb62c6f, 1)` | Direct copy/assignment of a value |
| 1076 | `0x4e81f3` | **COPY** | `(ram, 0xb62c70, 1)` | `(ram, 0xb62c70, 1)` | Direct copy/assignment of a value |
| 1077 | `0x4e81f3` | **COPY** | `(ram, 0xb62c71, 1)` | `(ram, 0xb62c71, 1)` | Direct copy/assignment of a value |
| 1078 | `0x4e81f3` | **COPY** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1)` | Direct copy/assignment of a value |
| 1079 | `0x4e81f3` | **COPY** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |