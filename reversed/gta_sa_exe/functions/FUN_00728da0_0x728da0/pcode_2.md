_Part 2 of 4_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 913 | `0x728eb2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 914 | `0x728eb2` | **FLOAT_SUB** | `(unique, 0x1000014c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 915 | `0x728eb2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 916 | `0x728eb5` | **INT_ADD** | `(unique, 0x100006a4, 4)` | `(unique, 0x6c00, 4), (const, 0xc, 4)` | Integer addition |
| 917 | `0x728eb5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 918 | `0x728ec0` | **INT_ADD** | `(unique, 0x100006a8, 4)` | `(unique, 0x6c00, 4), (const, 0x10, 4)` | Integer addition |
| 919 | `0x728ec0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 920 | `0x728ec0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 921 | `0x728ec7` | **INT_ADD** | `(unique, 0x100006ac, 4)` | `(unique, 0x6c00, 4), (const, 0x10, 4)` | Integer addition |
| 922 | `0x728ec7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 923 | `0x728ec7` | **FLOAT_SUB** | `(unique, 0x10000158, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 924 | `0x728ec7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 925 | `0x728ece` | **INT_ADD** | `(unique, 0x100006b0, 4)` | `(unique, 0x6c00, 4), (const, 0x14, 4)` | Integer addition |
| 926 | `0x728ece` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 927 | `0x728ece` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 928 | `0x728ed5` | **INT_ADD** | `(unique, 0x100006b4, 4)` | `(unique, 0x6c00, 4), (const, 0x14, 4)` | Integer addition |
| 929 | `0x728ed5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 930 | `0x728ed5` | **FLOAT_SUB** | `(unique, 0x10000164, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 931 | `0x728ed5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 932 | `0x728ee8` | **FLOAT_MULT** | `(unique, 0x10000170, 4)` | `(unique, 0x1000014c, 4), (unique, 0x1000014c, 4)` | Floating-point multiplication |
| | | | | | |
| 933 | `0x728ef4` | **FLOAT_MULT** | `(unique, 0x1000019c, 4)` | `(unique, 0x10000158, 4), (unique, 0x10000158, 4)` | Floating-point multiplication |
| | | | | | |
| 934 | `0x728ef8` | **FLOAT_ADD** | `(unique, 0x10000178, 4)` | `(unique, 0x1000019c, 4), (unique, 0x10000170, 4)` | Floating-point addition |
| | | | | | |
| 935 | `0x728efe` | **FLOAT_MULT** | `(unique, 0x10000190, 4)` | `(unique, 0x10000164, 4), (unique, 0x10000164, 4)` | Floating-point multiplication |
| | | | | | |
| 936 | `0x728f02` | **FLOAT_ADD** | `(unique, 0x10000184, 4)` | `(unique, 0x10000190, 4), (unique, 0x10000178, 4)` | Floating-point addition |
| | | | | | |
| 937 | `0x728f04` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000184, 4), (const, 0x41c80000, 4)` | Floating-point less-than |
| | | | | | |
| 938 | `0x728f0f` | **CBRANCH** | `` | `(ram, 0x729573, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 939 | `0x728f0f` | **COPY** | `(unique, 0x10000620, 4)` | `(stack, 0xffffffffffffff50, 4)` | Direct copy/assignment of a value |
| 940 | `0x728f0f` | **COPY** | `(unique, 0x10000644, 4)` | `(unique, 0x1000014c, 4)` | Direct copy/assignment of a value |
| 941 | `0x728f0f` | **COPY** | `(unique, 0x1000064c, 4)` | `(unique, 0x10000158, 4)` | Direct copy/assignment of a value |
| 942 | `0x728f0f` | **COPY** | `(unique, 0x10000654, 4)` | `(unique, 0x10000164, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 943 | `0x728f19` | **BOOL_NEGATE** | `(unique, 0x100005d4, 1)` | `(unique, 0x100005d1, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 944 | `0x728f1b` | **CBRANCH** | `` | `(ram, 0x7290c2, 1), (unique, 0x100005d4, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 945 | `0x728f21` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 946 | `0x728f28` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 947 | `0x728f28` | **FLOAT_SUB** | `(unique, 0x100001b0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 948 | `0x728f32` | **INT_ADD** | `(unique, 0x100006b8, 4)` | `(unique, 0x6c00, 4), (const, 0x10, 4)` | Integer addition |
| 949 | `0x728f32` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 950 | `0x728f32` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 951 | `0x728f39` | **INT_ADD** | `(unique, 0x100006bc, 4)` | `(unique, 0x6c00, 4), (const, 0x10, 4)` | Integer addition |
| 952 | `0x728f39` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 953 | `0x728f39` | **FLOAT_SUB** | `(unique, 0x100001c0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 954 | `0x728f39` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 955 | `0x728f3c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 956 | `0x728f45` | **INT_ADD** | `(unique, 0x100006c0, 4)` | `(unique, 0x6c00, 4), (const, 0x14, 4)` | Integer addition |
| 957 | `0x728f45` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 958 | `0x728f45` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 959 | `0x728f4c` | **INT_ADD** | `(unique, 0x100006c4, 4)` | `(unique, 0x6c00, 4), (const, 0x14, 4)` | Integer addition |
| 960 | `0x728f4c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 961 | `0x728f4c` | **FLOAT_SUB** | `(unique, 0x100001d0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 962 | `0x728f4c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 963 | `0x728f53` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 964 | `0x728f6d` | **CALL** | `(unique, 0x100006c8, 4)` | `(ram, 0x59c730, 8), (unique, 0x7f00, 4), (unique, 0x7600,...` | Direct function call |
| 965 | `0x728f6d` | **INDIRECT** | `(ram, 0xc80550, 4)` | `(ram, 0xc80550, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x728f6d` | **INDIRECT** | `(ram, 0xc80554, 4)` | `(ram, 0xc80554, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x728f6d` | **INDIRECT** | `(ram, 0xc80558, 4)` | `(ram, 0xc80558, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x728f6d` | **INDIRECT** | `(ram, 0xc80574, 4)` | `(ram, 0xc80574, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x728f6d` | **INDIRECT** | `(ram, 0xc80578, 4)` | `(ram, 0xc80578, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x728f6d` | **INDIRECT** | `(ram, 0xc8057c, 4)` | `(ram, 0xc8057c, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x728f6d` | **INDIRECT** | `(ram, 0xc80598, 4)` | `(ram, 0xc80598, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x728f6d` | **INDIRECT** | `(ram, 0xc8059c, 4)` | `(ram, 0xc8059c, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x728f6d` | **INDIRECT** | `(ram, 0xc805a0, 4)` | `(ram, 0xc805a0, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 974 | `0x728f6d` | **INDIRECT** | `(ram, 0xc805bc, 4)` | `(ram, 0xc805bc, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x728f6d` | **INDIRECT** | `(ram, 0xc805c0, 4)` | `(ram, 0xc805c0, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x728f6d` | **INDIRECT** | `(ram, 0xc805c4, 4)` | `(ram, 0xc805c4, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x728f6d` | **INDIRECT** | `(ram, 0xc805e0, 4)` | `(ram, 0xc805e0, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x728f6d` | **INDIRECT** | `(ram, 0xc805e4, 4)` | `(ram, 0xc805e4, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x728f6d` | **INDIRECT** | `(ram, 0xc805e8, 4)` | `(ram, 0xc805e8, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x728f6d` | **INDIRECT** | `(ram, 0xc80604, 4)` | `(ram, 0xc80604, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 981 | `0x728f6d` | **INDIRECT** | `(ram, 0xc80608, 4)` | `(ram, 0xc80608, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 982 | `0x728f6d` | **INDIRECT** | `(ram, 0xc8060c, 4)` | `(ram, 0xc8060c, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x728f6d` | **INDIRECT** | `(ram, 0xc80628, 4)` | `(ram, 0xc80628, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 984 | `0x728f6d` | **INDIRECT** | `(ram, 0xc8062c, 4)` | `(ram, 0xc8062c, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 985 | `0x728f6d` | **INDIRECT** | `(ram, 0xc80630, 4)` | `(ram, 0xc80630, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x728f6d` | **INDIRECT** | `(ram, 0xc8064c, 4)` | `(ram, 0xc8064c, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x728f6d` | **INDIRECT** | `(ram, 0xc80650, 4)` | `(ram, 0xc80650, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x728f6d` | **INDIRECT** | `(ram, 0xc80654, 4)` | `(ram, 0xc80654, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x728f6d` | **INDIRECT** | `(ram, 0xc80670, 4)` | `(ram, 0xc80670, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x728f6d` | **INDIRECT** | `(ram, 0xc80674, 4)` | `(ram, 0xc80674, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x728f6d` | **INDIRECT** | `(ram, 0xc80678, 4)` | `(ram, 0xc80678, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x728f6d` | **INDIRECT** | `(ram, 0xc80694, 4)` | `(ram, 0xc80694, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x728f6d` | **INDIRECT** | `(ram, 0xc80698, 4)` | `(ram, 0xc80698, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x728f6d` | **INDIRECT** | `(ram, 0xc8069c, 4)` | `(ram, 0xc8069c, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x728f6d` | **INDIRECT** | `(ram, 0xc806b8, 4)` | `(ram, 0xc806b8, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x728f6d` | **INDIRECT** | `(ram, 0xc806bc, 4)` | `(ram, 0xc806bc, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x728f6d` | **INDIRECT** | `(ram, 0xc806c0, 4)` | `(ram, 0xc806c0, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x728f6d` | **INDIRECT** | `(ram, 0xc806dc, 4)` | `(ram, 0xc806dc, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x728f6d` | **INDIRECT** | `(ram, 0xc806e0, 4)` | `(ram, 0xc806e0, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0x728f6d` | **INDIRECT** | `(ram, 0xc806e4, 4)` | `(ram, 0xc806e4, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0x728f6d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0x728f6d` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x728f6d` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x728f6d` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x728f6d` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x728f6d` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 1007 | `0x728f6d` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 1008 | `0x728f6d` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x728f6d` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x728f6d` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x728f6d` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x728f6d` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x728f6d` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x728f6d` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x728f6d` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x728f6d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x1000014c, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x728f6d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10000158, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x728f6d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000164, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x728f6d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x100001b0, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x728f6d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x100001c0, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x728f6d` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x100001d0, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x728f6d` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000658, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x728f6d` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x1000065c, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x728f6d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000660, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 1025 | `0x728f6d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x728f6d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 1027 | `0x728f6d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 1028 | `0x728f6d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 1029 | `0x728f6d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 1030 | `0x728f6d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 1031 | `0x728f6d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x728f6d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 1033 | `0x728f6d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 1034 | `0x728f6d` | **PTRSUB** | `(unique, 0x100005d8, 4)` | `(const, 0x0, 4), (const, 0xb6f9ac, 4)` | Pointer subtraction or struct field offset access |
| 1035 | `0x728f6d` | **COPY** | `(unique, 0x10000658, 4)` | `(unique, 0x100001b0, 4)` | Direct copy/assignment of a value |
| 1036 | `0x728f6d` | **COPY** | `(unique, 0x1000065c, 4)` | `(unique, 0x100001c0, 4)` | Direct copy/assignment of a value |
| 1037 | `0x728f6d` | **COPY** | `(unique, 0x10000660, 4)` | `(unique, 0x100001d0, 4)` | Direct copy/assignment of a value |
| 1038 | `0x728f6d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1039 | `0x728f72` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1040 | `0x728f7c` | **FLOAT_MULT** | `(unique, 0x100001e4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 1041 | `0x728f80` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1042 | `0x728f80` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1043 | `0x728f87` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1044 | `0x728f87` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1045 | `0x728f92` | **FLOAT_MULT** | `(unique, 0x10000244, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 1046 | `0x728f99` | **COPY** | `(unique, 0x100005d5, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1047 | `0x728f9e` | **FLOAT_ADD** | `(unique, 0x100001ec, 4)` | `(unique, 0x10000244, 4), (unique, 0x100001e4, 4)` | Floating-point addition |
| | | | | | |
| 1048 | `0x728fa4` | **FLOAT_MULT** | `(unique, 0x10000238, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 1049 | `0x728fa8` | **FLOAT_ADD** | `(unique, 0x100001f8, 4)` | `(unique, 0x10000238, 4), (unique, 0x100001ec, 4)` | Floating-point addition |
| | | | | | |
| 1050 | `0x728faa` | **FLOAT_SQRT** | `(unique, 0x10000200, 4)` | `(unique, 0x100001f8, 4)` | Floating-point square root |
| | | | | | |
| 1051 | `0x728fac` | **FLOAT_DIV** | `(unique, 0x10000204, 4)` | `(const, 0x3d4ccccd, 4), (unique, 0x10000200, 4)` | Floating-point division |
| | | | | | |
| 1052 | `0x728fb6` | **FLOAT_MULT** | `(unique, 0x1000020c, 4)` | `(unique, 0x17200, 4), (unique, 0x10000204, 4)` | Floating-point multiplication |
| | | | | | |
| 1053 | `0x728fc0` | **FLOAT_MULT** | `(unique, 0x10000218, 4)` | `(unique, 0x17200, 4), (unique, 0x10000204, 4)` | Floating-point multiplication |
| | | | | | |
| 1054 | `0x728fca` | **FLOAT_MULT** | `(unique, 0x10000224, 4)` | `(unique, 0x17200, 4), (unique, 0x10000204, 4)` | Floating-point multiplication |
| | | | | | |
| 1055 | `0x728fd2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 1056 | `0x728fd2` | **INDIRECT** | `(ram, 0xc80550, 4)` | `(ram, 0xc80550, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 1057 | `0x728fd2` | **INDIRECT** | `(ram, 0xc80554, 4)` | `(ram, 0xc80554, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 1058 | `0x728fd2` | **INDIRECT** | `(ram, 0xc80558, 4)` | `(ram, 0xc80558, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 1059 | `0x728fd2` | **INDIRECT** | `(ram, 0xc80574, 4)` | `(ram, 0xc80574, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x728fd2` | **INDIRECT** | `(ram, 0xc80578, 4)` | `(ram, 0xc80578, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 1061 | `0x728fd2` | **INDIRECT** | `(ram, 0xc8057c, 4)` | `(ram, 0xc8057c, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 1062 | `0x728fd2` | **INDIRECT** | `(ram, 0xc80598, 4)` | `(ram, 0xc80598, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 1063 | `0x728fd2` | **INDIRECT** | `(ram, 0xc8059c, 4)` | `(ram, 0xc8059c, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x728fd2` | **INDIRECT** | `(ram, 0xc805a0, 4)` | `(ram, 0xc805a0, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 1065 | `0x728fd2` | **INDIRECT** | `(ram, 0xc805bc, 4)` | `(ram, 0xc805bc, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x728fd2` | **INDIRECT** | `(ram, 0xc805c0, 4)` | `(ram, 0xc805c0, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x728fd2` | **INDIRECT** | `(ram, 0xc805c4, 4)` | `(ram, 0xc805c4, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 1068 | `0x728fd2` | **INDIRECT** | `(ram, 0xc805e0, 4)` | `(ram, 0xc805e0, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 1069 | `0x728fd2` | **INDIRECT** | `(ram, 0xc805e4, 4)` | `(ram, 0xc805e4, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 1070 | `0x728fd2` | **INDIRECT** | `(ram, 0xc805e8, 4)` | `(ram, 0xc805e8, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 1071 | `0x728fd2` | **INDIRECT** | `(ram, 0xc80604, 4)` | `(ram, 0xc80604, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 1072 | `0x728fd2` | **INDIRECT** | `(ram, 0xc80608, 4)` | `(ram, 0xc80608, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 1073 | `0x728fd2` | **INDIRECT** | `(ram, 0xc8060c, 4)` | `(ram, 0xc8060c, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 1074 | `0x728fd2` | **INDIRECT** | `(ram, 0xc80628, 4)` | `(ram, 0xc80628, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 1075 | `0x728fd2` | **INDIRECT** | `(ram, 0xc8062c, 4)` | `(ram, 0xc8062c, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 1076 | `0x728fd2` | **INDIRECT** | `(ram, 0xc80630, 4)` | `(ram, 0xc80630, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 1077 | `0x728fd2` | **INDIRECT** | `(ram, 0xc8064c, 4)` | `(ram, 0xc8064c, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 1078 | `0x728fd2` | **INDIRECT** | `(ram, 0xc80650, 4)` | `(ram, 0xc80650, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 1079 | `0x728fd2` | **INDIRECT** | `(ram, 0xc80654, 4)` | `(ram, 0xc80654, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 1080 | `0x728fd2` | **INDIRECT** | `(ram, 0xc80670, 4)` | `(ram, 0xc80670, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 1081 | `0x728fd2` | **INDIRECT** | `(ram, 0xc80674, 4)` | `(ram, 0xc80674, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 1082 | `0x728fd2` | **INDIRECT** | `(ram, 0xc80678, 4)` | `(ram, 0xc80678, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 1083 | `0x728fd2` | **INDIRECT** | `(ram, 0xc80694, 4)` | `(ram, 0xc80694, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 1084 | `0x728fd2` | **INDIRECT** | `(ram, 0xc80698, 4)` | `(ram, 0xc80698, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 1085 | `0x728fd2` | **INDIRECT** | `(ram, 0xc8069c, 4)` | `(ram, 0xc8069c, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 1086 | `0x728fd2` | **INDIRECT** | `(ram, 0xc806b8, 4)` | `(ram, 0xc806b8, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 1087 | `0x728fd2` | **INDIRECT** | `(ram, 0xc806bc, 4)` | `(ram, 0xc806bc, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 1088 | `0x728fd2` | **INDIRECT** | `(ram, 0xc806c0, 4)` | `(ram, 0xc806c0, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 1089 | `0x728fd2` | **INDIRECT** | `(ram, 0xc806dc, 4)` | `(ram, 0xc806dc, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 1090 | `0x728fd2` | **INDIRECT** | `(ram, 0xc806e0, 4)` | `(ram, 0xc806e0, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 1091 | `0x728fd2` | **INDIRECT** | `(ram, 0xc806e4, 4)` | `(ram, 0xc806e4, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 1092 | `0x728fd2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 1093 | `0x728fd2` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 1094 | `0x728fd2` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 1095 | `0x728fd2` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 1096 | `0x728fd2` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 1097 | `0x728fd2` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 1098 | `0x728fd2` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x1000020c, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 1099 | `0x728fd2` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000218, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 1100 | `0x728fd2` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x10000224, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 1101 | `0x728fd2` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 1102 | `0x728fd2` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 1103 | `0x728fd2` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 1104 | `0x728fd2` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 1105 | `0x728fd2` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 1106 | `0x728fd2` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 1107 | `0x728fd2` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 1108 | `0x728fd2` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 1109 | `0x728fd2` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 1110 | `0x728fd2` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 1111 | `0x728fd2` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 1112 | `0x728fd2` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 1113 | `0x728fd2` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 1114 | `0x728fd2` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 1115 | `0x728fd2` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 1116 | `0x728fd2` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 1117 | `0x728fd2` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 1118 | `0x728fd2` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 1119 | `0x728fd2` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 1120 | `0x728fd2` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 1121 | `0x728fd2` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 1122 | `0x728fd2` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 1123 | `0x728fd2` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 1124 | `0x728fd2` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1125 | `0x728fdb` | **INT2FLOAT** | `(unique, 0x10000260, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 1126 | `0x728fdf` | **FLOAT_MULT** | `(unique, 0x1000025c, 4)` | `(unique, 0x10000260, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 1127 | `0x728fe9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 1128 | `0x728fe9` | **INDIRECT** | `(ram, 0xc80550, 4)` | `(ram, 0xc80550, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 1129 | `0x728fe9` | **INDIRECT** | `(ram, 0xc80554, 4)` | `(ram, 0xc80554, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 1130 | `0x728fe9` | **INDIRECT** | `(ram, 0xc80558, 4)` | `(ram, 0xc80558, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x728fe9` | **INDIRECT** | `(ram, 0xc80574, 4)` | `(ram, 0xc80574, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 1132 | `0x728fe9` | **INDIRECT** | `(ram, 0xc80578, 4)` | `(ram, 0xc80578, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 1133 | `0x728fe9` | **INDIRECT** | `(ram, 0xc8057c, 4)` | `(ram, 0xc8057c, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 1134 | `0x728fe9` | **INDIRECT** | `(ram, 0xc80598, 4)` | `(ram, 0xc80598, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 1135 | `0x728fe9` | **INDIRECT** | `(ram, 0xc8059c, 4)` | `(ram, 0xc8059c, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 1136 | `0x728fe9` | **INDIRECT** | `(ram, 0xc805a0, 4)` | `(ram, 0xc805a0, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 1137 | `0x728fe9` | **INDIRECT** | `(ram, 0xc805bc, 4)` | `(ram, 0xc805bc, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 1138 | `0x728fe9` | **INDIRECT** | `(ram, 0xc805c0, 4)` | `(ram, 0xc805c0, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 1139 | `0x728fe9` | **INDIRECT** | `(ram, 0xc805c4, 4)` | `(ram, 0xc805c4, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 1140 | `0x728fe9` | **INDIRECT** | `(ram, 0xc805e0, 4)` | `(ram, 0xc805e0, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 1141 | `0x728fe9` | **INDIRECT** | `(ram, 0xc805e4, 4)` | `(ram, 0xc805e4, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 1142 | `0x728fe9` | **INDIRECT** | `(ram, 0xc805e8, 4)` | `(ram, 0xc805e8, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 1143 | `0x728fe9` | **INDIRECT** | `(ram, 0xc80604, 4)` | `(ram, 0xc80604, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 1144 | `0x728fe9` | **INDIRECT** | `(ram, 0xc80608, 4)` | `(ram, 0xc80608, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 1145 | `0x728fe9` | **INDIRECT** | `(ram, 0xc8060c, 4)` | `(ram, 0xc8060c, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 1146 | `0x728fe9` | **INDIRECT** | `(ram, 0xc80628, 4)` | `(ram, 0xc80628, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 1147 | `0x728fe9` | **INDIRECT** | `(ram, 0xc8062c, 4)` | `(ram, 0xc8062c, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 1148 | `0x728fe9` | **INDIRECT** | `(ram, 0xc80630, 4)` | `(ram, 0xc80630, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 1149 | `0x728fe9` | **INDIRECT** | `(ram, 0xc8064c, 4)` | `(ram, 0xc8064c, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 1150 | `0x728fe9` | **INDIRECT** | `(ram, 0xc80650, 4)` | `(ram, 0xc80650, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 1151 | `0x728fe9` | **INDIRECT** | `(ram, 0xc80654, 4)` | `(ram, 0xc80654, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 1152 | `0x728fe9` | **INDIRECT** | `(ram, 0xc80670, 4)` | `(ram, 0xc80670, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 1153 | `0x728fe9` | **INDIRECT** | `(ram, 0xc80674, 4)` | `(ram, 0xc80674, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 1154 | `0x728fe9` | **INDIRECT** | `(ram, 0xc80678, 4)` | `(ram, 0xc80678, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 1155 | `0x728fe9` | **INDIRECT** | `(ram, 0xc80694, 4)` | `(ram, 0xc80694, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 1156 | `0x728fe9` | **INDIRECT** | `(ram, 0xc80698, 4)` | `(ram, 0xc80698, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 1157 | `0x728fe9` | **INDIRECT** | `(ram, 0xc8069c, 4)` | `(ram, 0xc8069c, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 1158 | `0x728fe9` | **INDIRECT** | `(ram, 0xc806b8, 4)` | `(ram, 0xc806b8, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 1159 | `0x728fe9` | **INDIRECT** | `(ram, 0xc806bc, 4)` | `(ram, 0xc806bc, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 1160 | `0x728fe9` | **INDIRECT** | `(ram, 0xc806c0, 4)` | `(ram, 0xc806c0, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 1161 | `0x728fe9` | **INDIRECT** | `(ram, 0xc806dc, 4)` | `(ram, 0xc806dc, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 1162 | `0x728fe9` | **INDIRECT** | `(ram, 0xc806e0, 4)` | `(ram, 0xc806e0, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 1163 | `0x728fe9` | **INDIRECT** | `(ram, 0xc806e4, 4)` | `(ram, 0xc806e4, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 1164 | `0x728fe9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 1165 | `0x728fe9` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 1166 | `0x728fe9` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 1167 | `0x728fe9` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 1168 | `0x728fe9` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 1169 | `0x728fe9` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 1170 | `0x728fe9` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 1171 | `0x728fe9` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 1172 | `0x728fe9` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 1173 | `0x728fe9` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x1000025c, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 1174 | `0x728fe9` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 1175 | `0x728fe9` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 1176 | `0x728fe9` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 1177 | `0x728fe9` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 1178 | `0x728fe9` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 1179 | `0x728fe9` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 1180 | `0x728fe9` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 1181 | `0x728fe9` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 1182 | `0x728fe9` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 1183 | `0x728fe9` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 1184 | `0x728fe9` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 1185 | `0x728fe9` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 1186 | `0x728fe9` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 1187 | `0x728fe9` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 1188 | `0x728fe9` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 1189 | `0x728fe9` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 1190 | `0x728fe9` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 1191 | `0x728fe9` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 1192 | `0x728fe9` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 1193 | `0x728fe9` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 1194 | `0x728fe9` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 1195 | `0x728fe9` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 1196 | `0x728fe9` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1197 | `0x728ff2` | **INT2FLOAT** | `(unique, 0x10000270, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 1198 | `0x728ff6` | **FLOAT_MULT** | `(unique, 0x1000026c, 4)` | `(unique, 0x10000270, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 1199 | `0x729000` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 1200 | `0x729000` | **INDIRECT** | `(ram, 0xc80550, 4)` | `(ram, 0xc80550, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1201 | `0x729000` | **INDIRECT** | `(ram, 0xc80554, 4)` | `(ram, 0xc80554, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1202 | `0x729000` | **INDIRECT** | `(ram, 0xc80558, 4)` | `(ram, 0xc80558, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1203 | `0x729000` | **INDIRECT** | `(ram, 0xc80574, 4)` | `(ram, 0xc80574, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1204 | `0x729000` | **INDIRECT** | `(ram, 0xc80578, 4)` | `(ram, 0xc80578, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1205 | `0x729000` | **INDIRECT** | `(ram, 0xc8057c, 4)` | `(ram, 0xc8057c, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1206 | `0x729000` | **INDIRECT** | `(ram, 0xc80598, 4)` | `(ram, 0xc80598, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1207 | `0x729000` | **INDIRECT** | `(ram, 0xc8059c, 4)` | `(ram, 0xc8059c, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1208 | `0x729000` | **INDIRECT** | `(ram, 0xc805a0, 4)` | `(ram, 0xc805a0, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1209 | `0x729000` | **INDIRECT** | `(ram, 0xc805bc, 4)` | `(ram, 0xc805bc, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1210 | `0x729000` | **INDIRECT** | `(ram, 0xc805c0, 4)` | `(ram, 0xc805c0, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1211 | `0x729000` | **INDIRECT** | `(ram, 0xc805c4, 4)` | `(ram, 0xc805c4, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1212 | `0x729000` | **INDIRECT** | `(ram, 0xc805e0, 4)` | `(ram, 0xc805e0, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1213 | `0x729000` | **INDIRECT** | `(ram, 0xc805e4, 4)` | `(ram, 0xc805e4, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1214 | `0x729000` | **INDIRECT** | `(ram, 0xc805e8, 4)` | `(ram, 0xc805e8, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1215 | `0x729000` | **INDIRECT** | `(ram, 0xc80604, 4)` | `(ram, 0xc80604, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1216 | `0x729000` | **INDIRECT** | `(ram, 0xc80608, 4)` | `(ram, 0xc80608, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1217 | `0x729000` | **INDIRECT** | `(ram, 0xc8060c, 4)` | `(ram, 0xc8060c, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1218 | `0x729000` | **INDIRECT** | `(ram, 0xc80628, 4)` | `(ram, 0xc80628, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1219 | `0x729000` | **INDIRECT** | `(ram, 0xc8062c, 4)` | `(ram, 0xc8062c, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1220 | `0x729000` | **INDIRECT** | `(ram, 0xc80630, 4)` | `(ram, 0xc80630, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1221 | `0x729000` | **INDIRECT** | `(ram, 0xc8064c, 4)` | `(ram, 0xc8064c, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1222 | `0x729000` | **INDIRECT** | `(ram, 0xc80650, 4)` | `(ram, 0xc80650, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1223 | `0x729000` | **INDIRECT** | `(ram, 0xc80654, 4)` | `(ram, 0xc80654, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1224 | `0x729000` | **INDIRECT** | `(ram, 0xc80670, 4)` | `(ram, 0xc80670, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1225 | `0x729000` | **INDIRECT** | `(ram, 0xc80674, 4)` | `(ram, 0xc80674, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1226 | `0x729000` | **INDIRECT** | `(ram, 0xc80678, 4)` | `(ram, 0xc80678, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1227 | `0x729000` | **INDIRECT** | `(ram, 0xc80694, 4)` | `(ram, 0xc80694, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1228 | `0x729000` | **INDIRECT** | `(ram, 0xc80698, 4)` | `(ram, 0xc80698, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1229 | `0x729000` | **INDIRECT** | `(ram, 0xc8069c, 4)` | `(ram, 0xc8069c, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1230 | `0x729000` | **INDIRECT** | `(ram, 0xc806b8, 4)` | `(ram, 0xc806b8, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1231 | `0x729000` | **INDIRECT** | `(ram, 0xc806bc, 4)` | `(ram, 0xc806bc, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1232 | `0x729000` | **INDIRECT** | `(ram, 0xc806c0, 4)` | `(ram, 0xc806c0, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1233 | `0x729000` | **INDIRECT** | `(ram, 0xc806dc, 4)` | `(ram, 0xc806dc, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1234 | `0x729000` | **INDIRECT** | `(ram, 0xc806e0, 4)` | `(ram, 0xc806e0, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1235 | `0x729000` | **INDIRECT** | `(ram, 0xc806e4, 4)` | `(ram, 0xc806e4, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1236 | `0x729000` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1237 | `0x729000` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1238 | `0x729000` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1239 | `0x729000` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1240 | `0x729000` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1241 | `0x729000` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1242 | `0x729000` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1243 | `0x729000` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1244 | `0x729000` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1245 | `0x729000` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1246 | `0x729000` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x1000026c, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1247 | `0x729000` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1248 | `0x729000` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1249 | `0x729000` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1250 | `0x729000` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1251 | `0x729000` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1252 | `0x729000` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1253 | `0x729000` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1254 | `0x729000` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1255 | `0x729000` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1256 | `0x729000` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1257 | `0x729000` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1258 | `0x729000` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1259 | `0x729000` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1260 | `0x729000` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1261 | `0x729000` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1262 | `0x729000` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1263 | `0x729000` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1264 | `0x729000` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1265 | `0x729000` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1266 | `0x729000` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1267 | `0x729000` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1268 | `0x729000` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1269 | `0x729009` | **INT2FLOAT** | `(unique, 0x10000280, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 1270 | `0x729011` | **FLOAT_MULT** | `(unique, 0x1000027c, 4)` | `(unique, 0x10000280, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 1271 | `0x72901b` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 1272 | `0x72901b` | **INDIRECT** | `(ram, 0xc80550, 4)` | `(ram, 0xc80550, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1273 | `0x72901b` | **INDIRECT** | `(ram, 0xc80554, 4)` | `(ram, 0xc80554, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1274 | `0x72901b` | **INDIRECT** | `(ram, 0xc80558, 4)` | `(ram, 0xc80558, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1275 | `0x72901b` | **INDIRECT** | `(ram, 0xc80574, 4)` | `(ram, 0xc80574, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1276 | `0x72901b` | **INDIRECT** | `(ram, 0xc80578, 4)` | `(ram, 0xc80578, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1277 | `0x72901b` | **INDIRECT** | `(ram, 0xc8057c, 4)` | `(ram, 0xc8057c, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1278 | `0x72901b` | **INDIRECT** | `(ram, 0xc80598, 4)` | `(ram, 0xc80598, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1279 | `0x72901b` | **INDIRECT** | `(ram, 0xc8059c, 4)` | `(ram, 0xc8059c, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1280 | `0x72901b` | **INDIRECT** | `(ram, 0xc805a0, 4)` | `(ram, 0xc805a0, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1281 | `0x72901b` | **INDIRECT** | `(ram, 0xc805bc, 4)` | `(ram, 0xc805bc, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1282 | `0x72901b` | **INDIRECT** | `(ram, 0xc805c0, 4)` | `(ram, 0xc805c0, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1283 | `0x72901b` | **INDIRECT** | `(ram, 0xc805c4, 4)` | `(ram, 0xc805c4, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1284 | `0x72901b` | **INDIRECT** | `(ram, 0xc805e0, 4)` | `(ram, 0xc805e0, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1285 | `0x72901b` | **INDIRECT** | `(ram, 0xc805e4, 4)` | `(ram, 0xc805e4, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1286 | `0x72901b` | **INDIRECT** | `(ram, 0xc805e8, 4)` | `(ram, 0xc805e8, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1287 | `0x72901b` | **INDIRECT** | `(ram, 0xc80604, 4)` | `(ram, 0xc80604, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1288 | `0x72901b` | **INDIRECT** | `(ram, 0xc80608, 4)` | `(ram, 0xc80608, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1289 | `0x72901b` | **INDIRECT** | `(ram, 0xc8060c, 4)` | `(ram, 0xc8060c, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1290 | `0x72901b` | **INDIRECT** | `(ram, 0xc80628, 4)` | `(ram, 0xc80628, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1291 | `0x72901b` | **INDIRECT** | `(ram, 0xc8062c, 4)` | `(ram, 0xc8062c, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1292 | `0x72901b` | **INDIRECT** | `(ram, 0xc80630, 4)` | `(ram, 0xc80630, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1293 | `0x72901b` | **INDIRECT** | `(ram, 0xc8064c, 4)` | `(ram, 0xc8064c, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1294 | `0x72901b` | **INDIRECT** | `(ram, 0xc80650, 4)` | `(ram, 0xc80650, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1295 | `0x72901b` | **INDIRECT** | `(ram, 0xc80654, 4)` | `(ram, 0xc80654, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1296 | `0x72901b` | **INDIRECT** | `(ram, 0xc80670, 4)` | `(ram, 0xc80670, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1297 | `0x72901b` | **INDIRECT** | `(ram, 0xc80674, 4)` | `(ram, 0xc80674, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1298 | `0x72901b` | **INDIRECT** | `(ram, 0xc80678, 4)` | `(ram, 0xc80678, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1299 | `0x72901b` | **INDIRECT** | `(ram, 0xc80694, 4)` | `(ram, 0xc80694, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1300 | `0x72901b` | **INDIRECT** | `(ram, 0xc80698, 4)` | `(ram, 0xc80698, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1301 | `0x72901b` | **INDIRECT** | `(ram, 0xc8069c, 4)` | `(ram, 0xc8069c, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1302 | `0x72901b` | **INDIRECT** | `(ram, 0xc806b8, 4)` | `(ram, 0xc806b8, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1303 | `0x72901b` | **INDIRECT** | `(ram, 0xc806bc, 4)` | `(ram, 0xc806bc, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1304 | `0x72901b` | **INDIRECT** | `(ram, 0xc806c0, 4)` | `(ram, 0xc806c0, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1305 | `0x72901b` | **INDIRECT** | `(ram, 0xc806dc, 4)` | `(ram, 0xc806dc, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1306 | `0x72901b` | **INDIRECT** | `(ram, 0xc806e0, 4)` | `(ram, 0xc806e0, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1307 | `0x72901b` | **INDIRECT** | `(ram, 0xc806e4, 4)` | `(ram, 0xc806e4, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1308 | `0x72901b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1309 | `0x72901b` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1310 | `0x72901b` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1311 | `0x72901b` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1312 | `0x72901b` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1313 | `0x72901b` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1314 | `0x72901b` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1315 | `0x72901b` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1316 | `0x72901b` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1317 | `0x72901b` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1318 | `0x72901b` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1319 | `0x72901b` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x1000027c, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1320 | `0x72901b` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1321 | `0x72901b` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1322 | `0x72901b` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1323 | `0x72901b` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1324 | `0x72901b` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1325 | `0x72901b` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1326 | `0x72901b` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1327 | `0x72901b` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1328 | `0x72901b` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1329 | `0x72901b` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1330 | `0x72901b` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1331 | `0x72901b` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1332 | `0x72901b` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1333 | `0x72901b` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1334 | `0x72901b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1335 | `0x72901b` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1336 | `0x72901b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1337 | `0x72901b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1338 | `0x72901b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1339 | `0x72901b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1340 | `0x72901b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1341 | `0x729024` | **FLOAT_MULT** | `(unique, 0x1000028c, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 1342 | `0x729032` | **FLOAT_MULT** | `(unique, 0x10000298, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 1343 | `0x729040` | **FLOAT_MULT** | `(unique, 0x100002a4, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 1344 | `0x72904a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 1345 | `0x72904a` | **INDIRECT** | `(ram, 0xc80550, 4)` | `(ram, 0xc80550, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 1346 | `0x72904a` | **INDIRECT** | `(ram, 0xc80554, 4)` | `(ram, 0xc80554, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 1347 | `0x72904a` | **INDIRECT** | `(ram, 0xc80558, 4)` | `(ram, 0xc80558, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 1348 | `0x72904a` | **INDIRECT** | `(ram, 0xc80574, 4)` | `(ram, 0xc80574, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 1349 | `0x72904a` | **INDIRECT** | `(ram, 0xc80578, 4)` | `(ram, 0xc80578, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 1350 | `0x72904a` | **INDIRECT** | `(ram, 0xc8057c, 4)` | `(ram, 0xc8057c, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 1351 | `0x72904a` | **INDIRECT** | `(ram, 0xc80598, 4)` | `(ram, 0xc80598, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 1352 | `0x72904a` | **INDIRECT** | `(ram, 0xc8059c, 4)` | `(ram, 0xc8059c, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 1353 | `0x72904a` | **INDIRECT** | `(ram, 0xc805a0, 4)` | `(ram, 0xc805a0, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 1354 | `0x72904a` | **INDIRECT** | `(ram, 0xc805bc, 4)` | `(ram, 0xc805bc, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 1355 | `0x72904a` | **INDIRECT** | `(ram, 0xc805c0, 4)` | `(ram, 0xc805c0, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 1356 | `0x72904a` | **INDIRECT** | `(ram, 0xc805c4, 4)` | `(ram, 0xc805c4, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 1357 | `0x72904a` | **INDIRECT** | `(ram, 0xc805e0, 4)` | `(ram, 0xc805e0, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 1358 | `0x72904a` | **INDIRECT** | `(ram, 0xc805e4, 4)` | `(ram, 0xc805e4, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 1359 | `0x72904a` | **INDIRECT** | `(ram, 0xc805e8, 4)` | `(ram, 0xc805e8, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 1360 | `0x72904a` | **INDIRECT** | `(ram, 0xc80604, 4)` | `(ram, 0xc80604, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 1361 | `0x72904a` | **INDIRECT** | `(ram, 0xc80608, 4)` | `(ram, 0xc80608, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 1362 | `0x72904a` | **INDIRECT** | `(ram, 0xc8060c, 4)` | `(ram, 0xc8060c, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 1363 | `0x72904a` | **INDIRECT** | `(ram, 0xc80628, 4)` | `(ram, 0xc80628, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 1364 | `0x72904a` | **INDIRECT** | `(ram, 0xc8062c, 4)` | `(ram, 0xc8062c, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 1365 | `0x72904a` | **INDIRECT** | `(ram, 0xc80630, 4)` | `(ram, 0xc80630, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 1366 | `0x72904a` | **INDIRECT** | `(ram, 0xc8064c, 4)` | `(ram, 0xc8064c, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 1367 | `0x72904a` | **INDIRECT** | `(ram, 0xc80650, 4)` | `(ram, 0xc80650, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 1368 | `0x72904a` | **INDIRECT** | `(ram, 0xc80654, 4)` | `(ram, 0xc80654, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 1369 | `0x72904a` | **INDIRECT** | `(ram, 0xc80670, 4)` | `(ram, 0xc80670, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 1370 | `0x72904a` | **INDIRECT** | `(ram, 0xc80674, 4)` | `(ram, 0xc80674, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 1371 | `0x72904a` | **INDIRECT** | `(ram, 0xc80678, 4)` | `(ram, 0xc80678, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 1372 | `0x72904a` | **INDIRECT** | `(ram, 0xc80694, 4)` | `(ram, 0xc80694, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 1373 | `0x72904a` | **INDIRECT** | `(ram, 0xc80698, 4)` | `(ram, 0xc80698, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 1374 | `0x72904a` | **INDIRECT** | `(ram, 0xc8069c, 4)` | `(ram, 0xc8069c, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 1375 | `0x72904a` | **INDIRECT** | `(ram, 0xc806b8, 4)` | `(ram, 0xc806b8, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 1376 | `0x72904a` | **INDIRECT** | `(ram, 0xc806bc, 4)` | `(ram, 0xc806bc, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 1377 | `0x72904a` | **INDIRECT** | `(ram, 0xc806c0, 4)` | `(ram, 0xc806c0, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 1378 | `0x72904a` | **INDIRECT** | `(ram, 0xc806dc, 4)` | `(ram, 0xc806dc, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 1379 | `0x72904a` | **INDIRECT** | `(ram, 0xc806e0, 4)` | `(ram, 0xc806e0, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 1380 | `0x72904a` | **INDIRECT** | `(ram, 0xc806e4, 4)` | `(ram, 0xc806e4, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 1381 | `0x72904a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 1382 | `0x72904a` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 1383 | `0x72904a` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 1384 | `0x72904a` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 1385 | `0x72904a` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 1386 | `0x72904a` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 1387 | `0x72904a` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 1388 | `0x72904a` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 1389 | `0x72904a` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 1390 | `0x72904a` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x1000028c, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 1391 | `0x72904a` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x10000298, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 1392 | `0x72904a` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x100002a4, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 1393 | `0x72904a` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 1394 | `0x72904a` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 1395 | `0x72904a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 1396 | `0x72904a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 1397 | `0x72904a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 1398 | `0x72904a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 1399 | `0x72904a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 1400 | `0x72904a` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 1401 | `0x72904a` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 1402 | `0x72904a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 1403 | `0x72904a` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 1404 | `0x72904a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 1405 | `0x72904a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 1406 | `0x72904a` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 1407 | `0x72904a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 1408 | `0x72904a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 1409 | `0x72904a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 1410 | `0x72904a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 1411 | `0x72904a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 1412 | `0x72904a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 1413 | `0x72904a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1414 | `0x729053` | **INT2FLOAT** | `(unique, 0x100002b8, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 1415 | `0x729057` | **FLOAT_MULT** | `(unique, 0x100002b4, 4)` | `(unique, 0x100002b8, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 1416 | `0x729061` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 1417 | `0x729061` | **INDIRECT** | `(ram, 0xc80550, 4)` | `(ram, 0xc80550, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 1418 | `0x729061` | **INDIRECT** | `(ram, 0xc80554, 4)` | `(ram, 0xc80554, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 1419 | `0x729061` | **INDIRECT** | `(ram, 0xc80558, 4)` | `(ram, 0xc80558, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 1420 | `0x729061` | **INDIRECT** | `(ram, 0xc80574, 4)` | `(ram, 0xc80574, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 1421 | `0x729061` | **INDIRECT** | `(ram, 0xc80578, 4)` | `(ram, 0xc80578, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 1422 | `0x729061` | **INDIRECT** | `(ram, 0xc8057c, 4)` | `(ram, 0xc8057c, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 1423 | `0x729061` | **INDIRECT** | `(ram, 0xc80598, 4)` | `(ram, 0xc80598, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 1424 | `0x729061` | **INDIRECT** | `(ram, 0xc8059c, 4)` | `(ram, 0xc8059c, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 1425 | `0x729061` | **INDIRECT** | `(ram, 0xc805a0, 4)` | `(ram, 0xc805a0, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 1426 | `0x729061` | **INDIRECT** | `(ram, 0xc805bc, 4)` | `(ram, 0xc805bc, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 1427 | `0x729061` | **INDIRECT** | `(ram, 0xc805c0, 4)` | `(ram, 0xc805c0, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 1428 | `0x729061` | **INDIRECT** | `(ram, 0xc805c4, 4)` | `(ram, 0xc805c4, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 1429 | `0x729061` | **INDIRECT** | `(ram, 0xc805e0, 4)` | `(ram, 0xc805e0, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 1430 | `0x729061` | **INDIRECT** | `(ram, 0xc805e4, 4)` | `(ram, 0xc805e4, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 1431 | `0x729061` | **INDIRECT** | `(ram, 0xc805e8, 4)` | `(ram, 0xc805e8, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 1432 | `0x729061` | **INDIRECT** | `(ram, 0xc80604, 4)` | `(ram, 0xc80604, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 1433 | `0x729061` | **INDIRECT** | `(ram, 0xc80608, 4)` | `(ram, 0xc80608, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 1434 | `0x729061` | **INDIRECT** | `(ram, 0xc8060c, 4)` | `(ram, 0xc8060c, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 1435 | `0x729061` | **INDIRECT** | `(ram, 0xc80628, 4)` | `(ram, 0xc80628, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 1436 | `0x729061` | **INDIRECT** | `(ram, 0xc8062c, 4)` | `(ram, 0xc8062c, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 1437 | `0x729061` | **INDIRECT** | `(ram, 0xc80630, 4)` | `(ram, 0xc80630, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 1438 | `0x729061` | **INDIRECT** | `(ram, 0xc8064c, 4)` | `(ram, 0xc8064c, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 1439 | `0x729061` | **INDIRECT** | `(ram, 0xc80650, 4)` | `(ram, 0xc80650, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 1440 | `0x729061` | **INDIRECT** | `(ram, 0xc80654, 4)` | `(ram, 0xc80654, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 1441 | `0x729061` | **INDIRECT** | `(ram, 0xc80670, 4)` | `(ram, 0xc80670, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 1442 | `0x729061` | **INDIRECT** | `(ram, 0xc80674, 4)` | `(ram, 0xc80674, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 1443 | `0x729061` | **INDIRECT** | `(ram, 0xc80678, 4)` | `(ram, 0xc80678, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 1444 | `0x729061` | **INDIRECT** | `(ram, 0xc80694, 4)` | `(ram, 0xc80694, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 1445 | `0x729061` | **INDIRECT** | `(ram, 0xc80698, 4)` | `(ram, 0xc80698, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 1446 | `0x729061` | **INDIRECT** | `(ram, 0xc8069c, 4)` | `(ram, 0xc8069c, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 1447 | `0x729061` | **INDIRECT** | `(ram, 0xc806b8, 4)` | `(ram, 0xc806b8, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 1448 | `0x729061` | **INDIRECT** | `(ram, 0xc806bc, 4)` | `(ram, 0xc806bc, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 1449 | `0x729061` | **INDIRECT** | `(ram, 0xc806c0, 4)` | `(ram, 0xc806c0, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 1450 | `0x729061` | **INDIRECT** | `(ram, 0xc806dc, 4)` | `(ram, 0xc806dc, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 1451 | `0x729061` | **INDIRECT** | `(ram, 0xc806e0, 4)` | `(ram, 0xc806e0, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 1452 | `0x729061` | **INDIRECT** | `(ram, 0xc806e4, 4)` | `(ram, 0xc806e4, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 1453 | `0x729061` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 1454 | `0x729061` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 1455 | `0x729061` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 1456 | `0x729061` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 1457 | `0x729061` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 1458 | `0x729061` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 1459 | `0x729061` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 1460 | `0x729061` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 1461 | `0x729061` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 1462 | `0x729061` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 1463 | `0x729061` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 1464 | `0x729061` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 1465 | `0x729061` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x100002b4, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 1466 | `0x729061` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 1467 | `0x729061` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 1468 | `0x729061` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 1469 | `0x729061` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 1470 | `0x729061` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 1471 | `0x729061` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 1472 | `0x729061` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 1473 | `0x729061` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 1474 | `0x729061` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 1475 | `0x729061` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 1476 | `0x729061` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 1477 | `0x729061` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 1478 | `0x729061` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 1479 | `0x729061` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 1480 | `0x729061` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 1481 | `0x729061` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 1482 | `0x729061` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 1483 | `0x729061` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 1484 | `0x729061` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 1485 | `0x729061` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1486 | `0x72906a` | **INT2FLOAT** | `(unique, 0x100002c8, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 1487 | `0x72906e` | **FLOAT_MULT** | `(unique, 0x100002c4, 4)` | `(unique, 0x100002c8, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 1488 | `0x729078` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 1489 | `0x729078` | **INDIRECT** | `(ram, 0xc80550, 4)` | `(ram, 0xc80550, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 1490 | `0x729078` | **INDIRECT** | `(ram, 0xc80554, 4)` | `(ram, 0xc80554, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 1491 | `0x729078` | **INDIRECT** | `(ram, 0xc80558, 4)` | `(ram, 0xc80558, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 1492 | `0x729078` | **INDIRECT** | `(ram, 0xc80574, 4)` | `(ram, 0xc80574, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 1493 | `0x729078` | **INDIRECT** | `(ram, 0xc80578, 4)` | `(ram, 0xc80578, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 1494 | `0x729078` | **INDIRECT** | `(ram, 0xc8057c, 4)` | `(ram, 0xc8057c, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 1495 | `0x729078` | **INDIRECT** | `(ram, 0xc80598, 4)` | `(ram, 0xc80598, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 1496 | `0x729078` | **INDIRECT** | `(ram, 0xc8059c, 4)` | `(ram, 0xc8059c, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 1497 | `0x729078` | **INDIRECT** | `(ram, 0xc805a0, 4)` | `(ram, 0xc805a0, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 1498 | `0x729078` | **INDIRECT** | `(ram, 0xc805bc, 4)` | `(ram, 0xc805bc, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 1499 | `0x729078` | **INDIRECT** | `(ram, 0xc805c0, 4)` | `(ram, 0xc805c0, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 1500 | `0x729078` | **INDIRECT** | `(ram, 0xc805c4, 4)` | `(ram, 0xc805c4, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 1501 | `0x729078` | **INDIRECT** | `(ram, 0xc805e0, 4)` | `(ram, 0xc805e0, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 1502 | `0x729078` | **INDIRECT** | `(ram, 0xc805e4, 4)` | `(ram, 0xc805e4, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 1503 | `0x729078` | **INDIRECT** | `(ram, 0xc805e8, 4)` | `(ram, 0xc805e8, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 1504 | `0x729078` | **INDIRECT** | `(ram, 0xc80604, 4)` | `(ram, 0xc80604, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 1505 | `0x729078` | **INDIRECT** | `(ram, 0xc80608, 4)` | `(ram, 0xc80608, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 1506 | `0x729078` | **INDIRECT** | `(ram, 0xc8060c, 4)` | `(ram, 0xc8060c, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 1507 | `0x729078` | **INDIRECT** | `(ram, 0xc80628, 4)` | `(ram, 0xc80628, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 1508 | `0x729078` | **INDIRECT** | `(ram, 0xc8062c, 4)` | `(ram, 0xc8062c, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 1509 | `0x729078` | **INDIRECT** | `(ram, 0xc80630, 4)` | `(ram, 0xc80630, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 1510 | `0x729078` | **INDIRECT** | `(ram, 0xc8064c, 4)` | `(ram, 0xc8064c, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 1511 | `0x729078` | **INDIRECT** | `(ram, 0xc80650, 4)` | `(ram, 0xc80650, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 1512 | `0x729078` | **INDIRECT** | `(ram, 0xc80654, 4)` | `(ram, 0xc80654, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 1513 | `0x729078` | **INDIRECT** | `(ram, 0xc80670, 4)` | `(ram, 0xc80670, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 1514 | `0x729078` | **INDIRECT** | `(ram, 0xc80674, 4)` | `(ram, 0xc80674, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 1515 | `0x729078` | **INDIRECT** | `(ram, 0xc80678, 4)` | `(ram, 0xc80678, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 1516 | `0x729078` | **INDIRECT** | `(ram, 0xc80694, 4)` | `(ram, 0xc80694, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 1517 | `0x729078` | **INDIRECT** | `(ram, 0xc80698, 4)` | `(ram, 0xc80698, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 1518 | `0x729078` | **INDIRECT** | `(ram, 0xc8069c, 4)` | `(ram, 0xc8069c, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 1519 | `0x729078` | **INDIRECT** | `(ram, 0xc806b8, 4)` | `(ram, 0xc806b8, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 1520 | `0x729078` | **INDIRECT** | `(ram, 0xc806bc, 4)` | `(ram, 0xc806bc, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 1521 | `0x729078` | **INDIRECT** | `(ram, 0xc806c0, 4)` | `(ram, 0xc806c0, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 1522 | `0x729078` | **INDIRECT** | `(ram, 0xc806dc, 4)` | `(ram, 0xc806dc, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 1523 | `0x729078` | **INDIRECT** | `(ram, 0xc806e0, 4)` | `(ram, 0xc806e0, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 1524 | `0x729078` | **INDIRECT** | `(ram, 0xc806e4, 4)` | `(ram, 0xc806e4, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 1525 | `0x729078` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 1526 | `0x729078` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 1527 | `0x729078` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 1528 | `0x729078` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 1529 | `0x729078` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 1530 | `0x729078` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 1531 | `0x729078` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 1532 | `0x729078` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 1533 | `0x729078` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 1534 | `0x729078` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 1535 | `0x729078` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 1536 | `0x729078` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 1537 | `0x729078` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 1538 | `0x729078` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x100002c4, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 1539 | `0x729078` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 1540 | `0x729078` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 1541 | `0x729078` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 1542 | `0x729078` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 1543 | `0x729078` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 1544 | `0x729078` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 1545 | `0x729078` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 1546 | `0x729078` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 1547 | `0x729078` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 1548 | `0x729078` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 1549 | `0x729078` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 1550 | `0x729078` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 1551 | `0x729078` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 1552 | `0x729078` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 1553 | `0x729078` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 1554 | `0x729078` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 1555 | `0x729078` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 1556 | `0x729078` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 1557 | `0x729078` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1558 | `0x729081` | **INT2FLOAT** | `(unique, 0x100002d8, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 1559 | `0x729089` | **FLOAT_MULT** | `(unique, 0x100002d4, 4)` | `(unique, 0x100002d8, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 1560 | `0x729093` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 1561 | `0x729093` | **INDIRECT** | `(ram, 0xc80550, 4)` | `(ram, 0xc80550, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1562 | `0x729093` | **INDIRECT** | `(ram, 0xc80554, 4)` | `(ram, 0xc80554, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1563 | `0x729093` | **INDIRECT** | `(ram, 0xc80558, 4)` | `(ram, 0xc80558, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1564 | `0x729093` | **INDIRECT** | `(ram, 0xc80574, 4)` | `(ram, 0xc80574, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1565 | `0x729093` | **INDIRECT** | `(ram, 0xc80578, 4)` | `(ram, 0xc80578, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1566 | `0x729093` | **INDIRECT** | `(ram, 0xc8057c, 4)` | `(ram, 0xc8057c, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1567 | `0x729093` | **INDIRECT** | `(ram, 0xc80598, 4)` | `(ram, 0xc80598, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1568 | `0x729093` | **INDIRECT** | `(ram, 0xc8059c, 4)` | `(ram, 0xc8059c, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1569 | `0x729093` | **INDIRECT** | `(ram, 0xc805a0, 4)` | `(ram, 0xc805a0, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1570 | `0x729093` | **INDIRECT** | `(ram, 0xc805bc, 4)` | `(ram, 0xc805bc, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1571 | `0x729093` | **INDIRECT** | `(ram, 0xc805c0, 4)` | `(ram, 0xc805c0, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1572 | `0x729093` | **INDIRECT** | `(ram, 0xc805c4, 4)` | `(ram, 0xc805c4, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1573 | `0x729093` | **INDIRECT** | `(ram, 0xc805e0, 4)` | `(ram, 0xc805e0, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1574 | `0x729093` | **INDIRECT** | `(ram, 0xc805e4, 4)` | `(ram, 0xc805e4, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1575 | `0x729093` | **INDIRECT** | `(ram, 0xc805e8, 4)` | `(ram, 0xc805e8, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1576 | `0x729093` | **INDIRECT** | `(ram, 0xc80604, 4)` | `(ram, 0xc80604, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1577 | `0x729093` | **INDIRECT** | `(ram, 0xc80608, 4)` | `(ram, 0xc80608, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1578 | `0x729093` | **INDIRECT** | `(ram, 0xc8060c, 4)` | `(ram, 0xc8060c, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1579 | `0x729093` | **INDIRECT** | `(ram, 0xc80628, 4)` | `(ram, 0xc80628, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1580 | `0x729093` | **INDIRECT** | `(ram, 0xc8062c, 4)` | `(ram, 0xc8062c, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1581 | `0x729093` | **INDIRECT** | `(ram, 0xc80630, 4)` | `(ram, 0xc80630, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1582 | `0x729093` | **INDIRECT** | `(ram, 0xc8064c, 4)` | `(ram, 0xc8064c, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1583 | `0x729093` | **INDIRECT** | `(ram, 0xc80650, 4)` | `(ram, 0xc80650, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1584 | `0x729093` | **INDIRECT** | `(ram, 0xc80654, 4)` | `(ram, 0xc80654, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1585 | `0x729093` | **INDIRECT** | `(ram, 0xc80670, 4)` | `(ram, 0xc80670, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1586 | `0x729093` | **INDIRECT** | `(ram, 0xc80674, 4)` | `(ram, 0xc80674, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1587 | `0x729093` | **INDIRECT** | `(ram, 0xc80678, 4)` | `(ram, 0xc80678, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1588 | `0x729093` | **INDIRECT** | `(ram, 0xc80694, 4)` | `(ram, 0xc80694, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1589 | `0x729093` | **INDIRECT** | `(ram, 0xc80698, 4)` | `(ram, 0xc80698, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1590 | `0x729093` | **INDIRECT** | `(ram, 0xc8069c, 4)` | `(ram, 0xc8069c, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1591 | `0x729093` | **INDIRECT** | `(ram, 0xc806b8, 4)` | `(ram, 0xc806b8, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1592 | `0x729093` | **INDIRECT** | `(ram, 0xc806bc, 4)` | `(ram, 0xc806bc, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1593 | `0x729093` | **INDIRECT** | `(ram, 0xc806c0, 4)` | `(ram, 0xc806c0, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1594 | `0x729093` | **INDIRECT** | `(ram, 0xc806dc, 4)` | `(ram, 0xc806dc, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1595 | `0x729093` | **INDIRECT** | `(ram, 0xc806e0, 4)` | `(ram, 0xc806e0, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1596 | `0x729093` | **INDIRECT** | `(ram, 0xc806e4, 4)` | `(ram, 0xc806e4, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1597 | `0x729093` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1598 | `0x729093` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1599 | `0x729093` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1600 | `0x729093` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1601 | `0x729093` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1602 | `0x729093` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1603 | `0x729093` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1604 | `0x729093` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1605 | `0x729093` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1606 | `0x729093` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1607 | `0x729093` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1608 | `0x729093` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1609 | `0x729093` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1610 | `0x729093` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1611 | `0x729093` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x100002d4, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1612 | `0x729093` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1613 | `0x729093` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1614 | `0x729093` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1615 | `0x729093` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1616 | `0x729093` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1617 | `0x729093` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1618 | `0x729093` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1619 | `0x729093` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1620 | `0x729093` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1621 | `0x729093` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1622 | `0x729093` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1623 | `0x729093` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1624 | `0x729093` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1625 | `0x729093` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1626 | `0x729093` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1627 | `0x729093` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1628 | `0x729093` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1629 | `0x729093` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1630 | `0x72909c` | **FLOAT_MULT** | `(unique, 0x100002e4, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 1631 | `0x7290aa` | **FLOAT_MULT** | `(unique, 0x100002f0, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 1632 | `0x7290b8` | **FLOAT_MULT** | `(unique, 0x100002fc, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 1633 | `0x7290c2` | **MULTIEQUAL** | `(ram, 0xc80550, 4)` | `(ram, 0xc80550, 4), (ram, 0xc80550, 4)` | SSA phi-node: merge values from multiple contro... |
| 1634 | `0x7290c2` | **MULTIEQUAL** | `(ram, 0xc80554, 4)` | `(ram, 0xc80554, 4), (ram, 0xc80554, 4)` | SSA phi-node: merge values from multiple contro... |
| 1635 | `0x7290c2` | **MULTIEQUAL** | `(ram, 0xc80558, 4)` | `(ram, 0xc80558, 4), (ram, 0xc80558, 4)` | SSA phi-node: merge values from multiple contro... |
| 1636 | `0x7290c2` | **MULTIEQUAL** | `(ram, 0xc80574, 4)` | `(ram, 0xc80574, 4), (ram, 0xc80574, 4)` | SSA phi-node: merge values from multiple contro... |
| 1637 | `0x7290c2` | **MULTIEQUAL** | `(ram, 0xc80578, 4)` | `(ram, 0xc80578, 4), (ram, 0xc80578, 4)` | SSA phi-node: merge values from multiple contro... |
| 1638 | `0x7290c2` | **MULTIEQUAL** | `(ram, 0xc8057c, 4)` | `(ram, 0xc8057c, 4), (ram, 0xc8057c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1639 | `0x7290c2` | **MULTIEQUAL** | `(ram, 0xc80598, 4)` | `(ram, 0xc80598, 4), (ram, 0xc80598, 4)` | SSA phi-node: merge values from multiple contro... |
| 1640 | `0x7290c2` | **MULTIEQUAL** | `(ram, 0xc8059c, 4)` | `(ram, 0xc8059c, 4), (ram, 0xc8059c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1641 | `0x7290c2` | **MULTIEQUAL** | `(ram, 0xc805a0, 4)` | `(ram, 0xc805a0, 4), (ram, 0xc805a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1642 | `0x7290c2` | **MULTIEQUAL** | `(ram, 0xc805bc, 4)` | `(ram, 0xc805bc, 4), (ram, 0xc805bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1643 | `0x7290c2` | **MULTIEQUAL** | `(ram, 0xc805c0, 4)` | `(ram, 0xc805c0, 4), (ram, 0xc805c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1644 | `0x7290c2` | **MULTIEQUAL** | `(ram, 0xc805c4, 4)` | `(ram, 0xc805c4, 4), (ram, 0xc805c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1645 | `0x7290c2` | **MULTIEQUAL** | `(ram, 0xc805e0, 4)` | `(ram, 0xc805e0, 4), (ram, 0xc805e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1646 | `0x7290c2` | **MULTIEQUAL** | `(ram, 0xc805e4, 4)` | `(ram, 0xc805e4, 4), (ram, 0xc805e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1647 | `0x7290c2` | **MULTIEQUAL** | `(ram, 0xc805e8, 4)` | `(ram, 0xc805e8, 4), (ram, 0xc805e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1648 | `0x7290c2` | **MULTIEQUAL** | `(ram, 0xc80604, 4)` | `(ram, 0xc80604, 4), (ram, 0xc80604, 4)` | SSA phi-node: merge values from multiple contro... |
| 1649 | `0x7290c2` | **MULTIEQUAL** | `(ram, 0xc80608, 4)` | `(ram, 0xc80608, 4), (ram, 0xc80608, 4)` | SSA phi-node: merge values from multiple contro... |
| 1650 | `0x7290c2` | **MULTIEQUAL** | `(ram, 0xc8060c, 4)` | `(ram, 0xc8060c, 4), (ram, 0xc8060c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1651 | `0x7290c2` | **MULTIEQUAL** | `(ram, 0xc80628, 4)` | `(ram, 0xc80628, 4), (ram, 0xc80628, 4)` | SSA phi-node: merge values from multiple contro... |
| 1652 | `0x7290c2` | **MULTIEQUAL** | `(ram, 0xc8062c, 4)` | `(ram, 0xc8062c, 4), (ram, 0xc8062c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1653 | `0x7290c2` | **MULTIEQUAL** | `(ram, 0xc80630, 4)` | `(ram, 0xc80630, 4), (ram, 0xc80630, 4)` | SSA phi-node: merge values from multiple contro... |
| 1654 | `0x7290c2` | **MULTIEQUAL** | `(ram, 0xc8064c, 4)` | `(ram, 0xc8064c, 4), (ram, 0xc8064c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1655 | `0x7290c2` | **MULTIEQUAL** | `(ram, 0xc80650, 4)` | `(ram, 0xc80650, 4), (ram, 0xc80650, 4)` | SSA phi-node: merge values from multiple contro... |
| 1656 | `0x7290c2` | **MULTIEQUAL** | `(ram, 0xc80654, 4)` | `(ram, 0xc80654, 4), (ram, 0xc80654, 4)` | SSA phi-node: merge values from multiple contro... |
| 1657 | `0x7290c2` | **MULTIEQUAL** | `(ram, 0xc80670, 4)` | `(ram, 0xc80670, 4), (ram, 0xc80670, 4)` | SSA phi-node: merge values from multiple contro... |
| 1658 | `0x7290c2` | **MULTIEQUAL** | `(ram, 0xc80674, 4)` | `(ram, 0xc80674, 4), (ram, 0xc80674, 4)` | SSA phi-node: merge values from multiple contro... |
| 1659 | `0x7290c2` | **MULTIEQUAL** | `(ram, 0xc80678, 4)` | `(ram, 0xc80678, 4), (ram, 0xc80678, 4)` | SSA phi-node: merge values from multiple contro... |
| 1660 | `0x7290c2` | **MULTIEQUAL** | `(ram, 0xc80694, 4)` | `(ram, 0xc80694, 4), (ram, 0xc80694, 4)` | SSA phi-node: merge values from multiple contro... |
| 1661 | `0x7290c2` | **MULTIEQUAL** | `(ram, 0xc80698, 4)` | `(ram, 0xc80698, 4), (ram, 0xc80698, 4)` | SSA phi-node: merge values from multiple contro... |
| 1662 | `0x7290c2` | **MULTIEQUAL** | `(ram, 0xc8069c, 4)` | `(ram, 0xc8069c, 4), (ram, 0xc8069c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1663 | `0x7290c2` | **MULTIEQUAL** | `(ram, 0xc806b8, 4)` | `(ram, 0xc806b8, 4), (ram, 0xc806b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1664 | `0x7290c2` | **MULTIEQUAL** | `(ram, 0xc806bc, 4)` | `(ram, 0xc806bc, 4), (ram, 0xc806bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1665 | `0x7290c2` | **MULTIEQUAL** | `(ram, 0xc806c0, 4)` | `(ram, 0xc806c0, 4), (ram, 0xc806c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1666 | `0x7290c2` | **MULTIEQUAL** | `(ram, 0xc806dc, 4)` | `(ram, 0xc806dc, 4), (ram, 0xc806dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1667 | `0x7290c2` | **MULTIEQUAL** | `(ram, 0xc806e0, 4)` | `(ram, 0xc806e0, 4), (ram, 0xc806e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1668 | `0x7290c2` | **MULTIEQUAL** | `(ram, 0xc806e4, 4)` | `(ram, 0xc806e4, 4), (ram, 0xc806e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1669 | `0x7290c2` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1670 | `0x7290c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1671 | `0x7290c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1672 | `0x7290c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1673 | `0x7290c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1674 | `0x7290c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1675 | `0x7290c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1676 | `0x7290c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1677 | `0x7290c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1678 | `0x7290c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1679 | `0x7290c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1680 | `0x7290c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1681 | `0x7290c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (unique, 0x100002e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1682 | `0x7290c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (unique, 0x100002f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1683 | `0x7290c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (unique, 0x100002fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1684 | `0x7290c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x1000014c, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple contro... |
| 1685 | `0x7290c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10000158, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1686 | `0x7290c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000164, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple contro... |
| 1687 | `0x7290c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10000644, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1688 | `0x7290c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x1000064c, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple contro... |
| 1689 | `0x7290c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x10000654, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1690 | `0x7290c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1691 | `0x7290c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1692 | `0x7290c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1693 | `0x7290c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1694 | `0x7290c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1695 | `0x7290c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1696 | `0x7290c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1697 | `0x7290c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1698 | `0x7290c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1699 | `0x7290c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1700 | `0x7290c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1701 | `0x7290c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1702 | `0x7290c2` | **MULTIEQUAL** | `(unique, 0x100005d3, 1)` | `(unique, 0x100005d1, 1), (unique, 0x100005d5, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1703 | `0x7290fa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1704 | `0x7290fa` | **INDIRECT** | `(register, 0x1100, 10)` | `(const, 0x0, 10), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 1705 | `0x7290fa` | **INDIRECT** | `(ram, 0xc80550, 4)` | `(ram, 0xc80550, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 1706 | `0x7290fa` | **INDIRECT** | `(ram, 0xc80554, 4)` | `(ram, 0xc80554, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 1707 | `0x7290fa` | **INDIRECT** | `(ram, 0xc80558, 4)` | `(ram, 0xc80558, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 1708 | `0x7290fa` | **INDIRECT** | `(ram, 0xc80574, 4)` | `(ram, 0xc80574, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 1709 | `0x7290fa` | **INDIRECT** | `(ram, 0xc80578, 4)` | `(ram, 0xc80578, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 1710 | `0x7290fa` | **INDIRECT** | `(ram, 0xc8057c, 4)` | `(ram, 0xc8057c, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 1711 | `0x7290fa` | **INDIRECT** | `(ram, 0xc80598, 4)` | `(ram, 0xc80598, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 1712 | `0x7290fa` | **INDIRECT** | `(ram, 0xc8059c, 4)` | `(ram, 0xc8059c, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 1713 | `0x7290fa` | **INDIRECT** | `(ram, 0xc805a0, 4)` | `(ram, 0xc805a0, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 1714 | `0x7290fa` | **INDIRECT** | `(ram, 0xc805bc, 4)` | `(ram, 0xc805bc, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 1715 | `0x7290fa` | **INDIRECT** | `(ram, 0xc805c0, 4)` | `(ram, 0xc805c0, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 1716 | `0x7290fa` | **INDIRECT** | `(ram, 0xc805c4, 4)` | `(ram, 0xc805c4, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 1717 | `0x7290fa` | **INDIRECT** | `(ram, 0xc805e0, 4)` | `(ram, 0xc805e0, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 1718 | `0x7290fa` | **INDIRECT** | `(ram, 0xc805e4, 4)` | `(ram, 0xc805e4, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 1719 | `0x7290fa` | **INDIRECT** | `(ram, 0xc805e8, 4)` | `(ram, 0xc805e8, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 1720 | `0x7290fa` | **INDIRECT** | `(ram, 0xc80604, 4)` | `(ram, 0xc80604, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 1721 | `0x7290fa` | **INDIRECT** | `(ram, 0xc80608, 4)` | `(ram, 0xc80608, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 1722 | `0x7290fa` | **INDIRECT** | `(ram, 0xc8060c, 4)` | `(ram, 0xc8060c, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 1723 | `0x7290fa` | **INDIRECT** | `(ram, 0xc80628, 4)` | `(ram, 0xc80628, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 1724 | `0x7290fa` | **INDIRECT** | `(ram, 0xc8062c, 4)` | `(ram, 0xc8062c, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 1725 | `0x7290fa` | **INDIRECT** | `(ram, 0xc80630, 4)` | `(ram, 0xc80630, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 1726 | `0x7290fa` | **INDIRECT** | `(ram, 0xc8064c, 4)` | `(ram, 0xc8064c, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 1727 | `0x7290fa` | **INDIRECT** | `(ram, 0xc80650, 4)` | `(ram, 0xc80650, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 1728 | `0x7290fa` | **INDIRECT** | `(ram, 0xc80654, 4)` | `(ram, 0xc80654, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 1729 | `0x7290fa` | **INDIRECT** | `(ram, 0xc80670, 4)` | `(ram, 0xc80670, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 1730 | `0x7290fa` | **INDIRECT** | `(ram, 0xc80674, 4)` | `(ram, 0xc80674, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 1731 | `0x7290fa` | **INDIRECT** | `(ram, 0xc80678, 4)` | `(ram, 0xc80678, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 1732 | `0x7290fa` | **INDIRECT** | `(ram, 0xc80694, 4)` | `(ram, 0xc80694, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 1733 | `0x7290fa` | **INDIRECT** | `(ram, 0xc80698, 4)` | `(ram, 0xc80698, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 1734 | `0x7290fa` | **INDIRECT** | `(ram, 0xc8069c, 4)` | `(ram, 0xc8069c, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 1735 | `0x7290fa` | **INDIRECT** | `(ram, 0xc806b8, 4)` | `(ram, 0xc806b8, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 1736 | `0x7290fa` | **INDIRECT** | `(ram, 0xc806bc, 4)` | `(ram, 0xc806bc, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 1737 | `0x7290fa` | **INDIRECT** | `(ram, 0xc806c0, 4)` | `(ram, 0xc806c0, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 1738 | `0x7290fa` | **INDIRECT** | `(ram, 0xc806dc, 4)` | `(ram, 0xc806dc, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 1739 | `0x7290fa` | **INDIRECT** | `(ram, 0xc806e0, 4)` | `(ram, 0xc806e0, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 1740 | `0x7290fa` | **INDIRECT** | `(ram, 0xc806e4, 4)` | `(ram, 0xc806e4, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 1741 | `0x7290fa` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 1742 | `0x7290fa` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 1743 | `0x7290fa` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 1744 | `0x7290fa` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 1745 | `0x7290fa` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 1746 | `0x7290fa` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 1747 | `0x7290fa` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 1748 | `0x7290fa` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 1749 | `0x7290fa` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 1750 | `0x7290fa` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 1751 | `0x7290fa` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 1752 | `0x7290fa` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 1753 | `0x7290fa` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 1754 | `0x7290fa` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 1755 | `0x7290fa` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 1756 | `0x7290fa` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 1757 | `0x7290fa` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 1758 | `0x7290fa` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 1759 | `0x7290fa` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 1760 | `0x7290fa` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 1761 | `0x7290fa` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 1762 | `0x7290fa` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 1763 | `0x7290fa` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 1764 | `0x7290fa` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 1765 | `0x7290fa` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 1766 | `0x7290fa` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 1767 | `0x7290fa` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 1768 | `0x7290fa` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 1769 | `0x7290fa` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 1770 | `0x7290fa` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 1771 | `0x7290fa` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 1772 | `0x7290fa` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 1773 | `0x7290fa` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1774 | `0x7290ff` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Left bit shift |
| | | | | | |
| 1775 | `0x729104` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xc8c8ff, 4)` | Bitwise OR |
| | | | | | |
| 1776 | `0x72910a` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xc80568, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1777 | `0x729110` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x4, 4)` | Store value to memory address |
| 1778 | `0x729110` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1779 | `0x729110` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified thro... |
| 1780 | `0x729110` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1781 | `0x729112` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1782 | `0x72911a` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100006cc, 4), (const, 0xc80718, 4)` | Signed integer less-than (<) |
| 1783 | `0x72911a` | **CBRANCH** | `` | `(ram, 0x729110, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 1784 | `0x72911a` | **CAST** | `(unique, 0x100006cc, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1785 | `0x72911c` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffff54, 4)` | P-code operation |
| | | | | | |
| 1786 | `0x729120` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 1787 | `0x729122` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1788 | `0x729122` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 1789 | `0x729124` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 1790 | `0x729126` | **FLOAT2FLOAT** | `(ram, 0xc80550, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1791 | `0x72912c` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffff58, 4)` | P-code operation |
| | | | | | |
| 1792 | `0x729130` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 1793 | `0x729132` | **INT_ADD** | `(unique, 0x100006d0, 4)` | `(unique, 0x6c00, 4), (const, 0x10, 4)` | Integer addition |
| 1794 | `0x729132` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1795 | `0x729132` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1796 | `0x729132` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1797 | `0x729135` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 1798 | `0x729137` | **FLOAT2FLOAT** | `(ram, 0xc80554, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1799 | `0x72913d` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffff5c, 4)` | P-code operation |
| | | | | | |
| 1800 | `0x729141` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 1801 | `0x729143` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1802 | `0x729147` | **INT_ADD** | `(unique, 0x100006d4, 4)` | `(unique, 0x6c00, 4), (const, 0x14, 4)` | Integer addition |
| 1803 | `0x729147` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1804 | `0x729147` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1805 | `0x72914a` | **FLOAT_SUB** | `(unique, 0x10000318, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 1806 | `0x729156` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1807 | `0x729156` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1808 | `0x729156` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 1809 | `0x729158` | **FLOAT2FLOAT** | `(ram, 0xc80574, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1810 | `0x729160` | **INT_ADD** | `(unique, 0x100006d8, 4)` | `(unique, 0x6c00, 4), (const, 0x10, 4)` | Integer addition |
| 1811 | `0x729160` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1812 | `0x729160` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1813 | `0x729160` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 1814 | `0x729160` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1815 | `0x729163` | **FLOAT2FLOAT** | `(ram, 0xc80578, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1816 | `0x72916d` | **INT_ADD** | `(unique, 0x100006dc, 4)` | `(unique, 0x6c00, 4), (const, 0x14, 4)` | Integer addition |
| 1817 | `0x72916d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1818 | `0x72916d` | **FLOAT_ADD** | `(unique, 0x10000324, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 1819 | `0x72916d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1820 | `0x729176` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |

---

[Next part →](pcode_3.md)