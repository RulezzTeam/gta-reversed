_Part 2 of 3_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| | | | | | |
| 857 | `0x115971f` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 858 | `0x115971f` | **CBRANCH** | `` | `(ram, 0x1159721, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 859 | `0x115971f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 860 | `0x115971f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 861 | `0x115971f` | **BRANCH** | `` | `(ram, 0x115971f, 1)` | Unconditional jump to target address |
| 862 | `0x115971f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 863 | `0x115971f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000038e, 4), (unique, 0x10000392, 4)` | SSA phi-node: merge values from multiple contro... |
| 864 | `0x115971f` | **INDIRECT** | `(stack, 0xffffffffffffecb4, 1)` | `(stack, 0xffffffffffffecb4, 1), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x115971f` | **MULTIEQUAL** | `(stack, 0xffffffffffffecb4, 1)` | `(stack, 0xffffffffffffecb4, 1), (stack, 0xffffffffffffecb...` | SSA phi-node: merge values from multiple contro... |
| 866 | `0x115971f` | **INDIRECT** | `(stack, 0xffffffffffffecb5, 1)` | `(stack, 0xffffffffffffecb5, 1), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x115971f` | **MULTIEQUAL** | `(stack, 0xffffffffffffecb5, 1)` | `(stack, 0xffffffffffffecb5, 1), (stack, 0xffffffffffffecb...` | SSA phi-node: merge values from multiple contro... |
| 868 | `0x115971f` | **INDIRECT** | `(stack, 0xffffffffffffecb6, 1)` | `(stack, 0xffffffffffffecb6, 1), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x115971f` | **MULTIEQUAL** | `(stack, 0xffffffffffffecb6, 1)` | `(stack, 0xffffffffffffecb6, 1), (stack, 0xffffffffffffecb...` | SSA phi-node: merge values from multiple contro... |
| 870 | `0x115971f` | **INDIRECT** | `(stack, 0xffffffffffffecb7, 1)` | `(stack, 0xffffffffffffecb7, 1), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x115971f` | **MULTIEQUAL** | `(stack, 0xffffffffffffecb7, 1)` | `(stack, 0xffffffffffffecb7, 1), (stack, 0xffffffffffffecb...` | SSA phi-node: merge values from multiple contro... |
| 872 | `0x115971f` | **INDIRECT** | `(stack, 0xffffffffffffecb8, 1)` | `(stack, 0xffffffffffffecb8, 1), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x115971f` | **MULTIEQUAL** | `(stack, 0xffffffffffffecb8, 1)` | `(stack, 0xffffffffffffecb8, 1), (stack, 0xffffffffffffecb...` | SSA phi-node: merge values from multiple contro... |
| 874 | `0x115971f` | **INDIRECT** | `(stack, 0xffffffffffffecb9, 1)` | `(stack, 0xffffffffffffecb9, 1), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x115971f` | **MULTIEQUAL** | `(stack, 0xffffffffffffecb9, 1)` | `(stack, 0xffffffffffffecb9, 1), (stack, 0xffffffffffffecb...` | SSA phi-node: merge values from multiple contro... |
| 876 | `0x115971f` | **INDIRECT** | `(stack, 0xffffffffffffecba, 1)` | `(stack, 0xffffffffffffecba, 1), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x115971f` | **MULTIEQUAL** | `(stack, 0xffffffffffffecba, 1)` | `(stack, 0xffffffffffffecba, 1), (stack, 0xffffffffffffecb...` | SSA phi-node: merge values from multiple contro... |
| 878 | `0x115971f` | **INDIRECT** | `(stack, 0xffffffffffffefc0, 1)` | `(stack, 0xffffffffffffefc0, 1), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x115971f` | **MULTIEQUAL** | `(stack, 0xffffffffffffefc0, 1)` | `(stack, 0xffffffffffffefc0, 1), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 880 | `0x115971f` | **INDIRECT** | `(stack, 0xffffffffffffefc1, 1)` | `(stack, 0xffffffffffffefc1, 1), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x115971f` | **MULTIEQUAL** | `(stack, 0xffffffffffffefc1, 1)` | `(stack, 0xffffffffffffefc1, 1), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 882 | `0x115971f` | **INDIRECT** | `(stack, 0xffffffffffffefc2, 1)` | `(stack, 0xffffffffffffefc2, 1), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x115971f` | **MULTIEQUAL** | `(stack, 0xffffffffffffefc2, 1)` | `(stack, 0xffffffffffffefc2, 1), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 884 | `0x115971f` | **INDIRECT** | `(stack, 0xffffffffffffefc3, 1)` | `(stack, 0xffffffffffffefc3, 1), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x115971f` | **MULTIEQUAL** | `(stack, 0xffffffffffffefc3, 1)` | `(stack, 0xffffffffffffefc3, 1), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 886 | `0x115971f` | **INDIRECT** | `(stack, 0xfffffffffffff7fc, 1)` | `(stack, 0xfffffffffffff7fc, 1), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x115971f` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7fc, 1)` | `(stack, 0xfffffffffffff7fc, 1), (stack, 0xfffffffffffff7f...` | SSA phi-node: merge values from multiple contro... |
| 888 | `0x115971f` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 889 | `0x115971f` | **COPY** | `(unique, 0x10000392, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 890 | `0x1159725` | **COPY** | `(stack, 0xffffffffffffec04, 4)` | `(unique, 0x100003cf, 4)` | Direct copy/assignment of a value |
| 891 | `0x1159725` | **CAST** | `(unique, 0x100003cf, 4)` | `(stack, 0xffffffffffffec48, 4)` | Type cast without changing bit representation |
| | | | | | |
| 892 | `0x1159726` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffec70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 893 | `0x115972a` | **PTRSUB** | `(stack, 0xffffffffffffec00, 4)` | `(const, 0x0, 4), (const, 0x154584c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 894 | `0x1159730` | **COPY** | `(stack, 0xffffffffffffebf8, 4)` | `(const, 0x1159732, 4)` | Direct copy/assignment of a value |
| 895 | `0x1159730` | **CALLIND** | `` | `(unique, 0x10000382, 4)` | Indirect (virtual/computed) function call |
| 896 | `0x1159730` | **INDIRECT** | `(ram, 0x1421e30, 4)` | `(ram, 0x1421e30, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x1159730` | **INDIRECT** | `(ram, 0x1422f14, 4)` | `(ram, 0x1422f14, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x1159730` | **INDIRECT** | `(ram, 0x1422f70, 4)` | `(ram, 0x1422f70, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x1159730` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x1159730` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x1159730` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x1159730` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x1159730` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x1159730` | **INDIRECT** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x1159730` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x1159730` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x1159730` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x1159730` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x1159730` | **INDIRECT** | `(stack, 0xffffffffffffebf0, 4)` | `(stack, 0xffffffffffffebf0, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x1159730` | **INDIRECT** | `(stack, 0xffffffffffffebf4, 4)` | `(stack, 0xffffffffffffebf4, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x1159730` | **INDIRECT** | `(stack, 0xffffffffffffebf8, 4)` | `(stack, 0xffffffffffffebf8, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x1159730` | **INDIRECT** | `(stack, 0xffffffffffffebfc, 4)` | `(unique, 0x7600, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x1159730` | **INDIRECT** | `(stack, 0xffffffffffffec00, 4)` | `(stack, 0xffffffffffffec00, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x1159730` | **INDIRECT** | `(stack, 0xffffffffffffec04, 4)` | `(stack, 0xffffffffffffec04, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x1159730` | **INDIRECT** | `(stack, 0xffffffffffffec34, 4)` | `(stack, 0xffffffffffffec34, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x1159730` | **INDIRECT** | `(stack, 0xffffffffffffec38, 1)` | `(stack, 0xffffffffffffec38, 1), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x1159730` | **INDIRECT** | `(stack, 0xffffffffffffec39, 1)` | `(stack, 0xffffffffffffec39, 1), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x1159730` | **INDIRECT** | `(stack, 0xffffffffffffec3a, 1)` | `(stack, 0xffffffffffffec3a, 1), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x1159730` | **INDIRECT** | `(stack, 0xffffffffffffec3b, 1)` | `(stack, 0xffffffffffffec3b, 1), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x1159730` | **INDIRECT** | `(stack, 0xffffffffffffec3c, 4)` | `(stack, 0xffffffffffffec3c, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x1159730` | **INDIRECT** | `(stack, 0xffffffffffffec40, 4)` | `(stack, 0xffffffffffffec40, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x1159730` | **INDIRECT** | `(stack, 0xffffffffffffec44, 4)` | `(stack, 0xffffffffffffec44, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x1159730` | **INDIRECT** | `(stack, 0xffffffffffffec48, 4)` | `(stack, 0xffffffffffffec48, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x1159730` | **INDIRECT** | `(stack, 0xffffffffffffec4c, 4)` | `(stack, 0xffffffffffffec4c, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x1159730` | **INDIRECT** | `(stack, 0xffffffffffffec54, 4)` | `(stack, 0xffffffffffffec54, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x1159730` | **INDIRECT** | `(stack, 0xffffffffffffecb4, 1)` | `(stack, 0xffffffffffffecb4, 1), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x1159730` | **INDIRECT** | `(stack, 0xffffffffffffecb5, 1)` | `(stack, 0xffffffffffffecb5, 1), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x1159730` | **INDIRECT** | `(stack, 0xffffffffffffecb6, 1)` | `(stack, 0xffffffffffffecb6, 1), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x1159730` | **INDIRECT** | `(stack, 0xffffffffffffecb7, 1)` | `(stack, 0xffffffffffffecb7, 1), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x1159730` | **INDIRECT** | `(stack, 0xffffffffffffecb8, 1)` | `(stack, 0xffffffffffffecb8, 1), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x1159730` | **INDIRECT** | `(stack, 0xffffffffffffecb9, 1)` | `(stack, 0xffffffffffffecb9, 1), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x1159730` | **INDIRECT** | `(stack, 0xffffffffffffecba, 1)` | `(stack, 0xffffffffffffecba, 1), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 933 | `0x1159730` | **INDIRECT** | `(stack, 0xffffffffffffefc0, 1)` | `(stack, 0xffffffffffffefc0, 1), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x1159730` | **INDIRECT** | `(stack, 0xffffffffffffefc1, 1)` | `(stack, 0xffffffffffffefc1, 1), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x1159730` | **INDIRECT** | `(stack, 0xffffffffffffefc2, 1)` | `(stack, 0xffffffffffffefc2, 1), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x1159730` | **INDIRECT** | `(stack, 0xffffffffffffefc3, 1)` | `(stack, 0xffffffffffffefc3, 1), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x1159730` | **INDIRECT** | `(stack, 0xfffffffffffff7fc, 1)` | `(stack, 0xfffffffffffff7fc, 1), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x1159730` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 939 | `0x1159735` | **PTRSUB** | `(unique, 0x100003d3, 4)` | `(register, 0x10, 4), (const, 0xffffec44, 4)` | Pointer subtraction or struct field offset access |
| 940 | `0x1159735` | **CAST** | `(unique, 0x7600, 4)` | `(unique, 0x100003d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 941 | `0x115973a` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffeff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 942 | `0x1159746` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffec4c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 943 | `0x115974b` | **COPY** | `(stack, 0xffffffffffffebf8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 944 | `0x115974d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffec70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 945 | `0x1159752` | **COPY** | `(stack, 0xffffffffffffebf0, 4)` | `(stack, 0xffffffffffffec34, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 946 | `0x1159753` | **COPY** | `(stack, 0xffffffffffffec4c, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 947 | `0x115975b` | **COPY** | `(stack, 0xffffffffffffec44, 4)` | `(const, 0x800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 948 | `0x1159763` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557952, 4)` | Indirect (virtual/computed) function call |
| 949 | `0x1159763` | **INDIRECT** | `(ram, 0x1421e30, 4)` | `(ram, 0x1421e30, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x1159763` | **INDIRECT** | `(ram, 0x1422f14, 4)` | `(ram, 0x1422f14, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0x1159763` | **INDIRECT** | `(ram, 0x1422f70, 4)` | `(ram, 0x1422f70, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x1159763` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 953 | `0x1159763` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 954 | `0x1159763` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 955 | `0x1159763` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 956 | `0x1159763` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 957 | `0x1159763` | **INDIRECT** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 958 | `0x1159763` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 959 | `0x1159763` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 960 | `0x1159763` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 961 | `0x1159763` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x1159763` | **INDIRECT** | `(stack, 0xffffffffffffebf0, 4)` | `(stack, 0xffffffffffffebf0, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x1159763` | **INDIRECT** | `(stack, 0xffffffffffffebf4, 4)` | `(unique, 0x7600, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x1159763` | **INDIRECT** | `(stack, 0xffffffffffffebf8, 4)` | `(stack, 0xffffffffffffebf8, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x1159763` | **INDIRECT** | `(stack, 0xffffffffffffebfc, 4)` | `(unique, 0x7600, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x1159763` | **INDIRECT** | `(stack, 0xffffffffffffec00, 4)` | `(unique, 0x7f00, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x1159763` | **INDIRECT** | `(stack, 0xffffffffffffec04, 4)` | `(unique, 0x7600, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x1159763` | **INDIRECT** | `(stack, 0xffffffffffffec34, 4)` | `(stack, 0xffffffffffffec34, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x1159763` | **INDIRECT** | `(stack, 0xffffffffffffec38, 1)` | `(stack, 0xffffffffffffec38, 1), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x1159763` | **INDIRECT** | `(stack, 0xffffffffffffec39, 1)` | `(stack, 0xffffffffffffec39, 1), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x1159763` | **INDIRECT** | `(stack, 0xffffffffffffec3a, 1)` | `(stack, 0xffffffffffffec3a, 1), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x1159763` | **INDIRECT** | `(stack, 0xffffffffffffec3b, 1)` | `(stack, 0xffffffffffffec3b, 1), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x1159763` | **INDIRECT** | `(stack, 0xffffffffffffec3c, 4)` | `(stack, 0xffffffffffffec3c, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 974 | `0x1159763` | **INDIRECT** | `(stack, 0xffffffffffffec40, 4)` | `(stack, 0xffffffffffffec40, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x1159763` | **INDIRECT** | `(stack, 0xffffffffffffec44, 4)` | `(stack, 0xffffffffffffec44, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x1159763` | **INDIRECT** | `(stack, 0xffffffffffffec48, 4)` | `(stack, 0xffffffffffffec48, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x1159763` | **INDIRECT** | `(stack, 0xffffffffffffec4c, 4)` | `(stack, 0xffffffffffffec4c, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x1159763` | **INDIRECT** | `(stack, 0xffffffffffffec54, 4)` | `(stack, 0xffffffffffffec54, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x1159763` | **INDIRECT** | `(stack, 0xffffffffffffecb4, 1)` | `(stack, 0xffffffffffffecb4, 1), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x1159763` | **INDIRECT** | `(stack, 0xffffffffffffecb5, 1)` | `(stack, 0xffffffffffffecb5, 1), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 981 | `0x1159763` | **INDIRECT** | `(stack, 0xffffffffffffecb6, 1)` | `(stack, 0xffffffffffffecb6, 1), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 982 | `0x1159763` | **INDIRECT** | `(stack, 0xffffffffffffecb7, 1)` | `(stack, 0xffffffffffffecb7, 1), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x1159763` | **INDIRECT** | `(stack, 0xffffffffffffecb8, 1)` | `(stack, 0xffffffffffffecb8, 1), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 984 | `0x1159763` | **INDIRECT** | `(stack, 0xffffffffffffecb9, 1)` | `(stack, 0xffffffffffffecb9, 1), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 985 | `0x1159763` | **INDIRECT** | `(stack, 0xffffffffffffecba, 1)` | `(stack, 0xffffffffffffecba, 1), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x1159763` | **INDIRECT** | `(stack, 0xffffffffffffefc0, 1)` | `(stack, 0xffffffffffffefc0, 1), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x1159763` | **INDIRECT** | `(stack, 0xffffffffffffefc1, 1)` | `(stack, 0xffffffffffffefc1, 1), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x1159763` | **INDIRECT** | `(stack, 0xffffffffffffefc2, 1)` | `(stack, 0xffffffffffffefc2, 1), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x1159763` | **INDIRECT** | `(stack, 0xffffffffffffefc3, 1)` | `(stack, 0xffffffffffffefc3, 1), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x1159763` | **INDIRECT** | `(stack, 0xfffffffffffff7fc, 1)` | `(stack, 0xfffffffffffff7fc, 1), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x1159763` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 992 | `0x1159769` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 993 | `0x115976b` | **CBRANCH** | `` | `(ram, 0x115993f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 994 | `0x1159775` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 995 | `0x1159779` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffec44, 4)` | Signed integer less-than (<) |
| 996 | `0x1159779` | **CBRANCH** | `` | `(ram, 0x115979c, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 997 | `0x1159780` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 998 | `0x1159780` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7fc, 1)` | `(stack, 0xfffffffffffff7fc, 1), (stack, 0xfffffffffffff7f...` | SSA phi-node: merge values from multiple contro... |
| 999 | `0x1159780` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1000 | `0x1159785` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 1001 | `0x1159785` | **PTRSUB** | `(unique, 0x10000319, 4)` | `(register, 0x10, 4), (const, 0xffffeff8, 4)` | Pointer subtraction or struct field offset access |
| 1002 | `0x1159785` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000319, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1003 | `0x115978c` | **INT_SDIV** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Signed integer division |
| | | | | | |
| 1004 | `0x115978e` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 1005 | `0x1159793` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 1006 | `0x1159793` | **INDIRECT** | `(stack, 0xfffffffffffff7fc, 1)` | `(stack, 0xfffffffffffff7fc, 1), (const, 0x44f, 4)` | Indirect effect: value implicitly modified thro... |
| 1007 | `0x1159793` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified thro... |
| 1008 | `0x1159793` | **PTRSUB** | `(unique, 0x10000329, 4)` | `(register, 0x10, 4), (const, 0xfffff7f8, 4)` | Pointer subtraction or struct field offset access |
| 1009 | `0x1159793` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000329, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1010 | `0x115979a` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (stack, 0xffffffffffffec44, 4)` | Signed integer less-than (<) |
| 1011 | `0x115979a` | **CBRANCH** | `` | `(ram, 0x1159780, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1012 | `0x115979c` | **COPY** | `(stack, 0xffffffffffffec04, 4)` | `(unique, 0x100003d7, 4)` | Direct copy/assignment of a value |
| 1013 | `0x115979c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7fc, 1)` | `(stack, 0xfffffffffffff7fc, 1), (stack, 0xfffffffffffff7f...` | SSA phi-node: merge values from multiple contro... |
| 1014 | `0x115979c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1015 | `0x115979c` | **CAST** | `(unique, 0x100003d7, 4)` | `(unique, 0x10000386, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1016 | `0x115979d` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffecb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1017 | `0x11597a4` | **PTRSUB** | `(stack, 0xffffffffffffec00, 4)` | `(const, 0x0, 4), (const, 0x1545860, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1018 | `0x11597aa` | **COPY** | `(stack, 0xffffffffffffebf8, 4)` | `(const, 0x11597b0, 4)` | Direct copy/assignment of a value |
| 1019 | `0x11597aa` | **CALLIND** | `` | `(ram, 0x155785a, 4)` | Indirect (virtual/computed) function call |
| 1020 | `0x11597aa` | **INDIRECT** | `(ram, 0x1421e30, 4)` | `(ram, 0x1421e30, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x11597aa` | **INDIRECT** | `(ram, 0x1422f14, 4)` | `(ram, 0x1422f14, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x11597aa` | **INDIRECT** | `(ram, 0x1422f70, 4)` | `(ram, 0x1422f70, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x11597aa` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x11597aa` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 1025 | `0x11597aa` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x11597aa` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 1027 | `0x11597aa` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 1028 | `0x11597aa` | **INDIRECT** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 1029 | `0x11597aa` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 1030 | `0x11597aa` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 1031 | `0x11597aa` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x11597aa` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 1033 | `0x11597aa` | **INDIRECT** | `(stack, 0xffffffffffffebf0, 4)` | `(stack, 0xffffffffffffebf0, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 1034 | `0x11597aa` | **INDIRECT** | `(stack, 0xffffffffffffebf4, 4)` | `(stack, 0xffffffffffffebf4, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 1035 | `0x11597aa` | **INDIRECT** | `(stack, 0xffffffffffffebf8, 4)` | `(stack, 0xffffffffffffebf8, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 1036 | `0x11597aa` | **INDIRECT** | `(stack, 0xffffffffffffebfc, 4)` | `(unique, 0x7f00, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 1037 | `0x11597aa` | **INDIRECT** | `(stack, 0xffffffffffffec00, 4)` | `(stack, 0xffffffffffffec00, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 1038 | `0x11597aa` | **INDIRECT** | `(stack, 0xffffffffffffec04, 4)` | `(stack, 0xffffffffffffec04, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 1039 | `0x11597aa` | **INDIRECT** | `(stack, 0xffffffffffffec34, 4)` | `(stack, 0xffffffffffffec34, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 1040 | `0x11597aa` | **INDIRECT** | `(stack, 0xffffffffffffec38, 1)` | `(stack, 0xffffffffffffec38, 1), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 1041 | `0x11597aa` | **INDIRECT** | `(stack, 0xffffffffffffec39, 1)` | `(stack, 0xffffffffffffec39, 1), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 1042 | `0x11597aa` | **INDIRECT** | `(stack, 0xffffffffffffec3a, 1)` | `(stack, 0xffffffffffffec3a, 1), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 1043 | `0x11597aa` | **INDIRECT** | `(stack, 0xffffffffffffec3b, 1)` | `(stack, 0xffffffffffffec3b, 1), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 1044 | `0x11597aa` | **INDIRECT** | `(stack, 0xffffffffffffec3c, 4)` | `(stack, 0xffffffffffffec3c, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 1045 | `0x11597aa` | **INDIRECT** | `(stack, 0xffffffffffffec40, 4)` | `(stack, 0xffffffffffffec40, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 1046 | `0x11597aa` | **INDIRECT** | `(stack, 0xffffffffffffec44, 4)` | `(stack, 0xffffffffffffec44, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 1047 | `0x11597aa` | **INDIRECT** | `(stack, 0xffffffffffffec48, 4)` | `(stack, 0xffffffffffffec48, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 1048 | `0x11597aa` | **INDIRECT** | `(stack, 0xffffffffffffec4c, 4)` | `(stack, 0xffffffffffffec4c, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 1049 | `0x11597aa` | **INDIRECT** | `(stack, 0xffffffffffffec54, 4)` | `(stack, 0xffffffffffffec54, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 1050 | `0x11597aa` | **INDIRECT** | `(stack, 0xffffffffffffecb4, 1)` | `(stack, 0xffffffffffffecb4, 1), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 1051 | `0x11597aa` | **INDIRECT** | `(stack, 0xffffffffffffecb5, 1)` | `(stack, 0xffffffffffffecb5, 1), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 1052 | `0x11597aa` | **INDIRECT** | `(stack, 0xffffffffffffecb6, 1)` | `(stack, 0xffffffffffffecb6, 1), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 1053 | `0x11597aa` | **INDIRECT** | `(stack, 0xffffffffffffecb7, 1)` | `(stack, 0xffffffffffffecb7, 1), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 1054 | `0x11597aa` | **INDIRECT** | `(stack, 0xffffffffffffecb8, 1)` | `(stack, 0xffffffffffffecb8, 1), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 1055 | `0x11597aa` | **INDIRECT** | `(stack, 0xffffffffffffecb9, 1)` | `(stack, 0xffffffffffffecb9, 1), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 1056 | `0x11597aa` | **INDIRECT** | `(stack, 0xffffffffffffecba, 1)` | `(stack, 0xffffffffffffecba, 1), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 1057 | `0x11597aa` | **INDIRECT** | `(stack, 0xffffffffffffefc0, 1)` | `(stack, 0xffffffffffffefc0, 1), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 1058 | `0x11597aa` | **INDIRECT** | `(stack, 0xffffffffffffefc1, 1)` | `(stack, 0xffffffffffffefc1, 1), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 1059 | `0x11597aa` | **INDIRECT** | `(stack, 0xffffffffffffefc2, 1)` | `(stack, 0xffffffffffffefc2, 1), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x11597aa` | **INDIRECT** | `(stack, 0xffffffffffffefc3, 1)` | `(stack, 0xffffffffffffefc3, 1), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 1061 | `0x11597aa` | **INDIRECT** | `(stack, 0xfffffffffffff7fc, 1)` | `(stack, 0xfffffffffffff7fc, 1), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 1062 | `0x11597aa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1063 | `0x11597ba` | **INT_NOTEQUAL** | `(unique, 0x10000359, 1)` | `(unique, 0x1000036d, 1), (const, 0x23, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1064 | `0x11597bd` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffff7fc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1065 | `0x11597c4` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffecb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1066 | `0x11597cb` | **CBRANCH** | `` | `(ram, 0x11597dc, 1), (unique, 0x10000359, 1)` | Conditional branch based on boolean condition |
| 1067 | `0x11597cb` | **MULTIEQUAL** | `(unique, 0x1000035a, 4)` | `(unique, 0x7f00, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1068 | `0x11597cb` | **MULTIEQUAL** | `(unique, 0x1000035e, 4)` | `(unique, 0x7f00, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1069 | `0x11597cb` | **MULTIEQUAL** | `(unique, 0x10000362, 1)` | `(stack, 0xffffffffffffecb4, 1), (stack, 0xffffffffffffecb...` | SSA phi-node: merge values from multiple contro... |
| 1070 | `0x11597cb` | **MULTIEQUAL** | `(unique, 0x10000363, 1)` | `(stack, 0xffffffffffffecb5, 1), (stack, 0xffffffffffffecb...` | SSA phi-node: merge values from multiple contro... |
| 1071 | `0x11597cb` | **MULTIEQUAL** | `(unique, 0x10000364, 1)` | `(stack, 0xffffffffffffecb6, 1), (stack, 0xffffffffffffecb...` | SSA phi-node: merge values from multiple contro... |
| 1072 | `0x11597cb` | **MULTIEQUAL** | `(unique, 0x10000365, 1)` | `(stack, 0xffffffffffffecb7, 1), (stack, 0xffffffffffffecb...` | SSA phi-node: merge values from multiple contro... |
| 1073 | `0x11597cb` | **MULTIEQUAL** | `(unique, 0x10000366, 1)` | `(stack, 0xffffffffffffecb8, 1), (stack, 0xffffffffffffecb...` | SSA phi-node: merge values from multiple contro... |
| 1074 | `0x11597cb` | **MULTIEQUAL** | `(unique, 0x10000367, 1)` | `(stack, 0xffffffffffffecb9, 1), (stack, 0xffffffffffffecb...` | SSA phi-node: merge values from multiple contro... |
| 1075 | `0x11597cb` | **MULTIEQUAL** | `(unique, 0x10000368, 1)` | `(stack, 0xffffffffffffecba, 1), (stack, 0xffffffffffffecb...` | SSA phi-node: merge values from multiple contro... |
| 1076 | `0x11597cb` | **MULTIEQUAL** | `(unique, 0x10000369, 1)` | `(stack, 0xffffffffffffefc0, 1), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 1077 | `0x11597cb` | **MULTIEQUAL** | `(unique, 0x1000036a, 1)` | `(stack, 0xffffffffffffefc1, 1), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 1078 | `0x11597cb` | **MULTIEQUAL** | `(unique, 0x1000036b, 1)` | `(stack, 0xffffffffffffefc2, 1), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 1079 | `0x11597cb` | **MULTIEQUAL** | `(unique, 0x1000036c, 1)` | `(stack, 0xffffffffffffefc3, 1), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 1080 | `0x11597cb` | **MULTIEQUAL** | `(unique, 0x1000036d, 1)` | `(unique, 0x100003b6, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 1081 | `0x11597cb` | **MULTIEQUAL** | `(unique, 0x1000036e, 1)` | `(stack, 0xfffffffffffff7fc, 1), (stack, 0xfffffffffffff7f...` | SSA phi-node: merge values from multiple contro... |
| 1082 | `0x11597cb` | **COPY** | `(unique, 0x100003b6, 1)` | `(stack, 0xfffffffffffff7fc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1083 | `0x11597d0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000035e, 4), (unique, 0x10...` | Store value to memory address |
| 1084 | `0x11597d0` | **INDIRECT** | `(stack, 0xffffffffffffecb4, 1)` | `(unique, 0x10000362, 1), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 1085 | `0x11597d0` | **INDIRECT** | `(stack, 0xffffffffffffecb5, 1)` | `(unique, 0x10000363, 1), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 1086 | `0x11597d0` | **INDIRECT** | `(stack, 0xffffffffffffecb6, 1)` | `(unique, 0x10000364, 1), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 1087 | `0x11597d0` | **INDIRECT** | `(stack, 0xffffffffffffecb7, 1)` | `(unique, 0x10000365, 1), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 1088 | `0x11597d0` | **INDIRECT** | `(stack, 0xffffffffffffecb8, 1)` | `(unique, 0x10000366, 1), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 1089 | `0x11597d0` | **INDIRECT** | `(stack, 0xffffffffffffecb9, 1)` | `(unique, 0x10000367, 1), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 1090 | `0x11597d0` | **INDIRECT** | `(stack, 0xffffffffffffecba, 1)` | `(unique, 0x10000368, 1), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 1091 | `0x11597d0` | **INDIRECT** | `(stack, 0xffffffffffffefc0, 1)` | `(unique, 0x10000369, 1), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 1092 | `0x11597d0` | **INDIRECT** | `(stack, 0xffffffffffffefc1, 1)` | `(unique, 0x1000036a, 1), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 1093 | `0x11597d0` | **INDIRECT** | `(stack, 0xffffffffffffefc2, 1)` | `(unique, 0x1000036b, 1), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 1094 | `0x11597d0` | **INDIRECT** | `(stack, 0xffffffffffffefc3, 1)` | `(unique, 0x1000036c, 1), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 1095 | `0x11597d0` | **INDIRECT** | `(stack, 0xfffffffffffff7fc, 1)` | `(unique, 0x1000036e, 1), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1096 | `0x11597d2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000035a, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1097 | `0x11597d2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 1098 | `0x11597d5` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x1000035e, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1099 | `0x11597d6` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000035a, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1100 | `0x11597dc` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000035a, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1101 | `0x11597dd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000035e, 4), (const, 0x0, 1)` | Store value to memory address |
| 1102 | `0x11597dd` | **INDIRECT** | `(stack, 0xffffffffffffecb5, 1)` | `(unique, 0x10000363, 1), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1103 | `0x11597dd` | **INDIRECT** | `(stack, 0xffffffffffffecb6, 1)` | `(unique, 0x10000364, 1), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1104 | `0x11597dd` | **INDIRECT** | `(stack, 0xffffffffffffecb7, 1)` | `(unique, 0x10000365, 1), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1105 | `0x11597dd` | **INDIRECT** | `(stack, 0xffffffffffffecb8, 1)` | `(unique, 0x10000366, 1), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1106 | `0x11597dd` | **INDIRECT** | `(stack, 0xffffffffffffecb9, 1)` | `(unique, 0x10000367, 1), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1107 | `0x11597dd` | **INDIRECT** | `(stack, 0xffffffffffffecba, 1)` | `(unique, 0x10000368, 1), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1108 | `0x11597dd` | **INDIRECT** | `(stack, 0xffffffffffffefc0, 1)` | `(unique, 0x10000369, 1), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1109 | `0x11597dd` | **INDIRECT** | `(stack, 0xffffffffffffefc1, 1)` | `(unique, 0x1000036a, 1), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1110 | `0x11597dd` | **INDIRECT** | `(stack, 0xffffffffffffefc2, 1)` | `(unique, 0x1000036b, 1), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1111 | `0x11597dd` | **INDIRECT** | `(stack, 0xffffffffffffefc3, 1)` | `(unique, 0x1000036c, 1), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1112 | `0x11597dd` | **INDIRECT** | `(stack, 0xfffffffffffff7fc, 1)` | `(unique, 0x1000036e, 1), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1113 | `0x11597e0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1114 | `0x11597e2` | **INT_NOTEQUAL** | `(unique, 0x10000374, 1)` | `(unique, 0x10000373, 1), (const, 0x23, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1115 | `0x11597e5` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffecd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1116 | `0x11597ec` | **CBRANCH** | `` | `(ram, 0x11597fc, 1), (unique, 0x10000374, 1)` | Conditional branch based on boolean condition |
| 1117 | `0x11597ec` | **MULTIEQUAL** | `(unique, 0x1000036f, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1118 | `0x11597ec` | **MULTIEQUAL** | `(unique, 0x10000373, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 1119 | `0x11597ec` | **MULTIEQUAL** | `(unique, 0x10000375, 4)` | `(unique, 0x7f00, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1120 | `0x11597ec` | **MULTIEQUAL** | `(unique, 0x10000379, 1)` | `(stack, 0xffffffffffffefc0, 1), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 1121 | `0x11597ec` | **MULTIEQUAL** | `(unique, 0x1000037a, 1)` | `(stack, 0xffffffffffffefc1, 1), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 1122 | `0x11597ec` | **MULTIEQUAL** | `(unique, 0x1000037b, 1)` | `(stack, 0xffffffffffffefc2, 1), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 1123 | `0x11597ec` | **MULTIEQUAL** | `(unique, 0x1000037c, 1)` | `(stack, 0xffffffffffffefc3, 1), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 1124 | `0x11597ec` | **MULTIEQUAL** | `(unique, 0x1000037d, 1)` | `(stack, 0xfffffffffffff7fc, 1), (stack, 0xfffffffffffff7f...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1125 | `0x11597f0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000375, 4), (unique, 0x10...` | Store value to memory address |
| 1126 | `0x11597f0` | **INDIRECT** | `(stack, 0xffffffffffffefc0, 1)` | `(unique, 0x10000379, 1), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1127 | `0x11597f0` | **INDIRECT** | `(stack, 0xffffffffffffefc1, 1)` | `(unique, 0x1000037a, 1), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1128 | `0x11597f0` | **INDIRECT** | `(stack, 0xffffffffffffefc2, 1)` | `(unique, 0x1000037b, 1), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1129 | `0x11597f0` | **INDIRECT** | `(stack, 0xffffffffffffefc3, 1)` | `(unique, 0x1000037c, 1), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1130 | `0x11597f0` | **INDIRECT** | `(stack, 0xfffffffffffff7fc, 1)` | `(unique, 0x1000037d, 1), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1131 | `0x11597f2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000036f, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1132 | `0x11597f2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 1133 | `0x11597f5` | **PTRADD** | `(register, 0x8, 4)` | `(unique, 0x10000375, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1134 | `0x11597f6` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000036f, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1135 | `0x11597fc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000036f, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1136 | `0x11597fc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 1137 | `0x11597ff` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000290, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1138 | `0x1159800` | **INT_NOTEQUAL** | `(unique, 0x1000028b, 1)` | `(unique, 0x1000028a, 1), (const, 0x23, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1139 | `0x1159803` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000375, 4), (const, 0x0, 1)` | Store value to memory address |
| 1140 | `0x1159803` | **INDIRECT** | `(stack, 0xffffffffffffefc0, 1)` | `(unique, 0x10000379, 1), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1141 | `0x1159803` | **INDIRECT** | `(stack, 0xffffffffffffefc1, 1)` | `(unique, 0x1000037a, 1), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1142 | `0x1159803` | **INDIRECT** | `(stack, 0xffffffffffffefc2, 1)` | `(unique, 0x1000037b, 1), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1143 | `0x1159803` | **INDIRECT** | `(stack, 0xffffffffffffefc3, 1)` | `(unique, 0x1000037c, 1), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1144 | `0x1159803` | **INDIRECT** | `(stack, 0xfffffffffffff7fc, 1)` | `(unique, 0x1000037d, 1), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1145 | `0x1159806` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffedd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1146 | `0x115980d` | **CBRANCH** | `` | `(ram, 0x115981c, 1), (unique, 0x1000028b, 1)` | Conditional branch based on boolean condition |
| 1147 | `0x115980d` | **MULTIEQUAL** | `(unique, 0x1000028a, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 1148 | `0x115980d` | **MULTIEQUAL** | `(unique, 0x1000028c, 4)` | `(unique, 0x7f00, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1149 | `0x115980d` | **MULTIEQUAL** | `(unique, 0x10000290, 4)` | `(unique, 0x100003ae, 4), (unique, 0x100003b2, 4)` | SSA phi-node: merge values from multiple contro... |
| 1150 | `0x115980d` | **MULTIEQUAL** | `(unique, 0x10000294, 1)` | `(stack, 0xffffffffffffefc0, 1), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 1151 | `0x115980d` | **MULTIEQUAL** | `(unique, 0x10000295, 1)` | `(stack, 0xffffffffffffefc1, 1), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 1152 | `0x115980d` | **MULTIEQUAL** | `(unique, 0x10000296, 1)` | `(stack, 0xffffffffffffefc2, 1), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 1153 | `0x115980d` | **MULTIEQUAL** | `(unique, 0x10000297, 1)` | `(stack, 0xffffffffffffefc3, 1), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 1154 | `0x115980d` | **MULTIEQUAL** | `(unique, 0x10000298, 1)` | `(stack, 0xfffffffffffff7fc, 1), (stack, 0xfffffffffffff7f...` | SSA phi-node: merge values from multiple contro... |
| 1155 | `0x115980d` | **COPY** | `(unique, 0x100003ae, 4)` | `(unique, 0x1000036f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1156 | `0x1159810` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000028c, 4), (unique, 0x10...` | Store value to memory address |
| 1157 | `0x1159810` | **INDIRECT** | `(stack, 0xffffffffffffefc0, 1)` | `(unique, 0x10000294, 1), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1158 | `0x1159810` | **INDIRECT** | `(stack, 0xffffffffffffefc1, 1)` | `(unique, 0x10000295, 1), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1159 | `0x1159810` | **INDIRECT** | `(stack, 0xffffffffffffefc2, 1)` | `(unique, 0x10000296, 1), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1160 | `0x1159810` | **INDIRECT** | `(stack, 0xffffffffffffefc3, 1)` | `(unique, 0x10000297, 1), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1161 | `0x1159810` | **INDIRECT** | `(stack, 0xfffffffffffff7fc, 1)` | `(unique, 0x10000298, 1), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1162 | `0x1159812` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000290, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1163 | `0x1159812` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 1164 | `0x1159815` | **PTRADD** | `(register, 0x8, 4)` | `(unique, 0x1000028c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1165 | `0x115981a` | **COPY** | `(unique, 0x100003b2, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1166 | `0x115981c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000362, 1), (const, 0x55, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1167 | `0x1159824` | **CBRANCH** | `` | `(ram, 0x1159900, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1168 | `0x115982a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffecb5, 1), (const, 0x53, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1169 | `0x1159832` | **CBRANCH** | `` | `(ram, 0x1159900, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1170 | `0x1159838` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffecb6, 1), (const, 0x42, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1171 | `0x1159840` | **CBRANCH** | `` | `(ram, 0x1159900, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1172 | `0x1159846` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffecb7, 1), (const, 0x53, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1173 | `0x115984e` | **CBRANCH** | `` | `(ram, 0x1159900, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1174 | `0x1159854` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffecb8, 1), (const, 0x54, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1175 | `0x115985c` | **CBRANCH** | `` | `(ram, 0x1159900, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1176 | `0x1159862` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffecb9, 1), (const, 0x4f, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1177 | `0x115986a` | **CBRANCH** | `` | `(ram, 0x1159900, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1178 | `0x1159870` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffecba, 1), (const, 0x52, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1179 | `0x1159878` | **CBRANCH** | `` | `(ram, 0x1159900, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1180 | `0x1159884` | **COPY** | `(stack, 0xffffffffffffec04, 4)` | `(unique, 0x100003db, 4)` | Direct copy/assignment of a value |
| 1181 | `0x1159884` | **CAST** | `(unique, 0x100003db, 4)` | `(ram, 0x14cac94, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1182 | `0x1159885` | **COPY** | `(stack, 0xffffffffffffec00, 4)` | `(const, 0x115988a, 4)` | Direct copy/assignment of a value |
| 1183 | `0x1159885` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1138bd0, 8)` | Direct function call |
| 1184 | `0x1159885` | **INDIRECT** | `(ram, 0x1421e30, 4)` | `(ram, 0x1421e30, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified thro... |
| 1185 | `0x1159885` | **INDIRECT** | `(ram, 0x1422f14, 4)` | `(ram, 0x1422f14, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified thro... |
| 1186 | `0x1159885` | **INDIRECT** | `(ram, 0x1422f70, 4)` | `(ram, 0x1422f70, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified thro... |
| 1187 | `0x1159885` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified thro... |
| 1188 | `0x1159885` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified thro... |
| 1189 | `0x1159885` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified thro... |
| 1190 | `0x1159885` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified thro... |
| 1191 | `0x1159885` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified thro... |
| 1192 | `0x1159885` | **INDIRECT** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified thro... |
| 1193 | `0x1159885` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified thro... |
| 1194 | `0x1159885` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified thro... |
| 1195 | `0x1159885` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified thro... |
| 1196 | `0x1159885` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified thro... |
| 1197 | `0x1159885` | **INDIRECT** | `(stack, 0xffffffffffffebf0, 4)` | `(stack, 0xffffffffffffebf0, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified thro... |
| 1198 | `0x1159885` | **INDIRECT** | `(stack, 0xffffffffffffebf4, 4)` | `(stack, 0xffffffffffffebf4, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified thro... |
| 1199 | `0x1159885` | **INDIRECT** | `(stack, 0xffffffffffffebf8, 4)` | `(stack, 0xffffffffffffebf8, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified thro... |
| 1200 | `0x1159885` | **INDIRECT** | `(stack, 0xffffffffffffebfc, 4)` | `(stack, 0xffffffffffffebfc, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified thro... |
| 1201 | `0x1159885` | **INDIRECT** | `(stack, 0xffffffffffffec00, 4)` | `(stack, 0xffffffffffffec00, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified thro... |
| 1202 | `0x1159885` | **INDIRECT** | `(stack, 0xffffffffffffec04, 4)` | `(stack, 0xffffffffffffec04, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified thro... |
| 1203 | `0x1159885` | **INDIRECT** | `(stack, 0xffffffffffffec34, 4)` | `(stack, 0xffffffffffffec34, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified thro... |
| 1204 | `0x1159885` | **INDIRECT** | `(stack, 0xffffffffffffec38, 1)` | `(stack, 0xffffffffffffec38, 1), (const, 0x57c, 4)` | Indirect effect: value implicitly modified thro... |
| 1205 | `0x1159885` | **INDIRECT** | `(stack, 0xffffffffffffec39, 1)` | `(stack, 0xffffffffffffec39, 1), (const, 0x57c, 4)` | Indirect effect: value implicitly modified thro... |
| 1206 | `0x1159885` | **INDIRECT** | `(stack, 0xffffffffffffec3a, 1)` | `(stack, 0xffffffffffffec3a, 1), (const, 0x57c, 4)` | Indirect effect: value implicitly modified thro... |
| 1207 | `0x1159885` | **INDIRECT** | `(stack, 0xffffffffffffec3b, 1)` | `(stack, 0xffffffffffffec3b, 1), (const, 0x57c, 4)` | Indirect effect: value implicitly modified thro... |
| 1208 | `0x1159885` | **INDIRECT** | `(stack, 0xffffffffffffec3c, 4)` | `(stack, 0xffffffffffffec3c, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified thro... |
| 1209 | `0x1159885` | **INDIRECT** | `(stack, 0xffffffffffffec40, 4)` | `(stack, 0xffffffffffffec40, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified thro... |
| 1210 | `0x1159885` | **INDIRECT** | `(stack, 0xffffffffffffec44, 4)` | `(stack, 0xffffffffffffec44, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified thro... |
| 1211 | `0x1159885` | **INDIRECT** | `(stack, 0xffffffffffffec48, 4)` | `(stack, 0xffffffffffffec48, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified thro... |
| 1212 | `0x1159885` | **INDIRECT** | `(stack, 0xffffffffffffec4c, 4)` | `(stack, 0xffffffffffffec4c, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified thro... |
| 1213 | `0x1159885` | **INDIRECT** | `(stack, 0xffffffffffffec54, 4)` | `(stack, 0xffffffffffffec54, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified thro... |
| 1214 | `0x1159885` | **INDIRECT** | `(stack, 0xffffffffffffecb4, 1)` | `(unique, 0x10000362, 1), (const, 0x57c, 4)` | Indirect effect: value implicitly modified thro... |
| 1215 | `0x1159885` | **INDIRECT** | `(stack, 0xffffffffffffecb5, 1)` | `(stack, 0xffffffffffffecb5, 1), (const, 0x57c, 4)` | Indirect effect: value implicitly modified thro... |
| 1216 | `0x1159885` | **INDIRECT** | `(stack, 0xffffffffffffecb6, 1)` | `(stack, 0xffffffffffffecb6, 1), (const, 0x57c, 4)` | Indirect effect: value implicitly modified thro... |
| 1217 | `0x1159885` | **INDIRECT** | `(stack, 0xffffffffffffecb7, 1)` | `(stack, 0xffffffffffffecb7, 1), (const, 0x57c, 4)` | Indirect effect: value implicitly modified thro... |
| 1218 | `0x1159885` | **INDIRECT** | `(stack, 0xffffffffffffecb8, 1)` | `(stack, 0xffffffffffffecb8, 1), (const, 0x57c, 4)` | Indirect effect: value implicitly modified thro... |
| 1219 | `0x1159885` | **INDIRECT** | `(stack, 0xffffffffffffecb9, 1)` | `(stack, 0xffffffffffffecb9, 1), (const, 0x57c, 4)` | Indirect effect: value implicitly modified thro... |
| 1220 | `0x1159885` | **INDIRECT** | `(stack, 0xffffffffffffecba, 1)` | `(stack, 0xffffffffffffecba, 1), (const, 0x57c, 4)` | Indirect effect: value implicitly modified thro... |
| 1221 | `0x1159885` | **INDIRECT** | `(stack, 0xffffffffffffefc0, 1)` | `(unique, 0x10000294, 1), (const, 0x57c, 4)` | Indirect effect: value implicitly modified thro... |
| 1222 | `0x1159885` | **INDIRECT** | `(stack, 0xffffffffffffefc1, 1)` | `(unique, 0x10000295, 1), (const, 0x57c, 4)` | Indirect effect: value implicitly modified thro... |
| 1223 | `0x1159885` | **INDIRECT** | `(stack, 0xffffffffffffefc2, 1)` | `(unique, 0x10000296, 1), (const, 0x57c, 4)` | Indirect effect: value implicitly modified thro... |
| 1224 | `0x1159885` | **INDIRECT** | `(stack, 0xffffffffffffefc3, 1)` | `(unique, 0x10000297, 1), (const, 0x57c, 4)` | Indirect effect: value implicitly modified thro... |
| 1225 | `0x1159885` | **INDIRECT** | `(stack, 0xfffffffffffff7fc, 1)` | `(unique, 0x10000298, 1), (const, 0x57c, 4)` | Indirect effect: value implicitly modified thro... |
| 1226 | `0x1159885` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1227 | `0x115988d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1228 | `0x115988f` | **CBRANCH** | `` | `(ram, 0x1159900, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1229 | `0x1159897` | **COPY** | `(stack, 0xffffffffffffec04, 4)` | `(unique, 0x100003df, 4)` | Direct copy/assignment of a value |
| 1230 | `0x1159897` | **CAST** | `(unique, 0x100003df, 4)` | `(ram, 0x14cac94, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1231 | `0x1159898` | **COPY** | `(stack, 0xffffffffffffec00, 4)` | `(const, 0x115989d, 4)` | Direct copy/assignment of a value |
| 1232 | `0x1159898` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1138c30, 8)` | Direct function call |
| 1233 | `0x1159898` | **INDIRECT** | `(ram, 0x1421e30, 4)` | `(ram, 0x1421e30, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified thro... |
| 1234 | `0x1159898` | **INDIRECT** | `(ram, 0x1422f14, 4)` | `(ram, 0x1422f14, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified thro... |
| 1235 | `0x1159898` | **INDIRECT** | `(ram, 0x1422f70, 4)` | `(ram, 0x1422f70, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified thro... |
| 1236 | `0x1159898` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified thro... |
| 1237 | `0x1159898` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified thro... |
| 1238 | `0x1159898` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified thro... |
| 1239 | `0x1159898` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified thro... |
| 1240 | `0x1159898` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified thro... |
| 1241 | `0x1159898` | **INDIRECT** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified thro... |
| 1242 | `0x1159898` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified thro... |
| 1243 | `0x1159898` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified thro... |
| 1244 | `0x1159898` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified thro... |
| 1245 | `0x1159898` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified thro... |
| 1246 | `0x1159898` | **INDIRECT** | `(stack, 0xffffffffffffebf0, 4)` | `(stack, 0xffffffffffffebf0, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified thro... |
| 1247 | `0x1159898` | **INDIRECT** | `(stack, 0xffffffffffffebf4, 4)` | `(stack, 0xffffffffffffebf4, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified thro... |
| 1248 | `0x1159898` | **INDIRECT** | `(stack, 0xffffffffffffebf8, 4)` | `(stack, 0xffffffffffffebf8, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified thro... |
| 1249 | `0x1159898` | **INDIRECT** | `(stack, 0xffffffffffffebfc, 4)` | `(stack, 0xffffffffffffebfc, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified thro... |
| 1250 | `0x1159898` | **INDIRECT** | `(stack, 0xffffffffffffec00, 4)` | `(stack, 0xffffffffffffec00, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified thro... |
| 1251 | `0x1159898` | **INDIRECT** | `(stack, 0xffffffffffffec04, 4)` | `(stack, 0xffffffffffffec04, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified thro... |
| 1252 | `0x1159898` | **INDIRECT** | `(stack, 0xffffffffffffec34, 4)` | `(stack, 0xffffffffffffec34, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified thro... |
| 1253 | `0x1159898` | **INDIRECT** | `(stack, 0xffffffffffffec38, 1)` | `(stack, 0xffffffffffffec38, 1), (const, 0x596, 4)` | Indirect effect: value implicitly modified thro... |
| 1254 | `0x1159898` | **INDIRECT** | `(stack, 0xffffffffffffec39, 1)` | `(stack, 0xffffffffffffec39, 1), (const, 0x596, 4)` | Indirect effect: value implicitly modified thro... |
| 1255 | `0x1159898` | **INDIRECT** | `(stack, 0xffffffffffffec3a, 1)` | `(stack, 0xffffffffffffec3a, 1), (const, 0x596, 4)` | Indirect effect: value implicitly modified thro... |
| 1256 | `0x1159898` | **INDIRECT** | `(stack, 0xffffffffffffec3b, 1)` | `(stack, 0xffffffffffffec3b, 1), (const, 0x596, 4)` | Indirect effect: value implicitly modified thro... |
| 1257 | `0x1159898` | **INDIRECT** | `(stack, 0xffffffffffffec3c, 4)` | `(stack, 0xffffffffffffec3c, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified thro... |
| 1258 | `0x1159898` | **INDIRECT** | `(stack, 0xffffffffffffec40, 4)` | `(stack, 0xffffffffffffec40, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified thro... |
| 1259 | `0x1159898` | **INDIRECT** | `(stack, 0xffffffffffffec44, 4)` | `(stack, 0xffffffffffffec44, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified thro... |
| 1260 | `0x1159898` | **INDIRECT** | `(stack, 0xffffffffffffec48, 4)` | `(stack, 0xffffffffffffec48, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified thro... |
| 1261 | `0x1159898` | **INDIRECT** | `(stack, 0xffffffffffffec4c, 4)` | `(stack, 0xffffffffffffec4c, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified thro... |
| 1262 | `0x1159898` | **INDIRECT** | `(stack, 0xffffffffffffec54, 4)` | `(stack, 0xffffffffffffec54, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified thro... |
| 1263 | `0x1159898` | **INDIRECT** | `(stack, 0xffffffffffffecb4, 1)` | `(stack, 0xffffffffffffecb4, 1), (const, 0x596, 4)` | Indirect effect: value implicitly modified thro... |
| 1264 | `0x1159898` | **INDIRECT** | `(stack, 0xffffffffffffecb5, 1)` | `(stack, 0xffffffffffffecb5, 1), (const, 0x596, 4)` | Indirect effect: value implicitly modified thro... |
| 1265 | `0x1159898` | **INDIRECT** | `(stack, 0xffffffffffffecb6, 1)` | `(stack, 0xffffffffffffecb6, 1), (const, 0x596, 4)` | Indirect effect: value implicitly modified thro... |
| 1266 | `0x1159898` | **INDIRECT** | `(stack, 0xffffffffffffecb7, 1)` | `(stack, 0xffffffffffffecb7, 1), (const, 0x596, 4)` | Indirect effect: value implicitly modified thro... |
| 1267 | `0x1159898` | **INDIRECT** | `(stack, 0xffffffffffffecb8, 1)` | `(stack, 0xffffffffffffecb8, 1), (const, 0x596, 4)` | Indirect effect: value implicitly modified thro... |
| 1268 | `0x1159898` | **INDIRECT** | `(stack, 0xffffffffffffecb9, 1)` | `(stack, 0xffffffffffffecb9, 1), (const, 0x596, 4)` | Indirect effect: value implicitly modified thro... |
| 1269 | `0x1159898` | **INDIRECT** | `(stack, 0xffffffffffffecba, 1)` | `(stack, 0xffffffffffffecba, 1), (const, 0x596, 4)` | Indirect effect: value implicitly modified thro... |
| 1270 | `0x1159898` | **INDIRECT** | `(stack, 0xffffffffffffefc0, 1)` | `(stack, 0xffffffffffffefc0, 1), (const, 0x596, 4)` | Indirect effect: value implicitly modified thro... |
| 1271 | `0x1159898` | **INDIRECT** | `(stack, 0xffffffffffffefc1, 1)` | `(stack, 0xffffffffffffefc1, 1), (const, 0x596, 4)` | Indirect effect: value implicitly modified thro... |
| 1272 | `0x1159898` | **INDIRECT** | `(stack, 0xffffffffffffefc2, 1)` | `(stack, 0xffffffffffffefc2, 1), (const, 0x596, 4)` | Indirect effect: value implicitly modified thro... |
| 1273 | `0x1159898` | **INDIRECT** | `(stack, 0xffffffffffffefc3, 1)` | `(stack, 0xffffffffffffefc3, 1), (const, 0x596, 4)` | Indirect effect: value implicitly modified thro... |
| 1274 | `0x1159898` | **INDIRECT** | `(stack, 0xfffffffffffff7fc, 1)` | `(stack, 0xfffffffffffff7fc, 1), (const, 0x596, 4)` | Indirect effect: value implicitly modified thro... |
| 1275 | `0x1159898` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1276 | `0x11598a0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1277 | `0x11598a2` | **CBRANCH** | `` | `(ram, 0x11598c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1278 | `0x11598a9` | **COPY** | `(stack, 0xffffffffffffec04, 4)` | `(unique, 0x100003e3, 4)` | Direct copy/assignment of a value |
| 1279 | `0x11598a9` | **CAST** | `(unique, 0x100003e3, 4)` | `(ram, 0x14cac94, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1280 | `0x11598aa` | **COPY** | `(stack, 0xffffffffffffec00, 4)` | `(const, 0x11598af, 4)` | Direct copy/assignment of a value |
| 1281 | `0x11598aa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1138bd0, 8)` | Direct function call |
| 1282 | `0x11598aa` | **INDIRECT** | `(ram, 0x1421e30, 4)` | `(ram, 0x1421e30, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1283 | `0x11598aa` | **INDIRECT** | `(ram, 0x1422f14, 4)` | `(ram, 0x1422f14, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1284 | `0x11598aa` | **INDIRECT** | `(ram, 0x1422f70, 4)` | `(ram, 0x1422f70, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1285 | `0x11598aa` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1286 | `0x11598aa` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1287 | `0x11598aa` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1288 | `0x11598aa` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1289 | `0x11598aa` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1290 | `0x11598aa` | **INDIRECT** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1291 | `0x11598aa` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1292 | `0x11598aa` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1293 | `0x11598aa` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1294 | `0x11598aa` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1295 | `0x11598aa` | **INDIRECT** | `(stack, 0xffffffffffffebf0, 4)` | `(stack, 0xffffffffffffebf0, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1296 | `0x11598aa` | **INDIRECT** | `(stack, 0xffffffffffffebf4, 4)` | `(stack, 0xffffffffffffebf4, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1297 | `0x11598aa` | **INDIRECT** | `(stack, 0xffffffffffffebf8, 4)` | `(stack, 0xffffffffffffebf8, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1298 | `0x11598aa` | **INDIRECT** | `(stack, 0xffffffffffffebfc, 4)` | `(stack, 0xffffffffffffebfc, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1299 | `0x11598aa` | **INDIRECT** | `(stack, 0xffffffffffffec00, 4)` | `(stack, 0xffffffffffffec00, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1300 | `0x11598aa` | **INDIRECT** | `(stack, 0xffffffffffffec04, 4)` | `(stack, 0xffffffffffffec04, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1301 | `0x11598aa` | **INDIRECT** | `(stack, 0xffffffffffffec34, 4)` | `(stack, 0xffffffffffffec34, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1302 | `0x11598aa` | **INDIRECT** | `(stack, 0xffffffffffffec38, 1)` | `(stack, 0xffffffffffffec38, 1), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1303 | `0x11598aa` | **INDIRECT** | `(stack, 0xffffffffffffec39, 1)` | `(stack, 0xffffffffffffec39, 1), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1304 | `0x11598aa` | **INDIRECT** | `(stack, 0xffffffffffffec3a, 1)` | `(stack, 0xffffffffffffec3a, 1), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1305 | `0x11598aa` | **INDIRECT** | `(stack, 0xffffffffffffec3b, 1)` | `(stack, 0xffffffffffffec3b, 1), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1306 | `0x11598aa` | **INDIRECT** | `(stack, 0xffffffffffffec3c, 4)` | `(stack, 0xffffffffffffec3c, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1307 | `0x11598aa` | **INDIRECT** | `(stack, 0xffffffffffffec40, 4)` | `(stack, 0xffffffffffffec40, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1308 | `0x11598aa` | **INDIRECT** | `(stack, 0xffffffffffffec44, 4)` | `(stack, 0xffffffffffffec44, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1309 | `0x11598aa` | **INDIRECT** | `(stack, 0xffffffffffffec48, 4)` | `(stack, 0xffffffffffffec48, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1310 | `0x11598aa` | **INDIRECT** | `(stack, 0xffffffffffffec4c, 4)` | `(stack, 0xffffffffffffec4c, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1311 | `0x11598aa` | **INDIRECT** | `(stack, 0xffffffffffffec54, 4)` | `(stack, 0xffffffffffffec54, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1312 | `0x11598aa` | **INDIRECT** | `(stack, 0xffffffffffffecb4, 1)` | `(stack, 0xffffffffffffecb4, 1), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1313 | `0x11598aa` | **INDIRECT** | `(stack, 0xffffffffffffecb5, 1)` | `(stack, 0xffffffffffffecb5, 1), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1314 | `0x11598aa` | **INDIRECT** | `(stack, 0xffffffffffffecb6, 1)` | `(stack, 0xffffffffffffecb6, 1), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1315 | `0x11598aa` | **INDIRECT** | `(stack, 0xffffffffffffecb7, 1)` | `(stack, 0xffffffffffffecb7, 1), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1316 | `0x11598aa` | **INDIRECT** | `(stack, 0xffffffffffffecb8, 1)` | `(stack, 0xffffffffffffecb8, 1), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1317 | `0x11598aa` | **INDIRECT** | `(stack, 0xffffffffffffecb9, 1)` | `(stack, 0xffffffffffffecb9, 1), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1318 | `0x11598aa` | **INDIRECT** | `(stack, 0xffffffffffffecba, 1)` | `(stack, 0xffffffffffffecba, 1), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1319 | `0x11598aa` | **INDIRECT** | `(stack, 0xffffffffffffefc0, 1)` | `(stack, 0xffffffffffffefc0, 1), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1320 | `0x11598aa` | **INDIRECT** | `(stack, 0xffffffffffffefc1, 1)` | `(stack, 0xffffffffffffefc1, 1), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1321 | `0x11598aa` | **INDIRECT** | `(stack, 0xffffffffffffefc2, 1)` | `(stack, 0xffffffffffffefc2, 1), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1322 | `0x11598aa` | **INDIRECT** | `(stack, 0xffffffffffffefc3, 1)` | `(stack, 0xffffffffffffefc3, 1), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1323 | `0x11598aa` | **INDIRECT** | `(stack, 0xfffffffffffff7fc, 1)` | `(stack, 0xfffffffffffff7fc, 1), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1324 | `0x11598aa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1325 | `0x11598b2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1326 | `0x11598b4` | **CBRANCH** | `` | `(ram, 0x1159900, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1327 | `0x11598bc` | **PTRADD** | `(unique, 0x6800, 4)` | `(ram, 0x14cac94, 4), (const, 0x94, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1328 | `0x11598bc` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100003e7, 4)` | Load value from memory address |
| 1329 | `0x11598bc` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17100, 2), (const, 0x3, 2)` | Unsigned integer less-than (<) |
| 1330 | `0x11598bc` | **CAST** | `(unique, 0x100003e7, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1331 | `0x11598c4` | **CBRANCH** | `` | `(ram, 0x1159900, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1332 | `0x11598c6` | **LOAD** | `(unique, 0x100003eb, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1333 | `0x11598c6` | **MULTIEQUAL** | `(ram, 0x1421e30, 4)` | `(ram, 0x1421e30, 4), (ram, 0x1421e30, 4)` | SSA phi-node: merge values from multiple contro... |
| 1334 | `0x11598c6` | **MULTIEQUAL** | `(ram, 0x1422f14, 4)` | `(ram, 0x1422f14, 4), (ram, 0x1422f14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1335 | `0x11598c6` | **MULTIEQUAL** | `(ram, 0x1422f70, 4)` | `(ram, 0x1422f70, 4), (ram, 0x1422f70, 4)` | SSA phi-node: merge values from multiple contro... |
| 1336 | `0x11598c6` | **MULTIEQUAL** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (ram, 0x14cac94, 4)` | SSA phi-node: merge values from multiple contro... |
| 1337 | `0x11598c6` | **MULTIEQUAL** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (ram, 0x1557632, 4)` | SSA phi-node: merge values from multiple contro... |
| 1338 | `0x11598c6` | **MULTIEQUAL** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (ram, 0x155765a, 4)` | SSA phi-node: merge values from multiple contro... |
| 1339 | `0x11598c6` | **MULTIEQUAL** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (ram, 0x15576ee, 4)` | SSA phi-node: merge values from multiple contro... |
| 1340 | `0x11598c6` | **MULTIEQUAL** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (ram, 0x155783a, 4)` | SSA phi-node: merge values from multiple contro... |
| 1341 | `0x11598c6` | **MULTIEQUAL** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (ram, 0x155784e, 4)` | SSA phi-node: merge values from multiple contro... |
| 1342 | `0x11598c6` | **MULTIEQUAL** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (ram, 0x155785a, 4)` | SSA phi-node: merge values from multiple contro... |
| 1343 | `0x11598c6` | **MULTIEQUAL** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (ram, 0x1557946, 4)` | SSA phi-node: merge values from multiple contro... |
| 1344 | `0x11598c6` | **MULTIEQUAL** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (ram, 0x155794e, 4)` | SSA phi-node: merge values from multiple contro... |
| 1345 | `0x11598c6` | **MULTIEQUAL** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (ram, 0x1557952, 4)` | SSA phi-node: merge values from multiple contro... |
| 1346 | `0x11598c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffebf0, 4)` | `(stack, 0xffffffffffffebf0, 4), (stack, 0xffffffffffffebf...` | SSA phi-node: merge values from multiple contro... |
| 1347 | `0x11598c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffebf4, 4)` | `(stack, 0xffffffffffffebf4, 4), (stack, 0xffffffffffffebf...` | SSA phi-node: merge values from multiple contro... |
| 1348 | `0x11598c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffebf8, 4)` | `(stack, 0xffffffffffffebf8, 4), (stack, 0xffffffffffffebf...` | SSA phi-node: merge values from multiple contro... |
| 1349 | `0x11598c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffebfc, 4)` | `(stack, 0xffffffffffffebfc, 4), (stack, 0xffffffffffffebf...` | SSA phi-node: merge values from multiple contro... |
| 1350 | `0x11598c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffec34, 4)` | `(stack, 0xffffffffffffec34, 4), (stack, 0xffffffffffffec3...` | SSA phi-node: merge values from multiple contro... |
| 1351 | `0x11598c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffec38, 1)` | `(stack, 0xffffffffffffec38, 1), (stack, 0xffffffffffffec3...` | SSA phi-node: merge values from multiple contro... |
| 1352 | `0x11598c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffec39, 1)` | `(stack, 0xffffffffffffec39, 1), (stack, 0xffffffffffffec3...` | SSA phi-node: merge values from multiple contro... |
| 1353 | `0x11598c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffec3a, 1)` | `(stack, 0xffffffffffffec3a, 1), (stack, 0xffffffffffffec3...` | SSA phi-node: merge values from multiple contro... |
| 1354 | `0x11598c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffec3b, 1)` | `(stack, 0xffffffffffffec3b, 1), (stack, 0xffffffffffffec3...` | SSA phi-node: merge values from multiple contro... |
| 1355 | `0x11598c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffec3c, 4)` | `(stack, 0xffffffffffffec3c, 4), (stack, 0xffffffffffffec3...` | SSA phi-node: merge values from multiple contro... |
| 1356 | `0x11598c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffec40, 4)` | `(stack, 0xffffffffffffec40, 4), (stack, 0xffffffffffffec4...` | SSA phi-node: merge values from multiple contro... |
| 1357 | `0x11598c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffec44, 4)` | `(stack, 0xffffffffffffec44, 4), (stack, 0xffffffffffffec4...` | SSA phi-node: merge values from multiple contro... |
| 1358 | `0x11598c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffec48, 4)` | `(stack, 0xffffffffffffec48, 4), (stack, 0xffffffffffffec4...` | SSA phi-node: merge values from multiple contro... |
| 1359 | `0x11598c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffec4c, 4)` | `(stack, 0xffffffffffffec4c, 4), (stack, 0xffffffffffffec4...` | SSA phi-node: merge values from multiple contro... |
| 1360 | `0x11598c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffec54, 4)` | `(stack, 0xffffffffffffec54, 4), (stack, 0xffffffffffffec5...` | SSA phi-node: merge values from multiple contro... |
| 1361 | `0x11598c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffecb4, 1)` | `(stack, 0xffffffffffffecb4, 1), (stack, 0xffffffffffffecb...` | SSA phi-node: merge values from multiple contro... |
| 1362 | `0x11598c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffecb5, 1)` | `(stack, 0xffffffffffffecb5, 1), (stack, 0xffffffffffffecb...` | SSA phi-node: merge values from multiple contro... |
| 1363 | `0x11598c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffecb6, 1)` | `(stack, 0xffffffffffffecb6, 1), (stack, 0xffffffffffffecb...` | SSA phi-node: merge values from multiple contro... |
| 1364 | `0x11598c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffecb7, 1)` | `(stack, 0xffffffffffffecb7, 1), (stack, 0xffffffffffffecb...` | SSA phi-node: merge values from multiple contro... |
| 1365 | `0x11598c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffecb8, 1)` | `(stack, 0xffffffffffffecb8, 1), (stack, 0xffffffffffffecb...` | SSA phi-node: merge values from multiple contro... |
| 1366 | `0x11598c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffecb9, 1)` | `(stack, 0xffffffffffffecb9, 1), (stack, 0xffffffffffffecb...` | SSA phi-node: merge values from multiple contro... |
| 1367 | `0x11598c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffecba, 1)` | `(stack, 0xffffffffffffecba, 1), (stack, 0xffffffffffffecb...` | SSA phi-node: merge values from multiple contro... |
| 1368 | `0x11598c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffefc0, 1)` | `(stack, 0xffffffffffffefc0, 1), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 1369 | `0x11598c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffefc1, 1)` | `(stack, 0xffffffffffffefc1, 1), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 1370 | `0x11598c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffefc2, 1)` | `(stack, 0xffffffffffffefc2, 1), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 1371 | `0x11598c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffefc3, 1)` | `(stack, 0xffffffffffffefc3, 1), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 1372 | `0x11598c6` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7fc, 1)` | `(stack, 0xfffffffffffff7fc, 1), (stack, 0xfffffffffffff7f...` | SSA phi-node: merge values from multiple contro... |
| 1373 | `0x11598c6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1374 | `0x11598c6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1375 | `0x11598c6` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100003eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1376 | `0x11598ca` | **COPY** | `(stack, 0xffffffffffffec00, 4)` | `(const, 0x11598d0, 4)` | Direct copy/assignment of a value |
| 1377 | `0x11598ca` | **CALLIND** | `` | `(ram, 0x1557632, 4)` | Indirect (virtual/computed) function call |
| 1378 | `0x11598ca` | **INDIRECT** | `(ram, 0x1421e30, 4)` | `(ram, 0x1421e30, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1379 | `0x11598ca` | **INDIRECT** | `(ram, 0x1422f14, 4)` | `(ram, 0x1422f14, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1380 | `0x11598ca` | **INDIRECT** | `(ram, 0x1422f70, 4)` | `(ram, 0x1422f70, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1381 | `0x11598ca` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1382 | `0x11598ca` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1383 | `0x11598ca` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1384 | `0x11598ca` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1385 | `0x11598ca` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1386 | `0x11598ca` | **INDIRECT** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1387 | `0x11598ca` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1388 | `0x11598ca` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1389 | `0x11598ca` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1390 | `0x11598ca` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1391 | `0x11598ca` | **INDIRECT** | `(stack, 0xffffffffffffebf0, 4)` | `(stack, 0xffffffffffffebf0, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1392 | `0x11598ca` | **INDIRECT** | `(stack, 0xffffffffffffebf4, 4)` | `(stack, 0xffffffffffffebf4, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1393 | `0x11598ca` | **INDIRECT** | `(stack, 0xffffffffffffebf8, 4)` | `(stack, 0xffffffffffffebf8, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1394 | `0x11598ca` | **INDIRECT** | `(stack, 0xffffffffffffebfc, 4)` | `(stack, 0xffffffffffffebfc, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1395 | `0x11598ca` | **INDIRECT** | `(stack, 0xffffffffffffec00, 4)` | `(stack, 0xffffffffffffec00, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1396 | `0x11598ca` | **INDIRECT** | `(stack, 0xffffffffffffec04, 4)` | `(unique, 0x17200, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1397 | `0x11598ca` | **INDIRECT** | `(stack, 0xffffffffffffec34, 4)` | `(stack, 0xffffffffffffec34, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1398 | `0x11598ca` | **INDIRECT** | `(stack, 0xffffffffffffec38, 1)` | `(stack, 0xffffffffffffec38, 1), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1399 | `0x11598ca` | **INDIRECT** | `(stack, 0xffffffffffffec39, 1)` | `(stack, 0xffffffffffffec39, 1), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1400 | `0x11598ca` | **INDIRECT** | `(stack, 0xffffffffffffec3a, 1)` | `(stack, 0xffffffffffffec3a, 1), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1401 | `0x11598ca` | **INDIRECT** | `(stack, 0xffffffffffffec3b, 1)` | `(stack, 0xffffffffffffec3b, 1), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1402 | `0x11598ca` | **INDIRECT** | `(stack, 0xffffffffffffec3c, 4)` | `(stack, 0xffffffffffffec3c, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1403 | `0x11598ca` | **INDIRECT** | `(stack, 0xffffffffffffec40, 4)` | `(stack, 0xffffffffffffec40, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1404 | `0x11598ca` | **INDIRECT** | `(stack, 0xffffffffffffec44, 4)` | `(stack, 0xffffffffffffec44, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1405 | `0x11598ca` | **INDIRECT** | `(stack, 0xffffffffffffec48, 4)` | `(stack, 0xffffffffffffec48, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1406 | `0x11598ca` | **INDIRECT** | `(stack, 0xffffffffffffec4c, 4)` | `(stack, 0xffffffffffffec4c, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1407 | `0x11598ca` | **INDIRECT** | `(stack, 0xffffffffffffec54, 4)` | `(stack, 0xffffffffffffec54, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1408 | `0x11598ca` | **INDIRECT** | `(stack, 0xffffffffffffecb4, 1)` | `(stack, 0xffffffffffffecb4, 1), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1409 | `0x11598ca` | **INDIRECT** | `(stack, 0xffffffffffffecb5, 1)` | `(stack, 0xffffffffffffecb5, 1), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1410 | `0x11598ca` | **INDIRECT** | `(stack, 0xffffffffffffecb6, 1)` | `(stack, 0xffffffffffffecb6, 1), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1411 | `0x11598ca` | **INDIRECT** | `(stack, 0xffffffffffffecb7, 1)` | `(stack, 0xffffffffffffecb7, 1), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1412 | `0x11598ca` | **INDIRECT** | `(stack, 0xffffffffffffecb8, 1)` | `(stack, 0xffffffffffffecb8, 1), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1413 | `0x11598ca` | **INDIRECT** | `(stack, 0xffffffffffffecb9, 1)` | `(stack, 0xffffffffffffecb9, 1), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1414 | `0x11598ca` | **INDIRECT** | `(stack, 0xffffffffffffecba, 1)` | `(stack, 0xffffffffffffecba, 1), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1415 | `0x11598ca` | **INDIRECT** | `(stack, 0xffffffffffffefc0, 1)` | `(stack, 0xffffffffffffefc0, 1), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1416 | `0x11598ca` | **INDIRECT** | `(stack, 0xffffffffffffefc1, 1)` | `(stack, 0xffffffffffffefc1, 1), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1417 | `0x11598ca` | **INDIRECT** | `(stack, 0xffffffffffffefc2, 1)` | `(stack, 0xffffffffffffefc2, 1), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1418 | `0x11598ca` | **INDIRECT** | `(stack, 0xffffffffffffefc3, 1)` | `(stack, 0xffffffffffffefc3, 1), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1419 | `0x11598ca` | **INDIRECT** | `(stack, 0xfffffffffffff7fc, 1)` | `(stack, 0xfffffffffffff7fc, 1), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1420 | `0x11598ca` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1421 | `0x11598d4` | **COPY** | `(stack, 0xffffffffffffec00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1422 | `0x11598d6` | **COPY** | `(stack, 0xffffffffffffebfc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1423 | `0x11598d8` | **COPY** | `(stack, 0xffffffffffffebf8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1424 | `0x11598da` | **COPY** | `(stack, 0xffffffffffffebf4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1425 | `0x11598dc` | **COPY** | `(stack, 0xffffffffffffebf0, 4)` | `(stack, 0xffffffffffffec3c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1426 | `0x11598e2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffec4c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1427 | `0x11598e7` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155765a, 4), (unique, 0x7600, 4), (const, 0x80000...` | Indirect (virtual/computed) function call |
| 1428 | `0x11598e7` | **INDIRECT** | `(ram, 0x1421e30, 4)` | `(ram, 0x1421e30, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1429 | `0x11598e7` | **INDIRECT** | `(ram, 0x1422f14, 4)` | `(ram, 0x1422f14, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1430 | `0x11598e7` | **INDIRECT** | `(ram, 0x1422f70, 4)` | `(ram, 0x1422f70, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1431 | `0x11598e7` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1432 | `0x11598e7` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1433 | `0x11598e7` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1434 | `0x11598e7` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1435 | `0x11598e7` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1436 | `0x11598e7` | **INDIRECT** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1437 | `0x11598e7` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1438 | `0x11598e7` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1439 | `0x11598e7` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1440 | `0x11598e7` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1441 | `0x11598e7` | **INDIRECT** | `(stack, 0xffffffffffffebf0, 4)` | `(stack, 0xffffffffffffebf0, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1442 | `0x11598e7` | **INDIRECT** | `(stack, 0xffffffffffffebf4, 4)` | `(stack, 0xffffffffffffebf4, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1443 | `0x11598e7` | **INDIRECT** | `(stack, 0xffffffffffffebf8, 4)` | `(stack, 0xffffffffffffebf8, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1444 | `0x11598e7` | **INDIRECT** | `(stack, 0xffffffffffffebfc, 4)` | `(stack, 0xffffffffffffebfc, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1445 | `0x11598e7` | **INDIRECT** | `(stack, 0xffffffffffffec00, 4)` | `(stack, 0xffffffffffffec00, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1446 | `0x11598e7` | **INDIRECT** | `(stack, 0xffffffffffffec04, 4)` | `(stack, 0xffffffffffffec04, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1447 | `0x11598e7` | **INDIRECT** | `(stack, 0xffffffffffffec34, 4)` | `(stack, 0xffffffffffffec34, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1448 | `0x11598e7` | **INDIRECT** | `(stack, 0xffffffffffffec38, 1)` | `(stack, 0xffffffffffffec38, 1), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1449 | `0x11598e7` | **INDIRECT** | `(stack, 0xffffffffffffec39, 1)` | `(stack, 0xffffffffffffec39, 1), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1450 | `0x11598e7` | **INDIRECT** | `(stack, 0xffffffffffffec3a, 1)` | `(stack, 0xffffffffffffec3a, 1), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1451 | `0x11598e7` | **INDIRECT** | `(stack, 0xffffffffffffec3b, 1)` | `(stack, 0xffffffffffffec3b, 1), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1452 | `0x11598e7` | **INDIRECT** | `(stack, 0xffffffffffffec3c, 4)` | `(stack, 0xffffffffffffec3c, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1453 | `0x11598e7` | **INDIRECT** | `(stack, 0xffffffffffffec40, 4)` | `(stack, 0xffffffffffffec40, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1454 | `0x11598e7` | **INDIRECT** | `(stack, 0xffffffffffffec44, 4)` | `(stack, 0xffffffffffffec44, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1455 | `0x11598e7` | **INDIRECT** | `(stack, 0xffffffffffffec48, 4)` | `(stack, 0xffffffffffffec48, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1456 | `0x11598e7` | **INDIRECT** | `(stack, 0xffffffffffffec4c, 4)` | `(stack, 0xffffffffffffec4c, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1457 | `0x11598e7` | **INDIRECT** | `(stack, 0xffffffffffffec54, 4)` | `(stack, 0xffffffffffffec54, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1458 | `0x11598e7` | **INDIRECT** | `(stack, 0xffffffffffffecb4, 1)` | `(stack, 0xffffffffffffecb4, 1), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1459 | `0x11598e7` | **INDIRECT** | `(stack, 0xffffffffffffecb5, 1)` | `(stack, 0xffffffffffffecb5, 1), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1460 | `0x11598e7` | **INDIRECT** | `(stack, 0xffffffffffffecb6, 1)` | `(stack, 0xffffffffffffecb6, 1), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1461 | `0x11598e7` | **INDIRECT** | `(stack, 0xffffffffffffecb7, 1)` | `(stack, 0xffffffffffffecb7, 1), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1462 | `0x11598e7` | **INDIRECT** | `(stack, 0xffffffffffffecb8, 1)` | `(stack, 0xffffffffffffecb8, 1), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1463 | `0x11598e7` | **INDIRECT** | `(stack, 0xffffffffffffecb9, 1)` | `(stack, 0xffffffffffffecb9, 1), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1464 | `0x11598e7` | **INDIRECT** | `(stack, 0xffffffffffffecba, 1)` | `(stack, 0xffffffffffffecba, 1), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1465 | `0x11598e7` | **INDIRECT** | `(stack, 0xffffffffffffefc0, 1)` | `(stack, 0xffffffffffffefc0, 1), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1466 | `0x11598e7` | **INDIRECT** | `(stack, 0xffffffffffffefc1, 1)` | `(stack, 0xffffffffffffefc1, 1), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1467 | `0x11598e7` | **INDIRECT** | `(stack, 0xffffffffffffefc2, 1)` | `(stack, 0xffffffffffffefc2, 1), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1468 | `0x11598e7` | **INDIRECT** | `(stack, 0xffffffffffffefc3, 1)` | `(stack, 0xffffffffffffefc3, 1), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1469 | `0x11598e7` | **INDIRECT** | `(stack, 0xfffffffffffff7fc, 1)` | `(stack, 0xfffffffffffff7fc, 1), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1470 | `0x11598e7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1471 | `0x11598ed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1472 | `0x11598f0` | **CBRANCH** | `` | `(ram, 0x115998c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1473 | `0x11598f6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3, 4)` | Store value to memory address |
| 1474 | `0x11598f6` | **INDIRECT** | `(ram, 0x1421e30, 4)` | `(ram, 0x1421e30, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 1475 | `0x11598f6` | **INDIRECT** | `(ram, 0x1422f14, 4)` | `(ram, 0x1422f14, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 1476 | `0x11598f6` | **INDIRECT** | `(ram, 0x1422f70, 4)` | `(ram, 0x1422f70, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 1477 | `0x11598f6` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 1478 | `0x11598f6` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 1479 | `0x11598f6` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 1480 | `0x11598f6` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 1481 | `0x11598f6` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 1482 | `0x11598f6` | **INDIRECT** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 1483 | `0x11598f6` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 1484 | `0x11598f6` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 1485 | `0x11598f6` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 1486 | `0x11598f6` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 1487 | `0x11598f6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1488 | `0x11598fd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 1489 | `0x11598fd` | **INDIRECT** | `(ram, 0x1421e30, 4)` | `(ram, 0x1421e30, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified thro... |
| 1490 | `0x11598fd` | **INDIRECT** | `(ram, 0x1422f14, 4)` | `(ram, 0x1422f14, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified thro... |
| 1491 | `0x11598fd` | **INDIRECT** | `(ram, 0x1422f70, 4)` | `(ram, 0x1422f70, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified thro... |
| 1492 | `0x11598fd` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified thro... |
| 1493 | `0x11598fd` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified thro... |
| 1494 | `0x11598fd` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified thro... |
| 1495 | `0x11598fd` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified thro... |
| 1496 | `0x11598fd` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified thro... |
| 1497 | `0x11598fd` | **INDIRECT** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified thro... |
| 1498 | `0x11598fd` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified thro... |
| 1499 | `0x11598fd` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified thro... |
| 1500 | `0x11598fd` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified thro... |
| 1501 | `0x11598fd` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified thro... |
| 1502 | `0x11598fd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1503 | `0x1159900` | **MULTIEQUAL** | `(ram, 0x1421e30, 4)` | `(ram, 0x1421e30, 4), (ram, 0x1421e30, 4), (ram, 0x1421e30...` | SSA phi-node: merge values from multiple contro... |
| 1504 | `0x1159900` | **MULTIEQUAL** | `(ram, 0x1422f14, 4)` | `(ram, 0x1422f14, 4), (ram, 0x1422f14, 4), (ram, 0x1422f14...` | SSA phi-node: merge values from multiple contro... |
| 1505 | `0x1159900` | **MULTIEQUAL** | `(ram, 0x1422f70, 4)` | `(ram, 0x1422f70, 4), (ram, 0x1422f70, 4), (ram, 0x1422f70...` | SSA phi-node: merge values from multiple contro... |
| 1506 | `0x1159900` | **MULTIEQUAL** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (ram, 0x14cac94, 4), (ram, 0x14cac94...` | SSA phi-node: merge values from multiple contro... |
| 1507 | `0x1159900` | **MULTIEQUAL** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (ram, 0x1557632, 4), (ram, 0x1557632...` | SSA phi-node: merge values from multiple contro... |
| 1508 | `0x1159900` | **MULTIEQUAL** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (ram, 0x155765a, 4), (ram, 0x155765a...` | SSA phi-node: merge values from multiple contro... |
| 1509 | `0x1159900` | **MULTIEQUAL** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (ram, 0x15576ee, 4), (ram, 0x15576ee...` | SSA phi-node: merge values from multiple contro... |
| 1510 | `0x1159900` | **MULTIEQUAL** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (ram, 0x155783a, 4), (ram, 0x155783a...` | SSA phi-node: merge values from multiple contro... |
| 1511 | `0x1159900` | **MULTIEQUAL** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (ram, 0x155784e, 4), (ram, 0x155784e...` | SSA phi-node: merge values from multiple contro... |
| 1512 | `0x1159900` | **MULTIEQUAL** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (ram, 0x155785a, 4), (ram, 0x155785a...` | SSA phi-node: merge values from multiple contro... |
| 1513 | `0x1159900` | **MULTIEQUAL** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (ram, 0x1557946, 4), (ram, 0x1557946...` | SSA phi-node: merge values from multiple contro... |
| 1514 | `0x1159900` | **MULTIEQUAL** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (ram, 0x155794e, 4), (ram, 0x155794e...` | SSA phi-node: merge values from multiple contro... |
| 1515 | `0x1159900` | **MULTIEQUAL** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (ram, 0x1557952, 4), (ram, 0x1557952...` | SSA phi-node: merge values from multiple contro... |
| 1516 | `0x1159900` | **MULTIEQUAL** | `(stack, 0xffffffffffffebf0, 4)` | `(stack, 0xffffffffffffebf0, 4), (stack, 0xffffffffffffebf...` | SSA phi-node: merge values from multiple contro... |
| 1517 | `0x1159900` | **MULTIEQUAL** | `(stack, 0xffffffffffffebf4, 4)` | `(stack, 0xffffffffffffebf4, 4), (stack, 0xffffffffffffebf...` | SSA phi-node: merge values from multiple contro... |
| 1518 | `0x1159900` | **MULTIEQUAL** | `(stack, 0xffffffffffffebf8, 4)` | `(stack, 0xffffffffffffebf8, 4), (stack, 0xffffffffffffebf...` | SSA phi-node: merge values from multiple contro... |
| 1519 | `0x1159900` | **MULTIEQUAL** | `(stack, 0xffffffffffffebfc, 4)` | `(stack, 0xffffffffffffebfc, 4), (stack, 0xffffffffffffebf...` | SSA phi-node: merge values from multiple contro... |
| 1520 | `0x1159900` | **MULTIEQUAL** | `(stack, 0xffffffffffffec34, 4)` | `(stack, 0xffffffffffffec34, 4), (stack, 0xffffffffffffec3...` | SSA phi-node: merge values from multiple contro... |
| 1521 | `0x1159900` | **MULTIEQUAL** | `(stack, 0xffffffffffffec38, 1)` | `(stack, 0xffffffffffffec38, 1), (stack, 0xffffffffffffec3...` | SSA phi-node: merge values from multiple contro... |
| 1522 | `0x1159900` | **MULTIEQUAL** | `(stack, 0xffffffffffffec39, 1)` | `(stack, 0xffffffffffffec39, 1), (stack, 0xffffffffffffec3...` | SSA phi-node: merge values from multiple contro... |
| 1523 | `0x1159900` | **MULTIEQUAL** | `(stack, 0xffffffffffffec3a, 1)` | `(stack, 0xffffffffffffec3a, 1), (stack, 0xffffffffffffec3...` | SSA phi-node: merge values from multiple contro... |
| 1524 | `0x1159900` | **MULTIEQUAL** | `(stack, 0xffffffffffffec3b, 1)` | `(stack, 0xffffffffffffec3b, 1), (stack, 0xffffffffffffec3...` | SSA phi-node: merge values from multiple contro... |
| 1525 | `0x1159900` | **MULTIEQUAL** | `(stack, 0xffffffffffffec3c, 4)` | `(stack, 0xffffffffffffec3c, 4), (stack, 0xffffffffffffec3...` | SSA phi-node: merge values from multiple contro... |
| 1526 | `0x1159900` | **MULTIEQUAL** | `(stack, 0xffffffffffffec40, 4)` | `(stack, 0xffffffffffffec40, 4), (stack, 0xffffffffffffec4...` | SSA phi-node: merge values from multiple contro... |
| 1527 | `0x1159900` | **MULTIEQUAL** | `(stack, 0xffffffffffffec44, 4)` | `(stack, 0xffffffffffffec44, 4), (stack, 0xffffffffffffec4...` | SSA phi-node: merge values from multiple contro... |
| 1528 | `0x1159900` | **MULTIEQUAL** | `(stack, 0xffffffffffffec48, 4)` | `(stack, 0xffffffffffffec48, 4), (stack, 0xffffffffffffec4...` | SSA phi-node: merge values from multiple contro... |
| 1529 | `0x1159900` | **MULTIEQUAL** | `(stack, 0xffffffffffffec4c, 4)` | `(stack, 0xffffffffffffec4c, 4), (stack, 0xffffffffffffec4...` | SSA phi-node: merge values from multiple contro... |
| 1530 | `0x1159900` | **MULTIEQUAL** | `(stack, 0xffffffffffffec54, 4)` | `(stack, 0xffffffffffffec54, 4), (stack, 0xffffffffffffec5...` | SSA phi-node: merge values from multiple contro... |
| 1531 | `0x1159900` | **MULTIEQUAL** | `(stack, 0xffffffffffffecb4, 1)` | `(stack, 0xffffffffffffecb4, 1), (stack, 0xffffffffffffecb...` | SSA phi-node: merge values from multiple contro... |
| 1532 | `0x1159900` | **MULTIEQUAL** | `(stack, 0xffffffffffffecb5, 1)` | `(stack, 0xffffffffffffecb5, 1), (stack, 0xffffffffffffecb...` | SSA phi-node: merge values from multiple contro... |
| 1533 | `0x1159900` | **MULTIEQUAL** | `(stack, 0xffffffffffffecb6, 1)` | `(stack, 0xffffffffffffecb6, 1), (stack, 0xffffffffffffecb...` | SSA phi-node: merge values from multiple contro... |
| 1534 | `0x1159900` | **MULTIEQUAL** | `(stack, 0xffffffffffffecb7, 1)` | `(stack, 0xffffffffffffecb7, 1), (stack, 0xffffffffffffecb...` | SSA phi-node: merge values from multiple contro... |
| 1535 | `0x1159900` | **MULTIEQUAL** | `(stack, 0xffffffffffffecb8, 1)` | `(stack, 0xffffffffffffecb8, 1), (stack, 0xffffffffffffecb...` | SSA phi-node: merge values from multiple contro... |
| 1536 | `0x1159900` | **MULTIEQUAL** | `(stack, 0xffffffffffffecb9, 1)` | `(stack, 0xffffffffffffecb9, 1), (stack, 0xffffffffffffecb...` | SSA phi-node: merge values from multiple contro... |
| 1537 | `0x1159900` | **MULTIEQUAL** | `(stack, 0xffffffffffffecba, 1)` | `(stack, 0xffffffffffffecba, 1), (stack, 0xffffffffffffecb...` | SSA phi-node: merge values from multiple contro... |
| 1538 | `0x1159900` | **MULTIEQUAL** | `(stack, 0xffffffffffffefc0, 1)` | `(stack, 0xffffffffffffefc0, 1), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 1539 | `0x1159900` | **MULTIEQUAL** | `(stack, 0xffffffffffffefc1, 1)` | `(stack, 0xffffffffffffefc1, 1), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 1540 | `0x1159900` | **MULTIEQUAL** | `(stack, 0xffffffffffffefc2, 1)` | `(stack, 0xffffffffffffefc2, 1), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 1541 | `0x1159900` | **MULTIEQUAL** | `(stack, 0xffffffffffffefc3, 1)` | `(stack, 0xffffffffffffefc3, 1), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 1542 | `0x1159900` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7fc, 1)` | `(stack, 0xfffffffffffff7fc, 1), (stack, 0xfffffffffffff7f...` | SSA phi-node: merge values from multiple contro... |
| 1543 | `0x1159900` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1544 | `0x1159925` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1545 | `0x115992a` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffec18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1546 | `0x115992b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1547 | `0x115993d` | **CBRANCH** | `` | `(ram, 0x1159951, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1548 | `0x115993f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 1549 | `0x115993f` | **MULTIEQUAL** | `(ram, 0x1421e30, 4)` | `(ram, 0x1421e30, 4), (ram, 0x1421e30, 4), (ram, 0x1421e30...` | SSA phi-node: merge values from multiple contro... |
| 1550 | `0x115993f` | **MULTIEQUAL** | `(ram, 0x1422f14, 4)` | `(ram, 0x1422f14, 4), (ram, 0x1422f14, 4), (ram, 0x1422f14...` | SSA phi-node: merge values from multiple contro... |
| 1551 | `0x115993f` | **MULTIEQUAL** | `(ram, 0x1422f70, 4)` | `(ram, 0x1422f70, 4), (ram, 0x1422f70, 4), (ram, 0x1422f70...` | SSA phi-node: merge values from multiple contro... |
| 1552 | `0x115993f` | **MULTIEQUAL** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (ram, 0x14cac94, 4), (ram, 0x14cac94...` | SSA phi-node: merge values from multiple contro... |
| 1553 | `0x115993f` | **MULTIEQUAL** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (ram, 0x1557632, 4), (ram, 0x1557632...` | SSA phi-node: merge values from multiple contro... |
| 1554 | `0x115993f` | **MULTIEQUAL** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (ram, 0x155765a, 4), (ram, 0x155765a...` | SSA phi-node: merge values from multiple contro... |
| 1555 | `0x115993f` | **MULTIEQUAL** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (ram, 0x15576ee, 4), (ram, 0x15576ee...` | SSA phi-node: merge values from multiple contro... |
| 1556 | `0x115993f` | **MULTIEQUAL** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (ram, 0x155783a, 4), (ram, 0x155783a...` | SSA phi-node: merge values from multiple contro... |
| 1557 | `0x115993f` | **MULTIEQUAL** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (ram, 0x155784e, 4), (ram, 0x155784e...` | SSA phi-node: merge values from multiple contro... |
| 1558 | `0x115993f` | **MULTIEQUAL** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (ram, 0x155785a, 4), (ram, 0x155785a...` | SSA phi-node: merge values from multiple contro... |
| 1559 | `0x115993f` | **MULTIEQUAL** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (ram, 0x1557946, 4), (ram, 0x1557946...` | SSA phi-node: merge values from multiple contro... |
| 1560 | `0x115993f` | **MULTIEQUAL** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (ram, 0x155794e, 4), (ram, 0x155794e...` | SSA phi-node: merge values from multiple contro... |
| 1561 | `0x115993f` | **MULTIEQUAL** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (ram, 0x1557952, 4), (ram, 0x1557952...` | SSA phi-node: merge values from multiple contro... |
| 1562 | `0x115993f` | **MULTIEQUAL** | `(stack, 0xffffffffffffebf0, 4)` | `(stack, 0xffffffffffffebf0, 4), (stack, 0xffffffffffffebf...` | SSA phi-node: merge values from multiple contro... |
| 1563 | `0x115993f` | **MULTIEQUAL** | `(stack, 0xffffffffffffebf4, 4)` | `(stack, 0xffffffffffffebf4, 4), (stack, 0xffffffffffffebf...` | SSA phi-node: merge values from multiple contro... |
| 1564 | `0x115993f` | **MULTIEQUAL** | `(stack, 0xffffffffffffebf8, 4)` | `(stack, 0xffffffffffffebf8, 4), (stack, 0xffffffffffffebf...` | SSA phi-node: merge values from multiple contro... |
| 1565 | `0x115993f` | **MULTIEQUAL** | `(stack, 0xffffffffffffebfc, 4)` | `(stack, 0xffffffffffffebfc, 4), (stack, 0xffffffffffffebf...` | SSA phi-node: merge values from multiple contro... |
| 1566 | `0x115993f` | **SUBPIECE** | `(stack, 0xffffffffffffec17, 1)` | `(stack, 0xffffffffffffec14, 4), (const, 0x3, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1567 | `0x115993f` | **MULTIEQUAL** | `(stack, 0xffffffffffffec18, 4)` | `(stack, 0xffffffffffffec18, 4), (register, 0x0, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 1568 | `0x115993f` | **MULTIEQUAL** | `(stack, 0xffffffffffffec34, 4)` | `(stack, 0xffffffffffffec34, 4), (stack, 0xffffffffffffec3...` | SSA phi-node: merge values from multiple contro... |
| 1569 | `0x115993f` | **MULTIEQUAL** | `(stack, 0xffffffffffffec38, 1)` | `(stack, 0xffffffffffffec38, 1), (stack, 0xffffffffffffec3...` | SSA phi-node: merge values from multiple contro... |
| 1570 | `0x115993f` | **MULTIEQUAL** | `(stack, 0xffffffffffffec39, 1)` | `(stack, 0xffffffffffffec39, 1), (stack, 0xffffffffffffec3...` | SSA phi-node: merge values from multiple contro... |
| 1571 | `0x115993f` | **MULTIEQUAL** | `(stack, 0xffffffffffffec3a, 1)` | `(stack, 0xffffffffffffec3a, 1), (stack, 0xffffffffffffec3...` | SSA phi-node: merge values from multiple contro... |
| 1572 | `0x115993f` | **MULTIEQUAL** | `(stack, 0xffffffffffffec3b, 1)` | `(stack, 0xffffffffffffec3b, 1), (stack, 0xffffffffffffec3...` | SSA phi-node: merge values from multiple contro... |
| 1573 | `0x115993f` | **MULTIEQUAL** | `(stack, 0xffffffffffffec3c, 4)` | `(stack, 0xffffffffffffec3c, 4), (stack, 0xffffffffffffec3...` | SSA phi-node: merge values from multiple contro... |
| 1574 | `0x115993f` | **MULTIEQUAL** | `(stack, 0xffffffffffffec40, 4)` | `(stack, 0xffffffffffffec40, 4), (stack, 0xffffffffffffec4...` | SSA phi-node: merge values from multiple contro... |
| 1575 | `0x115993f` | **MULTIEQUAL** | `(stack, 0xffffffffffffec44, 4)` | `(stack, 0xffffffffffffec44, 4), (stack, 0xffffffffffffec4...` | SSA phi-node: merge values from multiple contro... |
| 1576 | `0x115993f` | **MULTIEQUAL** | `(stack, 0xffffffffffffec48, 4)` | `(stack, 0xffffffffffffec48, 4), (stack, 0xffffffffffffec4...` | SSA phi-node: merge values from multiple contro... |
| 1577 | `0x115993f` | **MULTIEQUAL** | `(stack, 0xffffffffffffec4c, 4)` | `(stack, 0xffffffffffffec4c, 4), (stack, 0xffffffffffffec4...` | SSA phi-node: merge values from multiple contro... |
| 1578 | `0x115993f` | **MULTIEQUAL** | `(stack, 0xffffffffffffec54, 4)` | `(stack, 0xffffffffffffec54, 4), (stack, 0xffffffffffffec5...` | SSA phi-node: merge values from multiple contro... |
| 1579 | `0x115993f` | **MULTIEQUAL** | `(stack, 0xffffffffffffecb4, 1)` | `(stack, 0xffffffffffffecb4, 1), (stack, 0xffffffffffffecb...` | SSA phi-node: merge values from multiple contro... |
| 1580 | `0x115993f` | **MULTIEQUAL** | `(stack, 0xffffffffffffecb5, 1)` | `(stack, 0xffffffffffffecb5, 1), (stack, 0xffffffffffffecb...` | SSA phi-node: merge values from multiple contro... |
| 1581 | `0x115993f` | **MULTIEQUAL** | `(stack, 0xffffffffffffecb6, 1)` | `(stack, 0xffffffffffffecb6, 1), (stack, 0xffffffffffffecb...` | SSA phi-node: merge values from multiple contro... |
| 1582 | `0x115993f` | **MULTIEQUAL** | `(stack, 0xffffffffffffecb7, 1)` | `(stack, 0xffffffffffffecb7, 1), (stack, 0xffffffffffffecb...` | SSA phi-node: merge values from multiple contro... |
| 1583 | `0x115993f` | **MULTIEQUAL** | `(stack, 0xffffffffffffecb8, 1)` | `(stack, 0xffffffffffffecb8, 1), (stack, 0xffffffffffffecb...` | SSA phi-node: merge values from multiple contro... |
| 1584 | `0x115993f` | **MULTIEQUAL** | `(stack, 0xffffffffffffecb9, 1)` | `(stack, 0xffffffffffffecb9, 1), (stack, 0xffffffffffffecb...` | SSA phi-node: merge values from multiple contro... |
| 1585 | `0x115993f` | **MULTIEQUAL** | `(stack, 0xffffffffffffecba, 1)` | `(stack, 0xffffffffffffecba, 1), (stack, 0xffffffffffffecb...` | SSA phi-node: merge values from multiple contro... |
| 1586 | `0x115993f` | **MULTIEQUAL** | `(stack, 0xffffffffffffefc0, 1)` | `(stack, 0xffffffffffffefc0, 1), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 1587 | `0x115993f` | **MULTIEQUAL** | `(stack, 0xffffffffffffefc1, 1)` | `(stack, 0xffffffffffffefc1, 1), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 1588 | `0x115993f` | **MULTIEQUAL** | `(stack, 0xffffffffffffefc2, 1)` | `(stack, 0xffffffffffffefc2, 1), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 1589 | `0x115993f` | **MULTIEQUAL** | `(stack, 0xffffffffffffefc3, 1)` | `(stack, 0xffffffffffffefc3, 1), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 1590 | `0x115993f` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7fc, 1)` | `(stack, 0xfffffffffffff7fc, 1), (stack, 0xfffffffffffff7f...` | SSA phi-node: merge values from multiple contro... |
| 1591 | `0x115993f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1592 | `0x1159943` | **INT_ADD** | `(register, 0x0, 1)` | `(stack, 0xffffffffffffec17, 1), (const, 0x1, 1)` | Integer addition |
| 1593 | `0x1159943` | **INT_ZEXT** | `(unique, 0x100003ff, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| 1594 | `0x1159943` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1595 | `0x1159947` | **SUBPIECE** | `(stack, 0xffffffffffffec14, 3)` | `(stack, 0xffffffffffffec14, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1596 | `0x1159947` | **PIECE** | `(stack, 0xffffffffffffec14, 4)` | `(register, 0x0, 1), (stack, 0xffffffffffffec14, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 1597 | `0x115994b` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x0, 1), (const, 0x5b, 1)` | Unsigned integer less-than (<) |
| 1598 | `0x115994b` | **CBRANCH** | `` | `(ram, 0x1159554, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1599 | `0x1159951` | **MULTIEQUAL** | `(ram, 0x1421e30, 4)` | `(ram, 0x1421e30, 4), (ram, 0x1421e30, 4)` | SSA phi-node: merge values from multiple contro... |
| 1600 | `0x1159951` | **MULTIEQUAL** | `(ram, 0x1422f14, 4)` | `(ram, 0x1422f14, 4), (ram, 0x1422f14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1601 | `0x1159951` | **MULTIEQUAL** | `(ram, 0x1422f70, 4)` | `(ram, 0x1422f70, 4), (ram, 0x1422f70, 4)` | SSA phi-node: merge values from multiple contro... |
| 1602 | `0x1159951` | **MULTIEQUAL** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (ram, 0x14cac94, 4)` | SSA phi-node: merge values from multiple contro... |
| 1603 | `0x1159951` | **MULTIEQUAL** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (ram, 0x1557632, 4)` | SSA phi-node: merge values from multiple contro... |
| 1604 | `0x1159951` | **MULTIEQUAL** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (ram, 0x155765a, 4)` | SSA phi-node: merge values from multiple contro... |
| 1605 | `0x1159951` | **MULTIEQUAL** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (ram, 0x15576ee, 4)` | SSA phi-node: merge values from multiple contro... |
| 1606 | `0x1159951` | **MULTIEQUAL** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (ram, 0x155783a, 4)` | SSA phi-node: merge values from multiple contro... |
| 1607 | `0x1159951` | **MULTIEQUAL** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (ram, 0x155784e, 4)` | SSA phi-node: merge values from multiple contro... |
| 1608 | `0x1159951` | **MULTIEQUAL** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (ram, 0x155785a, 4)` | SSA phi-node: merge values from multiple contro... |
| 1609 | `0x1159951` | **MULTIEQUAL** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (ram, 0x1557946, 4)` | SSA phi-node: merge values from multiple contro... |
| 1610 | `0x1159951` | **MULTIEQUAL** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (ram, 0x155794e, 4)` | SSA phi-node: merge values from multiple contro... |
| 1611 | `0x1159951` | **MULTIEQUAL** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (ram, 0x1557952, 4)` | SSA phi-node: merge values from multiple contro... |
| 1612 | `0x1159951` | **MULTIEQUAL** | `(stack, 0xffffffffffffebf0, 4)` | `(stack, 0xffffffffffffebf0, 4), (stack, 0xffffffffffffebf...` | SSA phi-node: merge values from multiple contro... |
| 1613 | `0x1159951` | **MULTIEQUAL** | `(stack, 0xffffffffffffebf4, 4)` | `(stack, 0xffffffffffffebf4, 4), (stack, 0xffffffffffffebf...` | SSA phi-node: merge values from multiple contro... |
| 1614 | `0x1159951` | **MULTIEQUAL** | `(stack, 0xffffffffffffebf8, 4)` | `(stack, 0xffffffffffffebf8, 4), (stack, 0xffffffffffffebf...` | SSA phi-node: merge values from multiple contro... |
| 1615 | `0x1159951` | **MULTIEQUAL** | `(stack, 0xffffffffffffebfc, 4)` | `(stack, 0xffffffffffffebfc, 4), (stack, 0xffffffffffffebf...` | SSA phi-node: merge values from multiple contro... |
| 1616 | `0x1159951` | **MULTIEQUAL** | `(stack, 0xffffffffffffec14, 4)` | `(stack, 0xffffffffffffec14, 4), (stack, 0xffffffffffffec1...` | SSA phi-node: merge values from multiple contro... |
| 1617 | `0x1159951` | **MULTIEQUAL** | `(stack, 0xffffffffffffec34, 4)` | `(stack, 0xffffffffffffec34, 4), (stack, 0xffffffffffffec3...` | SSA phi-node: merge values from multiple contro... |
| 1618 | `0x1159951` | **MULTIEQUAL** | `(stack, 0xffffffffffffec38, 1)` | `(stack, 0xffffffffffffec38, 1), (stack, 0xffffffffffffec3...` | SSA phi-node: merge values from multiple contro... |
| 1619 | `0x1159951` | **MULTIEQUAL** | `(stack, 0xffffffffffffec39, 1)` | `(stack, 0xffffffffffffec39, 1), (stack, 0xffffffffffffec3...` | SSA phi-node: merge values from multiple contro... |
| 1620 | `0x1159951` | **MULTIEQUAL** | `(stack, 0xffffffffffffec3a, 1)` | `(stack, 0xffffffffffffec3a, 1), (stack, 0xffffffffffffec3...` | SSA phi-node: merge values from multiple contro... |
| 1621 | `0x1159951` | **MULTIEQUAL** | `(stack, 0xffffffffffffec3b, 1)` | `(stack, 0xffffffffffffec3b, 1), (stack, 0xffffffffffffec3...` | SSA phi-node: merge values from multiple contro... |
| 1622 | `0x1159951` | **MULTIEQUAL** | `(stack, 0xffffffffffffec3c, 4)` | `(stack, 0xffffffffffffec3c, 4), (stack, 0xffffffffffffec3...` | SSA phi-node: merge values from multiple contro... |
| 1623 | `0x1159951` | **MULTIEQUAL** | `(stack, 0xffffffffffffec40, 4)` | `(stack, 0xffffffffffffec40, 4), (stack, 0xffffffffffffec4...` | SSA phi-node: merge values from multiple contro... |
| 1624 | `0x1159951` | **MULTIEQUAL** | `(stack, 0xffffffffffffec44, 4)` | `(stack, 0xffffffffffffec44, 4), (stack, 0xffffffffffffec4...` | SSA phi-node: merge values from multiple contro... |
| 1625 | `0x1159951` | **MULTIEQUAL** | `(stack, 0xffffffffffffec48, 4)` | `(stack, 0xffffffffffffec48, 4), (stack, 0xffffffffffffec4...` | SSA phi-node: merge values from multiple contro... |
| 1626 | `0x1159951` | **MULTIEQUAL** | `(stack, 0xffffffffffffec4c, 4)` | `(stack, 0xffffffffffffec4c, 4), (stack, 0xffffffffffffec4...` | SSA phi-node: merge values from multiple contro... |
| 1627 | `0x1159951` | **MULTIEQUAL** | `(stack, 0xffffffffffffec54, 4)` | `(stack, 0xffffffffffffec54, 4), (stack, 0xffffffffffffec5...` | SSA phi-node: merge values from multiple contro... |
| 1628 | `0x1159951` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1629 | `0x1159955` | **COPY** | `(stack, 0xffffffffffffec04, 4)` | `(unique, 0x10000403, 4)` | Direct copy/assignment of a value |
| 1630 | `0x1159955` | **CAST** | `(unique, 0x10000403, 4)` | `(stack, 0xffffffffffffec34, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1631 | `0x1159956` | **COPY** | `(stack, 0xffffffffffffec00, 4)` | `(const, 0x115995c, 4)` | Direct copy/assignment of a value |
| 1632 | `0x1159956` | **CALLIND** | `` | `(ram, 0x1557946, 4)` | Indirect (virtual/computed) function call |
| 1633 | `0x1159956` | **INDIRECT** | `(ram, 0x1421e30, 4)` | `(ram, 0x1421e30, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1634 | `0x1159956` | **INDIRECT** | `(ram, 0x1422f14, 4)` | `(ram, 0x1422f14, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1635 | `0x1159956` | **INDIRECT** | `(ram, 0x1422f70, 4)` | `(ram, 0x1422f70, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1636 | `0x1159956` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1637 | `0x1159956` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1638 | `0x1159956` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1639 | `0x1159956` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1640 | `0x1159956` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1641 | `0x1159956` | **INDIRECT** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1642 | `0x1159956` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1643 | `0x1159956` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1644 | `0x1159956` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1645 | `0x1159956` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1646 | `0x1159956` | **INDIRECT** | `(stack, 0xffffffffffffebf0, 4)` | `(stack, 0xffffffffffffebf0, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1647 | `0x1159956` | **INDIRECT** | `(stack, 0xffffffffffffebf4, 4)` | `(stack, 0xffffffffffffebf4, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1648 | `0x1159956` | **INDIRECT** | `(stack, 0xffffffffffffebf8, 4)` | `(stack, 0xffffffffffffebf8, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1649 | `0x1159956` | **INDIRECT** | `(stack, 0xffffffffffffebfc, 4)` | `(stack, 0xffffffffffffebfc, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1650 | `0x1159956` | **INDIRECT** | `(stack, 0xffffffffffffec00, 4)` | `(stack, 0xffffffffffffec00, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1651 | `0x1159956` | **INDIRECT** | `(stack, 0xffffffffffffec04, 4)` | `(stack, 0xffffffffffffec04, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1652 | `0x1159956` | **INDIRECT** | `(stack, 0xffffffffffffec38, 1)` | `(stack, 0xffffffffffffec38, 1), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1653 | `0x1159956` | **INDIRECT** | `(stack, 0xffffffffffffec39, 1)` | `(stack, 0xffffffffffffec39, 1), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1654 | `0x1159956` | **INDIRECT** | `(stack, 0xffffffffffffec3a, 1)` | `(stack, 0xffffffffffffec3a, 1), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1655 | `0x1159956` | **INDIRECT** | `(stack, 0xffffffffffffec3b, 1)` | `(stack, 0xffffffffffffec3b, 1), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1656 | `0x1159956` | **INDIRECT** | `(stack, 0xffffffffffffec3c, 4)` | `(stack, 0xffffffffffffec3c, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1657 | `0x1159956` | **INDIRECT** | `(stack, 0xffffffffffffec40, 4)` | `(stack, 0xffffffffffffec40, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1658 | `0x1159956` | **INDIRECT** | `(stack, 0xffffffffffffec44, 4)` | `(stack, 0xffffffffffffec44, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1659 | `0x1159956` | **INDIRECT** | `(stack, 0xffffffffffffec48, 4)` | `(stack, 0xffffffffffffec48, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1660 | `0x1159956` | **INDIRECT** | `(stack, 0xffffffffffffec4c, 4)` | `(stack, 0xffffffffffffec4c, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1661 | `0x1159956` | **INDIRECT** | `(stack, 0xffffffffffffec54, 4)` | `(stack, 0xffffffffffffec54, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1662 | `0x1159956` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1663 | `0x115995c` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffec14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1664 | `0x1159963` | **COPY** | `(ram, 0x1422f14, 4)` | `(stack, 0xffffffffffffec14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1665 | `0x1159968` | **COPY** | `(ram, 0x1422f70, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1666 | `0x1159974` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1667 | `0x1159974` | **COPY** | `(ram, 0x1421e30, 4)` | `(ram, 0x1421e30, 4)` | Direct copy/assignment of a value |
| 1668 | `0x1159974` | **COPY** | `(ram, 0x1422f14, 4)` | `(ram, 0x1422f14, 4)` | Direct copy/assignment of a value |
| 1669 | `0x1159974` | **COPY** | `(ram, 0x1422f70, 4)` | `(ram, 0x1422f70, 4)` | Direct copy/assignment of a value |
| 1670 | `0x1159974` | **COPY** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4)` | Direct copy/assignment of a value |
| 1671 | `0x1159974` | **COPY** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4)` | Direct copy/assignment of a value |
| 1672 | `0x1159974` | **COPY** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4)` | Direct copy/assignment of a value |
| 1673 | `0x1159974` | **COPY** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4)` | Direct copy/assignment of a value |
| 1674 | `0x1159974` | **COPY** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4)` | Direct copy/assignment of a value |
| 1675 | `0x1159974` | **COPY** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4)` | Direct copy/assignment of a value |
| 1676 | `0x1159974` | **COPY** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4)` | Direct copy/assignment of a value |
| 1677 | `0x1159974` | **COPY** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4)` | Direct copy/assignment of a value |
| 1678 | `0x1159974` | **COPY** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4)` | Direct copy/assignment of a value |
| 1679 | `0x1159974` | **COPY** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1680 | `0x1159979` | **COPY** | `(stack, 0xffffffffffffec04, 4)` | `(unique, 0x100003f7, 4)` | Direct copy/assignment of a value |
| 1681 | `0x1159979` | **CAST** | `(unique, 0x100003f7, 4)` | `(stack, 0xffffffffffffec34, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1682 | `0x115997a` | **COPY** | `(stack, 0xffffffffffffec00, 4)` | `(const, 0x1159980, 4)` | Direct copy/assignment of a value |
| 1683 | `0x115997a` | **CALLIND** | `` | `(ram, 0x1557946, 4)` | Indirect (virtual/computed) function call |
| 1684 | `0x115997a` | **INDIRECT** | `(ram, 0x1421e30, 4)` | `(ram, 0x1421e30, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 1685 | `0x115997a` | **INDIRECT** | `(ram, 0x1422f14, 4)` | `(ram, 0x1422f14, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 1686 | `0x115997a` | **INDIRECT** | `(ram, 0x1422f70, 4)` | `(ram, 0x1422f70, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 1687 | `0x115997a` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 1688 | `0x115997a` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 1689 | `0x115997a` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 1690 | `0x115997a` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 1691 | `0x115997a` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 1692 | `0x115997a` | **INDIRECT** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 1693 | `0x115997a` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 1694 | `0x115997a` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 1695 | `0x115997a` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 1696 | `0x115997a` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 1697 | `0x115997a` | **INDIRECT** | `(stack, 0xffffffffffffebf0, 4)` | `(stack, 0xffffffffffffebf0, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 1698 | `0x115997a` | **INDIRECT** | `(stack, 0xffffffffffffebf4, 4)` | `(stack, 0xffffffffffffebf4, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 1699 | `0x115997a` | **INDIRECT** | `(stack, 0xffffffffffffebf8, 4)` | `(stack, 0xffffffffffffebf8, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 1700 | `0x115997a` | **INDIRECT** | `(stack, 0xffffffffffffebfc, 4)` | `(stack, 0xffffffffffffebfc, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 1701 | `0x115997a` | **INDIRECT** | `(stack, 0xffffffffffffec00, 4)` | `(stack, 0xffffffffffffec00, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 1702 | `0x115997a` | **INDIRECT** | `(stack, 0xffffffffffffec04, 4)` | `(stack, 0xffffffffffffec04, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 1703 | `0x115997a` | **INDIRECT** | `(stack, 0xffffffffffffec38, 1)` | `(stack, 0xffffffffffffec38, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 1704 | `0x115997a` | **INDIRECT** | `(stack, 0xffffffffffffec39, 1)` | `(stack, 0xffffffffffffec39, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 1705 | `0x115997a` | **INDIRECT** | `(stack, 0xffffffffffffec3a, 1)` | `(stack, 0xffffffffffffec3a, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 1706 | `0x115997a` | **INDIRECT** | `(stack, 0xffffffffffffec3b, 1)` | `(stack, 0xffffffffffffec3b, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 1707 | `0x115997a` | **INDIRECT** | `(stack, 0xffffffffffffec3c, 4)` | `(stack, 0xffffffffffffec3c, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 1708 | `0x115997a` | **INDIRECT** | `(stack, 0xffffffffffffec40, 4)` | `(stack, 0xffffffffffffec40, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 1709 | `0x115997a` | **INDIRECT** | `(stack, 0xffffffffffffec44, 4)` | `(stack, 0xffffffffffffec44, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 1710 | `0x115997a` | **INDIRECT** | `(stack, 0xffffffffffffec48, 4)` | `(stack, 0xffffffffffffec48, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 1711 | `0x115997a` | **INDIRECT** | `(stack, 0xffffffffffffec4c, 4)` | `(stack, 0xffffffffffffec4c, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 1712 | `0x115997a` | **INDIRECT** | `(stack, 0xffffffffffffec54, 4)` | `(stack, 0xffffffffffffec54, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 1713 | `0x115997a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1714 | `0x1159980` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffff5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1715 | `0x115998b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1716 | `0x115998b` | **COPY** | `(ram, 0x1421e30, 4)` | `(ram, 0x1421e30, 4)` | Direct copy/assignment of a value |
| 1717 | `0x115998b` | **COPY** | `(ram, 0x1422f14, 4)` | `(ram, 0x1422f14, 4)` | Direct copy/assignment of a value |
| 1718 | `0x115998b` | **COPY** | `(ram, 0x1422f70, 4)` | `(ram, 0x1422f70, 4)` | Direct copy/assignment of a value |
| 1719 | `0x115998b` | **COPY** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4)` | Direct copy/assignment of a value |
| 1720 | `0x115998b` | **COPY** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4)` | Direct copy/assignment of a value |
| 1721 | `0x115998b` | **COPY** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4)` | Direct copy/assignment of a value |
| 1722 | `0x115998b` | **COPY** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4)` | Direct copy/assignment of a value |
| 1723 | `0x115998b` | **COPY** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4)` | Direct copy/assignment of a value |
| 1724 | `0x115998b` | **COPY** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4)` | Direct copy/assignment of a value |
| 1725 | `0x115998b` | **COPY** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4)` | Direct copy/assignment of a value |
| 1726 | `0x115998b` | **COPY** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4)` | Direct copy/assignment of a value |
| 1727 | `0x115998b` | **COPY** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4)` | Direct copy/assignment of a value |
| 1728 | `0x115998b` | **COPY** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1729 | `0x1159990` | **COPY** | `(stack, 0xffffffffffffec04, 4)` | `(unique, 0x100003ef, 4)` | Direct copy/assignment of a value |
| 1730 | `0x1159990` | **CAST** | `(unique, 0x100003ef, 4)` | `(stack, 0xffffffffffffec34, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1731 | `0x1159991` | **COPY** | `(stack, 0xffffffffffffec00, 4)` | `(const, 0x1159997, 4)` | Direct copy/assignment of a value |
| 1732 | `0x1159991` | **CALLIND** | `` | `(ram, 0x1557946, 4)` | Indirect (virtual/computed) function call |
| 1733 | `0x1159991` | **INDIRECT** | `(ram, 0x1421e30, 4)` | `(ram, 0x1421e30, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified thro... |
| 1734 | `0x1159991` | **INDIRECT** | `(ram, 0x1422f14, 4)` | `(ram, 0x1422f14, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified thro... |
| 1735 | `0x1159991` | **INDIRECT** | `(ram, 0x1422f70, 4)` | `(ram, 0x1422f70, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified thro... |
| 1736 | `0x1159991` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified thro... |
| 1737 | `0x1159991` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_3.md)