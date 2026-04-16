_Part 2 of 2_ | [Previous part](pcode.md)

---

| 863 | `0x1489048` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 864 | `0x1489048` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 865 | `0x1489048` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 866 | `0x1489048` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 1)` | `(stack, 0xfffffffffffffeb8, 1), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 867 | `0x1489048` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 868 | `0x1489048` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 869 | `0x1489048` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 870 | `0x1489048` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 871 | `0x1489048` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 872 | `0x1489048` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 873 | `0x1489048` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x6800, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 874 | `0x1489048` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 875 | `0x148904e` | **COPY** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffe84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 876 | `0x1489054` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 877 | `0x148905b` | **CBRANCH** | `` | `(ram, 0x148907d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 878 | `0x148905d` | **COPY** | `(stack, 0xfffffffffffffea0, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 879 | `0x1489067` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffed4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 880 | `0x148906d` | **CALL** | `` | `(ram, 0x14889dc, 8), (unique, 0x6800, 4)` | Direct function call |
| 881 | `0x148906d` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x148906d` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x148906d` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x148906d` | **INDIRECT** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x148906d` | **INDIRECT** | `(ram, 0x10011178, 4)` | `(ram, 0x10011178, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x148906d` | **INDIRECT** | `(ram, 0x1001117c, 4)` | `(ram, 0x1001117c, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x148906d` | **INDIRECT** | `(ram, 0x10011194, 4)` | `(ram, 0x10011194, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x148906d` | **INDIRECT** | `(ram, 0x10011548, 4)` | `(ram, 0x10011548, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x148906d` | **INDIRECT** | `(ram, 0x1001154c, 1)` | `(ram, 0x1001154c, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x148906d` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x148906d` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x148906d` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x148906d` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x148906d` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x148906d` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x148906d` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x148906d` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x148906d` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x148906d` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x148906d` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x148906d` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x148906d` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x148906d` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x148906d` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x148906d` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x148906d` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x148906d` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x148906d` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x148906d` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x148906d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x148906d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x148906d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 913 | `0x1489087` | **COPY** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 914 | `0x1489088` | **COPY** | `(stack, 0xfffffffffffffe54, 4)` | `(const, 0x148908e, 4)` | Direct copy/assignment of a value |
| 915 | `0x1489088` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10011178, 4)` | Indirect (virtual/computed) function call |
| 916 | `0x1489088` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x1489088` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x1489088` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x1489088` | **INDIRECT** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x1489088` | **INDIRECT** | `(ram, 0x10011178, 4)` | `(ram, 0x10011178, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x1489088` | **INDIRECT** | `(ram, 0x1001117c, 4)` | `(ram, 0x1001117c, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x1489088` | **INDIRECT** | `(ram, 0x10011194, 4)` | `(ram, 0x10011194, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x1489088` | **INDIRECT** | `(ram, 0x10011548, 4)` | `(ram, 0x10011548, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x1489088` | **INDIRECT** | `(ram, 0x1001154c, 1)` | `(ram, 0x1001154c, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x1489088` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x1489088` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x1489088` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x1489088` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x1489088` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x1489088` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x1489088` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x1489088` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 933 | `0x1489088` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x1489088` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x1489088` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x1489088` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x1489088` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x1489088` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x1489088` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x1489088` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0x1489088` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x1489088` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 1)` | `(stack, 0xfffffffffffffeb8, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x1489088` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x1489088` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x1489088` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x1489088` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 947 | `0x1489088` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x1489088` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x1489088` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x1489088` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0x1489088` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 952 | `0x1489094` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 953 | `0x148909b` | **CBRANCH** | `` | `(ram, 0x1489209, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 954 | `0x14890a6` | **COPY** | `(stack, 0xfffffffffffffeb4, 4)` | `(ram, 0x10011548, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 955 | `0x14890b2` | **COPY** | `(stack, 0xfffffffffffffeb8, 1)` | `(ram, 0x1001154c, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 956 | `0x14890be` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffedc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 957 | `0x14890c6` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffecc, 4), (unique, 0x1000027f, 4), ...` | Pointer arithmetic with element-size scaling |
| 958 | `0x14890c6` | **INT_SUB** | `(unique, 0x1000027f, 4)` | `(const, 0x5, 4), (unique, 0x100002cc, 4)` | Integer subtraction |
| 959 | `0x14890c6` | **CAST** | `(unique, 0x100002cc, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 960 | `0x14890cf` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x104, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| 961 | `0x14890cf` | **CBRANCH** | `` | `(ram, 0x14890f1, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 962 | `0x14890d1` | **COPY** | `(stack, 0xfffffffffffffe9c, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 963 | `0x14890db` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffed4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 964 | `0x14890e1` | **COPY** | `(stack, 0xfffffffffffffe54, 4)` | `(const, 0x14890e6, 4)` | Direct copy/assignment of a value |
| 965 | `0x14890e1` | **CALL** | `` | `(ram, 0x14889dc, 8), (unique, 0x6800, 4)` | Direct function call |
| 966 | `0x14890e1` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x14890e1` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x14890e1` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x14890e1` | **INDIRECT** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x14890e1` | **INDIRECT** | `(ram, 0x10011178, 4)` | `(ram, 0x10011178, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x14890e1` | **INDIRECT** | `(ram, 0x1001117c, 4)` | `(ram, 0x1001117c, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x14890e1` | **INDIRECT** | `(ram, 0x10011194, 4)` | `(ram, 0x10011194, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x14890e1` | **INDIRECT** | `(ram, 0x10011548, 4)` | `(ram, 0x10011548, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 974 | `0x14890e1` | **INDIRECT** | `(ram, 0x1001154c, 1)` | `(ram, 0x1001154c, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x14890e1` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x14890e1` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x14890e1` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x14890e1` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x14890e1` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x14890e1` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 981 | `0x14890e1` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 982 | `0x14890e1` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x14890e1` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 984 | `0x14890e1` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 985 | `0x14890e1` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x14890e1` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x14890e1` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x14890e1` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x14890e1` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x14890e1` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 1)` | `(stack, 0xfffffffffffffeb8, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x14890e1` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x14890e1` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x14890e1` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x14890e1` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(register, 0x0, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x14890e1` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x14890e1` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x14890e1` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x14890e1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x14890e1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0x14890e1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1001 | `0x14890f1` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffeb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1002 | `0x14890fe` | **COPY** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffecc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1003 | `0x14890ff` | **CALLIND** | `` | `(ram, 0x10011084, 4)` | Indirect (virtual/computed) function call |
| 1004 | `0x14890ff` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x14890ff` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x14890ff` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1007 | `0x14890ff` | **INDIRECT** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1008 | `0x14890ff` | **INDIRECT** | `(ram, 0x10011178, 4)` | `(ram, 0x10011178, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x14890ff` | **INDIRECT** | `(ram, 0x1001117c, 4)` | `(ram, 0x1001117c, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x14890ff` | **INDIRECT** | `(ram, 0x10011194, 4)` | `(ram, 0x10011194, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x14890ff` | **INDIRECT** | `(ram, 0x10011548, 4)` | `(ram, 0x10011548, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x14890ff` | **INDIRECT** | `(ram, 0x1001154c, 1)` | `(ram, 0x1001154c, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x14890ff` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x14890ff` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(unique, 0x6800, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x14890ff` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x14890ff` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x14890ff` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x14890ff` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x14890ff` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x14890ff` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x14890ff` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x14890ff` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x14890ff` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x14890ff` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1025 | `0x14890ff` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x14890ff` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1027 | `0x14890ff` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1028 | `0x14890ff` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1029 | `0x14890ff` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 1)` | `(stack, 0xfffffffffffffeb8, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1030 | `0x14890ff` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1031 | `0x14890ff` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x14890ff` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1033 | `0x14890ff` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(register, 0x0, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1034 | `0x14890ff` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1035 | `0x14890ff` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1036 | `0x14890ff` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1037 | `0x14890ff` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1038 | `0x14890ff` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1039 | `0x14890ff` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1040 | `0x1489105` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffedc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1041 | `0x148910e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x6800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1042 | `0x1489112` | **CBRANCH** | `` | `(ram, 0x1489123, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1043 | `0x1489114` | **COPY** | `(stack, 0xfffffffffffffe78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1044 | `0x148911e` | **BRANCH** | `` | `(ram, 0x14891c0, 1)` | Unconditional jump to target address |
| | | | | | |
| 1045 | `0x1489127` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1001103c, 4), (unique, 0x6800, 4)` | Indirect (virtual/computed) function call |
| 1046 | `0x1489127` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 1047 | `0x1489127` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 1048 | `0x1489127` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 1049 | `0x1489127` | **INDIRECT** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 1050 | `0x1489127` | **INDIRECT** | `(ram, 0x10011178, 4)` | `(ram, 0x10011178, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 1051 | `0x1489127` | **INDIRECT** | `(ram, 0x1001117c, 4)` | `(ram, 0x1001117c, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 1052 | `0x1489127` | **INDIRECT** | `(ram, 0x10011194, 4)` | `(ram, 0x10011194, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 1053 | `0x1489127` | **INDIRECT** | `(ram, 0x10011548, 4)` | `(ram, 0x10011548, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 1054 | `0x1489127` | **INDIRECT** | `(ram, 0x1001154c, 1)` | `(ram, 0x1001154c, 1), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 1055 | `0x1489127` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 1056 | `0x1489127` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 1057 | `0x1489127` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 1058 | `0x1489127` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 1059 | `0x1489127` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x1489127` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 1061 | `0x1489127` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 1062 | `0x1489127` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 1063 | `0x1489127` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x1489127` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 1065 | `0x1489127` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x1489127` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x1489127` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 1068 | `0x1489127` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 1069 | `0x1489127` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 1070 | `0x1489127` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 1)` | `(stack, 0xfffffffffffffeb8, 1), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 1071 | `0x1489127` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 1072 | `0x1489127` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 1073 | `0x1489127` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 1074 | `0x1489127` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 1075 | `0x1489127` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 1076 | `0x1489127` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 1077 | `0x1489127` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 1078 | `0x1489127` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 1079 | `0x1489127` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x6800, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 1080 | `0x1489127` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1081 | `0x148912d` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1082 | `0x148913c` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 1083 | `0x1489144` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x8, 4), (const, 0x401, 4)` | Unsigned integer less-than (<) |
| 1084 | `0x1489144` | **CBRANCH** | `` | `(ram, 0x1489185, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1085 | `0x148914c` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 1086 | `0x148914f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x1484edc, 8), (register, 0x0, 4)` | Direct function call |
| 1087 | `0x148914f` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 1088 | `0x148914f` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 1089 | `0x148914f` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 1090 | `0x148914f` | **INDIRECT** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 1091 | `0x148914f` | **INDIRECT** | `(ram, 0x10011178, 4)` | `(ram, 0x10011178, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 1092 | `0x148914f` | **INDIRECT** | `(ram, 0x1001117c, 4)` | `(ram, 0x1001117c, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 1093 | `0x148914f` | **INDIRECT** | `(ram, 0x10011194, 4)` | `(ram, 0x10011194, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 1094 | `0x148914f` | **INDIRECT** | `(ram, 0x10011548, 4)` | `(ram, 0x10011548, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 1095 | `0x148914f` | **INDIRECT** | `(ram, 0x1001154c, 1)` | `(ram, 0x1001154c, 1), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 1096 | `0x148914f` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 1097 | `0x148914f` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 1098 | `0x148914f` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 1099 | `0x148914f` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 1100 | `0x148914f` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 1101 | `0x148914f` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 1102 | `0x148914f` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 1103 | `0x148914f` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 1104 | `0x148914f` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 1105 | `0x148914f` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 1106 | `0x148914f` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 1107 | `0x148914f` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 1108 | `0x148914f` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 1109 | `0x148914f` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 1110 | `0x148914f` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 1111 | `0x148914f` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 1)` | `(stack, 0xfffffffffffffeb8, 1), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 1112 | `0x148914f` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 1113 | `0x148914f` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 1114 | `0x148914f` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 1115 | `0x148914f` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 1116 | `0x148914f` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 1117 | `0x148914f` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 1118 | `0x148914f` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(register, 0x0, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 1119 | `0x148914f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 1120 | `0x148914f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 1121 | `0x148914f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1122 | `0x148915c` | **CBRANCH** | `` | `(ram, 0x1489185, 1), (register, 0x0, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1123 | `0x148916c` | **PTRSUB** | `(unique, 0x100002d0, 4)` | `(register, 0x10, 4), (const, 0xfffffe50, 4)` | Pointer subtraction or struct field offset access |
| 1124 | `0x148916c` | **PTRSUB** | `(unique, 0x100002d4, 4)` | `(register, 0x10, 4), (const, 0xfffffe50, 4)` | Pointer subtraction or struct field offset access |
| 1125 | `0x148916c` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100002d0, 4)` | Type cast without changing bit representation |
| 1126 | `0x148916c` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100002d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1127 | `0x1489183` | **BRANCH** | `` | `(ram, 0x148919f, 1)` | Unconditional jump to target address |
| | | | | | |
| 1128 | `0x1489185` | **MULTIEQUAL** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (ram, 0x1001103c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1129 | `0x1489185` | **MULTIEQUAL** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (ram, 0x10011040, 4)` | SSA phi-node: merge values from multiple contro... |
| 1130 | `0x1489185` | **MULTIEQUAL** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (ram, 0x10011048, 4)` | SSA phi-node: merge values from multiple contro... |
| 1131 | `0x1489185` | **MULTIEQUAL** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4), (ram, 0x10011084, 4)` | SSA phi-node: merge values from multiple contro... |
| 1132 | `0x1489185` | **MULTIEQUAL** | `(ram, 0x10011178, 4)` | `(ram, 0x10011178, 4), (ram, 0x10011178, 4)` | SSA phi-node: merge values from multiple contro... |
| 1133 | `0x1489185` | **MULTIEQUAL** | `(ram, 0x1001117c, 4)` | `(ram, 0x1001117c, 4), (ram, 0x1001117c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1134 | `0x1489185` | **MULTIEQUAL** | `(ram, 0x10011194, 4)` | `(ram, 0x10011194, 4), (ram, 0x10011194, 4)` | SSA phi-node: merge values from multiple contro... |
| 1135 | `0x1489185` | **MULTIEQUAL** | `(ram, 0x10011548, 4)` | `(ram, 0x10011548, 4), (ram, 0x10011548, 4)` | SSA phi-node: merge values from multiple contro... |
| 1136 | `0x1489185` | **MULTIEQUAL** | `(ram, 0x1001154c, 1)` | `(ram, 0x1001154c, 1), (ram, 0x1001154c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1137 | `0x1489185` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1138 | `0x1489185` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1139 | `0x1489185` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1140 | `0x1489185` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1141 | `0x1489185` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1142 | `0x1489185` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1143 | `0x1489185` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1144 | `0x1489185` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1145 | `0x1489185` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1146 | `0x1489185` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1147 | `0x1489185` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1148 | `0x1489185` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1149 | `0x1489185` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1150 | `0x1489185` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 1151 | `0x1489185` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1152 | `0x1489185` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 1)` | `(stack, 0xfffffffffffffeb8, 1), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1153 | `0x1489185` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1154 | `0x1489185` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1155 | `0x1489185` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1156 | `0x1489185` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1157 | `0x1489185` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1158 | `0x1489185` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 1159 | `0x1489185` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1160 | `0x1489185` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1161 | `0x1489185` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1162 | `0x1489185` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1163 | `0x148918b` | **INT_LEFT** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 1164 | `0x148918e` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffed4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1165 | `0x1489194` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148896c, 8), (unique, 0x6800, 4), (register, 0x0, 4)` | Direct function call |
| 1166 | `0x1489194` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 1167 | `0x1489194` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 1168 | `0x1489194` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 1169 | `0x1489194` | **INDIRECT** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 1170 | `0x1489194` | **INDIRECT** | `(ram, 0x10011178, 4)` | `(ram, 0x10011178, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 1171 | `0x1489194` | **INDIRECT** | `(ram, 0x1001117c, 4)` | `(ram, 0x1001117c, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 1172 | `0x1489194` | **INDIRECT** | `(ram, 0x10011194, 4)` | `(ram, 0x10011194, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 1173 | `0x1489194` | **INDIRECT** | `(ram, 0x10011548, 4)` | `(ram, 0x10011548, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 1174 | `0x1489194` | **INDIRECT** | `(ram, 0x1001154c, 1)` | `(ram, 0x1001154c, 1), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 1175 | `0x1489194` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 1176 | `0x1489194` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 1177 | `0x1489194` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 1178 | `0x1489194` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 1179 | `0x1489194` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 1180 | `0x1489194` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 1181 | `0x1489194` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 1182 | `0x1489194` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 1183 | `0x1489194` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 1184 | `0x1489194` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 1185 | `0x1489194` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 1186 | `0x1489194` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 1187 | `0x1489194` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 1188 | `0x1489194` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 1189 | `0x1489194` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 1190 | `0x1489194` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 1)` | `(stack, 0xfffffffffffffeb8, 1), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 1191 | `0x1489194` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 1192 | `0x1489194` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 1193 | `0x1489194` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 1194 | `0x1489194` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 1195 | `0x1489194` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 1196 | `0x1489194` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 1197 | `0x1489194` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 1198 | `0x1489194` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 1199 | `0x1489194` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 1200 | `0x1489194` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1201 | `0x148919f` | **MULTIEQUAL** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (ram, 0x1001103c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1202 | `0x148919f` | **MULTIEQUAL** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (ram, 0x10011040, 4)` | SSA phi-node: merge values from multiple contro... |
| 1203 | `0x148919f` | **MULTIEQUAL** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (ram, 0x10011048, 4)` | SSA phi-node: merge values from multiple contro... |
| 1204 | `0x148919f` | **MULTIEQUAL** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4), (ram, 0x10011084, 4)` | SSA phi-node: merge values from multiple contro... |
| 1205 | `0x148919f` | **MULTIEQUAL** | `(ram, 0x10011178, 4)` | `(ram, 0x10011178, 4), (ram, 0x10011178, 4)` | SSA phi-node: merge values from multiple contro... |
| 1206 | `0x148919f` | **MULTIEQUAL** | `(ram, 0x1001117c, 4)` | `(ram, 0x1001117c, 4), (ram, 0x1001117c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1207 | `0x148919f` | **MULTIEQUAL** | `(ram, 0x10011194, 4)` | `(ram, 0x10011194, 4), (ram, 0x10011194, 4)` | SSA phi-node: merge values from multiple contro... |
| 1208 | `0x148919f` | **MULTIEQUAL** | `(ram, 0x10011548, 4)` | `(ram, 0x10011548, 4), (ram, 0x10011548, 4)` | SSA phi-node: merge values from multiple contro... |
| 1209 | `0x148919f` | **MULTIEQUAL** | `(ram, 0x1001154c, 1)` | `(ram, 0x1001154c, 1), (ram, 0x1001154c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1210 | `0x148919f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1211 | `0x148919f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1212 | `0x148919f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1213 | `0x148919f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1214 | `0x148919f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1215 | `0x148919f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1216 | `0x148919f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1217 | `0x148919f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(register, 0x10, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1218 | `0x148919f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(register, 0x10, 4), (stack, 0xfffffffffffffe74, 4)` | SSA phi-node: merge values from multiple contro... |
| 1219 | `0x148919f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1220 | `0x148919f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1221 | `0x148919f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1222 | `0x148919f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1223 | `0x148919f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1224 | `0x148919f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 1225 | `0x148919f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1226 | `0x148919f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 1)` | `(stack, 0xfffffffffffffeb8, 1), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1227 | `0x148919f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1228 | `0x148919f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1229 | `0x148919f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1230 | `0x148919f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1231 | `0x148919f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1232 | `0x148919f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 1233 | `0x148919f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 1234 | `0x148919f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1235 | `0x148919f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1236 | `0x148919f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1237 | `0x14891b5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1484f8c, 8), (stack, 0xfffffffffffffe70, 4), (sta...` | Direct function call |
| 1238 | `0x14891b5` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1239 | `0x14891b5` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1240 | `0x14891b5` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1241 | `0x14891b5` | **INDIRECT** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1242 | `0x14891b5` | **INDIRECT** | `(ram, 0x10011178, 4)` | `(ram, 0x10011178, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1243 | `0x14891b5` | **INDIRECT** | `(ram, 0x1001117c, 4)` | `(ram, 0x1001117c, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1244 | `0x14891b5` | **INDIRECT** | `(ram, 0x10011194, 4)` | `(ram, 0x10011194, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1245 | `0x14891b5` | **INDIRECT** | `(ram, 0x10011548, 4)` | `(ram, 0x10011548, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1246 | `0x14891b5` | **INDIRECT** | `(ram, 0x1001154c, 1)` | `(ram, 0x1001154c, 1), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1247 | `0x14891b5` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1248 | `0x14891b5` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1249 | `0x14891b5` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1250 | `0x14891b5` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1251 | `0x14891b5` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1252 | `0x14891b5` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1253 | `0x14891b5` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1254 | `0x14891b5` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1255 | `0x14891b5` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1256 | `0x14891b5` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1257 | `0x14891b5` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1258 | `0x14891b5` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1259 | `0x14891b5` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1260 | `0x14891b5` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1261 | `0x14891b5` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1262 | `0x14891b5` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1263 | `0x14891b5` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 1)` | `(stack, 0xfffffffffffffeb8, 1), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1264 | `0x14891b5` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1265 | `0x14891b5` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1266 | `0x14891b5` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1267 | `0x14891b5` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1268 | `0x14891b5` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1269 | `0x14891b5` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1270 | `0x14891b5` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1271 | `0x14891b5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1272 | `0x14891b5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1273 | `0x14891b5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1274 | `0x14891c0` | **MULTIEQUAL** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (ram, 0x1001103c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1275 | `0x14891c0` | **MULTIEQUAL** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (ram, 0x10011040, 4)` | SSA phi-node: merge values from multiple contro... |
| 1276 | `0x14891c0` | **MULTIEQUAL** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (ram, 0x10011048, 4)` | SSA phi-node: merge values from multiple contro... |
| 1277 | `0x14891c0` | **MULTIEQUAL** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4), (ram, 0x10011084, 4)` | SSA phi-node: merge values from multiple contro... |
| 1278 | `0x14891c0` | **MULTIEQUAL** | `(ram, 0x10011178, 4)` | `(ram, 0x10011178, 4), (ram, 0x10011178, 4)` | SSA phi-node: merge values from multiple contro... |
| 1279 | `0x14891c0` | **MULTIEQUAL** | `(ram, 0x1001117c, 4)` | `(ram, 0x1001117c, 4), (ram, 0x1001117c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1280 | `0x14891c0` | **MULTIEQUAL** | `(ram, 0x10011194, 4)` | `(ram, 0x10011194, 4), (ram, 0x10011194, 4)` | SSA phi-node: merge values from multiple contro... |
| 1281 | `0x14891c0` | **MULTIEQUAL** | `(ram, 0x10011548, 4)` | `(ram, 0x10011548, 4), (ram, 0x10011548, 4)` | SSA phi-node: merge values from multiple contro... |
| 1282 | `0x14891c0` | **MULTIEQUAL** | `(ram, 0x1001154c, 1)` | `(ram, 0x1001154c, 1), (ram, 0x1001154c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1283 | `0x14891c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1284 | `0x14891c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1285 | `0x14891c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1286 | `0x14891c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1287 | `0x14891c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1288 | `0x14891c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1289 | `0x14891c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1290 | `0x14891c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1291 | `0x14891c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1292 | `0x14891c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1293 | `0x14891c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1294 | `0x14891c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1295 | `0x14891c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1296 | `0x14891c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1297 | `0x14891c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1298 | `0x14891c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 1299 | `0x14891c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1300 | `0x14891c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 1)` | `(stack, 0xfffffffffffffeb8, 1), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1301 | `0x14891c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1302 | `0x14891c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1303 | `0x14891c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1304 | `0x14891c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1305 | `0x14891c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 1306 | `0x14891c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 1307 | `0x14891c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1308 | `0x14891c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x6800, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1309 | `0x14891c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1310 | `0x14891c6` | **COPY** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffe78, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1311 | `0x14891cc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1312 | `0x14891d3` | **CBRANCH** | `` | `(ram, 0x14891f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1313 | `0x14891d5` | **COPY** | `(stack, 0xfffffffffffffe98, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1314 | `0x14891df` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffed4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1315 | `0x14891e5` | **CALL** | `` | `(ram, 0x14889dc, 8), (unique, 0x6800, 4)` | Direct function call |
| 1316 | `0x14891e5` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 1317 | `0x14891e5` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 1318 | `0x14891e5` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 1319 | `0x14891e5` | **INDIRECT** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 1320 | `0x14891e5` | **INDIRECT** | `(ram, 0x10011178, 4)` | `(ram, 0x10011178, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 1321 | `0x14891e5` | **INDIRECT** | `(ram, 0x1001117c, 4)` | `(ram, 0x1001117c, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 1322 | `0x14891e5` | **INDIRECT** | `(ram, 0x10011194, 4)` | `(ram, 0x10011194, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 1323 | `0x14891e5` | **INDIRECT** | `(ram, 0x10011548, 4)` | `(ram, 0x10011548, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 1324 | `0x14891e5` | **INDIRECT** | `(ram, 0x1001154c, 1)` | `(ram, 0x1001154c, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 1325 | `0x14891e5` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 1326 | `0x14891e5` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 1327 | `0x14891e5` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 1328 | `0x14891e5` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 1329 | `0x14891e5` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 1330 | `0x14891e5` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 1331 | `0x14891e5` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 1332 | `0x14891e5` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 1333 | `0x14891e5` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 1334 | `0x14891e5` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 1335 | `0x14891e5` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 1336 | `0x14891e5` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 1337 | `0x14891e5` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 1338 | `0x14891e5` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 1339 | `0x14891e5` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 1340 | `0x14891e5` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 1341 | `0x14891e5` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 1342 | `0x14891e5` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 1343 | `0x14891e5` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 1)` | `(stack, 0xfffffffffffffeb8, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 1344 | `0x14891e5` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 1345 | `0x14891e5` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 1346 | `0x14891e5` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 1347 | `0x14891e5` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 1348 | `0x14891e5` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 1349 | `0x14891e5` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 1350 | `0x14891e5` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 1351 | `0x14891e5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 1352 | `0x14891e5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 1353 | `0x14891e5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1354 | `0x14891fd` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10011178, 4), (stack, 0xfffffffffffffe78, 4), (st...` | Indirect (virtual/computed) function call |
| 1355 | `0x14891fd` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 1356 | `0x14891fd` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 1357 | `0x14891fd` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 1358 | `0x14891fd` | **INDIRECT** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 1359 | `0x14891fd` | **INDIRECT** | `(ram, 0x10011178, 4)` | `(ram, 0x10011178, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 1360 | `0x14891fd` | **INDIRECT** | `(ram, 0x1001117c, 4)` | `(ram, 0x1001117c, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 1361 | `0x14891fd` | **INDIRECT** | `(ram, 0x10011194, 4)` | `(ram, 0x10011194, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 1362 | `0x14891fd` | **INDIRECT** | `(ram, 0x10011548, 4)` | `(ram, 0x10011548, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 1363 | `0x14891fd` | **INDIRECT** | `(ram, 0x1001154c, 1)` | `(ram, 0x1001154c, 1), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 1364 | `0x14891fd` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 1365 | `0x14891fd` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 1366 | `0x14891fd` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 1367 | `0x14891fd` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 1368 | `0x14891fd` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 1369 | `0x14891fd` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 1370 | `0x14891fd` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 1371 | `0x14891fd` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 1372 | `0x14891fd` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 1373 | `0x14891fd` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 1374 | `0x14891fd` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 1375 | `0x14891fd` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 1376 | `0x14891fd` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 1377 | `0x14891fd` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 1378 | `0x14891fd` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 1379 | `0x14891fd` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 1380 | `0x14891fd` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 1381 | `0x14891fd` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 1)` | `(stack, 0xfffffffffffffeb8, 1), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 1382 | `0x14891fd` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 1383 | `0x14891fd` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 1384 | `0x14891fd` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 1385 | `0x14891fd` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 1386 | `0x14891fd` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 1387 | `0x14891fd` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 1388 | `0x14891fd` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 1389 | `0x14891fd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 1390 | `0x14891fd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 1391 | `0x14891fd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1392 | `0x1489209` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (stack, 0xfffffffffffffec8, 4)` | Signed integer less-than (<) |
| 1393 | `0x1489209` | **MULTIEQUAL** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (ram, 0x1001103c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1394 | `0x1489209` | **MULTIEQUAL** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (ram, 0x10011040, 4)` | SSA phi-node: merge values from multiple contro... |
| 1395 | `0x1489209` | **MULTIEQUAL** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (ram, 0x10011048, 4)` | SSA phi-node: merge values from multiple contro... |
| 1396 | `0x1489209` | **MULTIEQUAL** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4), (ram, 0x10011084, 4)` | SSA phi-node: merge values from multiple contro... |
| 1397 | `0x1489209` | **MULTIEQUAL** | `(ram, 0x10011178, 4)` | `(ram, 0x10011178, 4), (ram, 0x10011178, 4)` | SSA phi-node: merge values from multiple contro... |
| 1398 | `0x1489209` | **MULTIEQUAL** | `(ram, 0x1001117c, 4)` | `(ram, 0x1001117c, 4), (ram, 0x1001117c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1399 | `0x1489209` | **MULTIEQUAL** | `(ram, 0x10011194, 4)` | `(ram, 0x10011194, 4), (ram, 0x10011194, 4)` | SSA phi-node: merge values from multiple contro... |
| 1400 | `0x1489209` | **MULTIEQUAL** | `(ram, 0x10011548, 4)` | `(ram, 0x10011548, 4), (ram, 0x10011548, 4)` | SSA phi-node: merge values from multiple contro... |
| 1401 | `0x1489209` | **MULTIEQUAL** | `(ram, 0x1001154c, 1)` | `(ram, 0x1001154c, 1), (ram, 0x1001154c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1402 | `0x1489209` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1403 | `0x1489209` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1404 | `0x1489209` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1405 | `0x1489209` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1406 | `0x1489209` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1407 | `0x1489209` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1408 | `0x1489209` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1409 | `0x1489209` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1410 | `0x1489209` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1411 | `0x1489209` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1412 | `0x1489209` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1413 | `0x1489209` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1414 | `0x1489209` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1415 | `0x1489209` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1416 | `0x1489209` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 1417 | `0x1489209` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1418 | `0x1489209` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 1)` | `(stack, 0xfffffffffffffeb8, 1), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1419 | `0x1489209` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1420 | `0x1489209` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1421 | `0x1489209` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1422 | `0x1489209` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1423 | `0x1489209` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1424 | `0x1489209` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 1425 | `0x1489209` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 1426 | `0x1489209` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1427 | `0x1489209` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1428 | `0x1489209` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1429 | `0x1489210` | **CBRANCH** | `` | `(ram, 0x1489236, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1430 | `0x1489218` | **COPY** | `(stack, 0xfffffffffffffe54, 4)` | `(unique, 0x100002d8, 4)` | Direct copy/assignment of a value |
| 1431 | `0x1489218` | **CAST** | `(unique, 0x100002d8, 4)` | `(stack, 0xfffffffffffffec4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1432 | `0x1489219` | **COPY** | `(stack, 0xfffffffffffffe50, 4)` | `(const, 0x148921f, 4)` | Direct copy/assignment of a value |
| 1433 | `0x1489219` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1001117c, 4)` | Indirect (virtual/computed) function call |
| 1434 | `0x1489219` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 1435 | `0x1489219` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 1436 | `0x1489219` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 1437 | `0x1489219` | **INDIRECT** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 1438 | `0x1489219` | **INDIRECT** | `(ram, 0x10011178, 4)` | `(ram, 0x10011178, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 1439 | `0x1489219` | **INDIRECT** | `(ram, 0x1001117c, 4)` | `(ram, 0x1001117c, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 1440 | `0x1489219` | **INDIRECT** | `(ram, 0x10011194, 4)` | `(ram, 0x10011194, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 1441 | `0x1489219` | **INDIRECT** | `(ram, 0x10011548, 4)` | `(ram, 0x10011548, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 1442 | `0x1489219` | **INDIRECT** | `(ram, 0x1001154c, 1)` | `(ram, 0x1001154c, 1), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 1443 | `0x1489219` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 1444 | `0x1489219` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 1445 | `0x1489219` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 1446 | `0x1489219` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 1447 | `0x1489219` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 1448 | `0x1489219` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 1449 | `0x1489219` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 1450 | `0x1489219` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 1451 | `0x1489219` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 1452 | `0x1489219` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 1453 | `0x1489219` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 1454 | `0x1489219` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 1455 | `0x1489219` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 1456 | `0x1489219` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 1457 | `0x1489219` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 1458 | `0x1489219` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 1459 | `0x1489219` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 1460 | `0x1489219` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 1)` | `(stack, 0xfffffffffffffeb8, 1), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 1461 | `0x1489219` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 1462 | `0x1489219` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 1463 | `0x1489219` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 1464 | `0x1489219` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 1465 | `0x1489219` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 1466 | `0x1489219` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 1467 | `0x1489219` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 1468 | `0x1489219` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 1469 | `0x1489219` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 1470 | `0x1489219` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1471 | `0x1489222` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (register, 0x0, 4)` | Store value to memory address |
| 1472 | `0x1489222` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 1473 | `0x1489222` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 1474 | `0x1489222` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 1475 | `0x1489222` | **INDIRECT** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 1476 | `0x1489222` | **INDIRECT** | `(ram, 0x10011178, 4)` | `(ram, 0x10011178, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 1477 | `0x1489222` | **INDIRECT** | `(ram, 0x1001117c, 4)` | `(ram, 0x1001117c, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 1478 | `0x1489222` | **INDIRECT** | `(ram, 0x10011194, 4)` | `(ram, 0x10011194, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 1479 | `0x1489222` | **INDIRECT** | `(ram, 0x10011548, 4)` | `(ram, 0x10011548, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 1480 | `0x1489222` | **INDIRECT** | `(ram, 0x1001154c, 1)` | `(ram, 0x1001154c, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1481 | `0x1489227` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 1482 | `0x1489227` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1483 | `0x148922a` | **CBRANCH** | `` | `(ram, 0x1489236, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1484 | `0x148922c` | **COPY** | `(stack, 0xfffffffffffffec8, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1485 | `0x1489236` | **MULTIEQUAL** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (ram, 0x1001103c, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 1486 | `0x1489236` | **MULTIEQUAL** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (ram, 0x10011040, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 1487 | `0x1489236` | **MULTIEQUAL** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (ram, 0x10011048, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 1488 | `0x1489236` | **MULTIEQUAL** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4), (ram, 0x10011084, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 1489 | `0x1489236` | **MULTIEQUAL** | `(ram, 0x10011178, 4)` | `(ram, 0x10011178, 4), (ram, 0x10011178, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 1490 | `0x1489236` | **MULTIEQUAL** | `(ram, 0x1001117c, 4)` | `(ram, 0x1001117c, 4), (ram, 0x1001117c, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 1491 | `0x1489236` | **MULTIEQUAL** | `(ram, 0x10011194, 4)` | `(ram, 0x10011194, 4), (ram, 0x10011194, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 1492 | `0x1489236` | **MULTIEQUAL** | `(ram, 0x10011548, 4)` | `(ram, 0x10011548, 4), (ram, 0x10011548, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 1493 | `0x1489236` | **MULTIEQUAL** | `(ram, 0x1001154c, 1)` | `(ram, 0x1001154c, 1), (ram, 0x1001154c, 1), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 1494 | `0x1489236` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1495 | `0x1489236` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1496 | `0x1489236` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1497 | `0x1489236` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1498 | `0x1489236` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1499 | `0x1489236` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1500 | `0x1489236` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1501 | `0x1489236` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1502 | `0x1489236` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1503 | `0x1489236` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1504 | `0x1489236` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1505 | `0x1489236` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1506 | `0x1489236` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1507 | `0x1489236` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1508 | `0x1489236` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 1509 | `0x1489236` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1510 | `0x1489236` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 1)` | `(stack, 0xfffffffffffffeb8, 1), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1511 | `0x1489236` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1512 | `0x1489236` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1513 | `0x1489236` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1514 | `0x1489236` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1515 | `0x1489236` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1516 | `0x1489236` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 1517 | `0x1489236` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 1518 | `0x1489236` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1519 | `0x1489236` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1520 | `0x1489236` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1521 | `0x148923c` | **COPY** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffec8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1522 | `0x1489242` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffed4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1523 | `0x1489248` | **COPY** | `(stack, 0xfffffffffffffe54, 4)` | `(const, 0x148924d, 4)` | Direct copy/assignment of a value |
| 1524 | `0x1489248` | **CALL** | `` | `(ram, 0x14889dc, 8), (unique, 0x6800, 4)` | Direct function call |
| 1525 | `0x1489248` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 1526 | `0x1489248` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 1527 | `0x1489248` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 1528 | `0x1489248` | **INDIRECT** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 1529 | `0x1489248` | **INDIRECT** | `(ram, 0x10011178, 4)` | `(ram, 0x10011178, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 1530 | `0x1489248` | **INDIRECT** | `(ram, 0x1001117c, 4)` | `(ram, 0x1001117c, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 1531 | `0x1489248` | **INDIRECT** | `(ram, 0x10011194, 4)` | `(ram, 0x10011194, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 1532 | `0x1489248` | **INDIRECT** | `(ram, 0x10011548, 4)` | `(ram, 0x10011548, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 1533 | `0x1489248` | **INDIRECT** | `(ram, 0x1001154c, 1)` | `(ram, 0x1001154c, 1), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 1534 | `0x1489248` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 1535 | `0x1489248` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 1536 | `0x1489248` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 1537 | `0x1489248` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 1538 | `0x1489248` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 1539 | `0x1489248` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 1540 | `0x1489248` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 1541 | `0x1489248` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 1542 | `0x1489248` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 1543 | `0x1489248` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 1544 | `0x1489248` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 1545 | `0x1489248` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 1546 | `0x1489248` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 1547 | `0x1489248` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 1548 | `0x1489248` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 1549 | `0x1489248` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 1550 | `0x1489248` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 1551 | `0x1489248` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 1552 | `0x1489248` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 1)` | `(stack, 0xfffffffffffffeb8, 1), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 1553 | `0x1489248` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 1554 | `0x1489248` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 1555 | `0x1489248` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 1556 | `0x1489248` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 1557 | `0x1489248` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 1558 | `0x1489248` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 1559 | `0x1489248` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 1560 | `0x1489248` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 1561 | `0x1489248` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 1562 | `0x1489248` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1563 | `0x1489253` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffe94, 4)` | Direct copy/assignment of a value |
| 1564 | `0x1489253` | **COPY** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4)` | Direct copy/assignment of a value |
| 1565 | `0x1489253` | **COPY** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4)` | Direct copy/assignment of a value |
| 1566 | `0x1489253` | **COPY** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4)` | Direct copy/assignment of a value |
| 1567 | `0x1489253` | **COPY** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4)` | Direct copy/assignment of a value |
| 1568 | `0x1489253` | **COPY** | `(ram, 0x10011178, 4)` | `(ram, 0x10011178, 4)` | Direct copy/assignment of a value |
| 1569 | `0x1489253` | **COPY** | `(ram, 0x1001117c, 4)` | `(ram, 0x1001117c, 4)` | Direct copy/assignment of a value |
| 1570 | `0x1489253` | **COPY** | `(ram, 0x10011194, 4)` | `(ram, 0x10011194, 4)` | Direct copy/assignment of a value |
| 1571 | `0x1489253` | **COPY** | `(ram, 0x10011548, 4)` | `(ram, 0x10011548, 4)` | Direct copy/assignment of a value |
| 1572 | `0x1489253` | **COPY** | `(ram, 0x1001154c, 1)` | `(ram, 0x1001154c, 1)` | Direct copy/assignment of a value |
| 1573 | `0x1489253` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffe98, 4)` | Direct copy/assignment of a value |
| 1574 | `0x1489253` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffe9c, 4)` | Direct copy/assignment of a value |
| 1575 | `0x1489253` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffea0, 4)` | Direct copy/assignment of a value |
| 1576 | `0x1489253` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffea4, 4)` | Direct copy/assignment of a value |
| 1577 | `0x1489253` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffea8, 4)` | Direct copy/assignment of a value |
| 1578 | `0x1489253` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffeac, 4)` | Direct copy/assignment of a value |
| 1579 | `0x1489253` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffeb0, 4)` | Direct copy/assignment of a value |
| 1580 | `0x1489253` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004003, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1581 | `0x148925c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1582 | `0x148925c` | **COPY** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4)` | Direct copy/assignment of a value |
| 1583 | `0x148925c` | **COPY** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4)` | Direct copy/assignment of a value |
| 1584 | `0x148925c` | **COPY** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4)` | Direct copy/assignment of a value |
| 1585 | `0x148925c` | **COPY** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4)` | Direct copy/assignment of a value |
| 1586 | `0x148925c` | **COPY** | `(ram, 0x10011178, 4)` | `(ram, 0x10011178, 4)` | Direct copy/assignment of a value |
| 1587 | `0x148925c` | **COPY** | `(ram, 0x1001117c, 4)` | `(ram, 0x1001117c, 4)` | Direct copy/assignment of a value |
| 1588 | `0x148925c` | **COPY** | `(ram, 0x10011194, 4)` | `(ram, 0x10011194, 4)` | Direct copy/assignment of a value |
| 1589 | `0x148925c` | **COPY** | `(ram, 0x10011548, 4)` | `(ram, 0x10011548, 4)` | Direct copy/assignment of a value |
| 1590 | `0x148925c` | **COPY** | `(ram, 0x1001154c, 1)` | `(ram, 0x1001154c, 1)` | Direct copy/assignment of a value |
| 1591 | `0x148925c` | **COPY** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4)` | Direct copy/assignment of a value |
| 1592 | `0x148925c` | **COPY** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4)` | Direct copy/assignment of a value |
| 1593 | `0x148925c` | **COPY** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4)` | Direct copy/assignment of a value |
| 1594 | `0x148925c` | **COPY** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4)` | Direct copy/assignment of a value |
| 1595 | `0x148925c` | **COPY** | `(ram, 0x10011178, 4)` | `(ram, 0x10011178, 4)` | Direct copy/assignment of a value |
| 1596 | `0x148925c` | **COPY** | `(ram, 0x1001117c, 4)` | `(ram, 0x1001117c, 4)` | Direct copy/assignment of a value |
| 1597 | `0x148925c` | **COPY** | `(ram, 0x10011194, 4)` | `(ram, 0x10011194, 4)` | Direct copy/assignment of a value |
| 1598 | `0x148925c` | **COPY** | `(ram, 0x10011548, 4)` | `(ram, 0x10011548, 4)` | Direct copy/assignment of a value |
| 1599 | `0x148925c` | **COPY** | `(ram, 0x1001154c, 1)` | `(ram, 0x1001154c, 1)` | Direct copy/assignment of a value |
| 1600 | `0x148925c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1601 | `0x148925c` | **COPY** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4)` | Direct copy/assignment of a value |
| 1602 | `0x148925c` | **COPY** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4)` | Direct copy/assignment of a value |
| 1603 | `0x148925c` | **COPY** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4)` | Direct copy/assignment of a value |
| 1604 | `0x148925c` | **COPY** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4)` | Direct copy/assignment of a value |
| 1605 | `0x148925c` | **COPY** | `(ram, 0x10011178, 4)` | `(ram, 0x10011178, 4)` | Direct copy/assignment of a value |
| 1606 | `0x148925c` | **COPY** | `(ram, 0x1001117c, 4)` | `(ram, 0x1001117c, 4)` | Direct copy/assignment of a value |
| 1607 | `0x148925c` | **COPY** | `(ram, 0x10011194, 4)` | `(ram, 0x10011194, 4)` | Direct copy/assignment of a value |
| 1608 | `0x148925c` | **COPY** | `(ram, 0x10011548, 4)` | `(ram, 0x10011548, 4)` | Direct copy/assignment of a value |
| 1609 | `0x148925c` | **COPY** | `(ram, 0x1001154c, 1)` | `(ram, 0x1001154c, 1)` | Direct copy/assignment of a value |
| 1610 | `0x148925c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1611 | `0x148925c` | **COPY** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4)` | Direct copy/assignment of a value |
| 1612 | `0x148925c` | **COPY** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4)` | Direct copy/assignment of a value |
| 1613 | `0x148925c` | **COPY** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4)` | Direct copy/assignment of a value |
| 1614 | `0x148925c` | **COPY** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4)` | Direct copy/assignment of a value |
| 1615 | `0x148925c` | **COPY** | `(ram, 0x10011178, 4)` | `(ram, 0x10011178, 4)` | Direct copy/assignment of a value |
| 1616 | `0x148925c` | **COPY** | `(ram, 0x1001117c, 4)` | `(ram, 0x1001117c, 4)` | Direct copy/assignment of a value |
| 1617 | `0x148925c` | **COPY** | `(ram, 0x10011194, 4)` | `(ram, 0x10011194, 4)` | Direct copy/assignment of a value |
| 1618 | `0x148925c` | **COPY** | `(ram, 0x10011548, 4)` | `(ram, 0x10011548, 4)` | Direct copy/assignment of a value |
| 1619 | `0x148925c` | **COPY** | `(ram, 0x1001154c, 1)` | `(ram, 0x1001154c, 1)` | Direct copy/assignment of a value |
| 1620 | `0x148925c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1621 | `0x148925c` | **COPY** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4)` | Direct copy/assignment of a value |
| 1622 | `0x148925c` | **COPY** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4)` | Direct copy/assignment of a value |
| 1623 | `0x148925c` | **COPY** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4)` | Direct copy/assignment of a value |
| 1624 | `0x148925c` | **COPY** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4)` | Direct copy/assignment of a value |
| 1625 | `0x148925c` | **COPY** | `(ram, 0x10011178, 4)` | `(ram, 0x10011178, 4)` | Direct copy/assignment of a value |
| 1626 | `0x148925c` | **COPY** | `(ram, 0x1001117c, 4)` | `(ram, 0x1001117c, 4)` | Direct copy/assignment of a value |
| 1627 | `0x148925c` | **COPY** | `(ram, 0x10011194, 4)` | `(ram, 0x10011194, 4)` | Direct copy/assignment of a value |
| 1628 | `0x148925c` | **COPY** | `(ram, 0x10011548, 4)` | `(ram, 0x10011548, 4)` | Direct copy/assignment of a value |
| 1629 | `0x148925c` | **COPY** | `(ram, 0x1001154c, 1)` | `(ram, 0x1001154c, 1)` | Direct copy/assignment of a value |
| 1630 | `0x148925c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1631 | `0x148925c` | **COPY** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4)` | Direct copy/assignment of a value |
| 1632 | `0x148925c` | **COPY** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4)` | Direct copy/assignment of a value |
| 1633 | `0x148925c` | **COPY** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4)` | Direct copy/assignment of a value |
| 1634 | `0x148925c` | **COPY** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4)` | Direct copy/assignment of a value |
| 1635 | `0x148925c` | **COPY** | `(ram, 0x10011178, 4)` | `(ram, 0x10011178, 4)` | Direct copy/assignment of a value |
| 1636 | `0x148925c` | **COPY** | `(ram, 0x1001117c, 4)` | `(ram, 0x1001117c, 4)` | Direct copy/assignment of a value |
| 1637 | `0x148925c` | **COPY** | `(ram, 0x10011194, 4)` | `(ram, 0x10011194, 4)` | Direct copy/assignment of a value |
| 1638 | `0x148925c` | **COPY** | `(ram, 0x10011548, 4)` | `(ram, 0x10011548, 4)` | Direct copy/assignment of a value |
| 1639 | `0x148925c` | **COPY** | `(ram, 0x1001154c, 1)` | `(ram, 0x1001154c, 1)` | Direct copy/assignment of a value |
| 1640 | `0x148925c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1641 | `0x148925c` | **COPY** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4)` | Direct copy/assignment of a value |
| 1642 | `0x148925c` | **COPY** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4)` | Direct copy/assignment of a value |
| 1643 | `0x148925c` | **COPY** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4)` | Direct copy/assignment of a value |
| 1644 | `0x148925c` | **COPY** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4)` | Direct copy/assignment of a value |
| 1645 | `0x148925c` | **COPY** | `(ram, 0x10011178, 4)` | `(ram, 0x10011178, 4)` | Direct copy/assignment of a value |
| 1646 | `0x148925c` | **COPY** | `(ram, 0x1001117c, 4)` | `(ram, 0x1001117c, 4)` | Direct copy/assignment of a value |
| 1647 | `0x148925c` | **COPY** | `(ram, 0x10011194, 4)` | `(ram, 0x10011194, 4)` | Direct copy/assignment of a value |
| 1648 | `0x148925c` | **COPY** | `(ram, 0x10011548, 4)` | `(ram, 0x10011548, 4)` | Direct copy/assignment of a value |
| 1649 | `0x148925c` | **COPY** | `(ram, 0x1001154c, 1)` | `(ram, 0x1001154c, 1)` | Direct copy/assignment of a value |
| 1650 | `0x148925c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1651 | `0x148925c` | **COPY** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4)` | Direct copy/assignment of a value |
| 1652 | `0x148925c` | **COPY** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4)` | Direct copy/assignment of a value |
| 1653 | `0x148925c` | **COPY** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4)` | Direct copy/assignment of a value |
| 1654 | `0x148925c` | **COPY** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4)` | Direct copy/assignment of a value |
| 1655 | `0x148925c` | **COPY** | `(ram, 0x10011178, 4)` | `(ram, 0x10011178, 4)` | Direct copy/assignment of a value |
| 1656 | `0x148925c` | **COPY** | `(ram, 0x1001117c, 4)` | `(ram, 0x1001117c, 4)` | Direct copy/assignment of a value |
| 1657 | `0x148925c` | **COPY** | `(ram, 0x10011194, 4)` | `(ram, 0x10011194, 4)` | Direct copy/assignment of a value |
| 1658 | `0x148925c` | **COPY** | `(ram, 0x10011548, 4)` | `(ram, 0x10011548, 4)` | Direct copy/assignment of a value |
| 1659 | `0x148925c` | **COPY** | `(ram, 0x1001154c, 1)` | `(ram, 0x1001154c, 1)` | Direct copy/assignment of a value |
| 1660 | `0x148925c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1661 | `0x148925c` | **COPY** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4)` | Direct copy/assignment of a value |
| 1662 | `0x148925c` | **COPY** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4)` | Direct copy/assignment of a value |
| 1663 | `0x148925c` | **COPY** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4)` | Direct copy/assignment of a value |
| 1664 | `0x148925c` | **COPY** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4)` | Direct copy/assignment of a value |
| 1665 | `0x148925c` | **COPY** | `(ram, 0x10011178, 4)` | `(ram, 0x10011178, 4)` | Direct copy/assignment of a value |
| 1666 | `0x148925c` | **COPY** | `(ram, 0x1001117c, 4)` | `(ram, 0x1001117c, 4)` | Direct copy/assignment of a value |
| 1667 | `0x148925c` | **COPY** | `(ram, 0x10011194, 4)` | `(ram, 0x10011194, 4)` | Direct copy/assignment of a value |
| 1668 | `0x148925c` | **COPY** | `(ram, 0x10011548, 4)` | `(ram, 0x10011548, 4)` | Direct copy/assignment of a value |
| 1669 | `0x148925c` | **COPY** | `(ram, 0x1001154c, 1)` | `(ram, 0x1001154c, 1)` | Direct copy/assignment of a value |
| 1670 | `0x148925c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **INT_SLESS** | Signed integer less-than (<) |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LESS** | Unsigned integer less-than (<) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_LEFT** | Left bit shift |
| **INT_SUB** | Integer subtraction |
| **LOAD** | Load value from memory address |
| **RETURN** | Return from current function |