_Part 2 of 4_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 878 | `0x5b8c8a` | **MULTIEQUAL** | `(ram, 0x965474, 2)` | `(ram, 0x965474, 2), (ram, 0x965474, 2), (ram, 0x965474, 2...` | SSA phi-node: merge values from multiple contro... |
| 879 | `0x5b8c8a` | **MULTIEQUAL** | `(ram, 0x965476, 2)` | `(ram, 0x965476, 2), (ram, 0x965476, 2), (ram, 0x965476, 2...` | SSA phi-node: merge values from multiple contro... |
| 880 | `0x5b8c8a` | **MULTIEQUAL** | `(ram, 0x965488, 2)` | `(ram, 0x965488, 2), (ram, 0x965488, 2), (ram, 0x965488, 2...` | SSA phi-node: merge values from multiple contro... |
| 881 | `0x5b8c8a` | **MULTIEQUAL** | `(ram, 0x96548a, 2)` | `(ram, 0x96548a, 2), (ram, 0x96548a, 2), (ram, 0x96548a, 2...` | SSA phi-node: merge values from multiple contro... |
| 882 | `0x5b8c8a` | **MULTIEQUAL** | `(ram, 0x96549c, 2)` | `(ram, 0x96549c, 2), (ram, 0x96549c, 2), (ram, 0x96549c, 2...` | SSA phi-node: merge values from multiple contro... |
| 883 | `0x5b8c8a` | **MULTIEQUAL** | `(ram, 0x96549e, 2)` | `(ram, 0x96549e, 2), (ram, 0x96549e, 2), (ram, 0x96549e, 2...` | SSA phi-node: merge values from multiple contro... |
| 884 | `0x5b8c8a` | **MULTIEQUAL** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (ram, 0x9654b0, 1), (ram, 0x9654b0, 1...` | SSA phi-node: merge values from multiple contro... |
| 885 | `0x5b8c8a` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4), (ram, 0x9654b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 886 | `0x5b8c8a` | **MULTIEQUAL** | `(ram, 0x9654b8, 4)` | `(ram, 0x9654b8, 4), (ram, 0x9654b8, 4), (ram, 0x9654b8, 4...` | SSA phi-node: merge values from multiple contro... |
| 887 | `0x5b8c8a` | **MULTIEQUAL** | `(ram, 0x9654f8, 4)` | `(ram, 0x9654f8, 4), (ram, 0x9654f8, 4), (ram, 0x9654f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 888 | `0x5b8c8a` | **MULTIEQUAL** | `(ram, 0x965500, 4)` | `(ram, 0x965500, 4), (ram, 0x965500, 4), (ram, 0x965500, 4...` | SSA phi-node: merge values from multiple contro... |
| 889 | `0x5b8c8a` | **MULTIEQUAL** | `(ram, 0x965510, 4)` | `(ram, 0x965510, 4), (ram, 0x965510, 4), (ram, 0x965510, 4...` | SSA phi-node: merge values from multiple contro... |
| 890 | `0x5b8c8a` | **MULTIEQUAL** | `(ram, 0x965518, 4)` | `(ram, 0x965518, 4), (ram, 0x965518, 4), (ram, 0x965518, 4...` | SSA phi-node: merge values from multiple contro... |
| 891 | `0x5b8c8a` | **MULTIEQUAL** | `(ram, 0x965520, 4)` | `(ram, 0x965520, 4), (ram, 0x965520, 4), (ram, 0x965520, 4...` | SSA phi-node: merge values from multiple contro... |
| 892 | `0x5b8c8a` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4), (ram, 0xc8800c, 4...` | SSA phi-node: merge values from multiple contro... |
| 893 | `0x5b8c8a` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 894 | `0x5b8c8a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000187, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 895 | `0x5b8c8d` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| 896 | `0x5b8c8d` | **INT_ADD** | `(unique, 0x100001c7, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 897 | `0x5b8c8d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 898 | `0x5b8c8d` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 899 | `0x5b8c8d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 900 | `0x5b8c8d` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 901 | `0x5b8c91` | **CBRANCH** | `` | `(ram, 0x5b8ca4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 902 | `0x5b8c93` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000187, 4)` | Load value from memory address |
| | | | | | |
| 903 | `0x5b8c95` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0xffffffe8, 4)` | Integer addition |
| 904 | `0x5b8c95` | **INT_ADD** | `(unique, 0x100001cb, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 905 | `0x5b8c95` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 906 | `0x5b8c99` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x7400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 907 | `0x5b8c9b` | **CBRANCH** | `` | `(ram, 0x5b8ca4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 908 | `0x5b8c9d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 909 | `0x5b8c9d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 910 | `0x5b8c9f` | **CBRANCH** | `` | `(ram, 0x5b8ca4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 911 | `0x5b8ca1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x1, 1)` | Store value to memory address |
| 912 | `0x5b8ca1` | **INDIRECT** | `(ram, 0x8a5a80, 4)` | `(ram, 0x8a5a80, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x5b8ca1` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x5b8ca1` | **INDIRECT** | `(ram, 0x8e48d0, 4)` | `(ram, 0x8e48d0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x5b8ca1` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x5b8ca1` | **INDIRECT** | `(ram, 0x8e4ae0, 4)` | `(ram, 0x8e4ae0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x5b8ca1` | **INDIRECT** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x5b8ca1` | **INDIRECT** | `(ram, 0x8e4b90, 4)` | `(ram, 0x8e4b90, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x5b8ca1` | **INDIRECT** | `(ram, 0x8e4b94, 4)` | `(ram, 0x8e4b94, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x5b8ca1` | **INDIRECT** | `(ram, 0x8e4b98, 4)` | `(ram, 0x8e4b98, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x5b8ca1` | **INDIRECT** | `(ram, 0x8e4b9c, 1)` | `(ram, 0x8e4b9c, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x5b8ca1` | **INDIRECT** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x5b8ca1` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x5b8ca1` | **INDIRECT** | `(ram, 0x8e4ba4, 4)` | `(ram, 0x8e4ba4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x5b8ca1` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x5b8ca1` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x5b8ca1` | **INDIRECT** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x5b8ca1` | **INDIRECT** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x5b8ca1` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x5b8ca1` | **INDIRECT** | `(ram, 0x8e4c5c, 4)` | `(ram, 0x8e4c5c, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x5b8ca1` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x5b8ca1` | **INDIRECT** | `(ram, 0x8e4ca4, 1)` | `(ram, 0x8e4ca4, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 933 | `0x5b8ca1` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x5b8ca1` | **INDIRECT** | `(ram, 0x8e4cac, 4)` | `(ram, 0x8e4cac, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x5b8ca1` | **INDIRECT** | `(ram, 0x8e4cb0, 4)` | `(ram, 0x8e4cb0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x5b8ca1` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x5b8ca1` | **INDIRECT** | `(ram, 0x8e6a08, 1)` | `(ram, 0x8e6a08, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x5b8ca1` | **INDIRECT** | `(ram, 0x8e6a1c, 1)` | `(ram, 0x8e6a1c, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x5b8ca1` | **INDIRECT** | `(ram, 0x8e6a30, 1)` | `(ram, 0x8e6a30, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x5b8ca1` | **INDIRECT** | `(ram, 0x8e6a44, 1)` | `(ram, 0x8e6a44, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0x5b8ca1` | **INDIRECT** | `(ram, 0x8e6a58, 1)` | `(ram, 0x8e6a58, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x5b8ca1` | **INDIRECT** | `(ram, 0x8e6a6c, 1)` | `(ram, 0x8e6a6c, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x5b8ca1` | **INDIRECT** | `(ram, 0x8e6a80, 1)` | `(ram, 0x8e6a80, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x5b8ca1` | **INDIRECT** | `(ram, 0x8e6a94, 1)` | `(ram, 0x8e6a94, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x5b8ca1` | **INDIRECT** | `(ram, 0x965460, 2)` | `(ram, 0x965460, 2), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x5b8ca1` | **INDIRECT** | `(ram, 0x965462, 2)` | `(ram, 0x965462, 2), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 947 | `0x5b8ca1` | **INDIRECT** | `(ram, 0x965474, 2)` | `(ram, 0x965474, 2), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x5b8ca1` | **INDIRECT** | `(ram, 0x965476, 2)` | `(ram, 0x965476, 2), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x5b8ca1` | **INDIRECT** | `(ram, 0x965488, 2)` | `(ram, 0x965488, 2), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x5b8ca1` | **INDIRECT** | `(ram, 0x96548a, 2)` | `(ram, 0x96548a, 2), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0x5b8ca1` | **INDIRECT** | `(ram, 0x96549c, 2)` | `(ram, 0x96549c, 2), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x5b8ca1` | **INDIRECT** | `(ram, 0x96549e, 2)` | `(ram, 0x96549e, 2), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 953 | `0x5b8ca1` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 954 | `0x5b8ca1` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 955 | `0x5b8ca1` | **INDIRECT** | `(ram, 0x9654b8, 4)` | `(ram, 0x9654b8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 956 | `0x5b8ca1` | **INDIRECT** | `(ram, 0x9654f8, 4)` | `(ram, 0x9654f8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 957 | `0x5b8ca1` | **INDIRECT** | `(ram, 0x965500, 4)` | `(ram, 0x965500, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 958 | `0x5b8ca1` | **INDIRECT** | `(ram, 0x965510, 4)` | `(ram, 0x965510, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 959 | `0x5b8ca1` | **INDIRECT** | `(ram, 0x965518, 4)` | `(ram, 0x965518, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 960 | `0x5b8ca1` | **INDIRECT** | `(ram, 0x965520, 4)` | `(ram, 0x965520, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 961 | `0x5b8ca1` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x5b8ca1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 963 | `0x5b8ca4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 964 | `0x5b8ca4` | **MULTIEQUAL** | `(ram, 0x8a5a80, 4)` | `(ram, 0x8a5a80, 4), (ram, 0x8a5a80, 4), (ram, 0x8a5a80, 4...` | SSA phi-node: merge values from multiple contro... |
| 965 | `0x5b8ca4` | **MULTIEQUAL** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (ram, 0x8a5a84, 4), (ram, 0x8a5a84, 4...` | SSA phi-node: merge values from multiple contro... |
| 966 | `0x5b8ca4` | **MULTIEQUAL** | `(ram, 0x8e48d0, 4)` | `(ram, 0x8e48d0, 4), (ram, 0x8e48d0, 4), (ram, 0x8e48d0, 4...` | SSA phi-node: merge values from multiple contro... |
| 967 | `0x5b8ca4` | **MULTIEQUAL** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1...` | SSA phi-node: merge values from multiple contro... |
| 968 | `0x5b8ca4` | **MULTIEQUAL** | `(ram, 0x8e4ae0, 4)` | `(ram, 0x8e4ae0, 4), (ram, 0x8e4ae0, 4), (ram, 0x8e4ae0, 4...` | SSA phi-node: merge values from multiple contro... |
| 969 | `0x5b8ca4` | **MULTIEQUAL** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (ram, 0x8e4b78, 4), (ram, 0x8e4b78, 4...` | SSA phi-node: merge values from multiple contro... |
| 970 | `0x5b8ca4` | **MULTIEQUAL** | `(ram, 0x8e4b90, 4)` | `(ram, 0x8e4b90, 4), (ram, 0x8e4b90, 4), (ram, 0x8e4b90, 4...` | SSA phi-node: merge values from multiple contro... |
| 971 | `0x5b8ca4` | **MULTIEQUAL** | `(ram, 0x8e4b94, 4)` | `(ram, 0x8e4b94, 4), (ram, 0x8e4b94, 4), (ram, 0x8e4b94, 4...` | SSA phi-node: merge values from multiple contro... |
| 972 | `0x5b8ca4` | **MULTIEQUAL** | `(ram, 0x8e4b98, 4)` | `(ram, 0x8e4b98, 4), (ram, 0x8e4b98, 4), (ram, 0x8e4b98, 4...` | SSA phi-node: merge values from multiple contro... |
| 973 | `0x5b8ca4` | **MULTIEQUAL** | `(ram, 0x8e4b9c, 1)` | `(ram, 0x8e4b9c, 1), (ram, 0x8e4b9c, 1), (ram, 0x8e4b9c, 1...` | SSA phi-node: merge values from multiple contro... |
| 974 | `0x5b8ca4` | **MULTIEQUAL** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (ram, 0x8e4b9d, 1), (ram, 0x8e4b9d, 1...` | SSA phi-node: merge values from multiple contro... |
| 975 | `0x5b8ca4` | **MULTIEQUAL** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (ram, 0x8e4ba0, 4), (ram, 0x8e4ba0, 4...` | SSA phi-node: merge values from multiple contro... |
| 976 | `0x5b8ca4` | **MULTIEQUAL** | `(ram, 0x8e4ba4, 4)` | `(ram, 0x8e4ba4, 4), (ram, 0x8e4ba4, 4), (ram, 0x8e4ba4, 4...` | SSA phi-node: merge values from multiple contro... |
| 977 | `0x5b8ca4` | **MULTIEQUAL** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (ram, 0x8e4bac, 2), (ram, 0x8e4bac, 2...` | SSA phi-node: merge values from multiple contro... |
| 978 | `0x5b8ca4` | **MULTIEQUAL** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4...` | SSA phi-node: merge values from multiple contro... |
| 979 | `0x5b8ca4` | **MULTIEQUAL** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (ram, 0x8e4c20, 4), (ram, 0x8e4c20, 4...` | SSA phi-node: merge values from multiple contro... |
| 980 | `0x5b8ca4` | **MULTIEQUAL** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (ram, 0x8e4c54, 4), (ram, 0x8e4c54, 4...` | SSA phi-node: merge values from multiple contro... |
| 981 | `0x5b8ca4` | **MULTIEQUAL** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (ram, 0x8e4c58, 4), (ram, 0x8e4c58, 4...` | SSA phi-node: merge values from multiple contro... |
| 982 | `0x5b8ca4` | **MULTIEQUAL** | `(ram, 0x8e4c5c, 4)` | `(ram, 0x8e4c5c, 4), (ram, 0x8e4c5c, 4), (ram, 0x8e4c5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 983 | `0x5b8ca4` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4...` | SSA phi-node: merge values from multiple contro... |
| 984 | `0x5b8ca4` | **MULTIEQUAL** | `(ram, 0x8e4ca4, 1)` | `(ram, 0x8e4ca4, 1), (ram, 0x8e4ca4, 1), (ram, 0x8e4ca4, 1...` | SSA phi-node: merge values from multiple contro... |
| 985 | `0x5b8ca4` | **MULTIEQUAL** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (ram, 0x8e4ca8, 4), (ram, 0x8e4ca8, 4...` | SSA phi-node: merge values from multiple contro... |
| 986 | `0x5b8ca4` | **MULTIEQUAL** | `(ram, 0x8e4cac, 4)` | `(ram, 0x8e4cac, 4), (ram, 0x8e4cac, 4), (ram, 0x8e4cac, 4...` | SSA phi-node: merge values from multiple contro... |
| 987 | `0x5b8ca4` | **MULTIEQUAL** | `(ram, 0x8e4cb0, 4)` | `(ram, 0x8e4cb0, 4), (ram, 0x8e4cb0, 4), (ram, 0x8e4cb0, 4...` | SSA phi-node: merge values from multiple contro... |
| 988 | `0x5b8ca4` | **MULTIEQUAL** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (ram, 0x8e4cb4, 4), (ram, 0x8e4cb4, 4...` | SSA phi-node: merge values from multiple contro... |
| 989 | `0x5b8ca4` | **MULTIEQUAL** | `(ram, 0x8e6a08, 1)` | `(ram, 0x8e6a08, 1), (ram, 0x8e6a08, 1), (ram, 0x8e6a08, 1...` | SSA phi-node: merge values from multiple contro... |
| 990 | `0x5b8ca4` | **MULTIEQUAL** | `(ram, 0x8e6a1c, 1)` | `(ram, 0x8e6a1c, 1), (ram, 0x8e6a1c, 1), (ram, 0x8e6a1c, 1...` | SSA phi-node: merge values from multiple contro... |
| 991 | `0x5b8ca4` | **MULTIEQUAL** | `(ram, 0x8e6a30, 1)` | `(ram, 0x8e6a30, 1), (ram, 0x8e6a30, 1), (ram, 0x8e6a30, 1...` | SSA phi-node: merge values from multiple contro... |
| 992 | `0x5b8ca4` | **MULTIEQUAL** | `(ram, 0x8e6a44, 1)` | `(ram, 0x8e6a44, 1), (ram, 0x8e6a44, 1), (ram, 0x8e6a44, 1...` | SSA phi-node: merge values from multiple contro... |
| 993 | `0x5b8ca4` | **MULTIEQUAL** | `(ram, 0x8e6a58, 1)` | `(ram, 0x8e6a58, 1), (ram, 0x8e6a58, 1), (ram, 0x8e6a58, 1...` | SSA phi-node: merge values from multiple contro... |
| 994 | `0x5b8ca4` | **MULTIEQUAL** | `(ram, 0x8e6a6c, 1)` | `(ram, 0x8e6a6c, 1), (ram, 0x8e6a6c, 1), (ram, 0x8e6a6c, 1...` | SSA phi-node: merge values from multiple contro... |
| 995 | `0x5b8ca4` | **MULTIEQUAL** | `(ram, 0x8e6a80, 1)` | `(ram, 0x8e6a80, 1), (ram, 0x8e6a80, 1), (ram, 0x8e6a80, 1...` | SSA phi-node: merge values from multiple contro... |
| 996 | `0x5b8ca4` | **MULTIEQUAL** | `(ram, 0x8e6a94, 1)` | `(ram, 0x8e6a94, 1), (ram, 0x8e6a94, 1), (ram, 0x8e6a94, 1...` | SSA phi-node: merge values from multiple contro... |
| 997 | `0x5b8ca4` | **MULTIEQUAL** | `(ram, 0x965460, 2)` | `(ram, 0x965460, 2), (ram, 0x965460, 2), (ram, 0x965460, 2...` | SSA phi-node: merge values from multiple contro... |
| 998 | `0x5b8ca4` | **MULTIEQUAL** | `(ram, 0x965462, 2)` | `(ram, 0x965462, 2), (ram, 0x965462, 2), (ram, 0x965462, 2...` | SSA phi-node: merge values from multiple contro... |
| 999 | `0x5b8ca4` | **MULTIEQUAL** | `(ram, 0x965474, 2)` | `(ram, 0x965474, 2), (ram, 0x965474, 2), (ram, 0x965474, 2...` | SSA phi-node: merge values from multiple contro... |
| 1000 | `0x5b8ca4` | **MULTIEQUAL** | `(ram, 0x965476, 2)` | `(ram, 0x965476, 2), (ram, 0x965476, 2), (ram, 0x965476, 2...` | SSA phi-node: merge values from multiple contro... |
| 1001 | `0x5b8ca4` | **MULTIEQUAL** | `(ram, 0x965488, 2)` | `(ram, 0x965488, 2), (ram, 0x965488, 2), (ram, 0x965488, 2...` | SSA phi-node: merge values from multiple contro... |
| 1002 | `0x5b8ca4` | **MULTIEQUAL** | `(ram, 0x96548a, 2)` | `(ram, 0x96548a, 2), (ram, 0x96548a, 2), (ram, 0x96548a, 2...` | SSA phi-node: merge values from multiple contro... |
| 1003 | `0x5b8ca4` | **MULTIEQUAL** | `(ram, 0x96549c, 2)` | `(ram, 0x96549c, 2), (ram, 0x96549c, 2), (ram, 0x96549c, 2...` | SSA phi-node: merge values from multiple contro... |
| 1004 | `0x5b8ca4` | **MULTIEQUAL** | `(ram, 0x96549e, 2)` | `(ram, 0x96549e, 2), (ram, 0x96549e, 2), (ram, 0x96549e, 2...` | SSA phi-node: merge values from multiple contro... |
| 1005 | `0x5b8ca4` | **MULTIEQUAL** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (ram, 0x9654b0, 1), (ram, 0x9654b0, 1...` | SSA phi-node: merge values from multiple contro... |
| 1006 | `0x5b8ca4` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4), (ram, 0x9654b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 1007 | `0x5b8ca4` | **MULTIEQUAL** | `(ram, 0x9654b8, 4)` | `(ram, 0x9654b8, 4), (ram, 0x9654b8, 4), (ram, 0x9654b8, 4...` | SSA phi-node: merge values from multiple contro... |
| 1008 | `0x5b8ca4` | **MULTIEQUAL** | `(ram, 0x9654f8, 4)` | `(ram, 0x9654f8, 4), (ram, 0x9654f8, 4), (ram, 0x9654f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 1009 | `0x5b8ca4` | **MULTIEQUAL** | `(ram, 0x965500, 4)` | `(ram, 0x965500, 4), (ram, 0x965500, 4), (ram, 0x965500, 4...` | SSA phi-node: merge values from multiple contro... |
| 1010 | `0x5b8ca4` | **MULTIEQUAL** | `(ram, 0x965510, 4)` | `(ram, 0x965510, 4), (ram, 0x965510, 4), (ram, 0x965510, 4...` | SSA phi-node: merge values from multiple contro... |
| 1011 | `0x5b8ca4` | **MULTIEQUAL** | `(ram, 0x965518, 4)` | `(ram, 0x965518, 4), (ram, 0x965518, 4), (ram, 0x965518, 4...` | SSA phi-node: merge values from multiple contro... |
| 1012 | `0x5b8ca4` | **MULTIEQUAL** | `(ram, 0x965520, 4)` | `(ram, 0x965520, 4), (ram, 0x965520, 4), (ram, 0x965520, 4...` | SSA phi-node: merge values from multiple contro... |
| 1013 | `0x5b8ca4` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4), (ram, 0xc8800c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1014 | `0x5b8ca4` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1015 | `0x5b8ca4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000187, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1016 | `0x5b8ca7` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 1017 | `0x5b8ca7` | **INT_ADD** | `(unique, 0x100001cf, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 1018 | `0x5b8ca7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1019 | `0x5b8ca7` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 1020 | `0x5b8ca7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1021 | `0x5b8ca7` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1022 | `0x5b8cab` | **CBRANCH** | `` | `(ram, 0x5b8cbf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1023 | `0x5b8cad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000187, 4)` | Load value from memory address |
| | | | | | |
| 1024 | `0x5b8caf` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0xfffffff4, 4)` | Integer addition |
| 1025 | `0x5b8caf` | **INT_ADD** | `(unique, 0x100001d3, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 1026 | `0x5b8caf` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1027 | `0x5b8cb3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x7400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1028 | `0x5b8cb5` | **CBRANCH** | `` | `(ram, 0x5b8cbf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1029 | `0x5b8cb7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1030 | `0x5b8cb7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1031 | `0x5b8cb9` | **CBRANCH** | `` | `(ram, 0x5b8cbf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1032 | `0x5b8cbb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1033 | `0x5b8cbb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 1034 | `0x5b8cbb` | **INDIRECT** | `(ram, 0x8a5a80, 4)` | `(ram, 0x8a5a80, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 1035 | `0x5b8cbb` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 1036 | `0x5b8cbb` | **INDIRECT** | `(ram, 0x8e48d0, 4)` | `(ram, 0x8e48d0, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 1037 | `0x5b8cbb` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 1038 | `0x5b8cbb` | **INDIRECT** | `(ram, 0x8e4ae0, 4)` | `(ram, 0x8e4ae0, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 1039 | `0x5b8cbb` | **INDIRECT** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 1040 | `0x5b8cbb` | **INDIRECT** | `(ram, 0x8e4b90, 4)` | `(ram, 0x8e4b90, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 1041 | `0x5b8cbb` | **INDIRECT** | `(ram, 0x8e4b94, 4)` | `(ram, 0x8e4b94, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 1042 | `0x5b8cbb` | **INDIRECT** | `(ram, 0x8e4b98, 4)` | `(ram, 0x8e4b98, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 1043 | `0x5b8cbb` | **INDIRECT** | `(ram, 0x8e4b9c, 1)` | `(ram, 0x8e4b9c, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 1044 | `0x5b8cbb` | **INDIRECT** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 1045 | `0x5b8cbb` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 1046 | `0x5b8cbb` | **INDIRECT** | `(ram, 0x8e4ba4, 4)` | `(ram, 0x8e4ba4, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 1047 | `0x5b8cbb` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 1048 | `0x5b8cbb` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 1049 | `0x5b8cbb` | **INDIRECT** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 1050 | `0x5b8cbb` | **INDIRECT** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 1051 | `0x5b8cbb` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 1052 | `0x5b8cbb` | **INDIRECT** | `(ram, 0x8e4c5c, 4)` | `(ram, 0x8e4c5c, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 1053 | `0x5b8cbb` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 1054 | `0x5b8cbb` | **INDIRECT** | `(ram, 0x8e4ca4, 1)` | `(ram, 0x8e4ca4, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 1055 | `0x5b8cbb` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 1056 | `0x5b8cbb` | **INDIRECT** | `(ram, 0x8e4cac, 4)` | `(ram, 0x8e4cac, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 1057 | `0x5b8cbb` | **INDIRECT** | `(ram, 0x8e4cb0, 4)` | `(ram, 0x8e4cb0, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 1058 | `0x5b8cbb` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 1059 | `0x5b8cbb` | **INDIRECT** | `(ram, 0x8e6a08, 1)` | `(ram, 0x8e6a08, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x5b8cbb` | **INDIRECT** | `(ram, 0x8e6a1c, 1)` | `(ram, 0x8e6a1c, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 1061 | `0x5b8cbb` | **INDIRECT** | `(ram, 0x8e6a30, 1)` | `(ram, 0x8e6a30, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 1062 | `0x5b8cbb` | **INDIRECT** | `(ram, 0x8e6a44, 1)` | `(ram, 0x8e6a44, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 1063 | `0x5b8cbb` | **INDIRECT** | `(ram, 0x8e6a58, 1)` | `(ram, 0x8e6a58, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x5b8cbb` | **INDIRECT** | `(ram, 0x8e6a6c, 1)` | `(ram, 0x8e6a6c, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 1065 | `0x5b8cbb` | **INDIRECT** | `(ram, 0x8e6a80, 1)` | `(ram, 0x8e6a80, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x5b8cbb` | **INDIRECT** | `(ram, 0x8e6a94, 1)` | `(ram, 0x8e6a94, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x5b8cbb` | **INDIRECT** | `(ram, 0x965460, 2)` | `(ram, 0x965460, 2), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 1068 | `0x5b8cbb` | **INDIRECT** | `(ram, 0x965462, 2)` | `(ram, 0x965462, 2), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 1069 | `0x5b8cbb` | **INDIRECT** | `(ram, 0x965474, 2)` | `(ram, 0x965474, 2), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 1070 | `0x5b8cbb` | **INDIRECT** | `(ram, 0x965476, 2)` | `(ram, 0x965476, 2), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 1071 | `0x5b8cbb` | **INDIRECT** | `(ram, 0x965488, 2)` | `(ram, 0x965488, 2), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 1072 | `0x5b8cbb` | **INDIRECT** | `(ram, 0x96548a, 2)` | `(ram, 0x96548a, 2), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 1073 | `0x5b8cbb` | **INDIRECT** | `(ram, 0x96549c, 2)` | `(ram, 0x96549c, 2), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 1074 | `0x5b8cbb` | **INDIRECT** | `(ram, 0x96549e, 2)` | `(ram, 0x96549e, 2), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 1075 | `0x5b8cbb` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 1076 | `0x5b8cbb` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 1077 | `0x5b8cbb` | **INDIRECT** | `(ram, 0x9654b8, 4)` | `(ram, 0x9654b8, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 1078 | `0x5b8cbb` | **INDIRECT** | `(ram, 0x9654f8, 4)` | `(ram, 0x9654f8, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 1079 | `0x5b8cbb` | **INDIRECT** | `(ram, 0x965500, 4)` | `(ram, 0x965500, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 1080 | `0x5b8cbb` | **INDIRECT** | `(ram, 0x965510, 4)` | `(ram, 0x965510, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 1081 | `0x5b8cbb` | **INDIRECT** | `(ram, 0x965518, 4)` | `(ram, 0x965518, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 1082 | `0x5b8cbb` | **INDIRECT** | `(ram, 0x965520, 4)` | `(ram, 0x965520, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 1083 | `0x5b8cbb` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 1084 | `0x5b8cbb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1085 | `0x5b8cbf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1086 | `0x5b8cbf` | **MULTIEQUAL** | `(ram, 0x8a5a80, 4)` | `(ram, 0x8a5a80, 4), (ram, 0x8a5a80, 4), (ram, 0x8a5a80, 4...` | SSA phi-node: merge values from multiple contro... |
| 1087 | `0x5b8cbf` | **MULTIEQUAL** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (ram, 0x8a5a84, 4), (ram, 0x8a5a84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1088 | `0x5b8cbf` | **MULTIEQUAL** | `(ram, 0x8e48d0, 4)` | `(ram, 0x8e48d0, 4), (ram, 0x8e48d0, 4), (ram, 0x8e48d0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1089 | `0x5b8cbf` | **MULTIEQUAL** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1...` | SSA phi-node: merge values from multiple contro... |
| 1090 | `0x5b8cbf` | **MULTIEQUAL** | `(ram, 0x8e4ae0, 4)` | `(ram, 0x8e4ae0, 4), (ram, 0x8e4ae0, 4), (ram, 0x8e4ae0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1091 | `0x5b8cbf` | **MULTIEQUAL** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (ram, 0x8e4b78, 4), (ram, 0x8e4b78, 4...` | SSA phi-node: merge values from multiple contro... |
| 1092 | `0x5b8cbf` | **MULTIEQUAL** | `(ram, 0x8e4b90, 4)` | `(ram, 0x8e4b90, 4), (ram, 0x8e4b90, 4), (ram, 0x8e4b90, 4...` | SSA phi-node: merge values from multiple contro... |
| 1093 | `0x5b8cbf` | **MULTIEQUAL** | `(ram, 0x8e4b94, 4)` | `(ram, 0x8e4b94, 4), (ram, 0x8e4b94, 4), (ram, 0x8e4b94, 4...` | SSA phi-node: merge values from multiple contro... |
| 1094 | `0x5b8cbf` | **MULTIEQUAL** | `(ram, 0x8e4b98, 4)` | `(ram, 0x8e4b98, 4), (ram, 0x8e4b98, 4), (ram, 0x8e4b98, 4...` | SSA phi-node: merge values from multiple contro... |
| 1095 | `0x5b8cbf` | **MULTIEQUAL** | `(ram, 0x8e4b9c, 1)` | `(ram, 0x8e4b9c, 1), (ram, 0x8e4b9c, 1), (ram, 0x8e4b9c, 1...` | SSA phi-node: merge values from multiple contro... |
| 1096 | `0x5b8cbf` | **MULTIEQUAL** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (ram, 0x8e4b9d, 1), (ram, 0x8e4b9d, 1...` | SSA phi-node: merge values from multiple contro... |
| 1097 | `0x5b8cbf` | **MULTIEQUAL** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (ram, 0x8e4ba0, 4), (ram, 0x8e4ba0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1098 | `0x5b8cbf` | **MULTIEQUAL** | `(ram, 0x8e4ba4, 4)` | `(ram, 0x8e4ba4, 4), (ram, 0x8e4ba4, 4), (ram, 0x8e4ba4, 4...` | SSA phi-node: merge values from multiple contro... |
| 1099 | `0x5b8cbf` | **MULTIEQUAL** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (ram, 0x8e4bac, 2), (ram, 0x8e4bac, 2...` | SSA phi-node: merge values from multiple contro... |
| 1100 | `0x5b8cbf` | **MULTIEQUAL** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1101 | `0x5b8cbf` | **MULTIEQUAL** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (ram, 0x8e4c20, 4), (ram, 0x8e4c20, 4...` | SSA phi-node: merge values from multiple contro... |
| 1102 | `0x5b8cbf` | **MULTIEQUAL** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (ram, 0x8e4c54, 4), (ram, 0x8e4c54, 4...` | SSA phi-node: merge values from multiple contro... |
| 1103 | `0x5b8cbf` | **MULTIEQUAL** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (ram, 0x8e4c58, 4), (ram, 0x8e4c58, 4...` | SSA phi-node: merge values from multiple contro... |
| 1104 | `0x5b8cbf` | **MULTIEQUAL** | `(ram, 0x8e4c5c, 4)` | `(ram, 0x8e4c5c, 4), (ram, 0x8e4c5c, 4), (ram, 0x8e4c5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1105 | `0x5b8cbf` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4...` | SSA phi-node: merge values from multiple contro... |
| 1106 | `0x5b8cbf` | **MULTIEQUAL** | `(ram, 0x8e4ca4, 1)` | `(ram, 0x8e4ca4, 1), (ram, 0x8e4ca4, 1), (ram, 0x8e4ca4, 1...` | SSA phi-node: merge values from multiple contro... |
| 1107 | `0x5b8cbf` | **MULTIEQUAL** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (ram, 0x8e4ca8, 4), (ram, 0x8e4ca8, 4...` | SSA phi-node: merge values from multiple contro... |
| 1108 | `0x5b8cbf` | **MULTIEQUAL** | `(ram, 0x8e4cac, 4)` | `(ram, 0x8e4cac, 4), (ram, 0x8e4cac, 4), (ram, 0x8e4cac, 4...` | SSA phi-node: merge values from multiple contro... |
| 1109 | `0x5b8cbf` | **MULTIEQUAL** | `(ram, 0x8e4cb0, 4)` | `(ram, 0x8e4cb0, 4), (ram, 0x8e4cb0, 4), (ram, 0x8e4cb0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1110 | `0x5b8cbf` | **MULTIEQUAL** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (ram, 0x8e4cb4, 4), (ram, 0x8e4cb4, 4...` | SSA phi-node: merge values from multiple contro... |
| 1111 | `0x5b8cbf` | **MULTIEQUAL** | `(ram, 0x8e6a08, 1)` | `(ram, 0x8e6a08, 1), (ram, 0x8e6a08, 1), (ram, 0x8e6a08, 1...` | SSA phi-node: merge values from multiple contro... |
| 1112 | `0x5b8cbf` | **MULTIEQUAL** | `(ram, 0x8e6a1c, 1)` | `(ram, 0x8e6a1c, 1), (ram, 0x8e6a1c, 1), (ram, 0x8e6a1c, 1...` | SSA phi-node: merge values from multiple contro... |
| 1113 | `0x5b8cbf` | **MULTIEQUAL** | `(ram, 0x8e6a30, 1)` | `(ram, 0x8e6a30, 1), (ram, 0x8e6a30, 1), (ram, 0x8e6a30, 1...` | SSA phi-node: merge values from multiple contro... |
| 1114 | `0x5b8cbf` | **MULTIEQUAL** | `(ram, 0x8e6a44, 1)` | `(ram, 0x8e6a44, 1), (ram, 0x8e6a44, 1), (ram, 0x8e6a44, 1...` | SSA phi-node: merge values from multiple contro... |
| 1115 | `0x5b8cbf` | **MULTIEQUAL** | `(ram, 0x8e6a58, 1)` | `(ram, 0x8e6a58, 1), (ram, 0x8e6a58, 1), (ram, 0x8e6a58, 1...` | SSA phi-node: merge values from multiple contro... |
| 1116 | `0x5b8cbf` | **MULTIEQUAL** | `(ram, 0x8e6a6c, 1)` | `(ram, 0x8e6a6c, 1), (ram, 0x8e6a6c, 1), (ram, 0x8e6a6c, 1...` | SSA phi-node: merge values from multiple contro... |
| 1117 | `0x5b8cbf` | **MULTIEQUAL** | `(ram, 0x8e6a80, 1)` | `(ram, 0x8e6a80, 1), (ram, 0x8e6a80, 1), (ram, 0x8e6a80, 1...` | SSA phi-node: merge values from multiple contro... |
| 1118 | `0x5b8cbf` | **MULTIEQUAL** | `(ram, 0x8e6a94, 1)` | `(ram, 0x8e6a94, 1), (ram, 0x8e6a94, 1), (ram, 0x8e6a94, 1...` | SSA phi-node: merge values from multiple contro... |
| 1119 | `0x5b8cbf` | **MULTIEQUAL** | `(ram, 0x965460, 2)` | `(ram, 0x965460, 2), (ram, 0x965460, 2), (ram, 0x965460, 2...` | SSA phi-node: merge values from multiple contro... |
| 1120 | `0x5b8cbf` | **MULTIEQUAL** | `(ram, 0x965462, 2)` | `(ram, 0x965462, 2), (ram, 0x965462, 2), (ram, 0x965462, 2...` | SSA phi-node: merge values from multiple contro... |
| 1121 | `0x5b8cbf` | **MULTIEQUAL** | `(ram, 0x965474, 2)` | `(ram, 0x965474, 2), (ram, 0x965474, 2), (ram, 0x965474, 2...` | SSA phi-node: merge values from multiple contro... |
| 1122 | `0x5b8cbf` | **MULTIEQUAL** | `(ram, 0x965476, 2)` | `(ram, 0x965476, 2), (ram, 0x965476, 2), (ram, 0x965476, 2...` | SSA phi-node: merge values from multiple contro... |
| 1123 | `0x5b8cbf` | **MULTIEQUAL** | `(ram, 0x965488, 2)` | `(ram, 0x965488, 2), (ram, 0x965488, 2), (ram, 0x965488, 2...` | SSA phi-node: merge values from multiple contro... |
| 1124 | `0x5b8cbf` | **MULTIEQUAL** | `(ram, 0x96548a, 2)` | `(ram, 0x96548a, 2), (ram, 0x96548a, 2), (ram, 0x96548a, 2...` | SSA phi-node: merge values from multiple contro... |
| 1125 | `0x5b8cbf` | **MULTIEQUAL** | `(ram, 0x96549c, 2)` | `(ram, 0x96549c, 2), (ram, 0x96549c, 2), (ram, 0x96549c, 2...` | SSA phi-node: merge values from multiple contro... |
| 1126 | `0x5b8cbf` | **MULTIEQUAL** | `(ram, 0x96549e, 2)` | `(ram, 0x96549e, 2), (ram, 0x96549e, 2), (ram, 0x96549e, 2...` | SSA phi-node: merge values from multiple contro... |
| 1127 | `0x5b8cbf` | **MULTIEQUAL** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (ram, 0x9654b0, 1), (ram, 0x9654b0, 1...` | SSA phi-node: merge values from multiple contro... |
| 1128 | `0x5b8cbf` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4), (ram, 0x9654b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 1129 | `0x5b8cbf` | **MULTIEQUAL** | `(ram, 0x9654b8, 4)` | `(ram, 0x9654b8, 4), (ram, 0x9654b8, 4), (ram, 0x9654b8, 4...` | SSA phi-node: merge values from multiple contro... |
| 1130 | `0x5b8cbf` | **MULTIEQUAL** | `(ram, 0x9654f8, 4)` | `(ram, 0x9654f8, 4), (ram, 0x9654f8, 4), (ram, 0x9654f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 1131 | `0x5b8cbf` | **MULTIEQUAL** | `(ram, 0x965500, 4)` | `(ram, 0x965500, 4), (ram, 0x965500, 4), (ram, 0x965500, 4...` | SSA phi-node: merge values from multiple contro... |
| 1132 | `0x5b8cbf` | **MULTIEQUAL** | `(ram, 0x965510, 4)` | `(ram, 0x965510, 4), (ram, 0x965510, 4), (ram, 0x965510, 4...` | SSA phi-node: merge values from multiple contro... |
| 1133 | `0x5b8cbf` | **MULTIEQUAL** | `(ram, 0x965518, 4)` | `(ram, 0x965518, 4), (ram, 0x965518, 4), (ram, 0x965518, 4...` | SSA phi-node: merge values from multiple contro... |
| 1134 | `0x5b8cbf` | **MULTIEQUAL** | `(ram, 0x965520, 4)` | `(ram, 0x965520, 4), (ram, 0x965520, 4), (ram, 0x965520, 4...` | SSA phi-node: merge values from multiple contro... |
| 1135 | `0x5b8cbf` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4), (ram, 0xc8800c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1136 | `0x5b8cbf` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1137 | `0x5b8cbf` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000187, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1138 | `0x5b8cc2` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| 1139 | `0x5b8cc2` | **INT_ADD** | `(unique, 0x100001d7, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 1140 | `0x5b8cc2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1141 | `0x5b8cc2` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 1142 | `0x5b8cc2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1143 | `0x5b8cc2` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1144 | `0x5b8cc6` | **CBRANCH** | `` | `(ram, 0x5b8cd8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1145 | `0x5b8cc8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000187, 4)` | Load value from memory address |
| | | | | | |
| 1146 | `0x5b8cca` | **INT_ADD** | `(unique, 0x100001db, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer addition |
| 1147 | `0x5b8cca` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100001db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1148 | `0x5b8ccc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1149 | `0x5b8cce` | **CBRANCH** | `` | `(ram, 0x5b8cd8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1150 | `0x5b8cd0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 1151 | `0x5b8cd0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1152 | `0x5b8cd2` | **CBRANCH** | `` | `(ram, 0x5b8cd8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1153 | `0x5b8cd4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x28, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1154 | `0x5b8cd4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 1155 | `0x5b8cd4` | **INDIRECT** | `(ram, 0x8a5a80, 4)` | `(ram, 0x8a5a80, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1156 | `0x5b8cd4` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1157 | `0x5b8cd4` | **INDIRECT** | `(ram, 0x8e48d0, 4)` | `(ram, 0x8e48d0, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1158 | `0x5b8cd4` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1159 | `0x5b8cd4` | **INDIRECT** | `(ram, 0x8e4ae0, 4)` | `(ram, 0x8e4ae0, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1160 | `0x5b8cd4` | **INDIRECT** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1161 | `0x5b8cd4` | **INDIRECT** | `(ram, 0x8e4b90, 4)` | `(ram, 0x8e4b90, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1162 | `0x5b8cd4` | **INDIRECT** | `(ram, 0x8e4b94, 4)` | `(ram, 0x8e4b94, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1163 | `0x5b8cd4` | **INDIRECT** | `(ram, 0x8e4b98, 4)` | `(ram, 0x8e4b98, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1164 | `0x5b8cd4` | **INDIRECT** | `(ram, 0x8e4b9c, 1)` | `(ram, 0x8e4b9c, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1165 | `0x5b8cd4` | **INDIRECT** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1166 | `0x5b8cd4` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1167 | `0x5b8cd4` | **INDIRECT** | `(ram, 0x8e4ba4, 4)` | `(ram, 0x8e4ba4, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1168 | `0x5b8cd4` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1169 | `0x5b8cd4` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1170 | `0x5b8cd4` | **INDIRECT** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1171 | `0x5b8cd4` | **INDIRECT** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1172 | `0x5b8cd4` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1173 | `0x5b8cd4` | **INDIRECT** | `(ram, 0x8e4c5c, 4)` | `(ram, 0x8e4c5c, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1174 | `0x5b8cd4` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1175 | `0x5b8cd4` | **INDIRECT** | `(ram, 0x8e4ca4, 1)` | `(ram, 0x8e4ca4, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1176 | `0x5b8cd4` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1177 | `0x5b8cd4` | **INDIRECT** | `(ram, 0x8e4cac, 4)` | `(ram, 0x8e4cac, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1178 | `0x5b8cd4` | **INDIRECT** | `(ram, 0x8e4cb0, 4)` | `(ram, 0x8e4cb0, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1179 | `0x5b8cd4` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1180 | `0x5b8cd4` | **INDIRECT** | `(ram, 0x8e6a08, 1)` | `(ram, 0x8e6a08, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1181 | `0x5b8cd4` | **INDIRECT** | `(ram, 0x8e6a1c, 1)` | `(ram, 0x8e6a1c, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1182 | `0x5b8cd4` | **INDIRECT** | `(ram, 0x8e6a30, 1)` | `(ram, 0x8e6a30, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1183 | `0x5b8cd4` | **INDIRECT** | `(ram, 0x8e6a44, 1)` | `(ram, 0x8e6a44, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1184 | `0x5b8cd4` | **INDIRECT** | `(ram, 0x8e6a58, 1)` | `(ram, 0x8e6a58, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1185 | `0x5b8cd4` | **INDIRECT** | `(ram, 0x8e6a6c, 1)` | `(ram, 0x8e6a6c, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1186 | `0x5b8cd4` | **INDIRECT** | `(ram, 0x8e6a80, 1)` | `(ram, 0x8e6a80, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1187 | `0x5b8cd4` | **INDIRECT** | `(ram, 0x8e6a94, 1)` | `(ram, 0x8e6a94, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1188 | `0x5b8cd4` | **INDIRECT** | `(ram, 0x965460, 2)` | `(ram, 0x965460, 2), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1189 | `0x5b8cd4` | **INDIRECT** | `(ram, 0x965462, 2)` | `(ram, 0x965462, 2), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1190 | `0x5b8cd4` | **INDIRECT** | `(ram, 0x965474, 2)` | `(ram, 0x965474, 2), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1191 | `0x5b8cd4` | **INDIRECT** | `(ram, 0x965476, 2)` | `(ram, 0x965476, 2), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1192 | `0x5b8cd4` | **INDIRECT** | `(ram, 0x965488, 2)` | `(ram, 0x965488, 2), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1193 | `0x5b8cd4` | **INDIRECT** | `(ram, 0x96548a, 2)` | `(ram, 0x96548a, 2), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1194 | `0x5b8cd4` | **INDIRECT** | `(ram, 0x96549c, 2)` | `(ram, 0x96549c, 2), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1195 | `0x5b8cd4` | **INDIRECT** | `(ram, 0x96549e, 2)` | `(ram, 0x96549e, 2), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1196 | `0x5b8cd4` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1197 | `0x5b8cd4` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1198 | `0x5b8cd4` | **INDIRECT** | `(ram, 0x9654b8, 4)` | `(ram, 0x9654b8, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1199 | `0x5b8cd4` | **INDIRECT** | `(ram, 0x9654f8, 4)` | `(ram, 0x9654f8, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1200 | `0x5b8cd4` | **INDIRECT** | `(ram, 0x965500, 4)` | `(ram, 0x965500, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1201 | `0x5b8cd4` | **INDIRECT** | `(ram, 0x965510, 4)` | `(ram, 0x965510, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1202 | `0x5b8cd4` | **INDIRECT** | `(ram, 0x965518, 4)` | `(ram, 0x965518, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1203 | `0x5b8cd4` | **INDIRECT** | `(ram, 0x965520, 4)` | `(ram, 0x965520, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1204 | `0x5b8cd4` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1205 | `0x5b8cd4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1206 | `0x5b8cd8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1207 | `0x5b8cd8` | **MULTIEQUAL** | `(ram, 0x8a5a80, 4)` | `(ram, 0x8a5a80, 4), (ram, 0x8a5a80, 4), (ram, 0x8a5a80, 4...` | SSA phi-node: merge values from multiple contro... |
| 1208 | `0x5b8cd8` | **MULTIEQUAL** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (ram, 0x8a5a84, 4), (ram, 0x8a5a84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1209 | `0x5b8cd8` | **MULTIEQUAL** | `(ram, 0x8e48d0, 4)` | `(ram, 0x8e48d0, 4), (ram, 0x8e48d0, 4), (ram, 0x8e48d0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1210 | `0x5b8cd8` | **MULTIEQUAL** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1...` | SSA phi-node: merge values from multiple contro... |
| 1211 | `0x5b8cd8` | **MULTIEQUAL** | `(ram, 0x8e4ae0, 4)` | `(ram, 0x8e4ae0, 4), (ram, 0x8e4ae0, 4), (ram, 0x8e4ae0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1212 | `0x5b8cd8` | **MULTIEQUAL** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (ram, 0x8e4b78, 4), (ram, 0x8e4b78, 4...` | SSA phi-node: merge values from multiple contro... |
| 1213 | `0x5b8cd8` | **MULTIEQUAL** | `(ram, 0x8e4b90, 4)` | `(ram, 0x8e4b90, 4), (ram, 0x8e4b90, 4), (ram, 0x8e4b90, 4...` | SSA phi-node: merge values from multiple contro... |
| 1214 | `0x5b8cd8` | **MULTIEQUAL** | `(ram, 0x8e4b94, 4)` | `(ram, 0x8e4b94, 4), (ram, 0x8e4b94, 4), (ram, 0x8e4b94, 4...` | SSA phi-node: merge values from multiple contro... |
| 1215 | `0x5b8cd8` | **MULTIEQUAL** | `(ram, 0x8e4b98, 4)` | `(ram, 0x8e4b98, 4), (ram, 0x8e4b98, 4), (ram, 0x8e4b98, 4...` | SSA phi-node: merge values from multiple contro... |
| 1216 | `0x5b8cd8` | **MULTIEQUAL** | `(ram, 0x8e4b9c, 1)` | `(ram, 0x8e4b9c, 1), (ram, 0x8e4b9c, 1), (ram, 0x8e4b9c, 1...` | SSA phi-node: merge values from multiple contro... |
| 1217 | `0x5b8cd8` | **MULTIEQUAL** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (ram, 0x8e4b9d, 1), (ram, 0x8e4b9d, 1...` | SSA phi-node: merge values from multiple contro... |
| 1218 | `0x5b8cd8` | **MULTIEQUAL** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (ram, 0x8e4ba0, 4), (ram, 0x8e4ba0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1219 | `0x5b8cd8` | **MULTIEQUAL** | `(ram, 0x8e4ba4, 4)` | `(ram, 0x8e4ba4, 4), (ram, 0x8e4ba4, 4), (ram, 0x8e4ba4, 4...` | SSA phi-node: merge values from multiple contro... |
| 1220 | `0x5b8cd8` | **MULTIEQUAL** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (ram, 0x8e4bac, 2), (ram, 0x8e4bac, 2...` | SSA phi-node: merge values from multiple contro... |
| 1221 | `0x5b8cd8` | **MULTIEQUAL** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1222 | `0x5b8cd8` | **MULTIEQUAL** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (ram, 0x8e4c20, 4), (ram, 0x8e4c20, 4...` | SSA phi-node: merge values from multiple contro... |
| 1223 | `0x5b8cd8` | **MULTIEQUAL** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (ram, 0x8e4c54, 4), (ram, 0x8e4c54, 4...` | SSA phi-node: merge values from multiple contro... |
| 1224 | `0x5b8cd8` | **MULTIEQUAL** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (ram, 0x8e4c58, 4), (ram, 0x8e4c58, 4...` | SSA phi-node: merge values from multiple contro... |
| 1225 | `0x5b8cd8` | **MULTIEQUAL** | `(ram, 0x8e4c5c, 4)` | `(ram, 0x8e4c5c, 4), (ram, 0x8e4c5c, 4), (ram, 0x8e4c5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1226 | `0x5b8cd8` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4...` | SSA phi-node: merge values from multiple contro... |
| 1227 | `0x5b8cd8` | **MULTIEQUAL** | `(ram, 0x8e4ca4, 1)` | `(ram, 0x8e4ca4, 1), (ram, 0x8e4ca4, 1), (ram, 0x8e4ca4, 1...` | SSA phi-node: merge values from multiple contro... |
| 1228 | `0x5b8cd8` | **MULTIEQUAL** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (ram, 0x8e4ca8, 4), (ram, 0x8e4ca8, 4...` | SSA phi-node: merge values from multiple contro... |
| 1229 | `0x5b8cd8` | **MULTIEQUAL** | `(ram, 0x8e4cac, 4)` | `(ram, 0x8e4cac, 4), (ram, 0x8e4cac, 4), (ram, 0x8e4cac, 4...` | SSA phi-node: merge values from multiple contro... |
| 1230 | `0x5b8cd8` | **MULTIEQUAL** | `(ram, 0x8e4cb0, 4)` | `(ram, 0x8e4cb0, 4), (ram, 0x8e4cb0, 4), (ram, 0x8e4cb0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1231 | `0x5b8cd8` | **MULTIEQUAL** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (ram, 0x8e4cb4, 4), (ram, 0x8e4cb4, 4...` | SSA phi-node: merge values from multiple contro... |
| 1232 | `0x5b8cd8` | **MULTIEQUAL** | `(ram, 0x8e6a08, 1)` | `(ram, 0x8e6a08, 1), (ram, 0x8e6a08, 1), (ram, 0x8e6a08, 1...` | SSA phi-node: merge values from multiple contro... |
| 1233 | `0x5b8cd8` | **MULTIEQUAL** | `(ram, 0x8e6a1c, 1)` | `(ram, 0x8e6a1c, 1), (ram, 0x8e6a1c, 1), (ram, 0x8e6a1c, 1...` | SSA phi-node: merge values from multiple contro... |
| 1234 | `0x5b8cd8` | **MULTIEQUAL** | `(ram, 0x8e6a30, 1)` | `(ram, 0x8e6a30, 1), (ram, 0x8e6a30, 1), (ram, 0x8e6a30, 1...` | SSA phi-node: merge values from multiple contro... |
| 1235 | `0x5b8cd8` | **MULTIEQUAL** | `(ram, 0x8e6a44, 1)` | `(ram, 0x8e6a44, 1), (ram, 0x8e6a44, 1), (ram, 0x8e6a44, 1...` | SSA phi-node: merge values from multiple contro... |
| 1236 | `0x5b8cd8` | **MULTIEQUAL** | `(ram, 0x8e6a58, 1)` | `(ram, 0x8e6a58, 1), (ram, 0x8e6a58, 1), (ram, 0x8e6a58, 1...` | SSA phi-node: merge values from multiple contro... |
| 1237 | `0x5b8cd8` | **MULTIEQUAL** | `(ram, 0x8e6a6c, 1)` | `(ram, 0x8e6a6c, 1), (ram, 0x8e6a6c, 1), (ram, 0x8e6a6c, 1...` | SSA phi-node: merge values from multiple contro... |
| 1238 | `0x5b8cd8` | **MULTIEQUAL** | `(ram, 0x8e6a80, 1)` | `(ram, 0x8e6a80, 1), (ram, 0x8e6a80, 1), (ram, 0x8e6a80, 1...` | SSA phi-node: merge values from multiple contro... |
| 1239 | `0x5b8cd8` | **MULTIEQUAL** | `(ram, 0x8e6a94, 1)` | `(ram, 0x8e6a94, 1), (ram, 0x8e6a94, 1), (ram, 0x8e6a94, 1...` | SSA phi-node: merge values from multiple contro... |
| 1240 | `0x5b8cd8` | **MULTIEQUAL** | `(ram, 0x965460, 2)` | `(ram, 0x965460, 2), (ram, 0x965460, 2), (ram, 0x965460, 2...` | SSA phi-node: merge values from multiple contro... |
| 1241 | `0x5b8cd8` | **MULTIEQUAL** | `(ram, 0x965462, 2)` | `(ram, 0x965462, 2), (ram, 0x965462, 2), (ram, 0x965462, 2...` | SSA phi-node: merge values from multiple contro... |
| 1242 | `0x5b8cd8` | **MULTIEQUAL** | `(ram, 0x965474, 2)` | `(ram, 0x965474, 2), (ram, 0x965474, 2), (ram, 0x965474, 2...` | SSA phi-node: merge values from multiple contro... |
| 1243 | `0x5b8cd8` | **MULTIEQUAL** | `(ram, 0x965476, 2)` | `(ram, 0x965476, 2), (ram, 0x965476, 2), (ram, 0x965476, 2...` | SSA phi-node: merge values from multiple contro... |
| 1244 | `0x5b8cd8` | **MULTIEQUAL** | `(ram, 0x965488, 2)` | `(ram, 0x965488, 2), (ram, 0x965488, 2), (ram, 0x965488, 2...` | SSA phi-node: merge values from multiple contro... |
| 1245 | `0x5b8cd8` | **MULTIEQUAL** | `(ram, 0x96548a, 2)` | `(ram, 0x96548a, 2), (ram, 0x96548a, 2), (ram, 0x96548a, 2...` | SSA phi-node: merge values from multiple contro... |
| 1246 | `0x5b8cd8` | **MULTIEQUAL** | `(ram, 0x96549c, 2)` | `(ram, 0x96549c, 2), (ram, 0x96549c, 2), (ram, 0x96549c, 2...` | SSA phi-node: merge values from multiple contro... |
| 1247 | `0x5b8cd8` | **MULTIEQUAL** | `(ram, 0x96549e, 2)` | `(ram, 0x96549e, 2), (ram, 0x96549e, 2), (ram, 0x96549e, 2...` | SSA phi-node: merge values from multiple contro... |
| 1248 | `0x5b8cd8` | **MULTIEQUAL** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (ram, 0x9654b0, 1), (ram, 0x9654b0, 1...` | SSA phi-node: merge values from multiple contro... |
| 1249 | `0x5b8cd8` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4), (ram, 0x9654b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 1250 | `0x5b8cd8` | **MULTIEQUAL** | `(ram, 0x9654b8, 4)` | `(ram, 0x9654b8, 4), (ram, 0x9654b8, 4), (ram, 0x9654b8, 4...` | SSA phi-node: merge values from multiple contro... |
| 1251 | `0x5b8cd8` | **MULTIEQUAL** | `(ram, 0x9654f8, 4)` | `(ram, 0x9654f8, 4), (ram, 0x9654f8, 4), (ram, 0x9654f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 1252 | `0x5b8cd8` | **MULTIEQUAL** | `(ram, 0x965500, 4)` | `(ram, 0x965500, 4), (ram, 0x965500, 4), (ram, 0x965500, 4...` | SSA phi-node: merge values from multiple contro... |
| 1253 | `0x5b8cd8` | **MULTIEQUAL** | `(ram, 0x965510, 4)` | `(ram, 0x965510, 4), (ram, 0x965510, 4), (ram, 0x965510, 4...` | SSA phi-node: merge values from multiple contro... |
| 1254 | `0x5b8cd8` | **MULTIEQUAL** | `(ram, 0x965518, 4)` | `(ram, 0x965518, 4), (ram, 0x965518, 4), (ram, 0x965518, 4...` | SSA phi-node: merge values from multiple contro... |
| 1255 | `0x5b8cd8` | **MULTIEQUAL** | `(ram, 0x965520, 4)` | `(ram, 0x965520, 4), (ram, 0x965520, 4), (ram, 0x965520, 4...` | SSA phi-node: merge values from multiple contro... |
| 1256 | `0x5b8cd8` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4), (ram, 0xc8800c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1257 | `0x5b8cd8` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1258 | `0x5b8cd8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000187, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1259 | `0x5b8cdb` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1260 | `0x5b8cdb` | **INT_ADD** | `(unique, 0x100001df, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 1261 | `0x5b8cdb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1262 | `0x5b8cdb` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 1263 | `0x5b8cdb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1264 | `0x5b8cdb` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1265 | `0x5b8cdf` | **CBRANCH** | `` | `(ram, 0x5b8cf3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1266 | `0x5b8ce1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000187, 4)` | Load value from memory address |
| | | | | | |
| 1267 | `0x5b8ce3` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 1268 | `0x5b8ce3` | **INT_ADD** | `(unique, 0x100001e3, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 1269 | `0x5b8ce3` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1270 | `0x5b8ce7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x7400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1271 | `0x5b8ce9` | **CBRANCH** | `` | `(ram, 0x5b8cf3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1272 | `0x5b8ceb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1273 | `0x5b8ceb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1274 | `0x5b8ced` | **CBRANCH** | `` | `(ram, 0x5b8cf3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1275 | `0x5b8cef` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x3c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1276 | `0x5b8cef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 1277 | `0x5b8cef` | **INDIRECT** | `(ram, 0x8a5a80, 4)` | `(ram, 0x8a5a80, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1278 | `0x5b8cef` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1279 | `0x5b8cef` | **INDIRECT** | `(ram, 0x8e48d0, 4)` | `(ram, 0x8e48d0, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1280 | `0x5b8cef` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1281 | `0x5b8cef` | **INDIRECT** | `(ram, 0x8e4ae0, 4)` | `(ram, 0x8e4ae0, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1282 | `0x5b8cef` | **INDIRECT** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1283 | `0x5b8cef` | **INDIRECT** | `(ram, 0x8e4b90, 4)` | `(ram, 0x8e4b90, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1284 | `0x5b8cef` | **INDIRECT** | `(ram, 0x8e4b94, 4)` | `(ram, 0x8e4b94, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1285 | `0x5b8cef` | **INDIRECT** | `(ram, 0x8e4b98, 4)` | `(ram, 0x8e4b98, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1286 | `0x5b8cef` | **INDIRECT** | `(ram, 0x8e4b9c, 1)` | `(ram, 0x8e4b9c, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1287 | `0x5b8cef` | **INDIRECT** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1288 | `0x5b8cef` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1289 | `0x5b8cef` | **INDIRECT** | `(ram, 0x8e4ba4, 4)` | `(ram, 0x8e4ba4, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1290 | `0x5b8cef` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1291 | `0x5b8cef` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1292 | `0x5b8cef` | **INDIRECT** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1293 | `0x5b8cef` | **INDIRECT** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1294 | `0x5b8cef` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1295 | `0x5b8cef` | **INDIRECT** | `(ram, 0x8e4c5c, 4)` | `(ram, 0x8e4c5c, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1296 | `0x5b8cef` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1297 | `0x5b8cef` | **INDIRECT** | `(ram, 0x8e4ca4, 1)` | `(ram, 0x8e4ca4, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1298 | `0x5b8cef` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1299 | `0x5b8cef` | **INDIRECT** | `(ram, 0x8e4cac, 4)` | `(ram, 0x8e4cac, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1300 | `0x5b8cef` | **INDIRECT** | `(ram, 0x8e4cb0, 4)` | `(ram, 0x8e4cb0, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1301 | `0x5b8cef` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1302 | `0x5b8cef` | **INDIRECT** | `(ram, 0x8e6a08, 1)` | `(ram, 0x8e6a08, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1303 | `0x5b8cef` | **INDIRECT** | `(ram, 0x8e6a1c, 1)` | `(ram, 0x8e6a1c, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1304 | `0x5b8cef` | **INDIRECT** | `(ram, 0x8e6a30, 1)` | `(ram, 0x8e6a30, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1305 | `0x5b8cef` | **INDIRECT** | `(ram, 0x8e6a44, 1)` | `(ram, 0x8e6a44, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1306 | `0x5b8cef` | **INDIRECT** | `(ram, 0x8e6a58, 1)` | `(ram, 0x8e6a58, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1307 | `0x5b8cef` | **INDIRECT** | `(ram, 0x8e6a6c, 1)` | `(ram, 0x8e6a6c, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1308 | `0x5b8cef` | **INDIRECT** | `(ram, 0x8e6a80, 1)` | `(ram, 0x8e6a80, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1309 | `0x5b8cef` | **INDIRECT** | `(ram, 0x8e6a94, 1)` | `(ram, 0x8e6a94, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1310 | `0x5b8cef` | **INDIRECT** | `(ram, 0x965460, 2)` | `(ram, 0x965460, 2), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1311 | `0x5b8cef` | **INDIRECT** | `(ram, 0x965462, 2)` | `(ram, 0x965462, 2), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1312 | `0x5b8cef` | **INDIRECT** | `(ram, 0x965474, 2)` | `(ram, 0x965474, 2), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1313 | `0x5b8cef` | **INDIRECT** | `(ram, 0x965476, 2)` | `(ram, 0x965476, 2), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1314 | `0x5b8cef` | **INDIRECT** | `(ram, 0x965488, 2)` | `(ram, 0x965488, 2), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1315 | `0x5b8cef` | **INDIRECT** | `(ram, 0x96548a, 2)` | `(ram, 0x96548a, 2), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1316 | `0x5b8cef` | **INDIRECT** | `(ram, 0x96549c, 2)` | `(ram, 0x96549c, 2), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1317 | `0x5b8cef` | **INDIRECT** | `(ram, 0x96549e, 2)` | `(ram, 0x96549e, 2), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1318 | `0x5b8cef` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1319 | `0x5b8cef` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1320 | `0x5b8cef` | **INDIRECT** | `(ram, 0x9654b8, 4)` | `(ram, 0x9654b8, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1321 | `0x5b8cef` | **INDIRECT** | `(ram, 0x9654f8, 4)` | `(ram, 0x9654f8, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1322 | `0x5b8cef` | **INDIRECT** | `(ram, 0x965500, 4)` | `(ram, 0x965500, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1323 | `0x5b8cef` | **INDIRECT** | `(ram, 0x965510, 4)` | `(ram, 0x965510, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1324 | `0x5b8cef` | **INDIRECT** | `(ram, 0x965518, 4)` | `(ram, 0x965518, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1325 | `0x5b8cef` | **INDIRECT** | `(ram, 0x965520, 4)` | `(ram, 0x965520, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1326 | `0x5b8cef` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1327 | `0x5b8cef` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1328 | `0x5b8cf3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1329 | `0x5b8cf3` | **MULTIEQUAL** | `(ram, 0x8a5a80, 4)` | `(ram, 0x8a5a80, 4), (ram, 0x8a5a80, 4), (ram, 0x8a5a80, 4...` | SSA phi-node: merge values from multiple contro... |
| 1330 | `0x5b8cf3` | **MULTIEQUAL** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (ram, 0x8a5a84, 4), (ram, 0x8a5a84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1331 | `0x5b8cf3` | **MULTIEQUAL** | `(ram, 0x8e48d0, 4)` | `(ram, 0x8e48d0, 4), (ram, 0x8e48d0, 4), (ram, 0x8e48d0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1332 | `0x5b8cf3` | **MULTIEQUAL** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1...` | SSA phi-node: merge values from multiple contro... |
| 1333 | `0x5b8cf3` | **MULTIEQUAL** | `(ram, 0x8e4ae0, 4)` | `(ram, 0x8e4ae0, 4), (ram, 0x8e4ae0, 4), (ram, 0x8e4ae0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1334 | `0x5b8cf3` | **MULTIEQUAL** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (ram, 0x8e4b78, 4), (ram, 0x8e4b78, 4...` | SSA phi-node: merge values from multiple contro... |
| 1335 | `0x5b8cf3` | **MULTIEQUAL** | `(ram, 0x8e4b90, 4)` | `(ram, 0x8e4b90, 4), (ram, 0x8e4b90, 4), (ram, 0x8e4b90, 4...` | SSA phi-node: merge values from multiple contro... |
| 1336 | `0x5b8cf3` | **MULTIEQUAL** | `(ram, 0x8e4b94, 4)` | `(ram, 0x8e4b94, 4), (ram, 0x8e4b94, 4), (ram, 0x8e4b94, 4...` | SSA phi-node: merge values from multiple contro... |
| 1337 | `0x5b8cf3` | **MULTIEQUAL** | `(ram, 0x8e4b98, 4)` | `(ram, 0x8e4b98, 4), (ram, 0x8e4b98, 4), (ram, 0x8e4b98, 4...` | SSA phi-node: merge values from multiple contro... |
| 1338 | `0x5b8cf3` | **MULTIEQUAL** | `(ram, 0x8e4b9c, 1)` | `(ram, 0x8e4b9c, 1), (ram, 0x8e4b9c, 1), (ram, 0x8e4b9c, 1...` | SSA phi-node: merge values from multiple contro... |
| 1339 | `0x5b8cf3` | **MULTIEQUAL** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (ram, 0x8e4b9d, 1), (ram, 0x8e4b9d, 1...` | SSA phi-node: merge values from multiple contro... |
| 1340 | `0x5b8cf3` | **MULTIEQUAL** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (ram, 0x8e4ba0, 4), (ram, 0x8e4ba0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1341 | `0x5b8cf3` | **MULTIEQUAL** | `(ram, 0x8e4ba4, 4)` | `(ram, 0x8e4ba4, 4), (ram, 0x8e4ba4, 4), (ram, 0x8e4ba4, 4...` | SSA phi-node: merge values from multiple contro... |
| 1342 | `0x5b8cf3` | **MULTIEQUAL** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (ram, 0x8e4bac, 2), (ram, 0x8e4bac, 2...` | SSA phi-node: merge values from multiple contro... |
| 1343 | `0x5b8cf3` | **MULTIEQUAL** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1344 | `0x5b8cf3` | **MULTIEQUAL** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (ram, 0x8e4c20, 4), (ram, 0x8e4c20, 4...` | SSA phi-node: merge values from multiple contro... |
| 1345 | `0x5b8cf3` | **MULTIEQUAL** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (ram, 0x8e4c54, 4), (ram, 0x8e4c54, 4...` | SSA phi-node: merge values from multiple contro... |
| 1346 | `0x5b8cf3` | **MULTIEQUAL** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (ram, 0x8e4c58, 4), (ram, 0x8e4c58, 4...` | SSA phi-node: merge values from multiple contro... |
| 1347 | `0x5b8cf3` | **MULTIEQUAL** | `(ram, 0x8e4c5c, 4)` | `(ram, 0x8e4c5c, 4), (ram, 0x8e4c5c, 4), (ram, 0x8e4c5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1348 | `0x5b8cf3` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4...` | SSA phi-node: merge values from multiple contro... |
| 1349 | `0x5b8cf3` | **MULTIEQUAL** | `(ram, 0x8e4ca4, 1)` | `(ram, 0x8e4ca4, 1), (ram, 0x8e4ca4, 1), (ram, 0x8e4ca4, 1...` | SSA phi-node: merge values from multiple contro... |
| 1350 | `0x5b8cf3` | **MULTIEQUAL** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (ram, 0x8e4ca8, 4), (ram, 0x8e4ca8, 4...` | SSA phi-node: merge values from multiple contro... |
| 1351 | `0x5b8cf3` | **MULTIEQUAL** | `(ram, 0x8e4cac, 4)` | `(ram, 0x8e4cac, 4), (ram, 0x8e4cac, 4), (ram, 0x8e4cac, 4...` | SSA phi-node: merge values from multiple contro... |
| 1352 | `0x5b8cf3` | **MULTIEQUAL** | `(ram, 0x8e4cb0, 4)` | `(ram, 0x8e4cb0, 4), (ram, 0x8e4cb0, 4), (ram, 0x8e4cb0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1353 | `0x5b8cf3` | **MULTIEQUAL** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (ram, 0x8e4cb4, 4), (ram, 0x8e4cb4, 4...` | SSA phi-node: merge values from multiple contro... |
| 1354 | `0x5b8cf3` | **MULTIEQUAL** | `(ram, 0x8e6a08, 1)` | `(ram, 0x8e6a08, 1), (ram, 0x8e6a08, 1), (ram, 0x8e6a08, 1...` | SSA phi-node: merge values from multiple contro... |
| 1355 | `0x5b8cf3` | **MULTIEQUAL** | `(ram, 0x8e6a1c, 1)` | `(ram, 0x8e6a1c, 1), (ram, 0x8e6a1c, 1), (ram, 0x8e6a1c, 1...` | SSA phi-node: merge values from multiple contro... |
| 1356 | `0x5b8cf3` | **MULTIEQUAL** | `(ram, 0x8e6a30, 1)` | `(ram, 0x8e6a30, 1), (ram, 0x8e6a30, 1), (ram, 0x8e6a30, 1...` | SSA phi-node: merge values from multiple contro... |
| 1357 | `0x5b8cf3` | **MULTIEQUAL** | `(ram, 0x8e6a44, 1)` | `(ram, 0x8e6a44, 1), (ram, 0x8e6a44, 1), (ram, 0x8e6a44, 1...` | SSA phi-node: merge values from multiple contro... |
| 1358 | `0x5b8cf3` | **MULTIEQUAL** | `(ram, 0x8e6a58, 1)` | `(ram, 0x8e6a58, 1), (ram, 0x8e6a58, 1), (ram, 0x8e6a58, 1...` | SSA phi-node: merge values from multiple contro... |
| 1359 | `0x5b8cf3` | **MULTIEQUAL** | `(ram, 0x8e6a6c, 1)` | `(ram, 0x8e6a6c, 1), (ram, 0x8e6a6c, 1), (ram, 0x8e6a6c, 1...` | SSA phi-node: merge values from multiple contro... |
| 1360 | `0x5b8cf3` | **MULTIEQUAL** | `(ram, 0x8e6a80, 1)` | `(ram, 0x8e6a80, 1), (ram, 0x8e6a80, 1), (ram, 0x8e6a80, 1...` | SSA phi-node: merge values from multiple contro... |
| 1361 | `0x5b8cf3` | **MULTIEQUAL** | `(ram, 0x8e6a94, 1)` | `(ram, 0x8e6a94, 1), (ram, 0x8e6a94, 1), (ram, 0x8e6a94, 1...` | SSA phi-node: merge values from multiple contro... |
| 1362 | `0x5b8cf3` | **MULTIEQUAL** | `(ram, 0x965460, 2)` | `(ram, 0x965460, 2), (ram, 0x965460, 2), (ram, 0x965460, 2...` | SSA phi-node: merge values from multiple contro... |
| 1363 | `0x5b8cf3` | **MULTIEQUAL** | `(ram, 0x965462, 2)` | `(ram, 0x965462, 2), (ram, 0x965462, 2), (ram, 0x965462, 2...` | SSA phi-node: merge values from multiple contro... |
| 1364 | `0x5b8cf3` | **MULTIEQUAL** | `(ram, 0x965474, 2)` | `(ram, 0x965474, 2), (ram, 0x965474, 2), (ram, 0x965474, 2...` | SSA phi-node: merge values from multiple contro... |
| 1365 | `0x5b8cf3` | **MULTIEQUAL** | `(ram, 0x965476, 2)` | `(ram, 0x965476, 2), (ram, 0x965476, 2), (ram, 0x965476, 2...` | SSA phi-node: merge values from multiple contro... |
| 1366 | `0x5b8cf3` | **MULTIEQUAL** | `(ram, 0x965488, 2)` | `(ram, 0x965488, 2), (ram, 0x965488, 2), (ram, 0x965488, 2...` | SSA phi-node: merge values from multiple contro... |
| 1367 | `0x5b8cf3` | **MULTIEQUAL** | `(ram, 0x96548a, 2)` | `(ram, 0x96548a, 2), (ram, 0x96548a, 2), (ram, 0x96548a, 2...` | SSA phi-node: merge values from multiple contro... |
| 1368 | `0x5b8cf3` | **MULTIEQUAL** | `(ram, 0x96549c, 2)` | `(ram, 0x96549c, 2), (ram, 0x96549c, 2), (ram, 0x96549c, 2...` | SSA phi-node: merge values from multiple contro... |
| 1369 | `0x5b8cf3` | **MULTIEQUAL** | `(ram, 0x96549e, 2)` | `(ram, 0x96549e, 2), (ram, 0x96549e, 2), (ram, 0x96549e, 2...` | SSA phi-node: merge values from multiple contro... |
| 1370 | `0x5b8cf3` | **MULTIEQUAL** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (ram, 0x9654b0, 1), (ram, 0x9654b0, 1...` | SSA phi-node: merge values from multiple contro... |
| 1371 | `0x5b8cf3` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4), (ram, 0x9654b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 1372 | `0x5b8cf3` | **MULTIEQUAL** | `(ram, 0x9654b8, 4)` | `(ram, 0x9654b8, 4), (ram, 0x9654b8, 4), (ram, 0x9654b8, 4...` | SSA phi-node: merge values from multiple contro... |
| 1373 | `0x5b8cf3` | **MULTIEQUAL** | `(ram, 0x9654f8, 4)` | `(ram, 0x9654f8, 4), (ram, 0x9654f8, 4), (ram, 0x9654f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 1374 | `0x5b8cf3` | **MULTIEQUAL** | `(ram, 0x965500, 4)` | `(ram, 0x965500, 4), (ram, 0x965500, 4), (ram, 0x965500, 4...` | SSA phi-node: merge values from multiple contro... |
| 1375 | `0x5b8cf3` | **MULTIEQUAL** | `(ram, 0x965510, 4)` | `(ram, 0x965510, 4), (ram, 0x965510, 4), (ram, 0x965510, 4...` | SSA phi-node: merge values from multiple contro... |
| 1376 | `0x5b8cf3` | **MULTIEQUAL** | `(ram, 0x965518, 4)` | `(ram, 0x965518, 4), (ram, 0x965518, 4), (ram, 0x965518, 4...` | SSA phi-node: merge values from multiple contro... |
| 1377 | `0x5b8cf3` | **MULTIEQUAL** | `(ram, 0x965520, 4)` | `(ram, 0x965520, 4), (ram, 0x965520, 4), (ram, 0x965520, 4...` | SSA phi-node: merge values from multiple contro... |
| 1378 | `0x5b8cf3` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4), (ram, 0xc8800c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1379 | `0x5b8cf3` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1380 | `0x5b8cf3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000187, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1381 | `0x5b8cf6` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer addition |
| 1382 | `0x5b8cf6` | **INT_ADD** | `(unique, 0x100001e7, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 1383 | `0x5b8cf6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1384 | `0x5b8cf6` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 1385 | `0x5b8cf6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1386 | `0x5b8cf6` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1387 | `0x5b8cfa` | **CBRANCH** | `` | `(ram, 0x5b8d0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1388 | `0x5b8cfc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000187, 4)` | Load value from memory address |
| | | | | | |
| 1389 | `0x5b8cfe` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1390 | `0x5b8cfe` | **INT_ADD** | `(unique, 0x100001eb, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 1391 | `0x5b8cfe` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1392 | `0x5b8d02` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x7400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1393 | `0x5b8d04` | **CBRANCH** | `` | `(ram, 0x5b8d0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1394 | `0x5b8d06` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1395 | `0x5b8d06` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1396 | `0x5b8d08` | **CBRANCH** | `` | `(ram, 0x5b8d0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1397 | `0x5b8d0a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x50, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1398 | `0x5b8d0a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 1399 | `0x5b8d0a` | **INDIRECT** | `(ram, 0x8a5a80, 4)` | `(ram, 0x8a5a80, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 1400 | `0x5b8d0a` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 1401 | `0x5b8d0a` | **INDIRECT** | `(ram, 0x8e48d0, 4)` | `(ram, 0x8e48d0, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 1402 | `0x5b8d0a` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 1403 | `0x5b8d0a` | **INDIRECT** | `(ram, 0x8e4ae0, 4)` | `(ram, 0x8e4ae0, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 1404 | `0x5b8d0a` | **INDIRECT** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 1405 | `0x5b8d0a` | **INDIRECT** | `(ram, 0x8e4b90, 4)` | `(ram, 0x8e4b90, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 1406 | `0x5b8d0a` | **INDIRECT** | `(ram, 0x8e4b94, 4)` | `(ram, 0x8e4b94, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 1407 | `0x5b8d0a` | **INDIRECT** | `(ram, 0x8e4b98, 4)` | `(ram, 0x8e4b98, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 1408 | `0x5b8d0a` | **INDIRECT** | `(ram, 0x8e4b9c, 1)` | `(ram, 0x8e4b9c, 1), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 1409 | `0x5b8d0a` | **INDIRECT** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 1410 | `0x5b8d0a` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 1411 | `0x5b8d0a` | **INDIRECT** | `(ram, 0x8e4ba4, 4)` | `(ram, 0x8e4ba4, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 1412 | `0x5b8d0a` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 1413 | `0x5b8d0a` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 1414 | `0x5b8d0a` | **INDIRECT** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 1415 | `0x5b8d0a` | **INDIRECT** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 1416 | `0x5b8d0a` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 1417 | `0x5b8d0a` | **INDIRECT** | `(ram, 0x8e4c5c, 4)` | `(ram, 0x8e4c5c, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 1418 | `0x5b8d0a` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 1419 | `0x5b8d0a` | **INDIRECT** | `(ram, 0x8e4ca4, 1)` | `(ram, 0x8e4ca4, 1), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 1420 | `0x5b8d0a` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 1421 | `0x5b8d0a` | **INDIRECT** | `(ram, 0x8e4cac, 4)` | `(ram, 0x8e4cac, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 1422 | `0x5b8d0a` | **INDIRECT** | `(ram, 0x8e4cb0, 4)` | `(ram, 0x8e4cb0, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 1423 | `0x5b8d0a` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 1424 | `0x5b8d0a` | **INDIRECT** | `(ram, 0x8e6a08, 1)` | `(ram, 0x8e6a08, 1), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 1425 | `0x5b8d0a` | **INDIRECT** | `(ram, 0x8e6a1c, 1)` | `(ram, 0x8e6a1c, 1), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 1426 | `0x5b8d0a` | **INDIRECT** | `(ram, 0x8e6a30, 1)` | `(ram, 0x8e6a30, 1), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 1427 | `0x5b8d0a` | **INDIRECT** | `(ram, 0x8e6a44, 1)` | `(ram, 0x8e6a44, 1), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 1428 | `0x5b8d0a` | **INDIRECT** | `(ram, 0x8e6a58, 1)` | `(ram, 0x8e6a58, 1), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 1429 | `0x5b8d0a` | **INDIRECT** | `(ram, 0x8e6a6c, 1)` | `(ram, 0x8e6a6c, 1), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 1430 | `0x5b8d0a` | **INDIRECT** | `(ram, 0x8e6a80, 1)` | `(ram, 0x8e6a80, 1), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 1431 | `0x5b8d0a` | **INDIRECT** | `(ram, 0x8e6a94, 1)` | `(ram, 0x8e6a94, 1), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 1432 | `0x5b8d0a` | **INDIRECT** | `(ram, 0x965460, 2)` | `(ram, 0x965460, 2), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 1433 | `0x5b8d0a` | **INDIRECT** | `(ram, 0x965462, 2)` | `(ram, 0x965462, 2), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 1434 | `0x5b8d0a` | **INDIRECT** | `(ram, 0x965474, 2)` | `(ram, 0x965474, 2), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 1435 | `0x5b8d0a` | **INDIRECT** | `(ram, 0x965476, 2)` | `(ram, 0x965476, 2), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 1436 | `0x5b8d0a` | **INDIRECT** | `(ram, 0x965488, 2)` | `(ram, 0x965488, 2), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 1437 | `0x5b8d0a` | **INDIRECT** | `(ram, 0x96548a, 2)` | `(ram, 0x96548a, 2), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 1438 | `0x5b8d0a` | **INDIRECT** | `(ram, 0x96549c, 2)` | `(ram, 0x96549c, 2), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 1439 | `0x5b8d0a` | **INDIRECT** | `(ram, 0x96549e, 2)` | `(ram, 0x96549e, 2), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 1440 | `0x5b8d0a` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 1441 | `0x5b8d0a` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 1442 | `0x5b8d0a` | **INDIRECT** | `(ram, 0x9654b8, 4)` | `(ram, 0x9654b8, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 1443 | `0x5b8d0a` | **INDIRECT** | `(ram, 0x9654f8, 4)` | `(ram, 0x9654f8, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 1444 | `0x5b8d0a` | **INDIRECT** | `(ram, 0x965500, 4)` | `(ram, 0x965500, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 1445 | `0x5b8d0a` | **INDIRECT** | `(ram, 0x965510, 4)` | `(ram, 0x965510, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 1446 | `0x5b8d0a` | **INDIRECT** | `(ram, 0x965518, 4)` | `(ram, 0x965518, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 1447 | `0x5b8d0a` | **INDIRECT** | `(ram, 0x965520, 4)` | `(ram, 0x965520, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 1448 | `0x5b8d0a` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 1449 | `0x5b8d0a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1450 | `0x5b8d0e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1451 | `0x5b8d0e` | **MULTIEQUAL** | `(ram, 0x8a5a80, 4)` | `(ram, 0x8a5a80, 4), (ram, 0x8a5a80, 4), (ram, 0x8a5a80, 4...` | SSA phi-node: merge values from multiple contro... |
| 1452 | `0x5b8d0e` | **MULTIEQUAL** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (ram, 0x8a5a84, 4), (ram, 0x8a5a84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1453 | `0x5b8d0e` | **MULTIEQUAL** | `(ram, 0x8e48d0, 4)` | `(ram, 0x8e48d0, 4), (ram, 0x8e48d0, 4), (ram, 0x8e48d0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1454 | `0x5b8d0e` | **MULTIEQUAL** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1...` | SSA phi-node: merge values from multiple contro... |
| 1455 | `0x5b8d0e` | **MULTIEQUAL** | `(ram, 0x8e4ae0, 4)` | `(ram, 0x8e4ae0, 4), (ram, 0x8e4ae0, 4), (ram, 0x8e4ae0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1456 | `0x5b8d0e` | **MULTIEQUAL** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (ram, 0x8e4b78, 4), (ram, 0x8e4b78, 4...` | SSA phi-node: merge values from multiple contro... |
| 1457 | `0x5b8d0e` | **MULTIEQUAL** | `(ram, 0x8e4b90, 4)` | `(ram, 0x8e4b90, 4), (ram, 0x8e4b90, 4), (ram, 0x8e4b90, 4...` | SSA phi-node: merge values from multiple contro... |
| 1458 | `0x5b8d0e` | **MULTIEQUAL** | `(ram, 0x8e4b94, 4)` | `(ram, 0x8e4b94, 4), (ram, 0x8e4b94, 4), (ram, 0x8e4b94, 4...` | SSA phi-node: merge values from multiple contro... |
| 1459 | `0x5b8d0e` | **MULTIEQUAL** | `(ram, 0x8e4b98, 4)` | `(ram, 0x8e4b98, 4), (ram, 0x8e4b98, 4), (ram, 0x8e4b98, 4...` | SSA phi-node: merge values from multiple contro... |
| 1460 | `0x5b8d0e` | **MULTIEQUAL** | `(ram, 0x8e4b9c, 1)` | `(ram, 0x8e4b9c, 1), (ram, 0x8e4b9c, 1), (ram, 0x8e4b9c, 1...` | SSA phi-node: merge values from multiple contro... |
| 1461 | `0x5b8d0e` | **MULTIEQUAL** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (ram, 0x8e4b9d, 1), (ram, 0x8e4b9d, 1...` | SSA phi-node: merge values from multiple contro... |
| 1462 | `0x5b8d0e` | **MULTIEQUAL** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (ram, 0x8e4ba0, 4), (ram, 0x8e4ba0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1463 | `0x5b8d0e` | **MULTIEQUAL** | `(ram, 0x8e4ba4, 4)` | `(ram, 0x8e4ba4, 4), (ram, 0x8e4ba4, 4), (ram, 0x8e4ba4, 4...` | SSA phi-node: merge values from multiple contro... |
| 1464 | `0x5b8d0e` | **MULTIEQUAL** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (ram, 0x8e4bac, 2), (ram, 0x8e4bac, 2...` | SSA phi-node: merge values from multiple contro... |
| 1465 | `0x5b8d0e` | **MULTIEQUAL** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1466 | `0x5b8d0e` | **MULTIEQUAL** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (ram, 0x8e4c20, 4), (ram, 0x8e4c20, 4...` | SSA phi-node: merge values from multiple contro... |
| 1467 | `0x5b8d0e` | **MULTIEQUAL** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (ram, 0x8e4c54, 4), (ram, 0x8e4c54, 4...` | SSA phi-node: merge values from multiple contro... |
| 1468 | `0x5b8d0e` | **MULTIEQUAL** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (ram, 0x8e4c58, 4), (ram, 0x8e4c58, 4...` | SSA phi-node: merge values from multiple contro... |
| 1469 | `0x5b8d0e` | **MULTIEQUAL** | `(ram, 0x8e4c5c, 4)` | `(ram, 0x8e4c5c, 4), (ram, 0x8e4c5c, 4), (ram, 0x8e4c5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1470 | `0x5b8d0e` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4...` | SSA phi-node: merge values from multiple contro... |
| 1471 | `0x5b8d0e` | **MULTIEQUAL** | `(ram, 0x8e4ca4, 1)` | `(ram, 0x8e4ca4, 1), (ram, 0x8e4ca4, 1), (ram, 0x8e4ca4, 1...` | SSA phi-node: merge values from multiple contro... |
| 1472 | `0x5b8d0e` | **MULTIEQUAL** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (ram, 0x8e4ca8, 4), (ram, 0x8e4ca8, 4...` | SSA phi-node: merge values from multiple contro... |
| 1473 | `0x5b8d0e` | **MULTIEQUAL** | `(ram, 0x8e4cac, 4)` | `(ram, 0x8e4cac, 4), (ram, 0x8e4cac, 4), (ram, 0x8e4cac, 4...` | SSA phi-node: merge values from multiple contro... |
| 1474 | `0x5b8d0e` | **MULTIEQUAL** | `(ram, 0x8e4cb0, 4)` | `(ram, 0x8e4cb0, 4), (ram, 0x8e4cb0, 4), (ram, 0x8e4cb0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1475 | `0x5b8d0e` | **MULTIEQUAL** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (ram, 0x8e4cb4, 4), (ram, 0x8e4cb4, 4...` | SSA phi-node: merge values from multiple contro... |
| 1476 | `0x5b8d0e` | **MULTIEQUAL** | `(ram, 0x8e6a08, 1)` | `(ram, 0x8e6a08, 1), (ram, 0x8e6a08, 1), (ram, 0x8e6a08, 1...` | SSA phi-node: merge values from multiple contro... |
| 1477 | `0x5b8d0e` | **MULTIEQUAL** | `(ram, 0x8e6a1c, 1)` | `(ram, 0x8e6a1c, 1), (ram, 0x8e6a1c, 1), (ram, 0x8e6a1c, 1...` | SSA phi-node: merge values from multiple contro... |
| 1478 | `0x5b8d0e` | **MULTIEQUAL** | `(ram, 0x8e6a30, 1)` | `(ram, 0x8e6a30, 1), (ram, 0x8e6a30, 1), (ram, 0x8e6a30, 1...` | SSA phi-node: merge values from multiple contro... |
| 1479 | `0x5b8d0e` | **MULTIEQUAL** | `(ram, 0x8e6a44, 1)` | `(ram, 0x8e6a44, 1), (ram, 0x8e6a44, 1), (ram, 0x8e6a44, 1...` | SSA phi-node: merge values from multiple contro... |
| 1480 | `0x5b8d0e` | **MULTIEQUAL** | `(ram, 0x8e6a58, 1)` | `(ram, 0x8e6a58, 1), (ram, 0x8e6a58, 1), (ram, 0x8e6a58, 1...` | SSA phi-node: merge values from multiple contro... |
| 1481 | `0x5b8d0e` | **MULTIEQUAL** | `(ram, 0x8e6a6c, 1)` | `(ram, 0x8e6a6c, 1), (ram, 0x8e6a6c, 1), (ram, 0x8e6a6c, 1...` | SSA phi-node: merge values from multiple contro... |
| 1482 | `0x5b8d0e` | **MULTIEQUAL** | `(ram, 0x8e6a80, 1)` | `(ram, 0x8e6a80, 1), (ram, 0x8e6a80, 1), (ram, 0x8e6a80, 1...` | SSA phi-node: merge values from multiple contro... |
| 1483 | `0x5b8d0e` | **MULTIEQUAL** | `(ram, 0x8e6a94, 1)` | `(ram, 0x8e6a94, 1), (ram, 0x8e6a94, 1), (ram, 0x8e6a94, 1...` | SSA phi-node: merge values from multiple contro... |
| 1484 | `0x5b8d0e` | **MULTIEQUAL** | `(ram, 0x965460, 2)` | `(ram, 0x965460, 2), (ram, 0x965460, 2), (ram, 0x965460, 2...` | SSA phi-node: merge values from multiple contro... |
| 1485 | `0x5b8d0e` | **MULTIEQUAL** | `(ram, 0x965462, 2)` | `(ram, 0x965462, 2), (ram, 0x965462, 2), (ram, 0x965462, 2...` | SSA phi-node: merge values from multiple contro... |
| 1486 | `0x5b8d0e` | **MULTIEQUAL** | `(ram, 0x965474, 2)` | `(ram, 0x965474, 2), (ram, 0x965474, 2), (ram, 0x965474, 2...` | SSA phi-node: merge values from multiple contro... |
| 1487 | `0x5b8d0e` | **MULTIEQUAL** | `(ram, 0x965476, 2)` | `(ram, 0x965476, 2), (ram, 0x965476, 2), (ram, 0x965476, 2...` | SSA phi-node: merge values from multiple contro... |
| 1488 | `0x5b8d0e` | **MULTIEQUAL** | `(ram, 0x965488, 2)` | `(ram, 0x965488, 2), (ram, 0x965488, 2), (ram, 0x965488, 2...` | SSA phi-node: merge values from multiple contro... |
| 1489 | `0x5b8d0e` | **MULTIEQUAL** | `(ram, 0x96548a, 2)` | `(ram, 0x96548a, 2), (ram, 0x96548a, 2), (ram, 0x96548a, 2...` | SSA phi-node: merge values from multiple contro... |
| 1490 | `0x5b8d0e` | **MULTIEQUAL** | `(ram, 0x96549c, 2)` | `(ram, 0x96549c, 2), (ram, 0x96549c, 2), (ram, 0x96549c, 2...` | SSA phi-node: merge values from multiple contro... |
| 1491 | `0x5b8d0e` | **MULTIEQUAL** | `(ram, 0x96549e, 2)` | `(ram, 0x96549e, 2), (ram, 0x96549e, 2), (ram, 0x96549e, 2...` | SSA phi-node: merge values from multiple contro... |
| 1492 | `0x5b8d0e` | **MULTIEQUAL** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (ram, 0x9654b0, 1), (ram, 0x9654b0, 1...` | SSA phi-node: merge values from multiple contro... |
| 1493 | `0x5b8d0e` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4), (ram, 0x9654b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 1494 | `0x5b8d0e` | **MULTIEQUAL** | `(ram, 0x9654b8, 4)` | `(ram, 0x9654b8, 4), (ram, 0x9654b8, 4), (ram, 0x9654b8, 4...` | SSA phi-node: merge values from multiple contro... |
| 1495 | `0x5b8d0e` | **MULTIEQUAL** | `(ram, 0x9654f8, 4)` | `(ram, 0x9654f8, 4), (ram, 0x9654f8, 4), (ram, 0x9654f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 1496 | `0x5b8d0e` | **MULTIEQUAL** | `(ram, 0x965500, 4)` | `(ram, 0x965500, 4), (ram, 0x965500, 4), (ram, 0x965500, 4...` | SSA phi-node: merge values from multiple contro... |
| 1497 | `0x5b8d0e` | **MULTIEQUAL** | `(ram, 0x965510, 4)` | `(ram, 0x965510, 4), (ram, 0x965510, 4), (ram, 0x965510, 4...` | SSA phi-node: merge values from multiple contro... |
| 1498 | `0x5b8d0e` | **MULTIEQUAL** | `(ram, 0x965518, 4)` | `(ram, 0x965518, 4), (ram, 0x965518, 4), (ram, 0x965518, 4...` | SSA phi-node: merge values from multiple contro... |
| 1499 | `0x5b8d0e` | **MULTIEQUAL** | `(ram, 0x965520, 4)` | `(ram, 0x965520, 4), (ram, 0x965520, 4), (ram, 0x965520, 4...` | SSA phi-node: merge values from multiple contro... |
| 1500 | `0x5b8d0e` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4), (ram, 0xc8800c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1501 | `0x5b8d0e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1502 | `0x5b8d0e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000187, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1503 | `0x5b8d11` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer addition |
| 1504 | `0x5b8d11` | **INT_ADD** | `(unique, 0x100001ef, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 1505 | `0x5b8d11` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1506 | `0x5b8d11` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 1507 | `0x5b8d11` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1508 | `0x5b8d11` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1509 | `0x5b8d15` | **CBRANCH** | `` | `(ram, 0x5b8d29, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1510 | `0x5b8d17` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000187, 4)` | Load value from memory address |
| | | | | | |
| 1511 | `0x5b8d19` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 1512 | `0x5b8d19` | **INT_ADD** | `(unique, 0x100001f3, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 1513 | `0x5b8d19` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1514 | `0x5b8d1d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x7400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1515 | `0x5b8d1f` | **CBRANCH** | `` | `(ram, 0x5b8d29, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1516 | `0x5b8d21` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1517 | `0x5b8d21` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1518 | `0x5b8d23` | **CBRANCH** | `` | `(ram, 0x5b8d29, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1519 | `0x5b8d25` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x64, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1520 | `0x5b8d25` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 1521 | `0x5b8d25` | **INDIRECT** | `(ram, 0x8a5a80, 4)` | `(ram, 0x8a5a80, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 1522 | `0x5b8d25` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 1523 | `0x5b8d25` | **INDIRECT** | `(ram, 0x8e48d0, 4)` | `(ram, 0x8e48d0, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 1524 | `0x5b8d25` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 1525 | `0x5b8d25` | **INDIRECT** | `(ram, 0x8e4ae0, 4)` | `(ram, 0x8e4ae0, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 1526 | `0x5b8d25` | **INDIRECT** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 1527 | `0x5b8d25` | **INDIRECT** | `(ram, 0x8e4b90, 4)` | `(ram, 0x8e4b90, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 1528 | `0x5b8d25` | **INDIRECT** | `(ram, 0x8e4b94, 4)` | `(ram, 0x8e4b94, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 1529 | `0x5b8d25` | **INDIRECT** | `(ram, 0x8e4b98, 4)` | `(ram, 0x8e4b98, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 1530 | `0x5b8d25` | **INDIRECT** | `(ram, 0x8e4b9c, 1)` | `(ram, 0x8e4b9c, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 1531 | `0x5b8d25` | **INDIRECT** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 1532 | `0x5b8d25` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 1533 | `0x5b8d25` | **INDIRECT** | `(ram, 0x8e4ba4, 4)` | `(ram, 0x8e4ba4, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 1534 | `0x5b8d25` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 1535 | `0x5b8d25` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 1536 | `0x5b8d25` | **INDIRECT** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 1537 | `0x5b8d25` | **INDIRECT** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 1538 | `0x5b8d25` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 1539 | `0x5b8d25` | **INDIRECT** | `(ram, 0x8e4c5c, 4)` | `(ram, 0x8e4c5c, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 1540 | `0x5b8d25` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 1541 | `0x5b8d25` | **INDIRECT** | `(ram, 0x8e4ca4, 1)` | `(ram, 0x8e4ca4, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 1542 | `0x5b8d25` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 1543 | `0x5b8d25` | **INDIRECT** | `(ram, 0x8e4cac, 4)` | `(ram, 0x8e4cac, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 1544 | `0x5b8d25` | **INDIRECT** | `(ram, 0x8e4cb0, 4)` | `(ram, 0x8e4cb0, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 1545 | `0x5b8d25` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 1546 | `0x5b8d25` | **INDIRECT** | `(ram, 0x8e6a08, 1)` | `(ram, 0x8e6a08, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 1547 | `0x5b8d25` | **INDIRECT** | `(ram, 0x8e6a1c, 1)` | `(ram, 0x8e6a1c, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 1548 | `0x5b8d25` | **INDIRECT** | `(ram, 0x8e6a30, 1)` | `(ram, 0x8e6a30, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 1549 | `0x5b8d25` | **INDIRECT** | `(ram, 0x8e6a44, 1)` | `(ram, 0x8e6a44, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 1550 | `0x5b8d25` | **INDIRECT** | `(ram, 0x8e6a58, 1)` | `(ram, 0x8e6a58, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 1551 | `0x5b8d25` | **INDIRECT** | `(ram, 0x8e6a6c, 1)` | `(ram, 0x8e6a6c, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 1552 | `0x5b8d25` | **INDIRECT** | `(ram, 0x8e6a80, 1)` | `(ram, 0x8e6a80, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 1553 | `0x5b8d25` | **INDIRECT** | `(ram, 0x8e6a94, 1)` | `(ram, 0x8e6a94, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 1554 | `0x5b8d25` | **INDIRECT** | `(ram, 0x965460, 2)` | `(ram, 0x965460, 2), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 1555 | `0x5b8d25` | **INDIRECT** | `(ram, 0x965462, 2)` | `(ram, 0x965462, 2), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 1556 | `0x5b8d25` | **INDIRECT** | `(ram, 0x965474, 2)` | `(ram, 0x965474, 2), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 1557 | `0x5b8d25` | **INDIRECT** | `(ram, 0x965476, 2)` | `(ram, 0x965476, 2), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 1558 | `0x5b8d25` | **INDIRECT** | `(ram, 0x965488, 2)` | `(ram, 0x965488, 2), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 1559 | `0x5b8d25` | **INDIRECT** | `(ram, 0x96548a, 2)` | `(ram, 0x96548a, 2), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 1560 | `0x5b8d25` | **INDIRECT** | `(ram, 0x96549c, 2)` | `(ram, 0x96549c, 2), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 1561 | `0x5b8d25` | **INDIRECT** | `(ram, 0x96549e, 2)` | `(ram, 0x96549e, 2), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 1562 | `0x5b8d25` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 1563 | `0x5b8d25` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 1564 | `0x5b8d25` | **INDIRECT** | `(ram, 0x9654b8, 4)` | `(ram, 0x9654b8, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 1565 | `0x5b8d25` | **INDIRECT** | `(ram, 0x9654f8, 4)` | `(ram, 0x9654f8, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 1566 | `0x5b8d25` | **INDIRECT** | `(ram, 0x965500, 4)` | `(ram, 0x965500, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 1567 | `0x5b8d25` | **INDIRECT** | `(ram, 0x965510, 4)` | `(ram, 0x965510, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 1568 | `0x5b8d25` | **INDIRECT** | `(ram, 0x965518, 4)` | `(ram, 0x965518, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 1569 | `0x5b8d25` | **INDIRECT** | `(ram, 0x965520, 4)` | `(ram, 0x965520, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 1570 | `0x5b8d25` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 1571 | `0x5b8d25` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1572 | `0x5b8d29` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1573 | `0x5b8d29` | **MULTIEQUAL** | `(ram, 0x8a5a80, 4)` | `(ram, 0x8a5a80, 4), (ram, 0x8a5a80, 4), (ram, 0x8a5a80, 4...` | SSA phi-node: merge values from multiple contro... |
| 1574 | `0x5b8d29` | **MULTIEQUAL** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (ram, 0x8a5a84, 4), (ram, 0x8a5a84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1575 | `0x5b8d29` | **MULTIEQUAL** | `(ram, 0x8e48d0, 4)` | `(ram, 0x8e48d0, 4), (ram, 0x8e48d0, 4), (ram, 0x8e48d0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1576 | `0x5b8d29` | **MULTIEQUAL** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1...` | SSA phi-node: merge values from multiple contro... |
| 1577 | `0x5b8d29` | **MULTIEQUAL** | `(ram, 0x8e4ae0, 4)` | `(ram, 0x8e4ae0, 4), (ram, 0x8e4ae0, 4), (ram, 0x8e4ae0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1578 | `0x5b8d29` | **MULTIEQUAL** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (ram, 0x8e4b78, 4), (ram, 0x8e4b78, 4...` | SSA phi-node: merge values from multiple contro... |
| 1579 | `0x5b8d29` | **MULTIEQUAL** | `(ram, 0x8e4b90, 4)` | `(ram, 0x8e4b90, 4), (ram, 0x8e4b90, 4), (ram, 0x8e4b90, 4...` | SSA phi-node: merge values from multiple contro... |
| 1580 | `0x5b8d29` | **MULTIEQUAL** | `(ram, 0x8e4b94, 4)` | `(ram, 0x8e4b94, 4), (ram, 0x8e4b94, 4), (ram, 0x8e4b94, 4...` | SSA phi-node: merge values from multiple contro... |
| 1581 | `0x5b8d29` | **MULTIEQUAL** | `(ram, 0x8e4b98, 4)` | `(ram, 0x8e4b98, 4), (ram, 0x8e4b98, 4), (ram, 0x8e4b98, 4...` | SSA phi-node: merge values from multiple contro... |
| 1582 | `0x5b8d29` | **MULTIEQUAL** | `(ram, 0x8e4b9c, 1)` | `(ram, 0x8e4b9c, 1), (ram, 0x8e4b9c, 1), (ram, 0x8e4b9c, 1...` | SSA phi-node: merge values from multiple contro... |
| 1583 | `0x5b8d29` | **MULTIEQUAL** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (ram, 0x8e4b9d, 1), (ram, 0x8e4b9d, 1...` | SSA phi-node: merge values from multiple contro... |
| 1584 | `0x5b8d29` | **MULTIEQUAL** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (ram, 0x8e4ba0, 4), (ram, 0x8e4ba0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1585 | `0x5b8d29` | **MULTIEQUAL** | `(ram, 0x8e4ba4, 4)` | `(ram, 0x8e4ba4, 4), (ram, 0x8e4ba4, 4), (ram, 0x8e4ba4, 4...` | SSA phi-node: merge values from multiple contro... |
| 1586 | `0x5b8d29` | **MULTIEQUAL** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (ram, 0x8e4bac, 2), (ram, 0x8e4bac, 2...` | SSA phi-node: merge values from multiple contro... |
| 1587 | `0x5b8d29` | **MULTIEQUAL** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1588 | `0x5b8d29` | **MULTIEQUAL** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (ram, 0x8e4c20, 4), (ram, 0x8e4c20, 4...` | SSA phi-node: merge values from multiple contro... |
| 1589 | `0x5b8d29` | **MULTIEQUAL** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (ram, 0x8e4c54, 4), (ram, 0x8e4c54, 4...` | SSA phi-node: merge values from multiple contro... |
| 1590 | `0x5b8d29` | **MULTIEQUAL** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (ram, 0x8e4c58, 4), (ram, 0x8e4c58, 4...` | SSA phi-node: merge values from multiple contro... |
| 1591 | `0x5b8d29` | **MULTIEQUAL** | `(ram, 0x8e4c5c, 4)` | `(ram, 0x8e4c5c, 4), (ram, 0x8e4c5c, 4), (ram, 0x8e4c5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1592 | `0x5b8d29` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4...` | SSA phi-node: merge values from multiple contro... |
| 1593 | `0x5b8d29` | **MULTIEQUAL** | `(ram, 0x8e4ca4, 1)` | `(ram, 0x8e4ca4, 1), (ram, 0x8e4ca4, 1), (ram, 0x8e4ca4, 1...` | SSA phi-node: merge values from multiple contro... |
| 1594 | `0x5b8d29` | **MULTIEQUAL** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (ram, 0x8e4ca8, 4), (ram, 0x8e4ca8, 4...` | SSA phi-node: merge values from multiple contro... |
| 1595 | `0x5b8d29` | **MULTIEQUAL** | `(ram, 0x8e4cac, 4)` | `(ram, 0x8e4cac, 4), (ram, 0x8e4cac, 4), (ram, 0x8e4cac, 4...` | SSA phi-node: merge values from multiple contro... |
| 1596 | `0x5b8d29` | **MULTIEQUAL** | `(ram, 0x8e4cb0, 4)` | `(ram, 0x8e4cb0, 4), (ram, 0x8e4cb0, 4), (ram, 0x8e4cb0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1597 | `0x5b8d29` | **MULTIEQUAL** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (ram, 0x8e4cb4, 4), (ram, 0x8e4cb4, 4...` | SSA phi-node: merge values from multiple contro... |
| 1598 | `0x5b8d29` | **MULTIEQUAL** | `(ram, 0x8e6a08, 1)` | `(ram, 0x8e6a08, 1), (ram, 0x8e6a08, 1), (ram, 0x8e6a08, 1...` | SSA phi-node: merge values from multiple contro... |
| 1599 | `0x5b8d29` | **MULTIEQUAL** | `(ram, 0x8e6a1c, 1)` | `(ram, 0x8e6a1c, 1), (ram, 0x8e6a1c, 1), (ram, 0x8e6a1c, 1...` | SSA phi-node: merge values from multiple contro... |
| 1600 | `0x5b8d29` | **MULTIEQUAL** | `(ram, 0x8e6a30, 1)` | `(ram, 0x8e6a30, 1), (ram, 0x8e6a30, 1), (ram, 0x8e6a30, 1...` | SSA phi-node: merge values from multiple contro... |
| 1601 | `0x5b8d29` | **MULTIEQUAL** | `(ram, 0x8e6a44, 1)` | `(ram, 0x8e6a44, 1), (ram, 0x8e6a44, 1), (ram, 0x8e6a44, 1...` | SSA phi-node: merge values from multiple contro... |
| 1602 | `0x5b8d29` | **MULTIEQUAL** | `(ram, 0x8e6a58, 1)` | `(ram, 0x8e6a58, 1), (ram, 0x8e6a58, 1), (ram, 0x8e6a58, 1...` | SSA phi-node: merge values from multiple contro... |
| 1603 | `0x5b8d29` | **MULTIEQUAL** | `(ram, 0x8e6a6c, 1)` | `(ram, 0x8e6a6c, 1), (ram, 0x8e6a6c, 1), (ram, 0x8e6a6c, 1...` | SSA phi-node: merge values from multiple contro... |
| 1604 | `0x5b8d29` | **MULTIEQUAL** | `(ram, 0x8e6a80, 1)` | `(ram, 0x8e6a80, 1), (ram, 0x8e6a80, 1), (ram, 0x8e6a80, 1...` | SSA phi-node: merge values from multiple contro... |
| 1605 | `0x5b8d29` | **MULTIEQUAL** | `(ram, 0x8e6a94, 1)` | `(ram, 0x8e6a94, 1), (ram, 0x8e6a94, 1), (ram, 0x8e6a94, 1...` | SSA phi-node: merge values from multiple contro... |
| 1606 | `0x5b8d29` | **MULTIEQUAL** | `(ram, 0x965460, 2)` | `(ram, 0x965460, 2), (ram, 0x965460, 2), (ram, 0x965460, 2...` | SSA phi-node: merge values from multiple contro... |
| 1607 | `0x5b8d29` | **MULTIEQUAL** | `(ram, 0x965462, 2)` | `(ram, 0x965462, 2), (ram, 0x965462, 2), (ram, 0x965462, 2...` | SSA phi-node: merge values from multiple contro... |
| 1608 | `0x5b8d29` | **MULTIEQUAL** | `(ram, 0x965474, 2)` | `(ram, 0x965474, 2), (ram, 0x965474, 2), (ram, 0x965474, 2...` | SSA phi-node: merge values from multiple contro... |
| 1609 | `0x5b8d29` | **MULTIEQUAL** | `(ram, 0x965476, 2)` | `(ram, 0x965476, 2), (ram, 0x965476, 2), (ram, 0x965476, 2...` | SSA phi-node: merge values from multiple contro... |
| 1610 | `0x5b8d29` | **MULTIEQUAL** | `(ram, 0x965488, 2)` | `(ram, 0x965488, 2), (ram, 0x965488, 2), (ram, 0x965488, 2...` | SSA phi-node: merge values from multiple contro... |
| 1611 | `0x5b8d29` | **MULTIEQUAL** | `(ram, 0x96548a, 2)` | `(ram, 0x96548a, 2), (ram, 0x96548a, 2), (ram, 0x96548a, 2...` | SSA phi-node: merge values from multiple contro... |
| 1612 | `0x5b8d29` | **MULTIEQUAL** | `(ram, 0x96549c, 2)` | `(ram, 0x96549c, 2), (ram, 0x96549c, 2), (ram, 0x96549c, 2...` | SSA phi-node: merge values from multiple contro... |
| 1613 | `0x5b8d29` | **MULTIEQUAL** | `(ram, 0x96549e, 2)` | `(ram, 0x96549e, 2), (ram, 0x96549e, 2), (ram, 0x96549e, 2...` | SSA phi-node: merge values from multiple contro... |
| 1614 | `0x5b8d29` | **MULTIEQUAL** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (ram, 0x9654b0, 1), (ram, 0x9654b0, 1...` | SSA phi-node: merge values from multiple contro... |
| 1615 | `0x5b8d29` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4), (ram, 0x9654b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 1616 | `0x5b8d29` | **MULTIEQUAL** | `(ram, 0x9654b8, 4)` | `(ram, 0x9654b8, 4), (ram, 0x9654b8, 4), (ram, 0x9654b8, 4...` | SSA phi-node: merge values from multiple contro... |
| 1617 | `0x5b8d29` | **MULTIEQUAL** | `(ram, 0x9654f8, 4)` | `(ram, 0x9654f8, 4), (ram, 0x9654f8, 4), (ram, 0x9654f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 1618 | `0x5b8d29` | **MULTIEQUAL** | `(ram, 0x965500, 4)` | `(ram, 0x965500, 4), (ram, 0x965500, 4), (ram, 0x965500, 4...` | SSA phi-node: merge values from multiple contro... |
| 1619 | `0x5b8d29` | **MULTIEQUAL** | `(ram, 0x965510, 4)` | `(ram, 0x965510, 4), (ram, 0x965510, 4), (ram, 0x965510, 4...` | SSA phi-node: merge values from multiple contro... |
| 1620 | `0x5b8d29` | **MULTIEQUAL** | `(ram, 0x965518, 4)` | `(ram, 0x965518, 4), (ram, 0x965518, 4), (ram, 0x965518, 4...` | SSA phi-node: merge values from multiple contro... |
| 1621 | `0x5b8d29` | **MULTIEQUAL** | `(ram, 0x965520, 4)` | `(ram, 0x965520, 4), (ram, 0x965520, 4), (ram, 0x965520, 4...` | SSA phi-node: merge values from multiple contro... |
| 1622 | `0x5b8d29` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4), (ram, 0xc8800c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1623 | `0x5b8d29` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1624 | `0x5b8d29` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000187, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1625 | `0x5b8d2c` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer addition |
| 1626 | `0x5b8d2c` | **INT_ADD** | `(unique, 0x100001f7, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 1627 | `0x5b8d2c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1628 | `0x5b8d2c` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 1629 | `0x5b8d2c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1630 | `0x5b8d2c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1631 | `0x5b8d30` | **CBRANCH** | `` | `(ram, 0x5b8d44, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1632 | `0x5b8d32` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000187, 4)` | Load value from memory address |
| | | | | | |
| 1633 | `0x5b8d34` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 1634 | `0x5b8d34` | **INT_ADD** | `(unique, 0x100001fb, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 1635 | `0x5b8d34` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1636 | `0x5b8d38` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x7400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1637 | `0x5b8d3a` | **CBRANCH** | `` | `(ram, 0x5b8d44, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1638 | `0x5b8d3c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1639 | `0x5b8d3c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1640 | `0x5b8d3e` | **CBRANCH** | `` | `(ram, 0x5b8d44, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1641 | `0x5b8d40` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x78, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1642 | `0x5b8d40` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 1643 | `0x5b8d40` | **INDIRECT** | `(ram, 0x8a5a80, 4)` | `(ram, 0x8a5a80, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 1644 | `0x5b8d40` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 1645 | `0x5b8d40` | **INDIRECT** | `(ram, 0x8e48d0, 4)` | `(ram, 0x8e48d0, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 1646 | `0x5b8d40` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 1647 | `0x5b8d40` | **INDIRECT** | `(ram, 0x8e4ae0, 4)` | `(ram, 0x8e4ae0, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 1648 | `0x5b8d40` | **INDIRECT** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 1649 | `0x5b8d40` | **INDIRECT** | `(ram, 0x8e4b90, 4)` | `(ram, 0x8e4b90, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 1650 | `0x5b8d40` | **INDIRECT** | `(ram, 0x8e4b94, 4)` | `(ram, 0x8e4b94, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 1651 | `0x5b8d40` | **INDIRECT** | `(ram, 0x8e4b98, 4)` | `(ram, 0x8e4b98, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 1652 | `0x5b8d40` | **INDIRECT** | `(ram, 0x8e4b9c, 1)` | `(ram, 0x8e4b9c, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 1653 | `0x5b8d40` | **INDIRECT** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 1654 | `0x5b8d40` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 1655 | `0x5b8d40` | **INDIRECT** | `(ram, 0x8e4ba4, 4)` | `(ram, 0x8e4ba4, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 1656 | `0x5b8d40` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 1657 | `0x5b8d40` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 1658 | `0x5b8d40` | **INDIRECT** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 1659 | `0x5b8d40` | **INDIRECT** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 1660 | `0x5b8d40` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 1661 | `0x5b8d40` | **INDIRECT** | `(ram, 0x8e4c5c, 4)` | `(ram, 0x8e4c5c, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 1662 | `0x5b8d40` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 1663 | `0x5b8d40` | **INDIRECT** | `(ram, 0x8e4ca4, 1)` | `(ram, 0x8e4ca4, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 1664 | `0x5b8d40` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 1665 | `0x5b8d40` | **INDIRECT** | `(ram, 0x8e4cac, 4)` | `(ram, 0x8e4cac, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 1666 | `0x5b8d40` | **INDIRECT** | `(ram, 0x8e4cb0, 4)` | `(ram, 0x8e4cb0, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 1667 | `0x5b8d40` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 1668 | `0x5b8d40` | **INDIRECT** | `(ram, 0x8e6a08, 1)` | `(ram, 0x8e6a08, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 1669 | `0x5b8d40` | **INDIRECT** | `(ram, 0x8e6a1c, 1)` | `(ram, 0x8e6a1c, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 1670 | `0x5b8d40` | **INDIRECT** | `(ram, 0x8e6a30, 1)` | `(ram, 0x8e6a30, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 1671 | `0x5b8d40` | **INDIRECT** | `(ram, 0x8e6a44, 1)` | `(ram, 0x8e6a44, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 1672 | `0x5b8d40` | **INDIRECT** | `(ram, 0x8e6a58, 1)` | `(ram, 0x8e6a58, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 1673 | `0x5b8d40` | **INDIRECT** | `(ram, 0x8e6a6c, 1)` | `(ram, 0x8e6a6c, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 1674 | `0x5b8d40` | **INDIRECT** | `(ram, 0x8e6a80, 1)` | `(ram, 0x8e6a80, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 1675 | `0x5b8d40` | **INDIRECT** | `(ram, 0x8e6a94, 1)` | `(ram, 0x8e6a94, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 1676 | `0x5b8d40` | **INDIRECT** | `(ram, 0x965460, 2)` | `(ram, 0x965460, 2), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 1677 | `0x5b8d40` | **INDIRECT** | `(ram, 0x965462, 2)` | `(ram, 0x965462, 2), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 1678 | `0x5b8d40` | **INDIRECT** | `(ram, 0x965474, 2)` | `(ram, 0x965474, 2), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 1679 | `0x5b8d40` | **INDIRECT** | `(ram, 0x965476, 2)` | `(ram, 0x965476, 2), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 1680 | `0x5b8d40` | **INDIRECT** | `(ram, 0x965488, 2)` | `(ram, 0x965488, 2), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 1681 | `0x5b8d40` | **INDIRECT** | `(ram, 0x96548a, 2)` | `(ram, 0x96548a, 2), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 1682 | `0x5b8d40` | **INDIRECT** | `(ram, 0x96549c, 2)` | `(ram, 0x96549c, 2), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 1683 | `0x5b8d40` | **INDIRECT** | `(ram, 0x96549e, 2)` | `(ram, 0x96549e, 2), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 1684 | `0x5b8d40` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 1685 | `0x5b8d40` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 1686 | `0x5b8d40` | **INDIRECT** | `(ram, 0x9654b8, 4)` | `(ram, 0x9654b8, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 1687 | `0x5b8d40` | **INDIRECT** | `(ram, 0x9654f8, 4)` | `(ram, 0x9654f8, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 1688 | `0x5b8d40` | **INDIRECT** | `(ram, 0x965500, 4)` | `(ram, 0x965500, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 1689 | `0x5b8d40` | **INDIRECT** | `(ram, 0x965510, 4)` | `(ram, 0x965510, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 1690 | `0x5b8d40` | **INDIRECT** | `(ram, 0x965518, 4)` | `(ram, 0x965518, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 1691 | `0x5b8d40` | **INDIRECT** | `(ram, 0x965520, 4)` | `(ram, 0x965520, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 1692 | `0x5b8d40` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 1693 | `0x5b8d40` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1694 | `0x5b8d44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1695 | `0x5b8d44` | **MULTIEQUAL** | `(ram, 0x8a5a80, 4)` | `(ram, 0x8a5a80, 4), (ram, 0x8a5a80, 4), (ram, 0x8a5a80, 4...` | SSA phi-node: merge values from multiple contro... |
| 1696 | `0x5b8d44` | **MULTIEQUAL** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (ram, 0x8a5a84, 4), (ram, 0x8a5a84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1697 | `0x5b8d44` | **MULTIEQUAL** | `(ram, 0x8e48d0, 4)` | `(ram, 0x8e48d0, 4), (ram, 0x8e48d0, 4), (ram, 0x8e48d0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1698 | `0x5b8d44` | **MULTIEQUAL** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1...` | SSA phi-node: merge values from multiple contro... |
| 1699 | `0x5b8d44` | **MULTIEQUAL** | `(ram, 0x8e4ae0, 4)` | `(ram, 0x8e4ae0, 4), (ram, 0x8e4ae0, 4), (ram, 0x8e4ae0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1700 | `0x5b8d44` | **MULTIEQUAL** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (ram, 0x8e4b78, 4), (ram, 0x8e4b78, 4...` | SSA phi-node: merge values from multiple contro... |
| 1701 | `0x5b8d44` | **MULTIEQUAL** | `(ram, 0x8e4b90, 4)` | `(ram, 0x8e4b90, 4), (ram, 0x8e4b90, 4), (ram, 0x8e4b90, 4...` | SSA phi-node: merge values from multiple contro... |
| 1702 | `0x5b8d44` | **MULTIEQUAL** | `(ram, 0x8e4b94, 4)` | `(ram, 0x8e4b94, 4), (ram, 0x8e4b94, 4), (ram, 0x8e4b94, 4...` | SSA phi-node: merge values from multiple contro... |
| 1703 | `0x5b8d44` | **MULTIEQUAL** | `(ram, 0x8e4b98, 4)` | `(ram, 0x8e4b98, 4), (ram, 0x8e4b98, 4), (ram, 0x8e4b98, 4...` | SSA phi-node: merge values from multiple contro... |
| 1704 | `0x5b8d44` | **MULTIEQUAL** | `(ram, 0x8e4b9c, 1)` | `(ram, 0x8e4b9c, 1), (ram, 0x8e4b9c, 1), (ram, 0x8e4b9c, 1...` | SSA phi-node: merge values from multiple contro... |
| 1705 | `0x5b8d44` | **MULTIEQUAL** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (ram, 0x8e4b9d, 1), (ram, 0x8e4b9d, 1...` | SSA phi-node: merge values from multiple contro... |
| 1706 | `0x5b8d44` | **MULTIEQUAL** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (ram, 0x8e4ba0, 4), (ram, 0x8e4ba0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1707 | `0x5b8d44` | **MULTIEQUAL** | `(ram, 0x8e4ba4, 4)` | `(ram, 0x8e4ba4, 4), (ram, 0x8e4ba4, 4), (ram, 0x8e4ba4, 4...` | SSA phi-node: merge values from multiple contro... |
| 1708 | `0x5b8d44` | **MULTIEQUAL** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (ram, 0x8e4bac, 2), (ram, 0x8e4bac, 2...` | SSA phi-node: merge values from multiple contro... |
| 1709 | `0x5b8d44` | **MULTIEQUAL** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1710 | `0x5b8d44` | **MULTIEQUAL** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (ram, 0x8e4c20, 4), (ram, 0x8e4c20, 4...` | SSA phi-node: merge values from multiple contro... |
| 1711 | `0x5b8d44` | **MULTIEQUAL** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (ram, 0x8e4c54, 4), (ram, 0x8e4c54, 4...` | SSA phi-node: merge values from multiple contro... |
| 1712 | `0x5b8d44` | **MULTIEQUAL** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (ram, 0x8e4c58, 4), (ram, 0x8e4c58, 4...` | SSA phi-node: merge values from multiple contro... |
| 1713 | `0x5b8d44` | **MULTIEQUAL** | `(ram, 0x8e4c5c, 4)` | `(ram, 0x8e4c5c, 4), (ram, 0x8e4c5c, 4), (ram, 0x8e4c5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1714 | `0x5b8d44` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4...` | SSA phi-node: merge values from multiple contro... |
| 1715 | `0x5b8d44` | **MULTIEQUAL** | `(ram, 0x8e4ca4, 1)` | `(ram, 0x8e4ca4, 1), (ram, 0x8e4ca4, 1), (ram, 0x8e4ca4, 1...` | SSA phi-node: merge values from multiple contro... |
| 1716 | `0x5b8d44` | **MULTIEQUAL** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (ram, 0x8e4ca8, 4), (ram, 0x8e4ca8, 4...` | SSA phi-node: merge values from multiple contro... |
| 1717 | `0x5b8d44` | **MULTIEQUAL** | `(ram, 0x8e4cac, 4)` | `(ram, 0x8e4cac, 4), (ram, 0x8e4cac, 4), (ram, 0x8e4cac, 4...` | SSA phi-node: merge values from multiple contro... |
| 1718 | `0x5b8d44` | **MULTIEQUAL** | `(ram, 0x8e4cb0, 4)` | `(ram, 0x8e4cb0, 4), (ram, 0x8e4cb0, 4), (ram, 0x8e4cb0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1719 | `0x5b8d44` | **MULTIEQUAL** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (ram, 0x8e4cb4, 4), (ram, 0x8e4cb4, 4...` | SSA phi-node: merge values from multiple contro... |
| 1720 | `0x5b8d44` | **MULTIEQUAL** | `(ram, 0x8e6a08, 1)` | `(ram, 0x8e6a08, 1), (ram, 0x8e6a08, 1), (ram, 0x8e6a08, 1...` | SSA phi-node: merge values from multiple contro... |
| 1721 | `0x5b8d44` | **MULTIEQUAL** | `(ram, 0x8e6a1c, 1)` | `(ram, 0x8e6a1c, 1), (ram, 0x8e6a1c, 1), (ram, 0x8e6a1c, 1...` | SSA phi-node: merge values from multiple contro... |
| 1722 | `0x5b8d44` | **MULTIEQUAL** | `(ram, 0x8e6a30, 1)` | `(ram, 0x8e6a30, 1), (ram, 0x8e6a30, 1), (ram, 0x8e6a30, 1...` | SSA phi-node: merge values from multiple contro... |
| 1723 | `0x5b8d44` | **MULTIEQUAL** | `(ram, 0x8e6a44, 1)` | `(ram, 0x8e6a44, 1), (ram, 0x8e6a44, 1), (ram, 0x8e6a44, 1...` | SSA phi-node: merge values from multiple contro... |
| 1724 | `0x5b8d44` | **MULTIEQUAL** | `(ram, 0x8e6a58, 1)` | `(ram, 0x8e6a58, 1), (ram, 0x8e6a58, 1), (ram, 0x8e6a58, 1...` | SSA phi-node: merge values from multiple contro... |
| 1725 | `0x5b8d44` | **MULTIEQUAL** | `(ram, 0x8e6a6c, 1)` | `(ram, 0x8e6a6c, 1), (ram, 0x8e6a6c, 1), (ram, 0x8e6a6c, 1...` | SSA phi-node: merge values from multiple contro... |
| 1726 | `0x5b8d44` | **MULTIEQUAL** | `(ram, 0x8e6a80, 1)` | `(ram, 0x8e6a80, 1), (ram, 0x8e6a80, 1), (ram, 0x8e6a80, 1...` | SSA phi-node: merge values from multiple contro... |
| 1727 | `0x5b8d44` | **MULTIEQUAL** | `(ram, 0x8e6a94, 1)` | `(ram, 0x8e6a94, 1), (ram, 0x8e6a94, 1), (ram, 0x8e6a94, 1...` | SSA phi-node: merge values from multiple contro... |
| 1728 | `0x5b8d44` | **MULTIEQUAL** | `(ram, 0x965460, 2)` | `(ram, 0x965460, 2), (ram, 0x965460, 2), (ram, 0x965460, 2...` | SSA phi-node: merge values from multiple contro... |
| 1729 | `0x5b8d44` | **MULTIEQUAL** | `(ram, 0x965462, 2)` | `(ram, 0x965462, 2), (ram, 0x965462, 2), (ram, 0x965462, 2...` | SSA phi-node: merge values from multiple contro... |
| 1730 | `0x5b8d44` | **MULTIEQUAL** | `(ram, 0x965474, 2)` | `(ram, 0x965474, 2), (ram, 0x965474, 2), (ram, 0x965474, 2...` | SSA phi-node: merge values from multiple contro... |
| 1731 | `0x5b8d44` | **MULTIEQUAL** | `(ram, 0x965476, 2)` | `(ram, 0x965476, 2), (ram, 0x965476, 2), (ram, 0x965476, 2...` | SSA phi-node: merge values from multiple contro... |
| 1732 | `0x5b8d44` | **MULTIEQUAL** | `(ram, 0x965488, 2)` | `(ram, 0x965488, 2), (ram, 0x965488, 2), (ram, 0x965488, 2...` | SSA phi-node: merge values from multiple contro... |
| 1733 | `0x5b8d44` | **MULTIEQUAL** | `(ram, 0x96548a, 2)` | `(ram, 0x96548a, 2), (ram, 0x96548a, 2), (ram, 0x96548a, 2...` | SSA phi-node: merge values from multiple contro... |
| 1734 | `0x5b8d44` | **MULTIEQUAL** | `(ram, 0x96549c, 2)` | `(ram, 0x96549c, 2), (ram, 0x96549c, 2), (ram, 0x96549c, 2...` | SSA phi-node: merge values from multiple contro... |
| 1735 | `0x5b8d44` | **MULTIEQUAL** | `(ram, 0x96549e, 2)` | `(ram, 0x96549e, 2), (ram, 0x96549e, 2), (ram, 0x96549e, 2...` | SSA phi-node: merge values from multiple contro... |
| 1736 | `0x5b8d44` | **MULTIEQUAL** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (ram, 0x9654b0, 1), (ram, 0x9654b0, 1...` | SSA phi-node: merge values from multiple contro... |
| 1737 | `0x5b8d44` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4), (ram, 0x9654b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 1738 | `0x5b8d44` | **MULTIEQUAL** | `(ram, 0x9654b8, 4)` | `(ram, 0x9654b8, 4), (ram, 0x9654b8, 4), (ram, 0x9654b8, 4...` | SSA phi-node: merge values from multiple contro... |
| 1739 | `0x5b8d44` | **MULTIEQUAL** | `(ram, 0x9654f8, 4)` | `(ram, 0x9654f8, 4), (ram, 0x9654f8, 4), (ram, 0x9654f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 1740 | `0x5b8d44` | **MULTIEQUAL** | `(ram, 0x965500, 4)` | `(ram, 0x965500, 4), (ram, 0x965500, 4), (ram, 0x965500, 4...` | SSA phi-node: merge values from multiple contro... |
| 1741 | `0x5b8d44` | **MULTIEQUAL** | `(ram, 0x965510, 4)` | `(ram, 0x965510, 4), (ram, 0x965510, 4), (ram, 0x965510, 4...` | SSA phi-node: merge values from multiple contro... |
| 1742 | `0x5b8d44` | **MULTIEQUAL** | `(ram, 0x965518, 4)` | `(ram, 0x965518, 4), (ram, 0x965518, 4), (ram, 0x965518, 4...` | SSA phi-node: merge values from multiple contro... |
| 1743 | `0x5b8d44` | **MULTIEQUAL** | `(ram, 0x965520, 4)` | `(ram, 0x965520, 4), (ram, 0x965520, 4), (ram, 0x965520, 4...` | SSA phi-node: merge values from multiple contro... |
| 1744 | `0x5b8d44` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4), (ram, 0xc8800c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1745 | `0x5b8d44` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1746 | `0x5b8d44` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000187, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1747 | `0x5b8d47` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 1748 | `0x5b8d47` | **INT_ADD** | `(unique, 0x100001ff, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 1749 | `0x5b8d47` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1750 | `0x5b8d47` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 1751 | `0x5b8d47` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1752 | `0x5b8d47` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1753 | `0x5b8d4b` | **CBRANCH** | `` | `(ram, 0x5b8d62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1754 | `0x5b8d4d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000187, 4)` | Load value from memory address |
| | | | | | |
| 1755 | `0x5b8d4f` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 1756 | `0x5b8d4f` | **INT_ADD** | `(unique, 0x10000203, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 1757 | `0x5b8d4f` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000203, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1758 | `0x5b8d53` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x7400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1759 | `0x5b8d55` | **CBRANCH** | `` | `(ram, 0x5b8d62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1760 | `0x5b8d57` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1761 | `0x5b8d57` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1762 | `0x5b8d59` | **CBRANCH** | `` | `(ram, 0x5b8d62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1763 | `0x5b8d5b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x1c, 4), (const, 0x8c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1764 | `0x5b8d5b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 1765 | `0x5b8d5b` | **INDIRECT** | `(ram, 0x8a5a80, 4)` | `(ram, 0x8a5a80, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1766 | `0x5b8d5b` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1767 | `0x5b8d5b` | **INDIRECT** | `(ram, 0x8e48d0, 4)` | `(ram, 0x8e48d0, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1768 | `0x5b8d5b` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1769 | `0x5b8d5b` | **INDIRECT** | `(ram, 0x8e4ae0, 4)` | `(ram, 0x8e4ae0, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1770 | `0x5b8d5b` | **INDIRECT** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1771 | `0x5b8d5b` | **INDIRECT** | `(ram, 0x8e4b90, 4)` | `(ram, 0x8e4b90, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1772 | `0x5b8d5b` | **INDIRECT** | `(ram, 0x8e4b94, 4)` | `(ram, 0x8e4b94, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1773 | `0x5b8d5b` | **INDIRECT** | `(ram, 0x8e4b98, 4)` | `(ram, 0x8e4b98, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1774 | `0x5b8d5b` | **INDIRECT** | `(ram, 0x8e4b9c, 1)` | `(ram, 0x8e4b9c, 1), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1775 | `0x5b8d5b` | **INDIRECT** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1776 | `0x5b8d5b` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1777 | `0x5b8d5b` | **INDIRECT** | `(ram, 0x8e4ba4, 4)` | `(ram, 0x8e4ba4, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1778 | `0x5b8d5b` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1779 | `0x5b8d5b` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1780 | `0x5b8d5b` | **INDIRECT** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1781 | `0x5b8d5b` | **INDIRECT** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1782 | `0x5b8d5b` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1783 | `0x5b8d5b` | **INDIRECT** | `(ram, 0x8e4c5c, 4)` | `(ram, 0x8e4c5c, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1784 | `0x5b8d5b` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1785 | `0x5b8d5b` | **INDIRECT** | `(ram, 0x8e4ca4, 1)` | `(ram, 0x8e4ca4, 1), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1786 | `0x5b8d5b` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1787 | `0x5b8d5b` | **INDIRECT** | `(ram, 0x8e4cac, 4)` | `(ram, 0x8e4cac, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1788 | `0x5b8d5b` | **INDIRECT** | `(ram, 0x8e4cb0, 4)` | `(ram, 0x8e4cb0, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1789 | `0x5b8d5b` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1790 | `0x5b8d5b` | **INDIRECT** | `(ram, 0x8e6a08, 1)` | `(ram, 0x8e6a08, 1), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1791 | `0x5b8d5b` | **INDIRECT** | `(ram, 0x8e6a1c, 1)` | `(ram, 0x8e6a1c, 1), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1792 | `0x5b8d5b` | **INDIRECT** | `(ram, 0x8e6a30, 1)` | `(ram, 0x8e6a30, 1), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1793 | `0x5b8d5b` | **INDIRECT** | `(ram, 0x8e6a44, 1)` | `(ram, 0x8e6a44, 1), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1794 | `0x5b8d5b` | **INDIRECT** | `(ram, 0x8e6a58, 1)` | `(ram, 0x8e6a58, 1), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1795 | `0x5b8d5b` | **INDIRECT** | `(ram, 0x8e6a6c, 1)` | `(ram, 0x8e6a6c, 1), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1796 | `0x5b8d5b` | **INDIRECT** | `(ram, 0x8e6a80, 1)` | `(ram, 0x8e6a80, 1), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1797 | `0x5b8d5b` | **INDIRECT** | `(ram, 0x8e6a94, 1)` | `(ram, 0x8e6a94, 1), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1798 | `0x5b8d5b` | **INDIRECT** | `(ram, 0x965460, 2)` | `(ram, 0x965460, 2), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_3.md)