_Part 2 of 3_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 820 | `0x424578` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 821 | `0x424578` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 822 | `0x42457a` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(unique, 0x10000bcd, 4), (unique, 0x10000bd1, 4)` | Signed integer less-than-or-equal (<=) |
| 823 | `0x42457a` | **CBRANCH** | `` | `(ram, 0x424b34, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 824 | `0x42457a` | **CAST** | `(unique, 0x10000bcd, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 825 | `0x42457a` | **CAST** | `(unique, 0x10000bd1, 4)` | `(stack, 0xfffffffffffffe8c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 826 | `0x424580` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100009e9, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 827 | `0x424582` | **CBRANCH** | `` | `(ram, 0x42458e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 828 | `0x424582` | **COPY** | `(unique, 0x10000ad5, 4)` | `(stack, 0xfffffffffffffe90, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 829 | `0x42458a` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000bd5, 4), (ram, 0x969074, 4)` | Integer addition |
| 830 | `0x42458a` | **CAST** | `(unique, 0x10000bd5, 4)` | `(stack, 0xfffffffffffffe8c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 831 | `0x42458c` | **BRANCH** | `` | `(ram, 0x424592, 1)` | Unconditional jump to target address |
| 832 | `0x42458c` | **COPY** | `(unique, 0x10000ad1, 4)` | `(unique, 0x10000bd9, 4)` | Direct copy/assignment of a value |
| 833 | `0x42458c` | **CAST** | `(unique, 0x10000bd9, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 834 | `0x424592` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000ad1, 4), (unique, 0x10000ad5, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 835 | `0x424593` | **INT_SREM** | `(register, 0x8, 4)` | `(unique, 0x10000bdd, 4), (unique, 0x10000be1, 4)` | Signed integer remainder / modulo |
| 836 | `0x424593` | **CAST** | `(unique, 0x10000bdd, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 837 | `0x424593` | **CAST** | `(unique, 0x10000be1, 4)` | `(ram, 0x969078, 4)` | Type cast without changing bit representation |
| | | | | | |
| 838 | `0x424595` | **INT_ADD** | `(unique, 0x10000be5, 4)` | `(register, 0x1c, 4), (const, 0x10, 4)` | Integer addition |
| 839 | `0x424595` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 840 | `0x424595` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 841 | `0x424595` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000be5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 842 | `0x424599` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 843 | `0x42459c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000a39, 4), (unique, 0x10000be9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 844 | `0x42459c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000bed, 4)` | Load value from memory address |
| 845 | `0x42459c` | **PTRSUB** | `(unique, 0x10000a39, 4)` | `(const, 0x0, 4), (const, 0x96fa94, 4)` | Pointer subtraction or struct field offset access |
| 846 | `0x42459c` | **CAST** | `(unique, 0x10000be9, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 847 | `0x42459c` | **CAST** | `(unique, 0x10000bed, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 848 | `0x4245a2` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer multiplication |
| 849 | `0x4245a2` | **INT_ADD** | `(unique, 0x10000bf1, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 850 | `0x4245a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 851 | `0x4245a2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000bf1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 852 | `0x4245a5` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000bf5, 4), (const, 0xffff, 4)` | Bitwise AND |
| 853 | `0x4245a5` | **CAST** | `(unique, 0x10000bf5, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 854 | `0x4245a8` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 855 | `0x4245a8` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000a19, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 856 | `0x4245a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000bf9, 4)` | Load value from memory address |
| 857 | `0x4245a8` | **PTRSUB** | `(unique, 0x10000a19, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 858 | `0x4245a8` | **CAST** | `(unique, 0x10000bf9, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 859 | `0x4245af` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 860 | `0x4245b5` | **CBRANCH** | `` | `(ram, 0x424619, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 861 | `0x4245b5` | **COPY** | `(unique, 0x10000af5, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 862 | `0x4245b7` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000a45, 4), (unique, 0x10000bfd, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 863 | `0x4245b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c01, 4)` | Load value from memory address |
| 864 | `0x4245b7` | **PTRSUB** | `(unique, 0x10000a45, 4)` | `(const, 0x0, 4), (const, 0x96fdf4, 4)` | Pointer subtraction or struct field offset access |
| 865 | `0x4245b7` | **CAST** | `(unique, 0x10000bfd, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 866 | `0x4245b7` | **CAST** | `(unique, 0x10000c01, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 867 | `0x4245bd` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4)` | Integer multiplication |
| 868 | `0x4245bd` | **INT_ADD** | `(unique, 0x10000c05, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 869 | `0x4245bd` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 870 | `0x4245bd` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000c05, 4)` | Type cast without changing bit representation |
| | | | | | |
| 871 | `0x4245c1` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x100001ad, 2)` | Zero-extend integer to a larger bit-width |
| 872 | `0x4245c1` | **INT_RIGHT** | `(unique, 0x100001ad, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 873 | `0x4245c4` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 874 | `0x4245c4` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000a1d, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 875 | `0x4245c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c09, 4)` | Load value from memory address |
| 876 | `0x4245c4` | **PTRSUB** | `(unique, 0x10000a1d, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 877 | `0x4245c4` | **CAST** | `(unique, 0x10000c09, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 878 | `0x4245cb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 879 | `0x4245cd` | **CBRANCH** | `` | `(ram, 0x424619, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 880 | `0x4245cd` | **COPY** | `(unique, 0x10000af9, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 881 | `0x4245d5` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x10000c0d, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 882 | `0x4245d5` | **CAST** | `(unique, 0x10000c0d, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 883 | `0x4245db` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x8, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 884 | `0x4245de` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 885 | `0x4245e0` | **COPY** | `(unique, 0x100009d6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 886 | `0x4245e2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 887 | `0x4245e6` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000c11, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 888 | `0x4245e6` | **CBRANCH** | `` | `(ram, 0x42463e, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 889 | `0x4245e6` | **CAST** | `(unique, 0x10000c11, 4)` | `(stack, 0xfffffffffffffe9c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 890 | `0x4245f0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000c15, 4)` | Load value from memory address |
| 891 | `0x4245f0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (register, 0x14, 2)` | Integer equality comparison (==) |
| 892 | `0x4245f0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 893 | `0x4245f0` | **SUBPIECE** | `(register, 0x14, 2)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 894 | `0x4245f0` | **MULTIEQUAL** | `(unique, 0x100009d5, 1)` | `(unique, 0x100009d2, 1), (unique, 0x100009d6, 1)` | SSA phi-node: merge values from multiple contro... |
| 895 | `0x4245f0` | **PTRSUB** | `(unique, 0x10000a65, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| 896 | `0x4245f0` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000a65, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 897 | `0x4245f0` | **CAST** | `(unique, 0x10000c15, 4)` | `(unique, 0x7d00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 898 | `0x4245f8` | **CBRANCH** | `` | `(ram, 0x424606, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 899 | `0x4245fa` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 900 | `0x4245fa` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 901 | `0x4245fa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (register, 0x8, 2)` | Integer equality comparison (==) |
| 902 | `0x4245fa` | **SUBPIECE** | `(register, 0x8, 2)` | `(unique, 0x10000acd, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 903 | `0x4245fa` | **INT_ADD** | `(unique, 0x10000a71, 4)` | `(unique, 0x7b00, 4), (const, 0x2, 4)` | Integer addition |
| 904 | `0x4245fa` | **PTRSUB** | `(unique, 0x10000a75, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| 905 | `0x4245fa` | **INT_ADD** | `(unique, 0x10000c1d, 4)` | `(unique, 0x10000c19, 4), (unique, 0x10000a71, 4)` | Integer addition |
| 906 | `0x4245fa` | **INT_RIGHT** | `(unique, 0x10000acd, 4)` | `(unique, 0x10000c21, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 907 | `0x4245fa` | **CAST** | `(unique, 0x10000c19, 4)` | `(unique, 0x10000a75, 4)` | Type cast without changing bit representation |
| 908 | `0x4245fa` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000c1d, 4)` | Type cast without changing bit representation |
| 909 | `0x4245fa` | **CAST** | `(unique, 0x10000c21, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 910 | `0x424602` | **CBRANCH** | `` | `(ram, 0x424606, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 911 | `0x424604` | **COPY** | `(unique, 0x100009d4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 912 | `0x424606` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 913 | `0x424606` | **MULTIEQUAL** | `(unique, 0x100009d2, 1)` | `(unique, 0x100009d5, 1), (unique, 0x100009d5, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 914 | `0x424609` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (unique, 0x10000c25, 4)` | Signed integer less-than (<) |
| 915 | `0x424609` | **CBRANCH** | `` | `(ram, 0x4245f0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 916 | `0x424609` | **CAST** | `(unique, 0x10000c25, 4)` | `(stack, 0xfffffffffffffe9c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 917 | `0x42460b` | **BOOL_NEGATE** | `(unique, 0x100009d3, 1)` | `(unique, 0x100009d2, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 918 | `0x42460d` | **CBRANCH** | `` | `(ram, 0x42463e, 1), (unique, 0x100009d3, 1)` | Conditional branch based on boolean condition |
| 919 | `0x42460d` | **COPY** | `(unique, 0x10000afd, 4)` | `(stack, 0xfffffffffffffea4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 920 | `0x424619` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000af5, 4), (unique, 0x10000af9, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 921 | `0x424625` | **INT_ADD** | `(unique, 0x10000d31, 4)` | `(unique, 0x10000d2d, 4), (const, 0x1, 4)` | Integer addition |
| 922 | `0x424625` | **CAST** | `(unique, 0x10000d2d, 4)` | `(stack, 0xfffffffffffffe8c, 4)` | Type cast without changing bit representation |
| 923 | `0x424625` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000d31, 4)` | Type cast without changing bit representation |
| | | | | | |
| 924 | `0x424626` | **INT_ADD** | `(unique, 0x10000d39, 4)` | `(unique, 0x10000d35, 4), (const, 0xffffffff, 4)` | Integer addition |
| 925 | `0x424626` | **CAST** | `(unique, 0x10000d35, 4)` | `(stack, 0xfffffffffffffe90, 4)` | Type cast without changing bit representation |
| 926 | `0x424626` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000d39, 4)` | Type cast without changing bit representation |
| | | | | | |
| 927 | `0x424639` | **BRANCH** | `` | `(ram, 0x424578, 1)` | Unconditional jump to target address |
| 928 | `0x424639` | **COPY** | `(unique, 0x10000add, 4)` | `(stack, 0xfffffffffffffe94, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 929 | `0x42463e` | **INT_ADD** | `(unique, 0x10000c29, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer addition |
| 930 | `0x42463e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 931 | `0x42463e` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 932 | `0x42463e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c29, 4)` | Type cast without changing bit representation |
| | | | | | |
| 933 | `0x424642` | **INT_ADD** | `(unique, 0x10000c2d, 4)` | `(register, 0x1c, 4), (const, 0xa, 4)` | Integer addition |
| 934 | `0x424642` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 935 | `0x424642` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 936 | `0x424642` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c2d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 937 | `0x42464a` | **INT_ADD** | `(unique, 0x10000c31, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| 938 | `0x42464a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 939 | `0x42464a` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 940 | `0x42464a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c31, 4)` | Type cast without changing bit representation |
| | | | | | |
| 941 | `0x42464e` | **INT2FLOAT** | `(unique, 0x100001df, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 942 | `0x424656` | **INT_ADD** | `(unique, 0x10000c35, 4)` | `(register, 0x18, 4), (const, 0xa, 4)` | Integer addition |
| 943 | `0x424656` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 944 | `0x424656` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 945 | `0x424656` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c35, 4)` | Type cast without changing bit representation |
| | | | | | |
| 946 | `0x42465a` | **FLOAT_MULT** | `(unique, 0x100001cb, 4)` | `(unique, 0x100001df, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 947 | `0x424660` | **INT_ADD** | `(unique, 0x10000c39, 4)` | `(register, 0x18, 4), (const, 0x18, 4)` | Integer addition |
| 948 | `0x424660` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 949 | `0x424660` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c39, 4)` | Type cast without changing bit representation |
| | | | | | |
| 950 | `0x424663` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 951 | `0x424663` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 952 | `0x424669` | **INT2FLOAT** | `(unique, 0x1000023b, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 953 | `0x424671` | **FLOAT_MULT** | `(unique, 0x100001e7, 4)` | `(unique, 0x1000023b, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 954 | `0x424682` | **FLOAT_SUB** | `(unique, 0x100001d7, 4)` | `(stack, 0x4, 4), (unique, 0x100001cb, 4)` | Floating-point subtraction |
| | | | | | |
| 955 | `0x424692` | **FLOAT_SUB** | `(unique, 0x100001f7, 4)` | `(stack, 0x8, 4), (unique, 0x100001e7, 4)` | Floating-point subtraction |
| | | | | | |
| 956 | `0x42469a` | **FLOAT_MULT** | `(unique, 0x1000020f, 4)` | `(unique, 0x100001f7, 4), (unique, 0x100001f7, 4)` | Floating-point multiplication |
| | | | | | |
| 957 | `0x4246a3` | **FLOAT_MULT** | `(unique, 0x10000227, 4)` | `(unique, 0x100001d7, 4), (unique, 0x100001d7, 4)` | Floating-point multiplication |
| | | | | | |
| 958 | `0x4246aa` | **FLOAT_ADD** | `(unique, 0x1000021b, 4)` | `(unique, 0x10000227, 4), (unique, 0x1000020f, 4)` | Floating-point addition |
| | | | | | |
| 959 | `0x4246ac` | **FLOAT_SQRT** | `(unique, 0x10000223, 4)` | `(unique, 0x1000021b, 4)` | Floating-point square root |
| | | | | | |
| 960 | `0x4246b2` | **INT2FLOAT** | `(unique, 0x10000257, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 961 | `0x4246ba` | **FLOAT_MULT** | `(unique, 0x10000243, 4)` | `(unique, 0x10000257, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 962 | `0x4246c4` | **INT2FLOAT** | `(unique, 0x100002b3, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 963 | `0x4246c8` | **FLOAT_MULT** | `(unique, 0x1000025f, 4)` | `(unique, 0x100002b3, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 964 | `0x4246d9` | **FLOAT_SUB** | `(unique, 0x1000024f, 4)` | `(stack, 0x4, 4), (unique, 0x10000243, 4)` | Floating-point subtraction |
| | | | | | |
| 965 | `0x4246e6` | **FLOAT_SUB** | `(unique, 0x1000026f, 4)` | `(stack, 0x8, 4), (unique, 0x1000025f, 4)` | Floating-point subtraction |
| | | | | | |
| 966 | `0x4246ee` | **FLOAT_MULT** | `(unique, 0x10000287, 4)` | `(unique, 0x1000026f, 4), (unique, 0x1000026f, 4)` | Floating-point multiplication |
| | | | | | |
| 967 | `0x4246f4` | **FLOAT_MULT** | `(unique, 0x1000029f, 4)` | `(unique, 0x1000024f, 4), (unique, 0x1000024f, 4)` | Floating-point multiplication |
| | | | | | |
| 968 | `0x4246f8` | **FLOAT_ADD** | `(unique, 0x10000293, 4)` | `(unique, 0x1000029f, 4), (unique, 0x10000287, 4)` | Floating-point addition |
| | | | | | |
| 969 | `0x4246fa` | **FLOAT_SQRT** | `(unique, 0x1000029b, 4)` | `(unique, 0x10000293, 4)` | Floating-point square root |
| | | | | | |
| 970 | `0x424700` | **CBRANCH** | `` | `(ram, 0x424708, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 971 | `0x424700` | **COPY** | `(unique, 0x10000b55, 4)` | `(unique, 0x100001e7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 972 | `0x424702` | **INT_ADD** | `(unique, 0x10000c3d, 4)` | `(register, 0x1c, 4), (const, 0x18, 4)` | Integer addition |
| 973 | `0x424702` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 974 | `0x424702` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 975 | `0x424702` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 976 | `0x424702` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c3d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 977 | `0x424706` | **CBRANCH** | `` | `(ram, 0x424717, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 978 | `0x42470f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x38, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 979 | `0x424711` | **CBRANCH** | `` | `(ram, 0x424a92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 980 | `0x42471b` | **FLOAT_SUB** | `(unique, 0x100002bb, 4)` | `(unique, 0x1000029b, 4), (stack, 0x20, 4)` | Floating-point subtraction |
| | | | | | |
| 981 | `0x424726` | **FLOAT_SUB** | `(unique, 0x1000046b, 4)` | `(unique, 0x10000223, 4), (stack, 0x20, 4)` | Floating-point subtraction |
| | | | | | |
| 982 | `0x42472f` | **FLOAT_MULT** | `(unique, 0x100002c7, 4)` | `(unique, 0x1000046b, 4), (unique, 0x100002bb, 4)` | Floating-point multiplication |
| | | | | | |
| 983 | `0x424731` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x100002c7, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 984 | `0x42473c` | **CBRANCH** | `` | `(ram, 0x42486d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 985 | `0x42473c` | **COPY** | `(unique, 0x10000b15, 4)` | `(unique, 0x10000243, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 986 | `0x424742` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000046b, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 987 | `0x42474d` | **CBRANCH** | `` | `(ram, 0x424751, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 988 | `0x42474f` | **FLOAT_NEG** | `(unique, 0x1000047b, 4)` | `(unique, 0x1000046b, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 989 | `0x424751` | **MULTIEQUAL** | `(unique, 0x10000477, 4)` | `(unique, 0x1000046b, 4), (unique, 0x1000047b, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 990 | `0x424755` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100002bb, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 991 | `0x424760` | **CBRANCH** | `` | `(ram, 0x424764, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 992 | `0x424762` | **FLOAT_NEG** | `(unique, 0x100002d7, 4)` | `(unique, 0x100002bb, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 993 | `0x424764` | **INT_ADD** | `(unique, 0x10000c41, 4)` | `(register, 0x1c, 4), (const, 0xc, 4)` | Integer addition |
| 994 | `0x424764` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 995 | `0x424764` | **INT_SEXT** | `(unique, 0x10000c45, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 996 | `0x424764` | **MULTIEQUAL** | `(unique, 0x100002d3, 4)` | `(unique, 0x100002bb, 4), (unique, 0x100002d7, 4)` | SSA phi-node: merge values from multiple contro... |
| 997 | `0x424764` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c41, 4)` | Type cast without changing bit representation |
| 998 | `0x424764` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000c45, 4)` | Type cast without changing bit representation |
| | | | | | |
| 999 | `0x424770` | **INT_ADD** | `(unique, 0x10000c49, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| 1000 | `0x424770` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1001 | `0x424770` | **INT_SEXT** | `(unique, 0x10000c4d, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1002 | `0x424770` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c49, 4)` | Type cast without changing bit representation |
| 1003 | `0x424770` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000c4d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1004 | `0x424781` | **INT2FLOAT** | `(unique, 0x1000049f, 4)` | `(unique, 0x10000c51, 4)` | P-code operation |
| 1005 | `0x424781` | **CAST** | `(unique, 0x10000c51, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1006 | `0x42478b` | **FLOAT_MULT** | `(unique, 0x1000049b, 4)` | `(unique, 0x1000049f, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 1007 | `0x42479a` | **FLOAT_MULT** | `(unique, 0x100002eb, 4)` | `(unique, 0x100001cb, 4), (unique, 0x100002d3, 4)` | Floating-point multiplication |
| | | | | | |
| 1008 | `0x4247a3` | **FLOAT_MULT** | `(unique, 0x100002f3, 4)` | `(unique, 0x100001e7, 4), (unique, 0x100002d3, 4)` | Floating-point multiplication |
| | | | | | |
| 1009 | `0x4247ac` | **FLOAT_MULT** | `(unique, 0x100002fb, 4)` | `(unique, 0x1000049b, 4), (unique, 0x100002d3, 4)` | Floating-point multiplication |
| | | | | | |
| 1010 | `0x4247ba` | **INT2FLOAT** | `(unique, 0x100004c7, 4)` | `(unique, 0x10000c55, 4)` | P-code operation |
| 1011 | `0x4247ba` | **CAST** | `(unique, 0x10000c55, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1012 | `0x4247be` | **FLOAT_MULT** | `(unique, 0x100004c3, 4)` | `(unique, 0x100004c7, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 1013 | `0x4247cd` | **FLOAT_MULT** | `(unique, 0x100004b7, 4)` | `(unique, 0x10000243, 4), (unique, 0x10000477, 4)` | Floating-point multiplication |
| | | | | | |
| 1014 | `0x4247d5` | **FLOAT_MULT** | `(unique, 0x1000040f, 4)` | `(unique, 0x1000025f, 4), (unique, 0x10000477, 4)` | Floating-point multiplication |
| | | | | | |
| 1015 | `0x4247e0` | **FLOAT_MULT** | `(unique, 0x100004cf, 4)` | `(unique, 0x100004c3, 4), (unique, 0x10000477, 4)` | Floating-point multiplication |
| | | | | | |
| 1016 | `0x4247ec` | **FLOAT_ADD** | `(unique, 0x100004db, 4)` | `(unique, 0x100004b7, 4), (unique, 0x100002eb, 4)` | Floating-point addition |
| | | | | | |
| 1017 | `0x4247f7` | **FLOAT_ADD** | `(unique, 0x100003fb, 4)` | `(unique, 0x1000040f, 4), (unique, 0x100002f3, 4)` | Floating-point addition |
| | | | | | |
| 1018 | `0x424801` | **FLOAT_ADD** | `(unique, 0x1000038b, 4)` | `(unique, 0x100004cf, 4), (unique, 0x100002fb, 4)` | Floating-point addition |
| | | | | | |
| 1019 | `0x424809` | **FLOAT_ADD** | `(unique, 0x10000337, 4)` | `(unique, 0x100002d3, 4), (unique, 0x10000477, 4)` | Floating-point addition |
| | | | | | |
| 1020 | `0x42480d` | **FLOAT_DIV** | `(unique, 0x1000033b, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000337, 4)` | Floating-point division |
| | | | | | |
| 1021 | `0x42481b` | **FLOAT_MULT** | `(unique, 0x10000343, 4)` | `(unique, 0x100004db, 4), (unique, 0x1000033b, 4)` | Floating-point multiplication |
| | | | | | |
| 1022 | `0x424829` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x28, 4), (unique, 0x10000343, 4)` | Store value to memory address |
| 1023 | `0x424829` | **INDIRECT** | `(ram, 0x969070, 1)` | `(register, 0xc, 1), (const, 0x942, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x424829` | **INDIRECT** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (const, 0x942, 4)` | Indirect effect: value implicitly modified thro... |
| 1025 | `0x424829` | **INDIRECT** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (const, 0x942, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x424829` | **INDIRECT** | `(ram, 0x9690e8, 4)` | `(ram, 0x9690e8, 4), (const, 0x942, 4)` | Indirect effect: value implicitly modified thro... |
| 1027 | `0x424829` | **INDIRECT** | `(ram, 0x9690ec, 4)` | `(ram, 0x9690ec, 4), (const, 0x942, 4)` | Indirect effect: value implicitly modified thro... |
| 1028 | `0x424829` | **INDIRECT** | `(ram, 0x9690f0, 4)` | `(ram, 0x9690f0, 4), (const, 0x942, 4)` | Indirect effect: value implicitly modified thro... |
| 1029 | `0x424829` | **INDIRECT** | `(ram, 0x9690f4, 4)` | `(ram, 0x9690f4, 4), (const, 0x942, 4)` | Indirect effect: value implicitly modified thro... |
| 1030 | `0x424829` | **INDIRECT** | `(ram, 0x9690f8, 4)` | `(ram, 0x9690f8, 4), (const, 0x942, 4)` | Indirect effect: value implicitly modified thro... |
| 1031 | `0x424829` | **INDIRECT** | `(ram, 0x9690fc, 4)` | `(ram, 0x9690fc, 4), (const, 0x942, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x424829` | **INDIRECT** | `(ram, 0x969100, 4)` | `(ram, 0x969100, 4), (const, 0x942, 4)` | Indirect effect: value implicitly modified thro... |
| 1033 | `0x424829` | **INDIRECT** | `(ram, 0x969104, 4)` | `(ram, 0x969104, 4), (const, 0x942, 4)` | Indirect effect: value implicitly modified thro... |
| 1034 | `0x424829` | **INDIRECT** | `(ram, 0x969108, 4)` | `(ram, 0x969108, 4), (const, 0x942, 4)` | Indirect effect: value implicitly modified thro... |
| 1035 | `0x424829` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x942, 4)` | Indirect effect: value implicitly modified thro... |
| 1036 | `0x424829` | **INDIRECT** | `(ram, 0xc0fcb5, 1)` | `(ram, 0xc0fcb5, 1), (const, 0x942, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1037 | `0x42482b` | **FLOAT_MULT** | `(unique, 0x1000034f, 4)` | `(unique, 0x100003fb, 4), (unique, 0x1000033b, 4)` | Floating-point multiplication |
| | | | | | |
| 1038 | `0x424837` | **FLOAT_MULT** | `(unique, 0x1000035f, 4)` | `(unique, 0x1000038b, 4), (unique, 0x1000033b, 4)` | Floating-point multiplication |
| | | | | | |
| 1039 | `0x424839` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 1040 | `0x424839` | **INDIRECT** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (const, 0x95b, 4)` | Indirect effect: value implicitly modified thro... |
| 1041 | `0x424839` | **INDIRECT** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (const, 0x95b, 4)` | Indirect effect: value implicitly modified thro... |
| 1042 | `0x424839` | **INDIRECT** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (const, 0x95b, 4)` | Indirect effect: value implicitly modified thro... |
| 1043 | `0x424839` | **INDIRECT** | `(ram, 0x9690e8, 4)` | `(ram, 0x9690e8, 4), (const, 0x95b, 4)` | Indirect effect: value implicitly modified thro... |
| 1044 | `0x424839` | **INDIRECT** | `(ram, 0x9690ec, 4)` | `(ram, 0x9690ec, 4), (const, 0x95b, 4)` | Indirect effect: value implicitly modified thro... |
| 1045 | `0x424839` | **INDIRECT** | `(ram, 0x9690f0, 4)` | `(ram, 0x9690f0, 4), (const, 0x95b, 4)` | Indirect effect: value implicitly modified thro... |
| 1046 | `0x424839` | **INDIRECT** | `(ram, 0x9690f4, 4)` | `(ram, 0x9690f4, 4), (const, 0x95b, 4)` | Indirect effect: value implicitly modified thro... |
| 1047 | `0x424839` | **INDIRECT** | `(ram, 0x9690f8, 4)` | `(ram, 0x9690f8, 4), (const, 0x95b, 4)` | Indirect effect: value implicitly modified thro... |
| 1048 | `0x424839` | **INDIRECT** | `(ram, 0x9690fc, 4)` | `(ram, 0x9690fc, 4), (const, 0x95b, 4)` | Indirect effect: value implicitly modified thro... |
| 1049 | `0x424839` | **INDIRECT** | `(ram, 0x969100, 4)` | `(ram, 0x969100, 4), (const, 0x95b, 4)` | Indirect effect: value implicitly modified thro... |
| 1050 | `0x424839` | **INDIRECT** | `(ram, 0x969104, 4)` | `(ram, 0x969104, 4), (const, 0x95b, 4)` | Indirect effect: value implicitly modified thro... |
| 1051 | `0x424839` | **INDIRECT** | `(ram, 0x969108, 4)` | `(ram, 0x969108, 4), (const, 0x95b, 4)` | Indirect effect: value implicitly modified thro... |
| 1052 | `0x424839` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x95b, 4)` | Indirect effect: value implicitly modified thro... |
| 1053 | `0x424839` | **INDIRECT** | `(ram, 0xc0fcb5, 1)` | `(ram, 0xc0fcb5, 1), (const, 0x95b, 4)` | Indirect effect: value implicitly modified thro... |
| 1054 | `0x424839` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x28, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1055 | `0x42484b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 1056 | `0x42484b` | **INDIRECT** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (const, 0x976, 4)` | Indirect effect: value implicitly modified thro... |
| 1057 | `0x42484b` | **INDIRECT** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (const, 0x976, 4)` | Indirect effect: value implicitly modified thro... |
| 1058 | `0x42484b` | **INDIRECT** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (const, 0x976, 4)` | Indirect effect: value implicitly modified thro... |
| 1059 | `0x42484b` | **INDIRECT** | `(ram, 0x9690e8, 4)` | `(ram, 0x9690e8, 4), (const, 0x976, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x42484b` | **INDIRECT** | `(ram, 0x9690ec, 4)` | `(ram, 0x9690ec, 4), (const, 0x976, 4)` | Indirect effect: value implicitly modified thro... |
| 1061 | `0x42484b` | **INDIRECT** | `(ram, 0x9690f0, 4)` | `(ram, 0x9690f0, 4), (const, 0x976, 4)` | Indirect effect: value implicitly modified thro... |
| 1062 | `0x42484b` | **INDIRECT** | `(ram, 0x9690f4, 4)` | `(ram, 0x9690f4, 4), (const, 0x976, 4)` | Indirect effect: value implicitly modified thro... |
| 1063 | `0x42484b` | **INDIRECT** | `(ram, 0x9690f8, 4)` | `(ram, 0x9690f8, 4), (const, 0x976, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x42484b` | **INDIRECT** | `(ram, 0x9690fc, 4)` | `(ram, 0x9690fc, 4), (const, 0x976, 4)` | Indirect effect: value implicitly modified thro... |
| 1065 | `0x42484b` | **INDIRECT** | `(ram, 0x969100, 4)` | `(ram, 0x969100, 4), (const, 0x976, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x42484b` | **INDIRECT** | `(ram, 0x969104, 4)` | `(ram, 0x969104, 4), (const, 0x976, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x42484b` | **INDIRECT** | `(ram, 0x969108, 4)` | `(ram, 0x969108, 4), (const, 0x976, 4)` | Indirect effect: value implicitly modified thro... |
| 1068 | `0x42484b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x976, 4)` | Indirect effect: value implicitly modified thro... |
| 1069 | `0x42484b` | **INDIRECT** | `(ram, 0xc0fcb5, 1)` | `(ram, 0xc0fcb5, 1), (const, 0x976, 4)` | Indirect effect: value implicitly modified thro... |
| 1070 | `0x42484b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x28, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1071 | `0x42484e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x420d40, 8), (stack, 0x28, 4), (const, 0x40a00000, 4)` | Direct function call |
| 1072 | `0x42484e` | **INDIRECT** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (const, 0x979, 4)` | Indirect effect: value implicitly modified thro... |
| 1073 | `0x42484e` | **INDIRECT** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified thro... |
| 1074 | `0x42484e` | **INDIRECT** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified thro... |
| 1075 | `0x42484e` | **INDIRECT** | `(ram, 0x9690e8, 4)` | `(ram, 0x9690e8, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified thro... |
| 1076 | `0x42484e` | **INDIRECT** | `(ram, 0x9690ec, 4)` | `(ram, 0x9690ec, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified thro... |
| 1077 | `0x42484e` | **INDIRECT** | `(ram, 0x9690f0, 4)` | `(ram, 0x9690f0, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified thro... |
| 1078 | `0x42484e` | **INDIRECT** | `(ram, 0x9690f4, 4)` | `(ram, 0x9690f4, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified thro... |
| 1079 | `0x42484e` | **INDIRECT** | `(ram, 0x9690f8, 4)` | `(ram, 0x9690f8, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified thro... |
| 1080 | `0x42484e` | **INDIRECT** | `(ram, 0x9690fc, 4)` | `(ram, 0x9690fc, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified thro... |
| 1081 | `0x42484e` | **INDIRECT** | `(ram, 0x969100, 4)` | `(ram, 0x969100, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified thro... |
| 1082 | `0x42484e` | **INDIRECT** | `(ram, 0x969104, 4)` | `(ram, 0x969104, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified thro... |
| 1083 | `0x42484e` | **INDIRECT** | `(ram, 0x969108, 4)` | `(ram, 0x969108, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified thro... |
| 1084 | `0x42484e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified thro... |
| 1085 | `0x42484e` | **INDIRECT** | `(ram, 0xc0fcb5, 1)` | `(ram, 0xc0fcb5, 1), (const, 0x979, 4)` | Indirect effect: value implicitly modified thro... |
| 1086 | `0x42484e` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(register, 0x4, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified thro... |
| 1087 | `0x42484e` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(unique, 0x10000b19, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified thro... |
| 1088 | `0x42484e` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(unique, 0x1000033b, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified thro... |
| 1089 | `0x42484e` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(unique, 0x1000025f, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified thro... |
| 1090 | `0x42484e` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified thro... |
| 1091 | `0x42484e` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified thro... |
| 1092 | `0x42484e` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(unique, 0x10000223, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified thro... |
| 1093 | `0x42484e` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(unique, 0x1000029b, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified thro... |
| 1094 | `0x42484e` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified thro... |
| 1095 | `0x42484e` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(register, 0x0, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified thro... |
| 1096 | `0x42484e` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(unique, 0x10000343, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified thro... |
| 1097 | `0x42484e` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(unique, 0x1000034f, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified thro... |
| 1098 | `0x42484e` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(unique, 0x1000035f, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified thro... |
| 1099 | `0x42484e` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified thro... |
| 1100 | `0x42484e` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified thro... |
| 1101 | `0x42484e` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified thro... |
| 1102 | `0x42484e` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified thro... |
| 1103 | `0x42484e` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified thro... |
| 1104 | `0x42484e` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified thro... |
| 1105 | `0x42484e` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(unique, 0x100004db, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified thro... |
| 1106 | `0x42484e` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(unique, 0x100003fb, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified thro... |
| 1107 | `0x42484e` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(unique, 0x100004b7, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified thro... |
| 1108 | `0x42484e` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(unique, 0x100004cf, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified thro... |
| 1109 | `0x42484e` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(unique, 0x1000024f, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified thro... |
| 1110 | `0x42484e` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified thro... |
| 1111 | `0x42484e` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified thro... |
| 1112 | `0x42484e` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified thro... |
| 1113 | `0x42484e` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(unique, 0x100001d7, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified thro... |
| 1114 | `0x42484e` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x100002eb, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified thro... |
| 1115 | `0x42484e` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified thro... |
| 1116 | `0x42484e` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x100004c3, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified thro... |
| 1117 | `0x42484e` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified thro... |
| 1118 | `0x42484e` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x1000049b, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified thro... |
| 1119 | `0x42484e` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified thro... |
| 1120 | `0x42484e` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified thro... |
| 1121 | `0x42484e` | **COPY** | `(unique, 0x10000b19, 4)` | `(unique, 0x10000477, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1122 | `0x424853` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1123 | `0x424855` | **CBRANCH** | `` | `(ram, 0x424878, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1124 | `0x424855` | **COPY** | `(unique, 0x10000b11, 4)` | `(stack, 0xfffffffffffffe88, 4)` | Direct copy/assignment of a value |
| 1125 | `0x424855` | **COPY** | `(unique, 0x10000b45, 4)` | `(stack, 0xfffffffffffffeac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1126 | `0x424862` | **FLOAT_MULT** | `(unique, 0x100004eb, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe8...` | Floating-point multiplication |
| | | | | | |
| 1127 | `0x424866` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x34, 4), (unique, 0x100004eb, 4)` | Store value to memory address |
| 1128 | `0x424866` | **INDIRECT** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (const, 0x99b, 4)` | Indirect effect: value implicitly modified thro... |
| 1129 | `0x424866` | **INDIRECT** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (const, 0x99b, 4)` | Indirect effect: value implicitly modified thro... |
| 1130 | `0x424866` | **INDIRECT** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (const, 0x99b, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x424866` | **INDIRECT** | `(ram, 0x9690e8, 4)` | `(ram, 0x9690e8, 4), (const, 0x99b, 4)` | Indirect effect: value implicitly modified thro... |
| 1132 | `0x424866` | **INDIRECT** | `(ram, 0x9690ec, 4)` | `(ram, 0x9690ec, 4), (const, 0x99b, 4)` | Indirect effect: value implicitly modified thro... |
| 1133 | `0x424866` | **INDIRECT** | `(ram, 0x9690f0, 4)` | `(ram, 0x9690f0, 4), (const, 0x99b, 4)` | Indirect effect: value implicitly modified thro... |
| 1134 | `0x424866` | **INDIRECT** | `(ram, 0x9690f4, 4)` | `(ram, 0x9690f4, 4), (const, 0x99b, 4)` | Indirect effect: value implicitly modified thro... |
| 1135 | `0x424866` | **INDIRECT** | `(ram, 0x9690f8, 4)` | `(ram, 0x9690f8, 4), (const, 0x99b, 4)` | Indirect effect: value implicitly modified thro... |
| 1136 | `0x424866` | **INDIRECT** | `(ram, 0x9690fc, 4)` | `(ram, 0x9690fc, 4), (const, 0x99b, 4)` | Indirect effect: value implicitly modified thro... |
| 1137 | `0x424866` | **INDIRECT** | `(ram, 0x969100, 4)` | `(ram, 0x969100, 4), (const, 0x99b, 4)` | Indirect effect: value implicitly modified thro... |
| 1138 | `0x424866` | **INDIRECT** | `(ram, 0x969104, 4)` | `(ram, 0x969104, 4), (const, 0x99b, 4)` | Indirect effect: value implicitly modified thro... |
| 1139 | `0x424866` | **INDIRECT** | `(ram, 0x969108, 4)` | `(ram, 0x969108, 4), (const, 0x99b, 4)` | Indirect effect: value implicitly modified thro... |
| 1140 | `0x424866` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x99b, 4)` | Indirect effect: value implicitly modified thro... |
| 1141 | `0x424866` | **INDIRECT** | `(ram, 0xc0fcb5, 1)` | `(ram, 0xc0fcb5, 1), (const, 0x99b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1142 | `0x424868` | **BRANCH** | `` | `(ram, 0x4249ac, 1)` | Unconditional jump to target address |
| | | | | | |
| 1143 | `0x424878` | **MULTIEQUAL** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| 1144 | `0x424878` | **MULTIEQUAL** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (ram, 0x969074, 4)` | SSA phi-node: merge values from multiple contro... |
| 1145 | `0x424878` | **MULTIEQUAL** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (ram, 0x969078, 4)` | SSA phi-node: merge values from multiple contro... |
| 1146 | `0x424878` | **MULTIEQUAL** | `(ram, 0x9690e8, 4)` | `(ram, 0x9690e8, 4), (ram, 0x9690e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1147 | `0x424878` | **MULTIEQUAL** | `(ram, 0x9690ec, 4)` | `(ram, 0x9690ec, 4), (ram, 0x9690ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 1148 | `0x424878` | **MULTIEQUAL** | `(ram, 0x9690f0, 4)` | `(ram, 0x9690f0, 4), (ram, 0x9690f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1149 | `0x424878` | **MULTIEQUAL** | `(ram, 0x9690f4, 4)` | `(ram, 0x9690f4, 4), (ram, 0x9690f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1150 | `0x424878` | **MULTIEQUAL** | `(ram, 0x9690f8, 4)` | `(ram, 0x9690f8, 4), (ram, 0x9690f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1151 | `0x424878` | **MULTIEQUAL** | `(ram, 0x9690fc, 4)` | `(ram, 0x9690fc, 4), (ram, 0x9690fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1152 | `0x424878` | **MULTIEQUAL** | `(ram, 0x969100, 4)` | `(ram, 0x969100, 4), (ram, 0x969100, 4)` | SSA phi-node: merge values from multiple contro... |
| 1153 | `0x424878` | **MULTIEQUAL** | `(ram, 0x969104, 4)` | `(ram, 0x969104, 4), (ram, 0x969104, 4)` | SSA phi-node: merge values from multiple contro... |
| 1154 | `0x424878` | **MULTIEQUAL** | `(ram, 0x969108, 4)` | `(ram, 0x969108, 4), (ram, 0x969108, 4)` | SSA phi-node: merge values from multiple contro... |
| 1155 | `0x424878` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1156 | `0x424878` | **MULTIEQUAL** | `(ram, 0xc0fcb5, 1)` | `(ram, 0xc0fcb5, 1), (ram, 0xc0fcb5, 1)` | SSA phi-node: merge values from multiple contro... |
| 1157 | `0x424878` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(unique, 0x10000b11, 4), (unique, 0x10000b15, 4)` | SSA phi-node: merge values from multiple contro... |
| 1158 | `0x424878` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1159 | `0x424878` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (unique, 0x100001cb, 4)` | SSA phi-node: merge values from multiple contro... |
| 1160 | `0x424878` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (unique, 0x1000025f, 4)` | SSA phi-node: merge values from multiple contro... |
| 1161 | `0x424878` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 1162 | `0x424878` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 1163 | `0x424878` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (unique, 0x10000223, 4)` | SSA phi-node: merge values from multiple contro... |
| 1164 | `0x424878` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (unique, 0x1000029b, 4)` | SSA phi-node: merge values from multiple contro... |
| 1165 | `0x424878` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 1166 | `0x424878` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(unique, 0x10000b45, 4), (unique, 0x10000b55, 4)` | SSA phi-node: merge values from multiple contro... |
| 1167 | `0x424878` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1168 | `0x424878` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1169 | `0x424878` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1170 | `0x424878` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1171 | `0x424878` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1172 | `0x424878` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1173 | `0x424878` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1174 | `0x424878` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1175 | `0x424878` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 1176 | `0x424878` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 1177 | `0x424878` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 1178 | `0x424878` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1179 | `0x424878` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1180 | `0x424878` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (unique, 0x1000024f, 4)` | SSA phi-node: merge values from multiple contro... |
| 1181 | `0x424878` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1182 | `0x424878` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1183 | `0x424878` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1184 | `0x424878` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (unique, 0x100001d7, 4)` | SSA phi-node: merge values from multiple contro... |
| 1185 | `0x424878` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1186 | `0x424878` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1187 | `0x424878` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1188 | `0x424878` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1189 | `0x424878` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1190 | `0x424878` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1191 | `0x424878` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1192 | `0x42487c` | **FLOAT_SUB** | `(unique, 0x100004f7, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0x24, 4)` | Floating-point subtraction |
| | | | | | |
| 1193 | `0x424887` | **FLOAT_SUB** | `(unique, 0x10000527, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0x24, 4)` | Floating-point subtraction |
| | | | | | |
| 1194 | `0x424890` | **FLOAT_MULT** | `(unique, 0x10000503, 4)` | `(unique, 0x10000527, 4), (unique, 0x100004f7, 4)` | Floating-point multiplication |
| | | | | | |
| 1195 | `0x424892` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x10000503, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1196 | `0x42489d` | **CBRANCH** | `` | `(ram, 0x424a8e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1197 | `0x4248a3` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000527, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 1198 | `0x4248ae` | **CBRANCH** | `` | `(ram, 0x4248b2, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1199 | `0x4248b0` | **FLOAT_NEG** | `(unique, 0x10000537, 4)` | `(unique, 0x10000527, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 1200 | `0x4248b2` | **MULTIEQUAL** | `(unique, 0x10000533, 4)` | `(unique, 0x10000527, 4), (unique, 0x10000537, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1201 | `0x4248b6` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100004f7, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 1202 | `0x4248c1` | **CBRANCH** | `` | `(ram, 0x4248c5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1203 | `0x4248c3` | **FLOAT_NEG** | `(unique, 0x10000513, 4)` | `(unique, 0x100004f7, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 1204 | `0x4248c5` | **MULTIEQUAL** | `(unique, 0x1000050f, 4)` | `(unique, 0x100004f7, 4), (unique, 0x10000513, 4)` | SSA phi-node: merge values from multiple contro... |
| 1205 | `0x4248c5` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1206 | `0x4248d3` | **CALL** | `(unique, 0x10000c59, 4)` | `(ram, 0x420a10, 8), (unique, 0x7f00, 4)` | Direct function call |
| 1207 | `0x4248d3` | **INDIRECT** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (const, 0xfd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1208 | `0x4248d3` | **INDIRECT** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (const, 0xfd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1209 | `0x4248d3` | **INDIRECT** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (const, 0xfd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1210 | `0x4248d3` | **INDIRECT** | `(ram, 0x9690e8, 4)` | `(ram, 0x9690e8, 4), (const, 0xfd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1211 | `0x4248d3` | **INDIRECT** | `(ram, 0x9690ec, 4)` | `(ram, 0x9690ec, 4), (const, 0xfd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1212 | `0x4248d3` | **INDIRECT** | `(ram, 0x9690f0, 4)` | `(ram, 0x9690f0, 4), (const, 0xfd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1213 | `0x4248d3` | **INDIRECT** | `(ram, 0x9690f4, 4)` | `(ram, 0x9690f4, 4), (const, 0xfd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1214 | `0x4248d3` | **INDIRECT** | `(ram, 0x9690f8, 4)` | `(ram, 0x9690f8, 4), (const, 0xfd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1215 | `0x4248d3` | **INDIRECT** | `(ram, 0x9690fc, 4)` | `(ram, 0x9690fc, 4), (const, 0xfd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1216 | `0x4248d3` | **INDIRECT** | `(ram, 0x969100, 4)` | `(ram, 0x969100, 4), (const, 0xfd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1217 | `0x4248d3` | **INDIRECT** | `(ram, 0x969104, 4)` | `(ram, 0x969104, 4), (const, 0xfd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1218 | `0x4248d3` | **INDIRECT** | `(ram, 0x969108, 4)` | `(ram, 0x969108, 4), (const, 0xfd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1219 | `0x4248d3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1220 | `0x4248d3` | **INDIRECT** | `(ram, 0xc0fcb5, 1)` | `(ram, 0xc0fcb5, 1), (const, 0xfd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1221 | `0x4248d3` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xfd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1222 | `0x4248d3` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(unique, 0x10000b1d, 4), (const, 0xfd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1223 | `0x4248d3` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(unique, 0x10000b21, 4), (const, 0xfd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1224 | `0x4248d3` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xfd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1225 | `0x4248d3` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xfd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1226 | `0x4248d3` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0xfd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1227 | `0x4248d3` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xfd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1228 | `0x4248d3` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xfd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1229 | `0x4248d3` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xfd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1230 | `0x4248d3` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xfd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1231 | `0x4248d3` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xfd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1232 | `0x4248d3` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xfd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1233 | `0x4248d3` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xfd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1234 | `0x4248d3` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xfd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1235 | `0x4248d3` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xfd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1236 | `0x4248d3` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xfd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1237 | `0x4248d3` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xfd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1238 | `0x4248d3` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xfd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1239 | `0x4248d3` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xfd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1240 | `0x4248d3` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xfd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1241 | `0x4248d3` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xfd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1242 | `0x4248d3` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xfd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1243 | `0x4248d3` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xfd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1244 | `0x4248d3` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xfd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1245 | `0x4248d3` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xfd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1246 | `0x4248d3` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xfd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1247 | `0x4248d3` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xfd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1248 | `0x4248d3` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xfd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1249 | `0x4248d3` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xfd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1250 | `0x4248d3` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xfd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1251 | `0x4248d3` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xfd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1252 | `0x4248d3` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xfd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1253 | `0x4248d3` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xfd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1254 | `0x4248d3` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xfd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1255 | `0x4248d3` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xfd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1256 | `0x4248d3` | **COPY** | `(unique, 0x10000b1d, 4)` | `(unique, 0x10000533, 4)` | Direct copy/assignment of a value |
| 1257 | `0x4248d3` | **COPY** | `(unique, 0x10000b21, 4)` | `(unique, 0x1000050f, 4)` | Direct copy/assignment of a value |
| 1258 | `0x4248d3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000c59, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1259 | `0x4248dc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1260 | `0x4248dc` | **FLOAT_MULT** | `(unique, 0x10000557, 4)` | `(stack, 0xfffffffffffffe90, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 1261 | `0x4248e8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1262 | `0x4248e8` | **FLOAT_MULT** | `(unique, 0x10000563, 4)` | `(stack, 0xfffffffffffffe90, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1263 | `0x4248e8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1264 | `0x4248f3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1265 | `0x4248f3` | **FLOAT_MULT** | `(unique, 0x1000056f, 4)` | `(stack, 0xfffffffffffffe90, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1266 | `0x4248f3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1267 | `0x4248f6` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1268 | `0x424902` | **CALL** | `(unique, 0x10000c5d, 4)` | `(ram, 0x420a10, 8), (unique, 0x7f00, 4)` | Direct function call |
| 1269 | `0x424902` | **INDIRECT** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 1270 | `0x424902` | **INDIRECT** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 1271 | `0x424902` | **INDIRECT** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 1272 | `0x424902` | **INDIRECT** | `(ram, 0x9690e8, 4)` | `(ram, 0x9690e8, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 1273 | `0x424902` | **INDIRECT** | `(ram, 0x9690ec, 4)` | `(ram, 0x9690ec, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 1274 | `0x424902` | **INDIRECT** | `(ram, 0x9690f0, 4)` | `(ram, 0x9690f0, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 1275 | `0x424902` | **INDIRECT** | `(ram, 0x9690f4, 4)` | `(ram, 0x9690f4, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 1276 | `0x424902` | **INDIRECT** | `(ram, 0x9690f8, 4)` | `(ram, 0x9690f8, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 1277 | `0x424902` | **INDIRECT** | `(ram, 0x9690fc, 4)` | `(ram, 0x9690fc, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 1278 | `0x424902` | **INDIRECT** | `(ram, 0x969100, 4)` | `(ram, 0x969100, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 1279 | `0x424902` | **INDIRECT** | `(ram, 0x969104, 4)` | `(ram, 0x969104, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 1280 | `0x424902` | **INDIRECT** | `(ram, 0x969108, 4)` | `(ram, 0x969108, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 1281 | `0x424902` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 1282 | `0x424902` | **INDIRECT** | `(ram, 0xc0fcb5, 1)` | `(ram, 0xc0fcb5, 1), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 1283 | `0x424902` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 1284 | `0x424902` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 1285 | `0x424902` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 1286 | `0x424902` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 1287 | `0x424902` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 1288 | `0x424902` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 1289 | `0x424902` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 1290 | `0x424902` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 1291 | `0x424902` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 1292 | `0x424902` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 1293 | `0x424902` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 1294 | `0x424902` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 1295 | `0x424902` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 1296 | `0x424902` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(unique, 0x10000557, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 1297 | `0x424902` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(unique, 0x10000563, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 1298 | `0x424902` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(unique, 0x1000056f, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 1299 | `0x424902` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 1300 | `0x424902` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 1301 | `0x424902` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 1302 | `0x424902` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 1303 | `0x424902` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 1304 | `0x424902` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 1305 | `0x424902` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 1306 | `0x424902` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 1307 | `0x424902` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 1308 | `0x424902` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 1309 | `0x424902` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 1310 | `0x424902` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 1311 | `0x424902` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 1312 | `0x424902` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 1313 | `0x424902` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 1314 | `0x424902` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 1315 | `0x424902` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 1316 | `0x424902` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 1317 | `0x424902` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 1318 | `0x424902` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000c5d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1319 | `0x42490b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1320 | `0x42490b` | **FLOAT_MULT** | `(unique, 0x10000583, 4)` | `(stack, 0xfffffffffffffe8c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 1321 | `0x424918` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1322 | `0x424918` | **FLOAT_MULT** | `(unique, 0x100005a7, 4)` | `(stack, 0xfffffffffffffe8c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1323 | `0x424918` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1324 | `0x424920` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1325 | `0x424920` | **FLOAT_MULT** | `(unique, 0x1000063f, 4)` | `(stack, 0xfffffffffffffe8c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1326 | `0x424920` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1327 | `0x42492c` | **FLOAT_ADD** | `(unique, 0x10000597, 4)` | `(unique, 0x10000583, 4), (stack, 0xfffffffffffffebc, 4)` | Floating-point addition |
| | | | | | |
| 1328 | `0x424937` | **FLOAT_ADD** | `(unique, 0x100005bf, 4)` | `(unique, 0x100005a7, 4), (stack, 0xfffffffffffffec0, 4)` | Floating-point addition |
| | | | | | |
| 1329 | `0x424942` | **FLOAT_ADD** | `(unique, 0x100005f7, 4)` | `(unique, 0x1000063f, 4), (stack, 0xfffffffffffffec4, 4)` | Floating-point addition |
| | | | | | |
| 1330 | `0x42494a` | **FLOAT_ADD** | `(unique, 0x1000061b, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe8...` | Floating-point addition |
| | | | | | |
| 1331 | `0x42494e` | **FLOAT_DIV** | `(unique, 0x10000617, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000061b, 4)` | Floating-point division |
| | | | | | |
| 1332 | `0x42495f` | **FLOAT_MULT** | `(unique, 0x1000060f, 4)` | `(unique, 0x10000597, 4), (unique, 0x10000617, 4)` | Floating-point multiplication |
| | | | | | |
| 1333 | `0x42496b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x28, 4), (unique, 0x1000060f, 4)` | Store value to memory address |
| 1334 | `0x42496b` | **INDIRECT** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (const, 0x10e0, 4)` | Indirect effect: value implicitly modified thro... |
| 1335 | `0x42496b` | **INDIRECT** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (const, 0x10e0, 4)` | Indirect effect: value implicitly modified thro... |
| 1336 | `0x42496b` | **INDIRECT** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (const, 0x10e0, 4)` | Indirect effect: value implicitly modified thro... |
| 1337 | `0x42496b` | **INDIRECT** | `(ram, 0x9690e8, 4)` | `(ram, 0x9690e8, 4), (const, 0x10e0, 4)` | Indirect effect: value implicitly modified thro... |
| 1338 | `0x42496b` | **INDIRECT** | `(ram, 0x9690ec, 4)` | `(ram, 0x9690ec, 4), (const, 0x10e0, 4)` | Indirect effect: value implicitly modified thro... |
| 1339 | `0x42496b` | **INDIRECT** | `(ram, 0x9690f0, 4)` | `(ram, 0x9690f0, 4), (const, 0x10e0, 4)` | Indirect effect: value implicitly modified thro... |
| 1340 | `0x42496b` | **INDIRECT** | `(ram, 0x9690f4, 4)` | `(ram, 0x9690f4, 4), (const, 0x10e0, 4)` | Indirect effect: value implicitly modified thro... |
| 1341 | `0x42496b` | **INDIRECT** | `(ram, 0x9690f8, 4)` | `(ram, 0x9690f8, 4), (const, 0x10e0, 4)` | Indirect effect: value implicitly modified thro... |
| 1342 | `0x42496b` | **INDIRECT** | `(ram, 0x9690fc, 4)` | `(ram, 0x9690fc, 4), (const, 0x10e0, 4)` | Indirect effect: value implicitly modified thro... |
| 1343 | `0x42496b` | **INDIRECT** | `(ram, 0x969100, 4)` | `(ram, 0x969100, 4), (const, 0x10e0, 4)` | Indirect effect: value implicitly modified thro... |
| 1344 | `0x42496b` | **INDIRECT** | `(ram, 0x969104, 4)` | `(ram, 0x969104, 4), (const, 0x10e0, 4)` | Indirect effect: value implicitly modified thro... |
| 1345 | `0x42496b` | **INDIRECT** | `(ram, 0x969108, 4)` | `(ram, 0x969108, 4), (const, 0x10e0, 4)` | Indirect effect: value implicitly modified thro... |
| 1346 | `0x42496b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x10e0, 4)` | Indirect effect: value implicitly modified thro... |
| 1347 | `0x42496b` | **INDIRECT** | `(ram, 0xc0fcb5, 1)` | `(ram, 0xc0fcb5, 1), (const, 0x10e0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1348 | `0x42496d` | **FLOAT_MULT** | `(unique, 0x100005d7, 4)` | `(unique, 0x100005bf, 4), (unique, 0x10000617, 4)` | Floating-point multiplication |
| | | | | | |
| 1349 | `0x424977` | **FLOAT_MULT** | `(unique, 0x100005e3, 4)` | `(unique, 0x100005f7, 4), (unique, 0x10000617, 4)` | Floating-point multiplication |
| | | | | | |
| 1350 | `0x424979` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100005...` | Store value to memory address |
| 1351 | `0x424979` | **INDIRECT** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (const, 0x10f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1352 | `0x424979` | **INDIRECT** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (const, 0x10f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1353 | `0x424979` | **INDIRECT** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (const, 0x10f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1354 | `0x424979` | **INDIRECT** | `(ram, 0x9690e8, 4)` | `(ram, 0x9690e8, 4), (const, 0x10f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1355 | `0x424979` | **INDIRECT** | `(ram, 0x9690ec, 4)` | `(ram, 0x9690ec, 4), (const, 0x10f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1356 | `0x424979` | **INDIRECT** | `(ram, 0x9690f0, 4)` | `(ram, 0x9690f0, 4), (const, 0x10f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1357 | `0x424979` | **INDIRECT** | `(ram, 0x9690f4, 4)` | `(ram, 0x9690f4, 4), (const, 0x10f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1358 | `0x424979` | **INDIRECT** | `(ram, 0x9690f8, 4)` | `(ram, 0x9690f8, 4), (const, 0x10f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1359 | `0x424979` | **INDIRECT** | `(ram, 0x9690fc, 4)` | `(ram, 0x9690fc, 4), (const, 0x10f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1360 | `0x424979` | **INDIRECT** | `(ram, 0x969100, 4)` | `(ram, 0x969100, 4), (const, 0x10f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1361 | `0x424979` | **INDIRECT** | `(ram, 0x969104, 4)` | `(ram, 0x969104, 4), (const, 0x10f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1362 | `0x424979` | **INDIRECT** | `(ram, 0x969108, 4)` | `(ram, 0x969108, 4), (const, 0x10f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1363 | `0x424979` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x10f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1364 | `0x424979` | **INDIRECT** | `(ram, 0xc0fcb5, 1)` | `(ram, 0xc0fcb5, 1), (const, 0x10f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1365 | `0x424979` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x28, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1366 | `0x424984` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100005...` | Store value to memory address |
| 1367 | `0x424984` | **INDIRECT** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (const, 0x1106, 4)` | Indirect effect: value implicitly modified thro... |
| 1368 | `0x424984` | **INDIRECT** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (const, 0x1106, 4)` | Indirect effect: value implicitly modified thro... |
| 1369 | `0x424984` | **INDIRECT** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (const, 0x1106, 4)` | Indirect effect: value implicitly modified thro... |
| 1370 | `0x424984` | **INDIRECT** | `(ram, 0x9690e8, 4)` | `(ram, 0x9690e8, 4), (const, 0x1106, 4)` | Indirect effect: value implicitly modified thro... |
| 1371 | `0x424984` | **INDIRECT** | `(ram, 0x9690ec, 4)` | `(ram, 0x9690ec, 4), (const, 0x1106, 4)` | Indirect effect: value implicitly modified thro... |
| 1372 | `0x424984` | **INDIRECT** | `(ram, 0x9690f0, 4)` | `(ram, 0x9690f0, 4), (const, 0x1106, 4)` | Indirect effect: value implicitly modified thro... |
| 1373 | `0x424984` | **INDIRECT** | `(ram, 0x9690f4, 4)` | `(ram, 0x9690f4, 4), (const, 0x1106, 4)` | Indirect effect: value implicitly modified thro... |
| 1374 | `0x424984` | **INDIRECT** | `(ram, 0x9690f8, 4)` | `(ram, 0x9690f8, 4), (const, 0x1106, 4)` | Indirect effect: value implicitly modified thro... |
| 1375 | `0x424984` | **INDIRECT** | `(ram, 0x9690fc, 4)` | `(ram, 0x9690fc, 4), (const, 0x1106, 4)` | Indirect effect: value implicitly modified thro... |
| 1376 | `0x424984` | **INDIRECT** | `(ram, 0x969100, 4)` | `(ram, 0x969100, 4), (const, 0x1106, 4)` | Indirect effect: value implicitly modified thro... |
| 1377 | `0x424984` | **INDIRECT** | `(ram, 0x969104, 4)` | `(ram, 0x969104, 4), (const, 0x1106, 4)` | Indirect effect: value implicitly modified thro... |
| 1378 | `0x424984` | **INDIRECT** | `(ram, 0x969108, 4)` | `(ram, 0x969108, 4), (const, 0x1106, 4)` | Indirect effect: value implicitly modified thro... |
| 1379 | `0x424984` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1106, 4)` | Indirect effect: value implicitly modified thro... |
| 1380 | `0x424984` | **INDIRECT** | `(ram, 0xc0fcb5, 1)` | `(ram, 0xc0fcb5, 1), (const, 0x1106, 4)` | Indirect effect: value implicitly modified thro... |
| 1381 | `0x424984` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x28, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1382 | `0x42498e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x420d40, 8), (stack, 0x28, 4), (const, 0x40a00000, 4)` | Direct function call |
| 1383 | `0x42498e` | **INDIRECT** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 1384 | `0x42498e` | **INDIRECT** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 1385 | `0x42498e` | **INDIRECT** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 1386 | `0x42498e` | **INDIRECT** | `(ram, 0x9690e8, 4)` | `(ram, 0x9690e8, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 1387 | `0x42498e` | **INDIRECT** | `(ram, 0x9690ec, 4)` | `(ram, 0x9690ec, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 1388 | `0x42498e` | **INDIRECT** | `(ram, 0x9690f0, 4)` | `(ram, 0x9690f0, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 1389 | `0x42498e` | **INDIRECT** | `(ram, 0x9690f4, 4)` | `(ram, 0x9690f4, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 1390 | `0x42498e` | **INDIRECT** | `(ram, 0x9690f8, 4)` | `(ram, 0x9690f8, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 1391 | `0x42498e` | **INDIRECT** | `(ram, 0x9690fc, 4)` | `(ram, 0x9690fc, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 1392 | `0x42498e` | **INDIRECT** | `(ram, 0x969100, 4)` | `(ram, 0x969100, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 1393 | `0x42498e` | **INDIRECT** | `(ram, 0x969104, 4)` | `(ram, 0x969104, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 1394 | `0x42498e` | **INDIRECT** | `(ram, 0x969108, 4)` | `(ram, 0x969108, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 1395 | `0x42498e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 1396 | `0x42498e` | **INDIRECT** | `(ram, 0xc0fcb5, 1)` | `(ram, 0xc0fcb5, 1), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 1397 | `0x42498e` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 1398 | `0x42498e` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 1399 | `0x42498e` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(unique, 0x10000617, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 1400 | `0x42498e` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 1401 | `0x42498e` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 1402 | `0x42498e` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 1403 | `0x42498e` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 1404 | `0x42498e` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 1405 | `0x42498e` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 1406 | `0x42498e` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 1407 | `0x42498e` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 1408 | `0x42498e` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 1409 | `0x42498e` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 1410 | `0x42498e` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 1411 | `0x42498e` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 1412 | `0x42498e` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 1413 | `0x42498e` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(unique, 0x1000060f, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 1414 | `0x42498e` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(unique, 0x100005d7, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 1415 | `0x42498e` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(unique, 0x100005e3, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 1416 | `0x42498e` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 1417 | `0x42498e` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 1418 | `0x42498e` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 1419 | `0x42498e` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 1420 | `0x42498e` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 1421 | `0x42498e` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 1422 | `0x42498e` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 1423 | `0x42498e` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 1424 | `0x42498e` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 1425 | `0x42498e` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 1426 | `0x42498e` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 1427 | `0x42498e` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 1428 | `0x42498e` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x1000063f, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 1429 | `0x42498e` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 1430 | `0x42498e` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x10000597, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 1431 | `0x42498e` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1432 | `0x424993` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1433 | `0x424995` | **CBRANCH** | `` | `(ram, 0x424a92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1434 | `0x4249a6` | **FLOAT_MULT** | `(unique, 0x1000064f, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe8...` | Floating-point multiplication |
| | | | | | |
| 1435 | `0x4249aa` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x34, 4), (unique, 0x1000064f, 4)` | Store value to memory address |
| 1436 | `0x4249aa` | **INDIRECT** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (const, 0x1136, 4)` | Indirect effect: value implicitly modified thro... |
| 1437 | `0x4249aa` | **INDIRECT** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (const, 0x1136, 4)` | Indirect effect: value implicitly modified thro... |
| 1438 | `0x4249aa` | **INDIRECT** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (const, 0x1136, 4)` | Indirect effect: value implicitly modified thro... |
| 1439 | `0x4249aa` | **INDIRECT** | `(ram, 0x9690e8, 4)` | `(ram, 0x9690e8, 4), (const, 0x1136, 4)` | Indirect effect: value implicitly modified thro... |
| 1440 | `0x4249aa` | **INDIRECT** | `(ram, 0x9690ec, 4)` | `(ram, 0x9690ec, 4), (const, 0x1136, 4)` | Indirect effect: value implicitly modified thro... |
| 1441 | `0x4249aa` | **INDIRECT** | `(ram, 0x9690f0, 4)` | `(ram, 0x9690f0, 4), (const, 0x1136, 4)` | Indirect effect: value implicitly modified thro... |
| 1442 | `0x4249aa` | **INDIRECT** | `(ram, 0x9690f4, 4)` | `(ram, 0x9690f4, 4), (const, 0x1136, 4)` | Indirect effect: value implicitly modified thro... |
| 1443 | `0x4249aa` | **INDIRECT** | `(ram, 0x9690f8, 4)` | `(ram, 0x9690f8, 4), (const, 0x1136, 4)` | Indirect effect: value implicitly modified thro... |
| 1444 | `0x4249aa` | **INDIRECT** | `(ram, 0x9690fc, 4)` | `(ram, 0x9690fc, 4), (const, 0x1136, 4)` | Indirect effect: value implicitly modified thro... |
| 1445 | `0x4249aa` | **INDIRECT** | `(ram, 0x969100, 4)` | `(ram, 0x969100, 4), (const, 0x1136, 4)` | Indirect effect: value implicitly modified thro... |
| 1446 | `0x4249aa` | **INDIRECT** | `(ram, 0x969104, 4)` | `(ram, 0x969104, 4), (const, 0x1136, 4)` | Indirect effect: value implicitly modified thro... |
| 1447 | `0x4249aa` | **INDIRECT** | `(ram, 0x969108, 4)` | `(ram, 0x969108, 4), (const, 0x1136, 4)` | Indirect effect: value implicitly modified thro... |
| 1448 | `0x4249aa` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1136, 4)` | Indirect effect: value implicitly modified thro... |
| 1449 | `0x4249aa` | **INDIRECT** | `(ram, 0xc0fcb5, 1)` | `(ram, 0xc0fcb5, 1), (const, 0x1136, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1450 | `0x4249ac` | **INT_ADD** | `(unique, 0x10000c61, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| 1451 | `0x4249ac` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1452 | `0x4249ac` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1453 | `0x4249ac` | **MULTIEQUAL** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (ram, 0x969070, 1)` | SSA phi-node: merge values from multiple contro... |
| 1454 | `0x4249ac` | **MULTIEQUAL** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (ram, 0x969074, 4)` | SSA phi-node: merge values from multiple contro... |
| 1455 | `0x4249ac` | **MULTIEQUAL** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (ram, 0x969078, 4)` | SSA phi-node: merge values from multiple contro... |
| 1456 | `0x4249ac` | **MULTIEQUAL** | `(ram, 0x9690e8, 4)` | `(ram, 0x9690e8, 4), (ram, 0x9690e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1457 | `0x4249ac` | **MULTIEQUAL** | `(ram, 0x9690ec, 4)` | `(ram, 0x9690ec, 4), (ram, 0x9690ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 1458 | `0x4249ac` | **MULTIEQUAL** | `(ram, 0x9690f0, 4)` | `(ram, 0x9690f0, 4), (ram, 0x9690f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1459 | `0x4249ac` | **MULTIEQUAL** | `(ram, 0x9690f4, 4)` | `(ram, 0x9690f4, 4), (ram, 0x9690f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1460 | `0x4249ac` | **MULTIEQUAL** | `(ram, 0x9690f8, 4)` | `(ram, 0x9690f8, 4), (ram, 0x9690f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1461 | `0x4249ac` | **MULTIEQUAL** | `(ram, 0x9690fc, 4)` | `(ram, 0x9690fc, 4), (ram, 0x9690fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1462 | `0x4249ac` | **MULTIEQUAL** | `(ram, 0x969100, 4)` | `(ram, 0x969100, 4), (ram, 0x969100, 4)` | SSA phi-node: merge values from multiple contro... |
| 1463 | `0x4249ac` | **MULTIEQUAL** | `(ram, 0x969104, 4)` | `(ram, 0x969104, 4), (ram, 0x969104, 4)` | SSA phi-node: merge values from multiple contro... |
| 1464 | `0x4249ac` | **MULTIEQUAL** | `(ram, 0x969108, 4)` | `(ram, 0x969108, 4), (ram, 0x969108, 4)` | SSA phi-node: merge values from multiple contro... |
| 1465 | `0x4249ac` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1466 | `0x4249ac` | **MULTIEQUAL** | `(ram, 0xc0fcb5, 1)` | `(ram, 0xc0fcb5, 1), (ram, 0xc0fcb5, 1)` | SSA phi-node: merge values from multiple contro... |
| 1467 | `0x4249ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1468 | `0x4249ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 1469 | `0x4249ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 1470 | `0x4249ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 1471 | `0x4249ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 1472 | `0x4249ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 1473 | `0x4249ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 1474 | `0x4249ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 1475 | `0x4249ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 1476 | `0x4249ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1477 | `0x4249ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1478 | `0x4249ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1479 | `0x4249ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1480 | `0x4249ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1481 | `0x4249ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1482 | `0x4249ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1483 | `0x4249ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1484 | `0x4249ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 1485 | `0x4249ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 1486 | `0x4249ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 1487 | `0x4249ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1488 | `0x4249ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1489 | `0x4249ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1490 | `0x4249ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1491 | `0x4249ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1492 | `0x4249ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1493 | `0x4249ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1494 | `0x4249ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1495 | `0x4249ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1496 | `0x4249ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1497 | `0x4249ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1498 | `0x4249ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1499 | `0x4249ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c61, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1500 | `0x4249b0` | **INT_ADD** | `(unique, 0x10000c65, 4)` | `(register, 0x18, 4), (const, 0xa, 4)` | Integer addition |
| 1501 | `0x4249b0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1502 | `0x4249b0` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1503 | `0x4249b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c65, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1504 | `0x4249b4` | **INT_ADD** | `(unique, 0x10000c69, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer addition |
| 1505 | `0x4249b4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1506 | `0x4249b4` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1507 | `0x4249b4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c69, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1508 | `0x4249bc` | **INT_ADD** | `(unique, 0x10000c6d, 4)` | `(register, 0x1c, 4), (const, 0xa, 4)` | Integer addition |
| 1509 | `0x4249bc` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1510 | `0x4249bc` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1511 | `0x4249bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c6d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1512 | `0x4249c0` | **INT2FLOAT** | `(unique, 0x10000687, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 1513 | `0x4249c8` | **FLOAT_MULT** | `(unique, 0x1000065b, 4)` | `(unique, 0x10000687, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 1514 | `0x4249ce` | **INT_ADD** | `(unique, 0x10000c71, 4)` | `(register, 0x1c, 4), (const, 0xc, 4)` | Integer addition |
| 1515 | `0x4249ce` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1516 | `0x4249ce` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1517 | `0x4249ce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c71, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1518 | `0x4249d2` | **INT2FLOAT** | `(unique, 0x1000075b, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 1519 | `0x4249da` | **FLOAT_MULT** | `(unique, 0x1000068f, 4)` | `(unique, 0x1000075b, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 1520 | `0x4249e0` | **INT_ADD** | `(unique, 0x10000c75, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| 1521 | `0x4249e0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1522 | `0x4249e0` | **INT_SEXT** | `(unique, 0x10000c79, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1523 | `0x4249e0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c75, 4)` | Type cast without changing bit representation |
| 1524 | `0x4249e0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000c79, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1525 | `0x4249e4` | **INT2FLOAT** | `(unique, 0x10000683, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 1526 | `0x4249ec` | **FLOAT_MULT** | `(unique, 0x1000067b, 4)` | `(unique, 0x10000683, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 1527 | `0x4249f2` | **INT2FLOAT** | `(unique, 0x10000767, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 1528 | `0x4249fa` | **FLOAT_MULT** | `(unique, 0x10000763, 4)` | `(unique, 0x10000767, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 1529 | `0x424a07` | **FLOAT_SUB** | `(unique, 0x1000066f, 4)` | `(unique, 0x1000067b, 4), (unique, 0x1000065b, 4)` | Floating-point subtraction |
| | | | | | |
| 1530 | `0x424a17` | **FLOAT_SUB** | `(unique, 0x100006a7, 4)` | `(unique, 0x10000763, 4), (unique, 0x1000068f, 4)` | Floating-point subtraction |
| | | | | | |
| 1531 | `0x424a1d` | **INT2FLOAT** | `(unique, 0x1000073b, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 1532 | `0x424a25` | **FLOAT_MULT** | `(unique, 0x10000733, 4)` | `(unique, 0x1000073b, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 1533 | `0x424a2b` | **INT2FLOAT** | `(unique, 0x10000727, 4)` | `(unique, 0x10000c7d, 4)` | P-code operation |
| 1534 | `0x424a2b` | **CAST** | `(unique, 0x10000c7d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1535 | `0x424a2f` | **FLOAT_MULT** | `(unique, 0x1000071f, 4)` | `(unique, 0x10000727, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 1536 | `0x424a37` | **FLOAT_SUB** | `(unique, 0x10000713, 4)` | `(unique, 0x10000733, 4), (unique, 0x1000071f, 4)` | Floating-point subtraction |
| | | | | | |
| 1537 | `0x424a39` | **FLOAT_ABS** | `(unique, 0x1000070f, 4)` | `(unique, 0x10000713, 4)` | Floating-point absolute value |
| | | | | | |
| 1538 | `0x424a44` | **FLOAT_MULT** | `(unique, 0x10000747, 4)` | `(unique, 0x1000066f, 4), (unique, 0x1000066f, 4)` | Floating-point multiplication |
| | | | | | |
| 1539 | `0x424a4d` | **FLOAT_MULT** | `(unique, 0x100006cf, 4)` | `(unique, 0x100006a7, 4), (unique, 0x100006a7, 4)` | Floating-point multiplication |
| | | | | | |
| 1540 | `0x424a4f` | **FLOAT_ADD** | `(unique, 0x100006d3, 4)` | `(unique, 0x100006cf, 4), (unique, 0x10000747, 4)` | Floating-point addition |
| | | | | | |
| 1541 | `0x424a51` | **FLOAT_SQRT** | `(unique, 0x100006db, 4)` | `(unique, 0x100006d3, 4)` | Floating-point square root |
| | | | | | |
| 1542 | `0x424a57` | **FLOAT_MULT** | `(unique, 0x100006eb, 4)` | `(unique, 0x100006db, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 1543 | `0x424a5d` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x1000070f, 4), (unique, 0x100006eb, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1544 | `0x424a64` | **CBRANCH** | `` | `(ram, 0x424a92, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1545 | `0x424a66` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 1546 | `0x424a66` | **INDIRECT** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 1547 | `0x424a66` | **INDIRECT** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 1548 | `0x424a66` | **INDIRECT** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 1549 | `0x424a66` | **INDIRECT** | `(ram, 0x9690e8, 4)` | `(ram, 0x9690e8, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 1550 | `0x424a66` | **INDIRECT** | `(ram, 0x9690ec, 4)` | `(ram, 0x9690ec, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 1551 | `0x424a66` | **INDIRECT** | `(ram, 0x9690f0, 4)` | `(ram, 0x9690f0, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 1552 | `0x424a66` | **INDIRECT** | `(ram, 0x9690f4, 4)` | `(ram, 0x9690f4, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 1553 | `0x424a66` | **INDIRECT** | `(ram, 0x9690f8, 4)` | `(ram, 0x9690f8, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 1554 | `0x424a66` | **INDIRECT** | `(ram, 0x9690fc, 4)` | `(ram, 0x9690fc, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 1555 | `0x424a66` | **INDIRECT** | `(ram, 0x969100, 4)` | `(ram, 0x969100, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 1556 | `0x424a66` | **INDIRECT** | `(ram, 0x969104, 4)` | `(ram, 0x969104, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 1557 | `0x424a66` | **INDIRECT** | `(ram, 0x969108, 4)` | `(ram, 0x969108, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 1558 | `0x424a66` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 1559 | `0x424a66` | **INDIRECT** | `(ram, 0xc0fcb5, 1)` | `(ram, 0xc0fcb5, 1), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 1560 | `0x424a66` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(register, 0x0, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 1561 | `0x424a66` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 1562 | `0x424a66` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 1563 | `0x424a66` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 1564 | `0x424a66` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 1565 | `0x424a66` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 1566 | `0x424a66` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 1567 | `0x424a66` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 1568 | `0x424a66` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 1569 | `0x424a66` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 1570 | `0x424a66` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 1571 | `0x424a66` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 1572 | `0x424a66` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 1573 | `0x424a66` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 1574 | `0x424a66` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 1575 | `0x424a66` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 1576 | `0x424a66` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 1577 | `0x424a66` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 1578 | `0x424a66` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 1579 | `0x424a66` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 1580 | `0x424a66` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 1581 | `0x424a66` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 1582 | `0x424a66` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 1583 | `0x424a66` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 1584 | `0x424a66` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x1000066f, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 1585 | `0x424a66` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 1586 | `0x424a66` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 1587 | `0x424a66` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 1588 | `0x424a66` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 1589 | `0x424a66` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x10000763, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 1590 | `0x424a66` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 1591 | `0x424a66` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 1592 | `0x424a66` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 1593 | `0x424a66` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 1594 | `0x424a66` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1595 | `0x424a6b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000076f, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1596 | `0x424a6b` | **INT_AND** | `(unique, 0x1000076f, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 1597 | `0x424a7b` | **CBRANCH** | `` | `(ram, 0x424b41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1598 | `0x424a85` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x2c, 4), (stack, 0xffffffffff...` | Store value to memory address |
| 1599 | `0x424a85` | **INDIRECT** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (const, 0xaef, 4)` | Indirect effect: value implicitly modified thro... |
| 1600 | `0x424a85` | **INDIRECT** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (const, 0xaef, 4)` | Indirect effect: value implicitly modified thro... |
| 1601 | `0x424a85` | **INDIRECT** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (const, 0xaef, 4)` | Indirect effect: value implicitly modified thro... |
| 1602 | `0x424a85` | **INDIRECT** | `(ram, 0x9690e8, 4)` | `(ram, 0x9690e8, 4), (const, 0xaef, 4)` | Indirect effect: value implicitly modified thro... |
| 1603 | `0x424a85` | **INDIRECT** | `(ram, 0x9690ec, 4)` | `(ram, 0x9690ec, 4), (const, 0xaef, 4)` | Indirect effect: value implicitly modified thro... |
| 1604 | `0x424a85` | **INDIRECT** | `(ram, 0x9690f0, 4)` | `(ram, 0x9690f0, 4), (const, 0xaef, 4)` | Indirect effect: value implicitly modified thro... |
| 1605 | `0x424a85` | **INDIRECT** | `(ram, 0x9690f4, 4)` | `(ram, 0x9690f4, 4), (const, 0xaef, 4)` | Indirect effect: value implicitly modified thro... |
| 1606 | `0x424a85` | **INDIRECT** | `(ram, 0x9690f8, 4)` | `(ram, 0x9690f8, 4), (const, 0xaef, 4)` | Indirect effect: value implicitly modified thro... |
| 1607 | `0x424a85` | **INDIRECT** | `(ram, 0x9690fc, 4)` | `(ram, 0x9690fc, 4), (const, 0xaef, 4)` | Indirect effect: value implicitly modified thro... |
| 1608 | `0x424a85` | **INDIRECT** | `(ram, 0x969100, 4)` | `(ram, 0x969100, 4), (const, 0xaef, 4)` | Indirect effect: value implicitly modified thro... |
| 1609 | `0x424a85` | **INDIRECT** | `(ram, 0x969104, 4)` | `(ram, 0x969104, 4), (const, 0xaef, 4)` | Indirect effect: value implicitly modified thro... |
| 1610 | `0x424a85` | **INDIRECT** | `(ram, 0x969108, 4)` | `(ram, 0x969108, 4), (const, 0xaef, 4)` | Indirect effect: value implicitly modified thro... |
| 1611 | `0x424a85` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xaef, 4)` | Indirect effect: value implicitly modified thro... |
| 1612 | `0x424a85` | **INDIRECT** | `(ram, 0xc0fcb5, 1)` | `(ram, 0xc0fcb5, 1), (const, 0xaef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1613 | `0x424a87` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x30, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1614 | `0x424a87` | **INDIRECT** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (const, 0xaf1, 4)` | Indirect effect: value implicitly modified thro... |
| 1615 | `0x424a87` | **INDIRECT** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (const, 0xaf1, 4)` | Indirect effect: value implicitly modified thro... |
| 1616 | `0x424a87` | **INDIRECT** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (const, 0xaf1, 4)` | Indirect effect: value implicitly modified thro... |
| 1617 | `0x424a87` | **INDIRECT** | `(ram, 0x9690e8, 4)` | `(ram, 0x9690e8, 4), (const, 0xaf1, 4)` | Indirect effect: value implicitly modified thro... |
| 1618 | `0x424a87` | **INDIRECT** | `(ram, 0x9690ec, 4)` | `(ram, 0x9690ec, 4), (const, 0xaf1, 4)` | Indirect effect: value implicitly modified thro... |
| 1619 | `0x424a87` | **INDIRECT** | `(ram, 0x9690f0, 4)` | `(ram, 0x9690f0, 4), (const, 0xaf1, 4)` | Indirect effect: value implicitly modified thro... |
| 1620 | `0x424a87` | **INDIRECT** | `(ram, 0x9690f4, 4)` | `(ram, 0x9690f4, 4), (const, 0xaf1, 4)` | Indirect effect: value implicitly modified thro... |
| 1621 | `0x424a87` | **INDIRECT** | `(ram, 0x9690f8, 4)` | `(ram, 0x9690f8, 4), (const, 0xaf1, 4)` | Indirect effect: value implicitly modified thro... |
| 1622 | `0x424a87` | **INDIRECT** | `(ram, 0x9690fc, 4)` | `(ram, 0x9690fc, 4), (const, 0xaf1, 4)` | Indirect effect: value implicitly modified thro... |
| 1623 | `0x424a87` | **INDIRECT** | `(ram, 0x969100, 4)` | `(ram, 0x969100, 4), (const, 0xaf1, 4)` | Indirect effect: value implicitly modified thro... |
| 1624 | `0x424a87` | **INDIRECT** | `(ram, 0x969104, 4)` | `(ram, 0x969104, 4), (const, 0xaf1, 4)` | Indirect effect: value implicitly modified thro... |
| 1625 | `0x424a87` | **INDIRECT** | `(ram, 0x969108, 4)` | `(ram, 0x969108, 4), (const, 0xaf1, 4)` | Indirect effect: value implicitly modified thro... |
| 1626 | `0x424a87` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xaf1, 4)` | Indirect effect: value implicitly modified thro... |
| 1627 | `0x424a87` | **INDIRECT** | `(ram, 0xc0fcb5, 1)` | `(ram, 0xc0fcb5, 1), (const, 0xaf1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1628 | `0x424a89` | **BRANCH** | `` | `(ram, 0x424b5a, 1)` | Unconditional jump to target address |
| | | | | | |
| 1629 | `0x424a92` | **INT_ADD** | `(unique, 0x10000d05, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer addition |
| 1630 | `0x424a92` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1631 | `0x424a92` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1632 | `0x424a92` | **MULTIEQUAL** | `(ram, 0x969070, 1)` | `(register, 0xc, 1), (ram, 0x969070, 1), (ram, 0x969070, 1...` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_3.md)