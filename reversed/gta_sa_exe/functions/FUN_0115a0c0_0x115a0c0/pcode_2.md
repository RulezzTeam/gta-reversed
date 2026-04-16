_Part 2 of 2_ | [Previous part](pcode.md)

---

| | | | | | |
| 809 | `0x115a472` | **INT_SUB** | `(register, 0x14, 4)` | `(unique, 0x10000400, 4), (unique, 0x10000404, 4)` | Integer subtraction |
| 810 | `0x115a472` | **CAST** | `(unique, 0x10000400, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| 811 | `0x115a472` | **CAST** | `(unique, 0x10000404, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 812 | `0x115a474` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 813 | `0x115a474` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 814 | `0x115a474` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 815 | `0x115a476` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 816 | `0x115a476` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 817 | `0x115a479` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 818 | `0x115a47a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 819 | `0x115a47c` | **CBRANCH** | `` | `(ram, 0x115a511, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 820 | `0x115a482` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 821 | `0x115a486` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 822 | `0x115a486` | **CBRANCH** | `` | `(ram, 0x115a474, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 823 | `0x115a488` | **INT_NOTEQUAL** | `(unique, 0x10000389, 1)` | `(unique, 0x1000038f, 1), (const, 0x7b, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 824 | `0x115a490` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffa31c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 825 | `0x115a49b` | **CBRANCH** | `` | `(ram, 0x115a4ad, 1), (unique, 0x10000389, 1)` | Conditional branch based on boolean condition |
| 826 | `0x115a49b` | **MULTIEQUAL** | `(unique, 0x1000038a, 4)` | `(unique, 0x7f00, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 827 | `0x115a49b` | **MULTIEQUAL** | `(unique, 0x1000038f, 1)` | `(unique, 0x100003cb, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 828 | `0x115a49b` | **COPY** | `(unique, 0x100003cb, 1)` | `(stack, 0xffffffffffffa31c, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 829 | `0x115a4a0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000038a, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 830 | `0x115a4a0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 831 | `0x115a4a3` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000038a, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 832 | `0x115a4ad` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0xc, 4), (const, 0xfffffee0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 833 | `0x115a4b3` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 834 | `0x115a4b5` | **BRANCH** | `` | `(ram, 0x115a4c0, 1)` | Unconditional jump to target address |
| | | | | | |
| 835 | `0x115a4c0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6800, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 836 | `0x115a4c0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 837 | `0x115a4c4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 838 | `0x115a4c6` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x18, 4), (unique, 0x1000036d, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 839 | `0x115a4c6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 840 | `0x115a4c6` | **INT_ADD** | `(unique, 0x1000036d, 4)` | `(unique, 0x10000408, 4), (stack, 0xffffffffffffa17c, 4)` | Integer addition |
| 841 | `0x115a4c6` | **PTRSUB** | `(unique, 0x10000395, 4)` | `(const, 0x0, 4), (const, 0x15459a8, 4)` | Pointer subtraction or struct field offset access |
| 842 | `0x115a4c6` | **CAST** | `(unique, 0x10000408, 4)` | `(unique, 0x10000395, 4)` | Type cast without changing bit representation |
| | | | | | |
| 843 | `0x115a4cd` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 844 | `0x115a4ce` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 845 | `0x115a4d0` | **CBRANCH** | `` | `(ram, 0x115a518, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 846 | `0x115a4d2` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 847 | `0x115a4d6` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (const, 0x3, 4)` | Signed integer less-than (<) |
| 848 | `0x115a4d6` | **CBRANCH** | `` | `(ram, 0x115a4c0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 849 | `0x115a4df` | **INT_ADD** | `(unique, 0x10000410, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x40, 4)` | Integer addition |
| 850 | `0x115a4df` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000410, 4)` | Type cast without changing bit representation |
| | | | | | |
| 851 | `0x115a4e7` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 852 | `0x115a4e9` | **INT_SUB** | `(register, 0x18, 4)` | `(unique, 0x10000414, 4), (unique, 0x10000418, 4)` | Integer subtraction |
| 853 | `0x115a4e9` | **PTRSUB** | `(unique, 0x100002dd, 4)` | `(const, 0x0, 4), (const, 0x15459a0, 4)` | Pointer subtraction or struct field offset access |
| 854 | `0x115a4e9` | **CAST** | `(unique, 0x10000414, 4)` | `(unique, 0x100002dd, 4)` | Type cast without changing bit representation |
| 855 | `0x115a4e9` | **CAST** | `(unique, 0x10000418, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 856 | `0x115a4eb` | **BRANCH** | `` | `(ram, 0x115a4f0, 1)` | Unconditional jump to target address |
| | | | | | |
| 857 | `0x115a4f0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 858 | `0x115a4f0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 859 | `0x115a4f0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 860 | `0x115a4f2` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 861 | `0x115a4f2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 862 | `0x115a4f5` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 863 | `0x115a4f6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 864 | `0x115a4f8` | **CBRANCH** | `` | `(ram, 0x115a511, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 865 | `0x115a4fa` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 866 | `0x115a4fe` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (const, 0x5, 4)` | Signed integer less-than (<) |
| 867 | `0x115a4fe` | **CBRANCH** | `` | `(ram, 0x115a4f0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 868 | `0x115a508` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000038a, 4), (const, 0xfffffffc, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 869 | `0x115a50f` | **BRANCH** | `` | `(ram, 0x115a537, 1)` | Unconditional jump to target address |
| | | | | | |
| 870 | `0x115a518` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0xc, 4), (const, 0xfffffee0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 871 | `0x115a51e` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 872 | `0x115a520` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 873 | `0x115a520` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6800, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 874 | `0x115a520` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 875 | `0x115a522` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x18, 4), (unique, 0x1000040c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 876 | `0x115a522` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 877 | `0x115a522` | **PTRADD** | `(unique, 0x10000371, 4)` | `(unique, 0x10000391, 4), (stack, 0xffffffffffffa17c, 4), ...` | Pointer arithmetic with element-size scaling |
| 878 | `0x115a522` | **PTRSUB** | `(unique, 0x10000391, 4)` | `(const, 0x0, 4), (const, 0x1545998, 4)` | Pointer subtraction or struct field offset access |
| 879 | `0x115a522` | **CAST** | `(unique, 0x1000040c, 4)` | `(unique, 0x10000371, 4)` | Type cast without changing bit representation |
| | | | | | |
| 880 | `0x115a529` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 881 | `0x115a52a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 882 | `0x115a52c` | **CBRANCH** | `` | `(ram, 0x115a57a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 883 | `0x115a52e` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 884 | `0x115a532` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 885 | `0x115a532` | **CBRANCH** | `` | `(ram, 0x115a520, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 886 | `0x115a534` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000038a, 4), (const, 0xfffffffd, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 887 | `0x115a537` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 888 | `0x115a537` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 889 | `0x115a537` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 890 | `0x115a541` | **INT_ADD** | `(unique, 0x1000041c, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4)` | Integer addition |
| 891 | `0x115a541` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 892 | `0x115a541` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 893 | `0x115a541` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000041c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 894 | `0x115a545` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffd0, 4)` | Integer addition |
| | | | | | |
| 895 | `0x115a548` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 896 | `0x115a54a` | **CBRANCH** | `` | `(ram, 0x115a568, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 897 | `0x115a550` | **SUBPIECE** | `(stack, 0xffffffffffffa16c, 1)` | `(stack, 0xffffffffffffa16c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 898 | `0x115a554` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0xffffffffffffa180, 4), (const, 0x10, 4)` | Integer addition |
| 899 | `0x115a554` | **INT_ADD** | `(unique, 0x10000420, 4)` | `(unique, 0x7100, 4), (stack, 0xfffffffffffffff0, 4)` | Integer addition |
| 900 | `0x115a554` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0xfffffff...` | Store value to memory address |
| 901 | `0x115a554` | **INDIRECT** | `(ram, 0x1421e54, 4)` | `(ram, 0x1421e54, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x115a554` | **INDIRECT** | `(ram, 0x1421e58, 4)` | `(ram, 0x1421e58, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x115a554` | **INDIRECT** | `(ram, 0x1421e5c, 4)` | `(ram, 0x1421e5c, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x115a554` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x115a554` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x115a554` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x115a554` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x115a554` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x115a554` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x115a554` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x115a554` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x115a554` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000420, 4)` | Type cast without changing bit representation |
| | | | | | |
| 913 | `0x115a558` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffa180, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 914 | `0x115a562` | **CALLIND** | `` | `(ram, 0x1557632, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 915 | `0x115a562` | **INDIRECT** | `(ram, 0x1421e54, 4)` | `(ram, 0x1421e54, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x115a562` | **INDIRECT** | `(ram, 0x1421e58, 4)` | `(ram, 0x1421e58, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x115a562` | **INDIRECT** | `(ram, 0x1421e5c, 4)` | `(ram, 0x1421e5c, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x115a562` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x115a562` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x115a562` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x115a562` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x115a562` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x115a562` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x115a562` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x115a562` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x115a562` | **INDIRECT** | `(stack, 0xffffffffffffa174, 4)` | `(stack, 0xffffffffffffa174, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x115a562` | **INDIRECT** | `(stack, 0xffffffffffffa178, 4)` | `(stack, 0xffffffffffffa178, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x115a562` | **INDIRECT** | `(stack, 0xffffffffffffa17c, 4)` | `(stack, 0xffffffffffffa17c, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x115a562` | **INDIRECT** | `(stack, 0xffffffffffffa180, 4)` | `(register, 0x0, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x115a562` | **INDIRECT** | `(stack, 0xffffffffffffa184, 4)` | `(stack, 0xffffffffffffa184, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x115a562` | **INDIRECT** | `(stack, 0xffffffffffffa18c, 4)` | `(stack, 0xffffffffffffa18c, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x115a562` | **INDIRECT** | `(stack, 0xffffffffffffa190, 4)` | `(stack, 0xffffffffffffa190, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified thro... |
| 933 | `0x115a562` | **INDIRECT** | `(stack, 0xffffffffffffa194, 4)` | `(stack, 0xffffffffffffa194, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x115a562` | **INDIRECT** | `(stack, 0xffffffffffffa198, 4)` | `(stack, 0xffffffffffffa198, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x115a562` | **INDIRECT** | `(stack, 0xffffffffffffa1a2, 1)` | `(stack, 0xffffffffffffa1a2, 1), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x115a562` | **INDIRECT** | `(stack, 0xffffffffffffa31c, 1)` | `(stack, 0xffffffffffffa31c, 1), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x115a562` | **INDIRECT** | `(stack, 0xffffffffffffa320, 1)` | `(stack, 0xffffffffffffa320, 1), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x115a562` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x115a562` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 940 | `0x115a568` | **INT_ADD** | `(register, 0x14, 4)` | `(unique, 0x100003a6, 4), (const, 0xfffffcbd, 4)` | Integer addition |
| 941 | `0x115a568` | **MULTIEQUAL** | `(ram, 0x1421e54, 4)` | `(ram, 0x1421e54, 4), (ram, 0x1421e54, 4)` | SSA phi-node: merge values from multiple contro... |
| 942 | `0x115a568` | **MULTIEQUAL** | `(ram, 0x1421e58, 4)` | `(ram, 0x1421e58, 4), (ram, 0x1421e58, 4)` | SSA phi-node: merge values from multiple contro... |
| 943 | `0x115a568` | **MULTIEQUAL** | `(ram, 0x1421e5c, 4)` | `(ram, 0x1421e5c, 4), (ram, 0x1421e5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 944 | `0x115a568` | **MULTIEQUAL** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (ram, 0x1557632, 4)` | SSA phi-node: merge values from multiple contro... |
| 945 | `0x115a568` | **MULTIEQUAL** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (ram, 0x155765a, 4)` | SSA phi-node: merge values from multiple contro... |
| 946 | `0x115a568` | **MULTIEQUAL** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (ram, 0x15576ee, 4)` | SSA phi-node: merge values from multiple contro... |
| 947 | `0x115a568` | **MULTIEQUAL** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (ram, 0x155783a, 4)` | SSA phi-node: merge values from multiple contro... |
| 948 | `0x115a568` | **MULTIEQUAL** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (ram, 0x155785a, 4)` | SSA phi-node: merge values from multiple contro... |
| 949 | `0x115a568` | **MULTIEQUAL** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (ram, 0x1557946, 4)` | SSA phi-node: merge values from multiple contro... |
| 950 | `0x115a568` | **MULTIEQUAL** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (ram, 0x155794e, 4)` | SSA phi-node: merge values from multiple contro... |
| 951 | `0x115a568` | **MULTIEQUAL** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (ram, 0x1557952, 4)` | SSA phi-node: merge values from multiple contro... |
| 952 | `0x115a568` | **MULTIEQUAL** | `(stack, 0xffffffffffffa174, 4)` | `(stack, 0xffffffffffffa174, 4), (stack, 0xffffffffffffa17...` | SSA phi-node: merge values from multiple contro... |
| 953 | `0x115a568` | **MULTIEQUAL** | `(stack, 0xffffffffffffa178, 4)` | `(stack, 0xffffffffffffa178, 4), (stack, 0xffffffffffffa17...` | SSA phi-node: merge values from multiple contro... |
| 954 | `0x115a568` | **MULTIEQUAL** | `(stack, 0xffffffffffffa180, 4)` | `(stack, 0xffffffffffffa180, 4), (stack, 0xffffffffffffa18...` | SSA phi-node: merge values from multiple contro... |
| 955 | `0x115a568` | **MULTIEQUAL** | `(stack, 0xffffffffffffa184, 4)` | `(stack, 0xffffffffffffa184, 4), (stack, 0xffffffffffffa18...` | SSA phi-node: merge values from multiple contro... |
| 956 | `0x115a568` | **MULTIEQUAL** | `(stack, 0xffffffffffffa18c, 4)` | `(stack, 0xffffffffffffa18c, 4), (stack, 0xffffffffffffa18...` | SSA phi-node: merge values from multiple contro... |
| 957 | `0x115a568` | **MULTIEQUAL** | `(stack, 0xffffffffffffa190, 4)` | `(stack, 0xffffffffffffa190, 4), (stack, 0xffffffffffffa19...` | SSA phi-node: merge values from multiple contro... |
| 958 | `0x115a568` | **MULTIEQUAL** | `(stack, 0xffffffffffffa194, 4)` | `(stack, 0xffffffffffffa194, 4), (stack, 0xffffffffffffa19...` | SSA phi-node: merge values from multiple contro... |
| 959 | `0x115a568` | **MULTIEQUAL** | `(stack, 0xffffffffffffa198, 4)` | `(stack, 0xffffffffffffa198, 4), (stack, 0xffffffffffffa19...` | SSA phi-node: merge values from multiple contro... |
| 960 | `0x115a568` | **MULTIEQUAL** | `(stack, 0xffffffffffffa1a2, 1)` | `(stack, 0xffffffffffffa1a2, 1), (stack, 0xffffffffffffa1a...` | SSA phi-node: merge values from multiple contro... |
| 961 | `0x115a568` | **MULTIEQUAL** | `(stack, 0xffffffffffffa31c, 1)` | `(stack, 0xffffffffffffa31c, 1), (stack, 0xffffffffffffa31...` | SSA phi-node: merge values from multiple contro... |
| 962 | `0x115a568` | **MULTIEQUAL** | `(stack, 0xffffffffffffa320, 1)` | `(stack, 0xffffffffffffa320, 1), (stack, 0xffffffffffffa32...` | SSA phi-node: merge values from multiple contro... |
| 963 | `0x115a568` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 964 | `0x115a568` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 965 | `0x115a572` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x343, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 966 | `0x115a578` | **BRANCH** | `` | `(ram, 0x115a585, 1)` | Unconditional jump to target address |
| | | | | | |
| 967 | `0x115a57f` | **CALLIND** | `` | `(ram, 0x1557632, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 968 | `0x115a57f` | **INDIRECT** | `(ram, 0x1421e54, 4)` | `(ram, 0x1421e54, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x115a57f` | **MULTIEQUAL** | `(ram, 0x1421e54, 4)` | `(ram, 0x1421e54, 4), (ram, 0x1421e54, 4), (ram, 0x1421e54...` | SSA phi-node: merge values from multiple contro... |
| 970 | `0x115a57f` | **INDIRECT** | `(ram, 0x1421e58, 4)` | `(ram, 0x1421e58, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x115a57f` | **MULTIEQUAL** | `(ram, 0x1421e58, 4)` | `(ram, 0x1421e58, 4), (ram, 0x1421e58, 4), (ram, 0x1421e58...` | SSA phi-node: merge values from multiple contro... |
| 972 | `0x115a57f` | **INDIRECT** | `(ram, 0x1421e5c, 4)` | `(ram, 0x1421e5c, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x115a57f` | **MULTIEQUAL** | `(ram, 0x1421e5c, 4)` | `(ram, 0x1421e5c, 4), (ram, 0x1421e5c, 4), (ram, 0x1421e5c...` | SSA phi-node: merge values from multiple contro... |
| 974 | `0x115a57f` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x115a57f` | **MULTIEQUAL** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (ram, 0x1557632, 4), (ram, 0x1557632...` | SSA phi-node: merge values from multiple contro... |
| 976 | `0x115a57f` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x115a57f` | **MULTIEQUAL** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (ram, 0x155765a, 4), (ram, 0x155765a...` | SSA phi-node: merge values from multiple contro... |
| 978 | `0x115a57f` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x115a57f` | **MULTIEQUAL** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (ram, 0x15576ee, 4), (ram, 0x15576ee...` | SSA phi-node: merge values from multiple contro... |
| 980 | `0x115a57f` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 981 | `0x115a57f` | **MULTIEQUAL** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (ram, 0x155783a, 4), (ram, 0x155783a...` | SSA phi-node: merge values from multiple contro... |
| 982 | `0x115a57f` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x115a57f` | **MULTIEQUAL** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (ram, 0x155785a, 4), (ram, 0x155785a...` | SSA phi-node: merge values from multiple contro... |
| 984 | `0x115a57f` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 985 | `0x115a57f` | **MULTIEQUAL** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (ram, 0x1557946, 4), (ram, 0x1557946...` | SSA phi-node: merge values from multiple contro... |
| 986 | `0x115a57f` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x115a57f` | **MULTIEQUAL** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (ram, 0x155794e, 4), (ram, 0x155794e...` | SSA phi-node: merge values from multiple contro... |
| 988 | `0x115a57f` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x115a57f` | **MULTIEQUAL** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (ram, 0x1557952, 4), (ram, 0x1557952...` | SSA phi-node: merge values from multiple contro... |
| 990 | `0x115a57f` | **INDIRECT** | `(stack, 0xffffffffffffa174, 4)` | `(stack, 0xffffffffffffa174, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x115a57f` | **MULTIEQUAL** | `(stack, 0xffffffffffffa174, 4)` | `(stack, 0xffffffffffffa174, 4), (stack, 0xffffffffffffa17...` | SSA phi-node: merge values from multiple contro... |
| 992 | `0x115a57f` | **INDIRECT** | `(stack, 0xffffffffffffa178, 4)` | `(stack, 0xffffffffffffa178, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x115a57f` | **MULTIEQUAL** | `(stack, 0xffffffffffffa178, 4)` | `(stack, 0xffffffffffffa178, 4), (stack, 0xffffffffffffa17...` | SSA phi-node: merge values from multiple contro... |
| 994 | `0x115a57f` | **INDIRECT** | `(stack, 0xffffffffffffa17c, 4)` | `(stack, 0xffffffffffffa17c, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x115a57f` | **MULTIEQUAL** | `(stack, 0xffffffffffffa17c, 4)` | `(stack, 0xffffffffffffa17c, 4), (stack, 0xffffffffffffa17...` | SSA phi-node: merge values from multiple contro... |
| 996 | `0x115a57f` | **INDIRECT** | `(stack, 0xffffffffffffa180, 4)` | `(stack, 0xffffffffffffa180, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x115a57f` | **MULTIEQUAL** | `(stack, 0xffffffffffffa180, 4)` | `(stack, 0xffffffffffffa180, 4), (stack, 0xffffffffffffa18...` | SSA phi-node: merge values from multiple contro... |
| 998 | `0x115a57f` | **INDIRECT** | `(stack, 0xffffffffffffa184, 4)` | `(stack, 0xffffffffffffa184, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x115a57f` | **MULTIEQUAL** | `(stack, 0xffffffffffffa184, 4)` | `(stack, 0xffffffffffffa184, 4), (stack, 0xffffffffffffa18...` | SSA phi-node: merge values from multiple contro... |
| 1000 | `0x115a57f` | **INDIRECT** | `(stack, 0xffffffffffffa18c, 4)` | `(stack, 0xffffffffffffa18c, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0x115a57f` | **MULTIEQUAL** | `(stack, 0xffffffffffffa18c, 4)` | `(stack, 0xffffffffffffa18c, 4), (stack, 0xffffffffffffa18...` | SSA phi-node: merge values from multiple contro... |
| 1002 | `0x115a57f` | **INDIRECT** | `(stack, 0xffffffffffffa190, 4)` | `(stack, 0xffffffffffffa190, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x115a57f` | **MULTIEQUAL** | `(stack, 0xffffffffffffa190, 4)` | `(stack, 0xffffffffffffa190, 4), (stack, 0xffffffffffffa19...` | SSA phi-node: merge values from multiple contro... |
| 1004 | `0x115a57f` | **INDIRECT** | `(stack, 0xffffffffffffa194, 4)` | `(stack, 0xffffffffffffa194, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x115a57f` | **MULTIEQUAL** | `(stack, 0xffffffffffffa194, 4)` | `(stack, 0xffffffffffffa194, 4), (stack, 0xffffffffffffa19...` | SSA phi-node: merge values from multiple contro... |
| 1006 | `0x115a57f` | **INDIRECT** | `(stack, 0xffffffffffffa198, 4)` | `(stack, 0xffffffffffffa198, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 1007 | `0x115a57f` | **MULTIEQUAL** | `(stack, 0xffffffffffffa198, 4)` | `(stack, 0xffffffffffffa198, 4), (stack, 0xffffffffffffa19...` | SSA phi-node: merge values from multiple contro... |
| 1008 | `0x115a57f` | **INDIRECT** | `(stack, 0xffffffffffffa1a2, 1)` | `(stack, 0xffffffffffffa1a2, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x115a57f` | **MULTIEQUAL** | `(stack, 0xffffffffffffa1a2, 1)` | `(stack, 0xffffffffffffa1a2, 1), (stack, 0xffffffffffffa1a...` | SSA phi-node: merge values from multiple contro... |
| 1010 | `0x115a57f` | **INDIRECT** | `(stack, 0xffffffffffffa31c, 1)` | `(stack, 0xffffffffffffa31c, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x115a57f` | **MULTIEQUAL** | `(stack, 0xffffffffffffa31c, 1)` | `(stack, 0xffffffffffffa31c, 1), (stack, 0xffffffffffffa31...` | SSA phi-node: merge values from multiple contro... |
| 1012 | `0x115a57f` | **INDIRECT** | `(stack, 0xffffffffffffa320, 1)` | `(stack, 0xffffffffffffa320, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x115a57f` | **MULTIEQUAL** | `(stack, 0xffffffffffffa320, 1)` | `(stack, 0xffffffffffffa320, 1), (stack, 0xffffffffffffa32...` | SSA phi-node: merge values from multiple contro... |
| 1014 | `0x115a57f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x115a57f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1016 | `0x115a57f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x115a57f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1018 | `0x115a585` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 1019 | `0x115a585` | **MULTIEQUAL** | `(ram, 0x1421e54, 4)` | `(ram, 0x1421e54, 4), (ram, 0x1421e54, 4), (ram, 0x1421e54...` | SSA phi-node: merge values from multiple contro... |
| 1020 | `0x115a585` | **MULTIEQUAL** | `(ram, 0x1421e58, 4)` | `(ram, 0x1421e58, 4), (ram, 0x1421e58, 4), (ram, 0x1421e58...` | SSA phi-node: merge values from multiple contro... |
| 1021 | `0x115a585` | **MULTIEQUAL** | `(ram, 0x1421e5c, 4)` | `(ram, 0x1421e5c, 4), (ram, 0x1421e5c, 4), (ram, 0x1421e5c...` | SSA phi-node: merge values from multiple contro... |
| 1022 | `0x115a585` | **MULTIEQUAL** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (ram, 0x1557632, 4), (ram, 0x1557632...` | SSA phi-node: merge values from multiple contro... |
| 1023 | `0x115a585` | **MULTIEQUAL** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (ram, 0x155765a, 4), (ram, 0x155765a...` | SSA phi-node: merge values from multiple contro... |
| 1024 | `0x115a585` | **MULTIEQUAL** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (ram, 0x15576ee, 4), (ram, 0x15576ee...` | SSA phi-node: merge values from multiple contro... |
| 1025 | `0x115a585` | **MULTIEQUAL** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (ram, 0x155783a, 4), (ram, 0x155783a...` | SSA phi-node: merge values from multiple contro... |
| 1026 | `0x115a585` | **MULTIEQUAL** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (ram, 0x155785a, 4), (ram, 0x155785a...` | SSA phi-node: merge values from multiple contro... |
| 1027 | `0x115a585` | **MULTIEQUAL** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (ram, 0x1557946, 4), (ram, 0x1557946...` | SSA phi-node: merge values from multiple contro... |
| 1028 | `0x115a585` | **MULTIEQUAL** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (ram, 0x155794e, 4), (ram, 0x155794e...` | SSA phi-node: merge values from multiple contro... |
| 1029 | `0x115a585` | **MULTIEQUAL** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (ram, 0x1557952, 4), (ram, 0x1557952...` | SSA phi-node: merge values from multiple contro... |
| 1030 | `0x115a585` | **MULTIEQUAL** | `(stack, 0xffffffffffffa174, 4)` | `(stack, 0xffffffffffffa174, 4), (stack, 0xffffffffffffa17...` | SSA phi-node: merge values from multiple contro... |
| 1031 | `0x115a585` | **MULTIEQUAL** | `(stack, 0xffffffffffffa178, 4)` | `(stack, 0xffffffffffffa178, 4), (stack, 0xffffffffffffa17...` | SSA phi-node: merge values from multiple contro... |
| 1032 | `0x115a585` | **MULTIEQUAL** | `(stack, 0xffffffffffffa17c, 4)` | `(stack, 0xffffffffffffa17c, 4), (stack, 0xffffffffffffa17...` | SSA phi-node: merge values from multiple contro... |
| 1033 | `0x115a585` | **MULTIEQUAL** | `(stack, 0xffffffffffffa180, 4)` | `(stack, 0xffffffffffffa180, 4), (stack, 0xffffffffffffa18...` | SSA phi-node: merge values from multiple contro... |
| 1034 | `0x115a585` | **MULTIEQUAL** | `(stack, 0xffffffffffffa184, 4)` | `(stack, 0xffffffffffffa184, 4), (stack, 0xffffffffffffa18...` | SSA phi-node: merge values from multiple contro... |
| 1035 | `0x115a585` | **MULTIEQUAL** | `(stack, 0xffffffffffffa18c, 4)` | `(stack, 0xffffffffffffa18c, 4), (stack, 0xffffffffffffa18...` | SSA phi-node: merge values from multiple contro... |
| 1036 | `0x115a585` | **MULTIEQUAL** | `(stack, 0xffffffffffffa190, 4)` | `(stack, 0xffffffffffffa190, 4), (stack, 0xffffffffffffa19...` | SSA phi-node: merge values from multiple contro... |
| 1037 | `0x115a585` | **MULTIEQUAL** | `(stack, 0xffffffffffffa194, 4)` | `(stack, 0xffffffffffffa194, 4), (stack, 0xffffffffffffa19...` | SSA phi-node: merge values from multiple contro... |
| 1038 | `0x115a585` | **MULTIEQUAL** | `(stack, 0xffffffffffffa198, 4)` | `(stack, 0xffffffffffffa198, 4), (stack, 0xffffffffffffa19...` | SSA phi-node: merge values from multiple contro... |
| 1039 | `0x115a585` | **MULTIEQUAL** | `(stack, 0xffffffffffffa1a2, 1)` | `(stack, 0xffffffffffffa1a2, 1), (stack, 0xffffffffffffa1a...` | SSA phi-node: merge values from multiple contro... |
| 1040 | `0x115a585` | **MULTIEQUAL** | `(stack, 0xffffffffffffa31c, 1)` | `(stack, 0xffffffffffffa31c, 1), (stack, 0xffffffffffffa31...` | SSA phi-node: merge values from multiple contro... |
| 1041 | `0x115a585` | **MULTIEQUAL** | `(stack, 0xffffffffffffa320, 1)` | `(stack, 0xffffffffffffa320, 1), (stack, 0xffffffffffffa32...` | SSA phi-node: merge values from multiple contro... |
| 1042 | `0x115a585` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1043 | `0x115a585` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1044 | `0x115a589` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffa16c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1045 | `0x115a591` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x5a, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 1046 | `0x115a591` | **CBRANCH** | `` | `(ram, 0x115a120, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1047 | `0x115a59b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffa180, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1048 | `0x115a5a1` | **CBRANCH** | `` | `(ram, 0x115a5c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1049 | `0x115a5af` | **INT_ADD** | `(unique, 0x10000424, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x10, 4)` | Integer addition |
| 1050 | `0x115a5af` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f, 1)` | Store value to memory address |
| 1051 | `0x115a5af` | **INDIRECT** | `(ram, 0x1421e54, 4)` | `(ram, 0x1421e54, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 1052 | `0x115a5af` | **INDIRECT** | `(ram, 0x1421e58, 4)` | `(ram, 0x1421e58, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 1053 | `0x115a5af` | **INDIRECT** | `(ram, 0x1421e5c, 4)` | `(ram, 0x1421e5c, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 1054 | `0x115a5af` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 1055 | `0x115a5af` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 1056 | `0x115a5af` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 1057 | `0x115a5af` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 1058 | `0x115a5af` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 1059 | `0x115a5af` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x115a5af` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 1061 | `0x115a5af` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 1062 | `0x115a5af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000424, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1063 | `0x115a5b3` | **CALLIND** | `` | `(ram, 0x1557946, 4)` | Indirect (virtual/computed) function call |
| 1064 | `0x115a5b3` | **INDIRECT** | `(ram, 0x1421e54, 4)` | `(ram, 0x1421e54, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 1065 | `0x115a5b3` | **INDIRECT** | `(ram, 0x1421e58, 4)` | `(ram, 0x1421e58, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x115a5b3` | **INDIRECT** | `(ram, 0x1421e5c, 4)` | `(ram, 0x1421e5c, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x115a5b3` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 1068 | `0x115a5b3` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 1069 | `0x115a5b3` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 1070 | `0x115a5b3` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 1071 | `0x115a5b3` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 1072 | `0x115a5b3` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 1073 | `0x115a5b3` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 1074 | `0x115a5b3` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 1075 | `0x115a5b3` | **INDIRECT** | `(stack, 0xffffffffffffa174, 4)` | `(stack, 0xffffffffffffa174, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 1076 | `0x115a5b3` | **INDIRECT** | `(stack, 0xffffffffffffa178, 4)` | `(stack, 0xffffffffffffa178, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 1077 | `0x115a5b3` | **INDIRECT** | `(stack, 0xffffffffffffa17c, 4)` | `(stack, 0xffffffffffffa17c, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 1078 | `0x115a5b3` | **INDIRECT** | `(stack, 0xffffffffffffa180, 4)` | `(stack, 0xffffffffffffa180, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 1079 | `0x115a5b3` | **INDIRECT** | `(stack, 0xffffffffffffa18c, 4)` | `(stack, 0xffffffffffffa18c, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 1080 | `0x115a5b3` | **INDIRECT** | `(stack, 0xffffffffffffa190, 4)` | `(stack, 0xffffffffffffa190, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 1081 | `0x115a5b3` | **INDIRECT** | `(stack, 0xffffffffffffa194, 4)` | `(stack, 0xffffffffffffa194, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 1082 | `0x115a5b3` | **INDIRECT** | `(stack, 0xffffffffffffa198, 4)` | `(stack, 0xffffffffffffa198, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 1083 | `0x115a5b3` | **INDIRECT** | `(stack, 0xffffffffffffa1a2, 1)` | `(stack, 0xffffffffffffa1a2, 1), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 1084 | `0x115a5b3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1085 | `0x115a5b9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1086 | `0x115a5c1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1087 | `0x115a5c1` | **COPY** | `(ram, 0x1421e54, 4)` | `(ram, 0x1421e54, 4)` | Direct copy/assignment of a value |
| 1088 | `0x115a5c1` | **COPY** | `(ram, 0x1421e58, 4)` | `(ram, 0x1421e58, 4)` | Direct copy/assignment of a value |
| 1089 | `0x115a5c1` | **COPY** | `(ram, 0x1421e5c, 4)` | `(ram, 0x1421e5c, 4)` | Direct copy/assignment of a value |
| 1090 | `0x115a5c1` | **COPY** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4)` | Direct copy/assignment of a value |
| 1091 | `0x115a5c1` | **COPY** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4)` | Direct copy/assignment of a value |
| 1092 | `0x115a5c1` | **COPY** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4)` | Direct copy/assignment of a value |
| 1093 | `0x115a5c1` | **COPY** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4)` | Direct copy/assignment of a value |
| 1094 | `0x115a5c1` | **COPY** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4)` | Direct copy/assignment of a value |
| 1095 | `0x115a5c1` | **COPY** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4)` | Direct copy/assignment of a value |
| 1096 | `0x115a5c1` | **COPY** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4)` | Direct copy/assignment of a value |
| 1097 | `0x115a5c1` | **COPY** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1098 | `0x115a5c5` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x1, 4), (stack, 0xffffffffffffa180, 4)` | Signed integer less-than (<) |
| 1099 | `0x115a5c5` | **CBRANCH** | `` | `(ram, 0x115a5e6, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 1100 | `0x115a5c5` | **COPY** | `(unique, 0x100003ae, 4)` | `(stack, 0xffffffffffffa180, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1101 | `0x115a5d0` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1102 | `0x115a5d0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1103 | `0x115a5d0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100003aa, 4), (unique, 0x100003ae, 4)` | SSA phi-node: merge values from multiple contro... |
| 1104 | `0x115a5d0` | **MULTIEQUAL** | `(ram, 0x1421e54, 4)` | `(ram, 0x1421e54, 4), (ram, 0x1421e54, 4)` | SSA phi-node: merge values from multiple contro... |
| 1105 | `0x115a5d0` | **MULTIEQUAL** | `(ram, 0x1421e58, 4)` | `(ram, 0x1421e58, 4), (ram, 0x1421e58, 4)` | SSA phi-node: merge values from multiple contro... |
| 1106 | `0x115a5d0` | **MULTIEQUAL** | `(ram, 0x1421e5c, 4)` | `(ram, 0x1421e5c, 4), (ram, 0x1421e5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1107 | `0x115a5d0` | **MULTIEQUAL** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (ram, 0x1557632, 4)` | SSA phi-node: merge values from multiple contro... |
| 1108 | `0x115a5d0` | **MULTIEQUAL** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (ram, 0x155765a, 4)` | SSA phi-node: merge values from multiple contro... |
| 1109 | `0x115a5d0` | **MULTIEQUAL** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (ram, 0x15576ee, 4)` | SSA phi-node: merge values from multiple contro... |
| 1110 | `0x115a5d0` | **MULTIEQUAL** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (ram, 0x155783a, 4)` | SSA phi-node: merge values from multiple contro... |
| 1111 | `0x115a5d0` | **MULTIEQUAL** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (ram, 0x155785a, 4)` | SSA phi-node: merge values from multiple contro... |
| 1112 | `0x115a5d0` | **MULTIEQUAL** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (ram, 0x1557946, 4)` | SSA phi-node: merge values from multiple contro... |
| 1113 | `0x115a5d0` | **MULTIEQUAL** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (ram, 0x155794e, 4)` | SSA phi-node: merge values from multiple contro... |
| 1114 | `0x115a5d0` | **MULTIEQUAL** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (ram, 0x1557952, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1115 | `0x115a5d8` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x10, 4)` | Integer addition |
| 1116 | `0x115a5d8` | **INT_ADD** | `(unique, 0x10000428, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| 1117 | `0x115a5d8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1118 | `0x115a5d8` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000428, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1119 | `0x115a5dc` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x11, 4)` | Integer addition |
| 1120 | `0x115a5dc` | **INT_ADD** | `(unique, 0x1000042c, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| 1121 | `0x115a5dc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 1122 | `0x115a5dc` | **INDIRECT** | `(ram, 0x1421e54, 4)` | `(ram, 0x1421e54, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 1123 | `0x115a5dc` | **INDIRECT** | `(ram, 0x1421e58, 4)` | `(ram, 0x1421e58, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 1124 | `0x115a5dc` | **INDIRECT** | `(ram, 0x1421e5c, 4)` | `(ram, 0x1421e5c, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 1125 | `0x115a5dc` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 1126 | `0x115a5dc` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 1127 | `0x115a5dc` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 1128 | `0x115a5dc` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 1129 | `0x115a5dc` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 1130 | `0x115a5dc` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x115a5dc` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 1132 | `0x115a5dc` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 1133 | `0x115a5dc` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000042c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1134 | `0x115a5e0` | **CBRANCH** | `` | `(ram, 0x115a5d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1135 | `0x115a5e0` | **COPY** | `(unique, 0x100003aa, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1136 | `0x115a5e2` | **INT_ADD** | `(unique, 0x10000430, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x10, 4)` | Integer addition |
| 1137 | `0x115a5e2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f, 1)` | Store value to memory address |
| 1138 | `0x115a5e2` | **INDIRECT** | `(ram, 0x1421e54, 4)` | `(ram, 0x1421e54, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1139 | `0x115a5e2` | **INDIRECT** | `(ram, 0x1421e58, 4)` | `(ram, 0x1421e58, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1140 | `0x115a5e2` | **INDIRECT** | `(ram, 0x1421e5c, 4)` | `(ram, 0x1421e5c, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1141 | `0x115a5e2` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1142 | `0x115a5e2` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1143 | `0x115a5e2` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1144 | `0x115a5e2` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1145 | `0x115a5e2` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1146 | `0x115a5e2` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1147 | `0x115a5e2` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1148 | `0x115a5e2` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1149 | `0x115a5e2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000430, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1150 | `0x115a5e6` | **MULTIEQUAL** | `(ram, 0x1421e54, 4)` | `(ram, 0x1421e54, 4), (ram, 0x1421e54, 4)` | SSA phi-node: merge values from multiple contro... |
| 1151 | `0x115a5e6` | **MULTIEQUAL** | `(ram, 0x1421e58, 4)` | `(ram, 0x1421e58, 4), (ram, 0x1421e58, 4)` | SSA phi-node: merge values from multiple contro... |
| 1152 | `0x115a5e6` | **MULTIEQUAL** | `(ram, 0x1421e5c, 4)` | `(ram, 0x1421e5c, 4), (ram, 0x1421e5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1153 | `0x115a5e6` | **MULTIEQUAL** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (ram, 0x1557632, 4)` | SSA phi-node: merge values from multiple contro... |
| 1154 | `0x115a5e6` | **MULTIEQUAL** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (ram, 0x155765a, 4)` | SSA phi-node: merge values from multiple contro... |
| 1155 | `0x115a5e6` | **MULTIEQUAL** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (ram, 0x15576ee, 4)` | SSA phi-node: merge values from multiple contro... |
| 1156 | `0x115a5e6` | **MULTIEQUAL** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (ram, 0x155783a, 4)` | SSA phi-node: merge values from multiple contro... |
| 1157 | `0x115a5e6` | **MULTIEQUAL** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (ram, 0x155785a, 4)` | SSA phi-node: merge values from multiple contro... |
| 1158 | `0x115a5e6` | **MULTIEQUAL** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (ram, 0x1557946, 4)` | SSA phi-node: merge values from multiple contro... |
| 1159 | `0x115a5e6` | **MULTIEQUAL** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (ram, 0x155794e, 4)` | SSA phi-node: merge values from multiple contro... |
| 1160 | `0x115a5e6` | **MULTIEQUAL** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (ram, 0x1557952, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1161 | `0x115a5eb` | **CALLIND** | `` | `(ram, 0x1557946, 4)` | Indirect (virtual/computed) function call |
| 1162 | `0x115a5eb` | **INDIRECT** | `(ram, 0x1421e54, 4)` | `(ram, 0x1421e54, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1163 | `0x115a5eb` | **INDIRECT** | `(ram, 0x1421e58, 4)` | `(ram, 0x1421e58, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1164 | `0x115a5eb` | **INDIRECT** | `(ram, 0x1421e5c, 4)` | `(ram, 0x1421e5c, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1165 | `0x115a5eb` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1166 | `0x115a5eb` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1167 | `0x115a5eb` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1168 | `0x115a5eb` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1169 | `0x115a5eb` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1170 | `0x115a5eb` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1171 | `0x115a5eb` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1172 | `0x115a5eb` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1173 | `0x115a5eb` | **INDIRECT** | `(stack, 0xffffffffffffa174, 4)` | `(stack, 0xffffffffffffa174, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1174 | `0x115a5eb` | **INDIRECT** | `(stack, 0xffffffffffffa178, 4)` | `(stack, 0xffffffffffffa178, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1175 | `0x115a5eb` | **INDIRECT** | `(stack, 0xffffffffffffa17c, 4)` | `(stack, 0xffffffffffffa17c, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1176 | `0x115a5eb` | **INDIRECT** | `(stack, 0xffffffffffffa180, 4)` | `(stack, 0xffffffffffffa180, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1177 | `0x115a5eb` | **INDIRECT** | `(stack, 0xffffffffffffa18c, 4)` | `(stack, 0xffffffffffffa18c, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1178 | `0x115a5eb` | **INDIRECT** | `(stack, 0xffffffffffffa190, 4)` | `(stack, 0xffffffffffffa190, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1179 | `0x115a5eb` | **INDIRECT** | `(stack, 0xffffffffffffa194, 4)` | `(stack, 0xffffffffffffa194, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1180 | `0x115a5eb` | **INDIRECT** | `(stack, 0xffffffffffffa198, 4)` | `(stack, 0xffffffffffffa198, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1181 | `0x115a5eb` | **INDIRECT** | `(stack, 0xffffffffffffa1a2, 1)` | `(stack, 0xffffffffffffa1a2, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1182 | `0x115a5eb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1183 | `0x115a5f1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1184 | `0x115a5f9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1185 | `0x115a5f9` | **COPY** | `(ram, 0x1421e54, 4)` | `(ram, 0x1421e54, 4)` | Direct copy/assignment of a value |
| 1186 | `0x115a5f9` | **COPY** | `(ram, 0x1421e58, 4)` | `(ram, 0x1421e58, 4)` | Direct copy/assignment of a value |
| 1187 | `0x115a5f9` | **COPY** | `(ram, 0x1421e5c, 4)` | `(ram, 0x1421e5c, 4)` | Direct copy/assignment of a value |
| 1188 | `0x115a5f9` | **COPY** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4)` | Direct copy/assignment of a value |
| 1189 | `0x115a5f9` | **COPY** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4)` | Direct copy/assignment of a value |
| 1190 | `0x115a5f9` | **COPY** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4)` | Direct copy/assignment of a value |
| 1191 | `0x115a5f9` | **COPY** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4)` | Direct copy/assignment of a value |
| 1192 | `0x115a5f9` | **COPY** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4)` | Direct copy/assignment of a value |
| 1193 | `0x115a5f9` | **COPY** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4)` | Direct copy/assignment of a value |
| 1194 | `0x115a5f9` | **COPY** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4)` | Direct copy/assignment of a value |
| 1195 | `0x115a5f9` | **COPY** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SLESS** | Signed integer less-than (<) |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SDIV** | Signed integer division |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **INT_SUB** | Integer subtraction |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |