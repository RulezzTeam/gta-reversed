_Part 2 of 2_ | [Previous part](pcode.md)

---

| 807 | `0x51968e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x51968e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x51968e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x51968e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x51968e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x51968e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x51968e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x51968e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x51968e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100001e7, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x51968e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000020f, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x51968e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000024f, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x51968e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000227, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 819 | `0x519696` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 820 | `0x519698` | **CBRANCH** | `` | `(ram, 0x5196aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 821 | `0x519698` | **COPY** | `(unique, 0x10000425, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 822 | `0x519698` | **COPY** | `(unique, 0x1000042d, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 823 | `0x5196a6` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| 824 | `0x5196a6` | **COPY** | `(unique, 0x10000429, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| 825 | `0x5196a6` | **COPY** | `(unique, 0x10000431, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 826 | `0x5196aa` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000425, 4), (unique, 0x10000429, 4)` | SSA phi-node: merge values from multiple contro... |
| 827 | `0x5196aa` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x1000042d, 4), (unique, 0x10000431, 4)` | SSA phi-node: merge values from multiple contro... |
| 828 | `0x5196aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 829 | `0x5196b0` | **INT_ADD** | `(unique, 0x100004af, 4)` | `(register, 0x4, 4), (const, 0x190, 4)` | Integer addition |
| 830 | `0x5196b0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 831 | `0x5196b6` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x44fa0000, 4), (unique, 0x10000197, 4)` | Floating-point less-than |
| | | | | | |
| 832 | `0x5196c8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 833 | `0x5196c8` | **INDIRECT** | `(ram, 0x8cc804, 4)` | `(ram, 0x8cc804, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x5196c8` | **INDIRECT** | `(ram, 0x8cc808, 4)` | `(ram, 0x8cc808, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x5196c8` | **INDIRECT** | `(ram, 0x8cc80c, 4)` | `(ram, 0x8cc80c, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x5196c8` | **INDIRECT** | `(ram, 0x8cc810, 4)` | `(ram, 0x8cc810, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x5196c8` | **INDIRECT** | `(ram, 0x8cc814, 4)` | `(ram, 0x8cc814, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x5196c8` | **INDIRECT** | `(ram, 0xb6f055, 1)` | `(ram, 0xb6f055, 1), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x5196c8` | **INDIRECT** | `(ram, 0xb6f094, 4)` | `(ram, 0xb6f094, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x5196c8` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x5196c8` | **INDIRECT** | `(ram, 0xb70050, 4)` | `(ram, 0xb70050, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x5196c8` | **INDIRECT** | `(ram, 0xb70054, 4)` | `(ram, 0xb70054, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x5196c8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x5196c8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 845 | `0x5196d6` | **INT_ADD** | `(unique, 0x100004b3, 4)` | `(register, 0x4, 4), (const, 0x194, 4)` | Integer addition |
| 846 | `0x5196d6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 847 | `0x5196d6` | **INDIRECT** | `(ram, 0x8cc804, 4)` | `(ram, 0x8cc804, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x5196d6` | **INDIRECT** | `(ram, 0x8cc808, 4)` | `(ram, 0x8cc808, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x5196d6` | **INDIRECT** | `(ram, 0x8cc80c, 4)` | `(ram, 0x8cc80c, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x5196d6` | **INDIRECT** | `(ram, 0x8cc810, 4)` | `(ram, 0x8cc810, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x5196d6` | **INDIRECT** | `(ram, 0x8cc814, 4)` | `(ram, 0x8cc814, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x5196d6` | **INDIRECT** | `(ram, 0xb6f055, 1)` | `(ram, 0xb6f055, 1), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x5196d6` | **INDIRECT** | `(ram, 0xb6f094, 4)` | `(ram, 0xb6f094, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x5196d6` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x5196d6` | **INDIRECT** | `(ram, 0xb70050, 4)` | `(ram, 0xb70050, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x5196d6` | **INDIRECT** | `(ram, 0xb70054, 4)` | `(ram, 0xb70054, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x5196d6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x5196d6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x5196d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 860 | `0x5196ea` | **INT_ADD** | `(unique, 0x100004b7, 4)` | `(register, 0x4, 4), (const, 0x198, 4)` | Integer addition |
| 861 | `0x5196ea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xbf80000...` | Store value to memory address |
| 862 | `0x5196ea` | **INDIRECT** | `(ram, 0x8cc804, 4)` | `(ram, 0x8cc804, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x5196ea` | **INDIRECT** | `(ram, 0x8cc808, 4)` | `(ram, 0x8cc808, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x5196ea` | **INDIRECT** | `(ram, 0x8cc80c, 4)` | `(ram, 0x8cc80c, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x5196ea` | **INDIRECT** | `(ram, 0x8cc810, 4)` | `(ram, 0x8cc810, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x5196ea` | **INDIRECT** | `(ram, 0x8cc814, 4)` | `(ram, 0x8cc814, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x5196ea` | **INDIRECT** | `(ram, 0xb6f055, 1)` | `(ram, 0xb6f055, 1), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x5196ea` | **INDIRECT** | `(ram, 0xb6f094, 4)` | `(ram, 0xb6f094, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x5196ea` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x5196ea` | **INDIRECT** | `(ram, 0xb70050, 4)` | `(ram, 0xb70050, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x5196ea` | **INDIRECT** | `(ram, 0xb70054, 4)` | `(ram, 0xb70054, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x5196ea` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x5196ea` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x5196ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 875 | `0x5196ed` | **CBRANCH** | `` | `(ram, 0x5196f7, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 876 | `0x5196ed` | **COPY** | `(unique, 0x10000439, 4)` | `(unique, 0x10000197, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 877 | `0x5196ef` | **COPY** | `(unique, 0x10000263, 4)` | `(const, 0x44fa0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 878 | `0x5196f5` | **BRANCH** | `` | `(ram, 0x5196fb, 1)` | Unconditional jump to target address |
| 879 | `0x5196f5` | **COPY** | `(unique, 0x10000435, 4)` | `(unique, 0x10000263, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 880 | `0x5196fb` | **MULTIEQUAL** | `(unique, 0x10000267, 4)` | `(unique, 0x10000435, 4), (unique, 0x10000439, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 881 | `0x519701` | **FLOAT_MULT** | `(unique, 0x1000039b, 4)` | `(stack, 0xffffffffffffffb8, 4), (ram, 0x8cc814, 4)` | Floating-point multiplication |
| | | | | | |
| 882 | `0x51970b` | **FLOAT_MULT** | `(unique, 0x100003b7, 4)` | `(stack, 0xffffffffffffffbc, 4), (ram, 0x8cc814, 4)` | Floating-point multiplication |
| | | | | | |
| 883 | `0x51971b` | **FLOAT_MULT** | `(unique, 0x100003c3, 4)` | `(ram, 0x8cc814, 4), (stack, 0xffffffffffffffc0, 4)` | Floating-point multiplication |
| | | | | | |
| 884 | `0x519725` | **FLOAT_MULT** | `(unique, 0x10000283, 4)` | `(unique, 0x10000267, 4), (const, 0x3a03126f, 4)` | Floating-point multiplication |
| | | | | | |
| 885 | `0x51972f` | **FLOAT_MULT** | `(unique, 0x1000039f, 4)` | `(unique, 0x1000039b, 4), (unique, 0x10000283, 4)` | Floating-point multiplication |
| | | | | | |
| 886 | `0x519737` | **FLOAT_MULT** | `(unique, 0x10000293, 4)` | `(unique, 0x100003b7, 4), (unique, 0x10000283, 4)` | Floating-point multiplication |
| | | | | | |
| 887 | `0x51973f` | **FLOAT_MULT** | `(unique, 0x100002db, 4)` | `(unique, 0x100003c3, 4), (unique, 0x10000283, 4)` | Floating-point multiplication |
| | | | | | |
| 888 | `0x519747` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000197, 4)` | P-code operation |
| | | | | | |
| 889 | `0x51974b` | **FLOAT2FLOAT** | `(unique, 0xb4b00, 10)` | `(ram, 0x8cc810, 4)` | P-code operation |
| 890 | `0x51974b` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb4b00, 10)` | Floating-point division |
| | | | | | |
| 891 | `0x519751` | **CALLOTHER** | `(unique, 0x100004bb, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 892 | `0x519751` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100004bb, 10)` | Type cast without changing bit representation |
| | | | | | |
| 893 | `0x519753` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 894 | `0x519759` | **FLOAT_MULT** | `(unique, 0x100003a3, 4)` | `(unique, 0x1000039f, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 895 | `0x519761` | **FLOAT_MULT** | `(unique, 0x100002b3, 4)` | `(unique, 0x10000293, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 896 | `0x519769` | **FLOAT_MULT** | `(unique, 0x100002e7, 4)` | `(unique, 0x100002db, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 897 | `0x519771` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 898 | `0x519771` | **FLOAT_ADD** | `(unique, 0x1000030f, 4)` | `(unique, 0x100003a3, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 899 | `0x519773` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 900 | `0x519773` | **INDIRECT** | `(ram, 0x8cc804, 4)` | `(ram, 0x8cc804, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x519773` | **INDIRECT** | `(ram, 0x8cc808, 4)` | `(ram, 0x8cc808, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x519773` | **INDIRECT** | `(ram, 0x8cc80c, 4)` | `(ram, 0x8cc80c, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x519773` | **INDIRECT** | `(ram, 0x8cc810, 4)` | `(ram, 0x8cc810, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x519773` | **INDIRECT** | `(ram, 0x8cc814, 4)` | `(ram, 0x8cc814, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x519773` | **INDIRECT** | `(ram, 0xb6f055, 1)` | `(ram, 0xb6f055, 1), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x519773` | **INDIRECT** | `(ram, 0xb6f094, 4)` | `(ram, 0xb6f094, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x519773` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x519773` | **INDIRECT** | `(ram, 0xb70050, 4)` | `(ram, 0xb70050, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x519773` | **INDIRECT** | `(ram, 0xb70054, 4)` | `(ram, 0xb70054, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x519773` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x519773` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 912 | `0x519777` | **INT_ADD** | `(unique, 0x100004c5, 4)` | `(register, 0x4, 4), (const, 0x194, 4)` | Integer addition |
| 913 | `0x519777` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 914 | `0x519777` | **FLOAT_ADD** | `(unique, 0x100002c7, 4)` | `(unique, 0x100002b3, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 915 | `0x519777` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 916 | `0x51977a` | **INT_ADD** | `(unique, 0x100004c9, 4)` | `(register, 0x4, 4), (const, 0x194, 4)` | Integer addition |
| 917 | `0x51977a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 918 | `0x51977a` | **INDIRECT** | `(ram, 0x8cc804, 4)` | `(ram, 0x8cc804, 4), (const, 0x716, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x51977a` | **INDIRECT** | `(ram, 0x8cc808, 4)` | `(ram, 0x8cc808, 4), (const, 0x716, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x51977a` | **INDIRECT** | `(ram, 0x8cc80c, 4)` | `(ram, 0x8cc80c, 4), (const, 0x716, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x51977a` | **INDIRECT** | `(ram, 0x8cc810, 4)` | `(ram, 0x8cc810, 4), (const, 0x716, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x51977a` | **INDIRECT** | `(ram, 0x8cc814, 4)` | `(ram, 0x8cc814, 4), (const, 0x716, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x51977a` | **INDIRECT** | `(ram, 0xb6f055, 1)` | `(ram, 0xb6f055, 1), (const, 0x716, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x51977a` | **INDIRECT** | `(ram, 0xb6f094, 4)` | `(ram, 0xb6f094, 4), (const, 0x716, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x51977a` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x716, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x51977a` | **INDIRECT** | `(ram, 0xb70050, 4)` | `(ram, 0xb70050, 4), (const, 0x716, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x51977a` | **INDIRECT** | `(ram, 0xb70054, 4)` | `(ram, 0xb70054, 4), (const, 0x716, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x51977a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x716, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x51977a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x716, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x51977a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 931 | `0x51977d` | **INT_ADD** | `(unique, 0x100004cd, 4)` | `(register, 0x4, 4), (const, 0x198, 4)` | Integer addition |
| 932 | `0x51977d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 933 | `0x51977d` | **FLOAT_ADD** | `(unique, 0x100002ff, 4)` | `(unique, 0x100002e7, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 934 | `0x51977d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 935 | `0x519780` | **INT_ADD** | `(unique, 0x100004d1, 4)` | `(register, 0x4, 4), (const, 0x198, 4)` | Integer addition |
| 936 | `0x519780` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 937 | `0x519780` | **INDIRECT** | `(ram, 0x8cc804, 4)` | `(ram, 0x8cc804, 4), (const, 0x726, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x519780` | **INDIRECT** | `(ram, 0x8cc808, 4)` | `(ram, 0x8cc808, 4), (const, 0x726, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x519780` | **INDIRECT** | `(ram, 0x8cc80c, 4)` | `(ram, 0x8cc80c, 4), (const, 0x726, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x519780` | **INDIRECT** | `(ram, 0x8cc810, 4)` | `(ram, 0x8cc810, 4), (const, 0x726, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0x519780` | **INDIRECT** | `(ram, 0x8cc814, 4)` | `(ram, 0x8cc814, 4), (const, 0x726, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x519780` | **INDIRECT** | `(ram, 0xb6f055, 1)` | `(ram, 0xb6f055, 1), (const, 0x726, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x519780` | **INDIRECT** | `(ram, 0xb6f094, 4)` | `(ram, 0xb6f094, 4), (const, 0x726, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x519780` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x726, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x519780` | **INDIRECT** | `(ram, 0xb70050, 4)` | `(ram, 0xb70050, 4), (const, 0x726, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x519780` | **INDIRECT** | `(ram, 0xb70054, 4)` | `(ram, 0xb70054, 4), (const, 0x726, 4)` | Indirect effect: value implicitly modified thro... |
| 947 | `0x519780` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x726, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x519780` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x726, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x519780` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 950 | `0x519783` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 951 | `0x519783` | **INDIRECT** | `(ram, 0x8cc804, 4)` | `(ram, 0x8cc804, 4), (const, 0x730, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x519783` | **INDIRECT** | `(ram, 0x8cc808, 4)` | `(ram, 0x8cc808, 4), (const, 0x730, 4)` | Indirect effect: value implicitly modified thro... |
| 953 | `0x519783` | **INDIRECT** | `(ram, 0x8cc80c, 4)` | `(ram, 0x8cc80c, 4), (const, 0x730, 4)` | Indirect effect: value implicitly modified thro... |
| 954 | `0x519783` | **INDIRECT** | `(ram, 0x8cc810, 4)` | `(ram, 0x8cc810, 4), (const, 0x730, 4)` | Indirect effect: value implicitly modified thro... |
| 955 | `0x519783` | **INDIRECT** | `(ram, 0x8cc814, 4)` | `(ram, 0x8cc814, 4), (const, 0x730, 4)` | Indirect effect: value implicitly modified thro... |
| 956 | `0x519783` | **INDIRECT** | `(ram, 0xb6f055, 1)` | `(ram, 0xb6f055, 1), (const, 0x730, 4)` | Indirect effect: value implicitly modified thro... |
| 957 | `0x519783` | **INDIRECT** | `(ram, 0xb6f094, 4)` | `(ram, 0xb6f094, 4), (const, 0x730, 4)` | Indirect effect: value implicitly modified thro... |
| 958 | `0x519783` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x730, 4)` | Indirect effect: value implicitly modified thro... |
| 959 | `0x519783` | **INDIRECT** | `(ram, 0xb70050, 4)` | `(ram, 0xb70050, 4), (const, 0x730, 4)` | Indirect effect: value implicitly modified thro... |
| 960 | `0x519783` | **INDIRECT** | `(ram, 0xb70054, 4)` | `(ram, 0xb70054, 4), (const, 0x730, 4)` | Indirect effect: value implicitly modified thro... |
| 961 | `0x519783` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x730, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x519783` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x730, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x519783` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0xa900, 4), (const, 0x730, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x519783` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x730, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x519783` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x730, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x519783` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x730, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x519783` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x730, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x519783` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x730, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x519783` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x730, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x519783` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x730, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x519783` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x730, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x519783` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x730, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x519783` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x730, 4)` | Indirect effect: value implicitly modified thro... |
| 974 | `0x519783` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x730, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x519783` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x730, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x519783` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x730, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x519783` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x730, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x519783` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x730, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x519783` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100003a3, 4), (const, 0x730, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x519783` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100003b7, 4), (const, 0x730, 4)` | Indirect effect: value implicitly modified thro... |
| 981 | `0x519783` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100003c3, 4), (const, 0x730, 4)` | Indirect effect: value implicitly modified thro... |
| 982 | `0x519783` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100002db, 4), (const, 0x730, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 983 | `0x519789` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 984 | `0x51978e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 985 | `0x519793` | **CALL** | `(unique, 0x100004d5, 4)` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 986 | `0x519793` | **INDIRECT** | `(ram, 0x8cc804, 4)` | `(ram, 0x8cc804, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x519793` | **INDIRECT** | `(ram, 0x8cc808, 4)` | `(ram, 0x8cc808, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x519793` | **INDIRECT** | `(ram, 0x8cc80c, 4)` | `(ram, 0x8cc80c, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x519793` | **INDIRECT** | `(ram, 0x8cc810, 4)` | `(ram, 0x8cc810, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x519793` | **INDIRECT** | `(ram, 0x8cc814, 4)` | `(ram, 0x8cc814, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x519793` | **INDIRECT** | `(ram, 0xb6f055, 1)` | `(ram, 0xb6f055, 1), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x519793` | **INDIRECT** | `(ram, 0xb6f094, 4)` | `(ram, 0xb6f094, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x519793` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x519793` | **INDIRECT** | `(ram, 0xb70050, 4)` | `(ram, 0xb70050, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x519793` | **INDIRECT** | `(ram, 0xb70054, 4)` | `(ram, 0xb70054, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x519793` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x519793` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x519793` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x519793` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0x519793` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0x519793` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0x519793` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x519793` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x519793` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x519793` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x519793` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 1007 | `0x519793` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 1008 | `0x519793` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x519793` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x519793` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x519793` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x519793` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x519793` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x519793` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x519793` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x519793` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x519793` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x519793` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1019 | `0x519798` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1020 | `0x51979a` | **INT_ADD** | `(unique, 0x100004d9, 4)` | `(register, 0x4, 4), (const, 0x1b4, 4)` | Integer addition |
| 1021 | `0x51979a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1022 | `0x5197a2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1023 | `0x5197a2` | **INDIRECT** | `(ram, 0x8cc804, 4)` | `(ram, 0x8cc804, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x5197a2` | **INDIRECT** | `(ram, 0x8cc808, 4)` | `(ram, 0x8cc808, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified thro... |
| 1025 | `0x5197a2` | **INDIRECT** | `(ram, 0x8cc80c, 4)` | `(ram, 0x8cc80c, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x5197a2` | **INDIRECT** | `(ram, 0x8cc810, 4)` | `(ram, 0x8cc810, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified thro... |
| 1027 | `0x5197a2` | **INDIRECT** | `(ram, 0x8cc814, 4)` | `(ram, 0x8cc814, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified thro... |
| 1028 | `0x5197a2` | **INDIRECT** | `(ram, 0xb6f055, 1)` | `(ram, 0xb6f055, 1), (const, 0x747, 4)` | Indirect effect: value implicitly modified thro... |
| 1029 | `0x5197a2` | **INDIRECT** | `(ram, 0xb6f094, 4)` | `(ram, 0xb6f094, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified thro... |
| 1030 | `0x5197a2` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified thro... |
| 1031 | `0x5197a2` | **INDIRECT** | `(ram, 0xb70050, 4)` | `(ram, 0xb70050, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x5197a2` | **INDIRECT** | `(ram, 0xb70054, 4)` | `(ram, 0xb70054, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified thro... |
| 1033 | `0x5197a2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified thro... |
| 1034 | `0x5197a2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1035 | `0x5197a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1036 | `0x5197a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1037 | `0x5197a7` | **INT_ADD** | `(unique, 0x100004dd, 4)` | `(register, 0x4, 4), (const, 0x1b8, 4)` | Integer addition |
| 1038 | `0x5197a7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1039 | `0x5197a7` | **INDIRECT** | `(ram, 0x8cc804, 4)` | `(ram, 0x8cc804, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified thro... |
| 1040 | `0x5197a7` | **INDIRECT** | `(ram, 0x8cc808, 4)` | `(ram, 0x8cc808, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified thro... |
| 1041 | `0x5197a7` | **INDIRECT** | `(ram, 0x8cc80c, 4)` | `(ram, 0x8cc80c, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified thro... |
| 1042 | `0x5197a7` | **INDIRECT** | `(ram, 0x8cc810, 4)` | `(ram, 0x8cc810, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified thro... |
| 1043 | `0x5197a7` | **INDIRECT** | `(ram, 0x8cc814, 4)` | `(ram, 0x8cc814, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified thro... |
| 1044 | `0x5197a7` | **INDIRECT** | `(ram, 0xb6f055, 1)` | `(ram, 0xb6f055, 1), (const, 0x74d, 4)` | Indirect effect: value implicitly modified thro... |
| 1045 | `0x5197a7` | **INDIRECT** | `(ram, 0xb6f094, 4)` | `(ram, 0xb6f094, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified thro... |
| 1046 | `0x5197a7` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified thro... |
| 1047 | `0x5197a7` | **INDIRECT** | `(ram, 0xb70050, 4)` | `(ram, 0xb70050, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified thro... |
| 1048 | `0x5197a7` | **INDIRECT** | `(ram, 0xb70054, 4)` | `(ram, 0xb70054, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified thro... |
| 1049 | `0x5197a7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified thro... |
| 1050 | `0x5197a7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified thro... |
| 1051 | `0x5197a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1052 | `0x5197aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1053 | `0x5197aa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1054 | `0x5197b0` | **INT_ADD** | `(unique, 0x100004e1, 4)` | `(register, 0x4, 4), (const, 0x1bc, 4)` | Integer addition |
| 1055 | `0x5197b0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1056 | `0x5197b0` | **INDIRECT** | `(ram, 0x8cc804, 4)` | `(ram, 0x8cc804, 4), (const, 0x75c, 4)` | Indirect effect: value implicitly modified thro... |
| 1057 | `0x5197b0` | **INDIRECT** | `(ram, 0x8cc808, 4)` | `(ram, 0x8cc808, 4), (const, 0x75c, 4)` | Indirect effect: value implicitly modified thro... |
| 1058 | `0x5197b0` | **INDIRECT** | `(ram, 0x8cc80c, 4)` | `(ram, 0x8cc80c, 4), (const, 0x75c, 4)` | Indirect effect: value implicitly modified thro... |
| 1059 | `0x5197b0` | **INDIRECT** | `(ram, 0x8cc810, 4)` | `(ram, 0x8cc810, 4), (const, 0x75c, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x5197b0` | **INDIRECT** | `(ram, 0x8cc814, 4)` | `(ram, 0x8cc814, 4), (const, 0x75c, 4)` | Indirect effect: value implicitly modified thro... |
| 1061 | `0x5197b0` | **INDIRECT** | `(ram, 0xb6f055, 1)` | `(ram, 0xb6f055, 1), (const, 0x75c, 4)` | Indirect effect: value implicitly modified thro... |
| 1062 | `0x5197b0` | **INDIRECT** | `(ram, 0xb6f094, 4)` | `(ram, 0xb6f094, 4), (const, 0x75c, 4)` | Indirect effect: value implicitly modified thro... |
| 1063 | `0x5197b0` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x75c, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x5197b0` | **INDIRECT** | `(ram, 0xb70050, 4)` | `(ram, 0xb70050, 4), (const, 0x75c, 4)` | Indirect effect: value implicitly modified thro... |
| 1065 | `0x5197b0` | **INDIRECT** | `(ram, 0xb70054, 4)` | `(ram, 0xb70054, 4), (const, 0x75c, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x5197b0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x75c, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x5197b0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x75c, 4)` | Indirect effect: value implicitly modified thro... |
| 1068 | `0x5197b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1069 | `0x5197b3` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 1070 | `0x5197b3` | **INDIRECT** | `(ram, 0x8cc804, 4)` | `(ram, 0x8cc804, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 1071 | `0x5197b3` | **INDIRECT** | `(ram, 0x8cc808, 4)` | `(ram, 0x8cc808, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 1072 | `0x5197b3` | **INDIRECT** | `(ram, 0x8cc80c, 4)` | `(ram, 0x8cc80c, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 1073 | `0x5197b3` | **INDIRECT** | `(ram, 0x8cc810, 4)` | `(ram, 0x8cc810, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 1074 | `0x5197b3` | **INDIRECT** | `(ram, 0x8cc814, 4)` | `(ram, 0x8cc814, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 1075 | `0x5197b3` | **INDIRECT** | `(ram, 0xb6f055, 1)` | `(ram, 0xb6f055, 1), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 1076 | `0x5197b3` | **INDIRECT** | `(ram, 0xb6f094, 4)` | `(ram, 0xb6f094, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 1077 | `0x5197b3` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 1078 | `0x5197b3` | **INDIRECT** | `(ram, 0xb70050, 4)` | `(ram, 0xb70050, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 1079 | `0x5197b3` | **INDIRECT** | `(ram, 0xb70054, 4)` | `(ram, 0xb70054, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 1080 | `0x5197b3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 1081 | `0x5197b3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 1082 | `0x5197b3` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 1083 | `0x5197b3` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 1084 | `0x5197b3` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 1085 | `0x5197b3` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 1086 | `0x5197b3` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 1087 | `0x5197b3` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 1088 | `0x5197b3` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 1089 | `0x5197b3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 1090 | `0x5197b3` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 1091 | `0x5197b3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 1092 | `0x5197b3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 1093 | `0x5197b3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 1094 | `0x5197b3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 1095 | `0x5197b3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 1096 | `0x5197b3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 1097 | `0x5197b3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 1098 | `0x5197b3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 1099 | `0x5197b3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 1100 | `0x5197b3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 1101 | `0x5197b3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1102 | `0x5197b8` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000421, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1103 | `0x5197b8` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x1000041d, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1104 | `0x5197b8` | **MULTIEQUAL** | `(ram, 0x8cc804, 4)` | `(ram, 0x8cc804, 4), (ram, 0x8cc804, 4)` | SSA phi-node: merge values from multiple contro... |
| 1105 | `0x5197b8` | **MULTIEQUAL** | `(ram, 0x8cc808, 4)` | `(ram, 0x8cc808, 4), (ram, 0x8cc808, 4)` | SSA phi-node: merge values from multiple contro... |
| 1106 | `0x5197b8` | **MULTIEQUAL** | `(ram, 0x8cc80c, 4)` | `(ram, 0x8cc80c, 4), (ram, 0x8cc80c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1107 | `0x5197b8` | **MULTIEQUAL** | `(ram, 0x8cc810, 4)` | `(ram, 0x8cc810, 4), (ram, 0x8cc810, 4)` | SSA phi-node: merge values from multiple contro... |
| 1108 | `0x5197b8` | **MULTIEQUAL** | `(ram, 0x8cc814, 4)` | `(ram, 0x8cc814, 4), (ram, 0x8cc814, 4)` | SSA phi-node: merge values from multiple contro... |
| 1109 | `0x5197b8` | **MULTIEQUAL** | `(ram, 0xb6f055, 1)` | `(ram, 0xb6f055, 1), (ram, 0xb6f055, 1)` | SSA phi-node: merge values from multiple contro... |
| 1110 | `0x5197b8` | **MULTIEQUAL** | `(ram, 0xb6f094, 4)` | `(ram, 0xb6f094, 4), (ram, 0xb6f094, 4)` | SSA phi-node: merge values from multiple contro... |
| 1111 | `0x5197b8` | **MULTIEQUAL** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (ram, 0xb6f980, 4)` | SSA phi-node: merge values from multiple contro... |
| 1112 | `0x5197b8` | **MULTIEQUAL** | `(ram, 0xb70050, 4)` | `(ram, 0xb70050, 4), (ram, 0xb70050, 4)` | SSA phi-node: merge values from multiple contro... |
| 1113 | `0x5197b8` | **MULTIEQUAL** | `(ram, 0xb70054, 4)` | `(ram, 0xb70054, 4), (ram, 0xb70054, 4)` | SSA phi-node: merge values from multiple contro... |
| 1114 | `0x5197b8` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1115 | `0x5197b8` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1116 | `0x5197b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1117 | `0x5197b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1118 | `0x5197b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1119 | `0x5197b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1120 | `0x5197b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1121 | `0x5197b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1122 | `0x5197b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1123 | `0x5197b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1124 | `0x5197b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1125 | `0x5197b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1126 | `0x5197b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1127 | `0x5197b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1128 | `0x5197b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1129 | `0x5197b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1130 | `0x5197b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1131 | `0x5197b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1132 | `0x5197b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1133 | `0x5197bc` | **INT_ADD** | `(unique, 0x10000511, 4)` | `(register, 0x4, 4), (const, 0x19c, 4)` | Integer addition |
| 1134 | `0x5197bc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000511, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1135 | `0x5197c4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x14, 4)` | Store value to memory address |
| 1136 | `0x5197c4` | **INDIRECT** | `(ram, 0x8cc804, 4)` | `(ram, 0x8cc804, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 1137 | `0x5197c4` | **INDIRECT** | `(ram, 0x8cc808, 4)` | `(ram, 0x8cc808, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 1138 | `0x5197c4` | **INDIRECT** | `(ram, 0x8cc80c, 4)` | `(ram, 0x8cc80c, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 1139 | `0x5197c4` | **INDIRECT** | `(ram, 0x8cc810, 4)` | `(ram, 0x8cc810, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 1140 | `0x5197c4` | **INDIRECT** | `(ram, 0x8cc814, 4)` | `(ram, 0x8cc814, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 1141 | `0x5197c4` | **INDIRECT** | `(ram, 0xb6f055, 1)` | `(ram, 0xb6f055, 1), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 1142 | `0x5197c4` | **INDIRECT** | `(ram, 0xb6f094, 4)` | `(ram, 0xb6f094, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 1143 | `0x5197c4` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 1144 | `0x5197c4` | **INDIRECT** | `(ram, 0xb70050, 4)` | `(ram, 0xb70050, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 1145 | `0x5197c4` | **INDIRECT** | `(ram, 0xb70054, 4)` | `(ram, 0xb70054, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 1146 | `0x5197c4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 1147 | `0x5197c4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1148 | `0x5197c6` | **INT_ADD** | `(unique, 0x10000515, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 1149 | `0x5197c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 4)` | Store value to memory address |
| 1150 | `0x5197c6` | **INDIRECT** | `(ram, 0x8cc804, 4)` | `(ram, 0x8cc804, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 1151 | `0x5197c6` | **INDIRECT** | `(ram, 0x8cc808, 4)` | `(ram, 0x8cc808, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 1152 | `0x5197c6` | **INDIRECT** | `(ram, 0x8cc80c, 4)` | `(ram, 0x8cc80c, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 1153 | `0x5197c6` | **INDIRECT** | `(ram, 0x8cc810, 4)` | `(ram, 0x8cc810, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 1154 | `0x5197c6` | **INDIRECT** | `(ram, 0x8cc814, 4)` | `(ram, 0x8cc814, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 1155 | `0x5197c6` | **INDIRECT** | `(ram, 0xb6f055, 1)` | `(ram, 0xb6f055, 1), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 1156 | `0x5197c6` | **INDIRECT** | `(ram, 0xb6f094, 4)` | `(ram, 0xb6f094, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 1157 | `0x5197c6` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 1158 | `0x5197c6` | **INDIRECT** | `(ram, 0xb70050, 4)` | `(ram, 0xb70050, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 1159 | `0x5197c6` | **INDIRECT** | `(ram, 0xb70054, 4)` | `(ram, 0xb70054, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 1160 | `0x5197c6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 1161 | `0x5197c6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 1162 | `0x5197c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000515, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1163 | `0x5197c9` | **INT_ADD** | `(unique, 0x10000519, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 1164 | `0x5197c9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1165 | `0x5197c9` | **INDIRECT** | `(ram, 0x8cc804, 4)` | `(ram, 0x8cc804, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 1166 | `0x5197c9` | **INDIRECT** | `(ram, 0x8cc808, 4)` | `(ram, 0x8cc808, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 1167 | `0x5197c9` | **INDIRECT** | `(ram, 0x8cc80c, 4)` | `(ram, 0x8cc80c, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 1168 | `0x5197c9` | **INDIRECT** | `(ram, 0x8cc810, 4)` | `(ram, 0x8cc810, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 1169 | `0x5197c9` | **INDIRECT** | `(ram, 0x8cc814, 4)` | `(ram, 0x8cc814, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 1170 | `0x5197c9` | **INDIRECT** | `(ram, 0xb6f055, 1)` | `(ram, 0xb6f055, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 1171 | `0x5197c9` | **INDIRECT** | `(ram, 0xb6f094, 4)` | `(ram, 0xb6f094, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 1172 | `0x5197c9` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 1173 | `0x5197c9` | **INDIRECT** | `(ram, 0xb70050, 4)` | `(ram, 0xb70050, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 1174 | `0x5197c9` | **INDIRECT** | `(ram, 0xb70054, 4)` | `(ram, 0xb70054, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 1175 | `0x5197c9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 1176 | `0x5197c9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 1177 | `0x5197c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000519, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1178 | `0x5197cc` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xffffffffffffffb4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1179 | `0x5197d0` | **INT_ADD** | `(unique, 0x1000051d, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 1180 | `0x5197d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1181 | `0x5197d0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000051d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1182 | `0x5197d8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1183 | `0x5197dd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1184 | `0x5197ef` | **CALL** | `` | `(ram, 0x514030, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 1185 | `0x5197ef` | **INDIRECT** | `(ram, 0x8cc804, 4)` | `(ram, 0x8cc804, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 1186 | `0x5197ef` | **INDIRECT** | `(ram, 0x8cc808, 4)` | `(ram, 0x8cc808, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 1187 | `0x5197ef` | **INDIRECT** | `(ram, 0x8cc80c, 4)` | `(ram, 0x8cc80c, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 1188 | `0x5197ef` | **INDIRECT** | `(ram, 0x8cc810, 4)` | `(ram, 0x8cc810, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 1189 | `0x5197ef` | **INDIRECT** | `(ram, 0x8cc814, 4)` | `(ram, 0x8cc814, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 1190 | `0x5197ef` | **INDIRECT** | `(ram, 0xb6f055, 1)` | `(ram, 0xb6f055, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 1191 | `0x5197ef` | **INDIRECT** | `(ram, 0xb6f094, 4)` | `(ram, 0xb6f094, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 1192 | `0x5197ef` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 1193 | `0x5197ef` | **INDIRECT** | `(ram, 0xb70050, 4)` | `(ram, 0xb70050, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 1194 | `0x5197ef` | **INDIRECT** | `(ram, 0xb70054, 4)` | `(ram, 0xb70054, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 1195 | `0x5197ef` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 1196 | `0x5197ef` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 1197 | `0x5197ef` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 1198 | `0x5197ef` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 1199 | `0x5197ef` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 1200 | `0x5197ef` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 1201 | `0x5197ef` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 1202 | `0x5197ef` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 1203 | `0x5197ef` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 1204 | `0x5197ef` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 1205 | `0x5197ef` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 1206 | `0x5197ef` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 1207 | `0x5197ef` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 1208 | `0x5197ef` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 1209 | `0x5197ef` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 1210 | `0x5197ef` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 1211 | `0x5197ef` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 1212 | `0x5197ef` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 1213 | `0x5197ef` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000455, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 1214 | `0x5197ef` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000459, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 1215 | `0x5197ef` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 1216 | `0x5197ef` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 1217 | `0x5197ef` | **COPY** | `(unique, 0x10000455, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 1218 | `0x5197ef` | **COPY** | `(unique, 0x10000459, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1219 | `0x5197fb` | **COPY** | `(ram, 0x8cc804, 4)` | `(ram, 0x8cc804, 4)` | Direct copy/assignment of a value |
| 1220 | `0x5197fb` | **COPY** | `(ram, 0x8cc808, 4)` | `(ram, 0x8cc808, 4)` | Direct copy/assignment of a value |
| 1221 | `0x5197fb` | **COPY** | `(ram, 0x8cc80c, 4)` | `(ram, 0x8cc80c, 4)` | Direct copy/assignment of a value |
| 1222 | `0x5197fb` | **COPY** | `(ram, 0x8cc810, 4)` | `(ram, 0x8cc810, 4)` | Direct copy/assignment of a value |
| 1223 | `0x5197fb` | **COPY** | `(ram, 0x8cc814, 4)` | `(ram, 0x8cc814, 4)` | Direct copy/assignment of a value |
| 1224 | `0x5197fb` | **COPY** | `(ram, 0xb6f055, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1225 | `0x5197fb` | **COPY** | `(ram, 0xb6f094, 4)` | `(ram, 0xb6f094, 4)` | Direct copy/assignment of a value |
| 1226 | `0x5197fb` | **COPY** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4)` | Direct copy/assignment of a value |
| 1227 | `0x5197fb` | **COPY** | `(ram, 0xb70050, 4)` | `(ram, 0xb70050, 4)` | Direct copy/assignment of a value |
| 1228 | `0x5197fb` | **COPY** | `(ram, 0xb70054, 4)` | `(ram, 0xb70054, 4)` | Direct copy/assignment of a value |
| 1229 | `0x5197fb` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 1230 | `0x5197fb` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1231 | `0x519802` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1232 | `0x519802` | **COPY** | `(ram, 0x8cc804, 4)` | `(ram, 0x8cc804, 4)` | Direct copy/assignment of a value |
| 1233 | `0x519802` | **COPY** | `(ram, 0x8cc808, 4)` | `(ram, 0x8cc808, 4)` | Direct copy/assignment of a value |
| 1234 | `0x519802` | **COPY** | `(ram, 0x8cc80c, 4)` | `(ram, 0x8cc80c, 4)` | Direct copy/assignment of a value |
| 1235 | `0x519802` | **COPY** | `(ram, 0x8cc810, 4)` | `(ram, 0x8cc810, 4)` | Direct copy/assignment of a value |
| 1236 | `0x519802` | **COPY** | `(ram, 0x8cc814, 4)` | `(ram, 0x8cc814, 4)` | Direct copy/assignment of a value |
| 1237 | `0x519802` | **COPY** | `(ram, 0xb6f055, 1)` | `(ram, 0xb6f055, 1)` | Direct copy/assignment of a value |
| 1238 | `0x519802` | **COPY** | `(ram, 0xb6f094, 4)` | `(ram, 0xb6f094, 4)` | Direct copy/assignment of a value |
| 1239 | `0x519802` | **COPY** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4)` | Direct copy/assignment of a value |
| 1240 | `0x519802` | **COPY** | `(ram, 0xb70050, 4)` | `(ram, 0xb70050, 4)` | Direct copy/assignment of a value |
| 1241 | `0x519802` | **COPY** | `(ram, 0xb70054, 4)` | `(ram, 0xb70054, 4)` | Direct copy/assignment of a value |
| 1242 | `0x519802` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 1243 | `0x519802` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1244 | `0x519802` | **COPY** | `(ram, 0x8cc804, 4)` | `(ram, 0x8cc804, 4)` | Direct copy/assignment of a value |
| 1245 | `0x519802` | **COPY** | `(ram, 0x8cc808, 4)` | `(ram, 0x8cc808, 4)` | Direct copy/assignment of a value |
| 1246 | `0x519802` | **COPY** | `(ram, 0x8cc80c, 4)` | `(ram, 0x8cc80c, 4)` | Direct copy/assignment of a value |
| 1247 | `0x519802` | **COPY** | `(ram, 0x8cc810, 4)` | `(ram, 0x8cc810, 4)` | Direct copy/assignment of a value |
| 1248 | `0x519802` | **COPY** | `(ram, 0x8cc814, 4)` | `(ram, 0x8cc814, 4)` | Direct copy/assignment of a value |
| 1249 | `0x519802` | **COPY** | `(ram, 0xb6f055, 1)` | `(ram, 0xb6f055, 1)` | Direct copy/assignment of a value |
| 1250 | `0x519802` | **COPY** | `(ram, 0xb6f094, 4)` | `(ram, 0xb6f094, 4)` | Direct copy/assignment of a value |
| 1251 | `0x519802` | **COPY** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4)` | Direct copy/assignment of a value |
| 1252 | `0x519802` | **COPY** | `(ram, 0xb70050, 4)` | `(ram, 0xb70050, 4)` | Direct copy/assignment of a value |
| 1253 | `0x519802` | **COPY** | `(ram, 0xb70054, 4)` | `(ram, 0xb70054, 4)` | Direct copy/assignment of a value |
| 1254 | `0x519802` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 1255 | `0x519802` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1256 | `0x519802` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_ADD** | Floating-point addition |
| **COPY** | Direct copy/assignment of a value |
| **INT2FLOAT** | P-code operation |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_SUB** | Floating-point subtraction |
| **STORE** | Store value to memory address |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_SUB** | Integer subtraction |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_DIV** | Floating-point division |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **RETURN** | Return from current function |