_Part 2 of 4_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 780 | `0x570e26` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x43790000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 781 | `0x570e29` | **CBRANCH** | `` | `(ram, 0x570e33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 782 | `0x570e2b` | **COPY** | `(unique, 0x1000020f, 4)` | `(const, 0x43790000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 783 | `0x570e31` | **BRANCH** | `` | `(ram, 0x570e5d, 1)` | Unconditional jump to target address |
| | | | | | |
| 784 | `0x570e3b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 785 | `0x570e3b` | **PTRSUB** | `(unique, 0x1000065e, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 786 | `0x570e3b` | **INT_MULT** | `(unique, 0x100006f2, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer multiplication |
| 787 | `0x570e3b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000065e, 4), (unique, 0x100006f2, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 788 | `0x570e41` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 789 | `0x570e43` | **CBRANCH** | `` | `(ram, 0x570e55, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 790 | `0x570e45` | **INT_ADD** | `(unique, 0x100008e0, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 791 | `0x570e45` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 792 | `0x570e45` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 793 | `0x570e45` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 794 | `0x570e45` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 795 | `0x570e4b` | **CBRANCH** | `` | `(ram, 0x570e55, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 796 | `0x570e4d` | **INT_ADD** | `(unique, 0x100008e4, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 797 | `0x570e4d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 798 | `0x570e4d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 799 | `0x570e53` | **BRANCH** | `` | `(ram, 0x570e57, 1)` | Unconditional jump to target address |
| | | | | | |
| 800 | `0x570e55` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 801 | `0x570e57` | **INT_ADD** | `(unique, 0x100008e8, 4)` | `(register, 0x0, 4), (const, 0x4c0, 4)` | Integer addition |
| 802 | `0x570e57` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 803 | `0x570e57` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 804 | `0x570e57` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 805 | `0x570e5d` | **MULTIEQUAL** | `(unique, 0x10000213, 4)` | `(unique, 0x1000020f, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 806 | `0x570e63` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 807 | `0x570e63` | **PTRSUB** | `(unique, 0x100005fe, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 808 | `0x570e63` | **INT_MULT** | `(unique, 0x100006fa, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer multiplication |
| 809 | `0x570e63` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100005fe, 4), (unique, 0x100006fa, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 810 | `0x570e69` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 811 | `0x570e6b` | **CBRANCH** | `` | `(ram, 0x570e7d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 812 | `0x570e6d` | **INT_ADD** | `(unique, 0x100008ec, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 813 | `0x570e6d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 814 | `0x570e6d` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 815 | `0x570e6d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 816 | `0x570e6d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 817 | `0x570e73` | **CBRANCH** | `` | `(ram, 0x570e7d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 818 | `0x570e75` | **INT_ADD** | `(unique, 0x100008f0, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 819 | `0x570e75` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 820 | `0x570e75` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 821 | `0x570e7b` | **BRANCH** | `` | `(ram, 0x570e7f, 1)` | Unconditional jump to target address |
| | | | | | |
| 822 | `0x570e7d` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 823 | `0x570e7f` | **INT_ADD** | `(unique, 0x100008f4, 4)` | `(register, 0x4, 4), (const, 0x4c0, 4)` | Integer addition |
| 824 | `0x570e7f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 825 | `0x570e7f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 826 | `0x570e7f` | **INDIRECT** | `(ram, 0x36, 1)` | `(ram, 0x36, 1), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x570e7f` | **INDIRECT** | `(ram, 0xd4, 4)` | `(ram, 0xd4, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x570e7f` | **INDIRECT** | `(ram, 0x8cdf20, 1)` | `(ram, 0x8cdf20, 1), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x570e7f` | **INDIRECT** | `(ram, 0x8cdf21, 1)` | `(ram, 0x8cdf21, 1), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x570e7f` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x570e7f` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x570e7f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x570e7f` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x570e7f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x570e7f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x570e7f` | **INDIRECT** | `(ram, 0xb9b994, 4)` | `(ram, 0xb9b994, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x570e7f` | **INDIRECT** | `(ram, 0xb9b998, 4)` | `(ram, 0xb9b998, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x570e7f` | **INDIRECT** | `(ram, 0xb9b99c, 4)` | `(ram, 0xb9b99c, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x570e7f` | **INDIRECT** | `(ram, 0xb9b9a0, 4)` | `(ram, 0xb9b9a0, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x570e7f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x570e7f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 842 | `0x570e85` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 843 | `0x570e94` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 844 | `0x570e94` | **PTRSUB** | `(unique, 0x10000602, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 845 | `0x570e94` | **INT_MULT** | `(unique, 0x10000702, 4)` | `(register, 0x0, 4), (const, 0x64, 4)` | Integer multiplication |
| 846 | `0x570e94` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000602, 4), (unique, 0x10000702, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 847 | `0x570e9a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 848 | `0x570e9c` | **CBRANCH** | `` | `(ram, 0x570eae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 849 | `0x570e9e` | **INT_ADD** | `(unique, 0x100008f8, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 850 | `0x570e9e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 851 | `0x570e9e` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 852 | `0x570e9e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 853 | `0x570e9e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 854 | `0x570ea4` | **CBRANCH** | `` | `(ram, 0x570eae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 855 | `0x570ea6` | **INT_ADD** | `(unique, 0x100008fc, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 856 | `0x570ea6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 857 | `0x570ea6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 858 | `0x570eac` | **BRANCH** | `` | `(ram, 0x570eb0, 1)` | Unconditional jump to target address |
| | | | | | |
| 859 | `0x570eae` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 860 | `0x570eb0` | **INT_ADD** | `(unique, 0x10000900, 4)` | `(register, 0x4, 4), (const, 0x590, 4)` | Integer addition |
| 861 | `0x570eb0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 862 | `0x570eb0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 863 | `0x570eb0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 864 | `0x570eb0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 865 | `0x570eb6` | **CBRANCH** | `` | `(ram, 0x570f19, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 866 | `0x570ee5` | **CALL** | `` | `(ram, 0x6c22a0, 8), (const, 0xe1, 4)` | Direct function call |
| 867 | `0x570ee5` | **INDIRECT** | `(ram, 0x36, 1)` | `(ram, 0x36, 1), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x570ee5` | **INDIRECT** | `(ram, 0xd4, 4)` | `(ram, 0xd4, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x570ee5` | **INDIRECT** | `(ram, 0x8cdf20, 1)` | `(ram, 0x8cdf20, 1), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x570ee5` | **INDIRECT** | `(ram, 0x8cdf21, 1)` | `(ram, 0x8cdf21, 1), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x570ee5` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x570ee5` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x570ee5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x570ee5` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x570ee5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x570ee5` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x570ee5` | **INDIRECT** | `(ram, 0xb9b994, 4)` | `(ram, 0xb9b994, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x570ee5` | **INDIRECT** | `(ram, 0xb9b998, 4)` | `(ram, 0xb9b998, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x570ee5` | **INDIRECT** | `(ram, 0xb9b99c, 4)` | `(ram, 0xb9b99c, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x570ee5` | **INDIRECT** | `(ram, 0xb9b9a0, 4)` | `(ram, 0xb9b9a0, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x570ee5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x570ee5` | **INDIRECT** | `(stack, 0x1c, 2)` | `(stack, 0x1c, 2), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x570ee5` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x570ee5` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x570ee5` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x570ee5` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x570ee5` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 888 | `0x570eea` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 889 | `0x570ef7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 890 | `0x570ef7` | **PTRSUB** | `(unique, 0x1000060a, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 891 | `0x570ef7` | **INT_MULT** | `(unique, 0x10000712, 4)` | `(register, 0x0, 4), (const, 0x64, 4)` | Integer multiplication |
| 892 | `0x570ef7` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000060a, 4), (unique, 0x10000712, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 893 | `0x570efd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 894 | `0x570eff` | **CBRANCH** | `` | `(ram, 0x570f11, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 895 | `0x570f01` | **INT_ADD** | `(unique, 0x10000904, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 896 | `0x570f01` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 897 | `0x570f01` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 898 | `0x570f01` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 899 | `0x570f01` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000904, 4)` | Type cast without changing bit representation |
| | | | | | |
| 900 | `0x570f07` | **CBRANCH** | `` | `(ram, 0x570f11, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 901 | `0x570f09` | **INT_ADD** | `(unique, 0x10000908, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 902 | `0x570f09` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 903 | `0x570f09` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000908, 4)` | Type cast without changing bit representation |
| | | | | | |
| 904 | `0x570f0f` | **BRANCH** | `` | `(ram, 0x570f13, 1)` | Unconditional jump to target address |
| | | | | | |
| 905 | `0x570f11` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 906 | `0x570f13` | **INT_ADD** | `(unique, 0x1000090c, 4)` | `(register, 0x0, 4), (const, 0x928, 4)` | Integer addition |
| 907 | `0x570f13` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 908 | `0x570f13` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 909 | `0x570f13` | **INDIRECT** | `(ram, 0x36, 1)` | `(ram, 0x36, 1), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x570f13` | **INDIRECT** | `(ram, 0xd4, 4)` | `(ram, 0xd4, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x570f13` | **INDIRECT** | `(ram, 0x8cdf20, 1)` | `(ram, 0x8cdf20, 1), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x570f13` | **INDIRECT** | `(ram, 0x8cdf21, 1)` | `(ram, 0x8cdf21, 1), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x570f13` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x570f13` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x570f13` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x570f13` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x570f13` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x570f13` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x570f13` | **INDIRECT** | `(ram, 0xb9b994, 4)` | `(ram, 0xb9b994, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x570f13` | **INDIRECT** | `(ram, 0xb9b998, 4)` | `(ram, 0xb9b998, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x570f13` | **INDIRECT** | `(ram, 0xb9b99c, 4)` | `(ram, 0xb9b99c, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x570f13` | **INDIRECT** | `(ram, 0xb9b9a0, 4)` | `(ram, 0xb9b9a0, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x570f13` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x570f13` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000090c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 925 | `0x570f19` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| 926 | `0x570f19` | **MULTIEQUAL** | `(ram, 0x36, 1)` | `(ram, 0x36, 1), (ram, 0x36, 1), (ram, 0x36, 1), (ram, 0x3...` | SSA phi-node: merge values from multiple contro... |
| 927 | `0x570f19` | **MULTIEQUAL** | `(ram, 0xd4, 4)` | `(ram, 0xd4, 4), (ram, 0xd4, 4), (ram, 0xd4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple contro... |
| 928 | `0x570f19` | **MULTIEQUAL** | `(ram, 0x8cdf20, 1)` | `(ram, 0x8cdf20, 1), (ram, 0x8cdf20, 1), (ram, 0x8cdf20, 1...` | SSA phi-node: merge values from multiple contro... |
| 929 | `0x570f19` | **MULTIEQUAL** | `(ram, 0x8cdf21, 1)` | `(ram, 0x8cdf21, 1), (ram, 0x8cdf21, 1), (ram, 0x8cdf21, 1...` | SSA phi-node: merge values from multiple contro... |
| 930 | `0x570f19` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 931 | `0x570f19` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1...` | SSA phi-node: merge values from multiple contro... |
| 932 | `0x570f19` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 933 | `0x570f19` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4...` | SSA phi-node: merge values from multiple contro... |
| 934 | `0x570f19` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 935 | `0x570f19` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 936 | `0x570f19` | **MULTIEQUAL** | `(ram, 0xb9b994, 4)` | `(ram, 0xb9b994, 4), (ram, 0xb9b994, 4), (ram, 0xb9b994, 4...` | SSA phi-node: merge values from multiple contro... |
| 937 | `0x570f19` | **MULTIEQUAL** | `(ram, 0xb9b998, 4)` | `(ram, 0xb9b998, 4), (ram, 0xb9b998, 4), (ram, 0xb9b998, 4...` | SSA phi-node: merge values from multiple contro... |
| 938 | `0x570f19` | **MULTIEQUAL** | `(ram, 0xb9b99c, 4)` | `(ram, 0xb9b99c, 4), (ram, 0xb9b99c, 4), (ram, 0xb9b99c, 4...` | SSA phi-node: merge values from multiple contro... |
| 939 | `0x570f19` | **MULTIEQUAL** | `(ram, 0xb9b9a0, 4)` | `(ram, 0xb9b9a0, 4), (ram, 0xb9b9a0, 4), (ram, 0xb9b9a0, 4...` | SSA phi-node: merge values from multiple contro... |
| 940 | `0x570f19` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 941 | `0x570f19` | **MULTIEQUAL** | `(stack, 0x1c, 2)` | `(stack, 0x1c, 2), (stack, 0x1c, 2), (stack, 0x1c, 2), (st...` | SSA phi-node: merge values from multiple contro... |
| 942 | `0x570f19` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 943 | `0x570f19` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 944 | `0x570f19` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 945 | `0x570f19` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4), (stack, 0x58, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 946 | `0x570f19` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4), (stack, 0x68, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 947 | `0x570f28` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 948 | `0x570f28` | **PTRSUB** | `(unique, 0x1000060e, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 949 | `0x570f28` | **INT_MULT** | `(unique, 0x1000071a, 4)` | `(register, 0x0, 4), (const, 0x64, 4)` | Integer multiplication |
| 950 | `0x570f28` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000060e, 4), (unique, 0x1000071a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 951 | `0x570f2e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 952 | `0x570f30` | **CBRANCH** | `` | `(ram, 0x57149f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 953 | `0x570f36` | **INT_ADD** | `(unique, 0x10000910, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 954 | `0x570f36` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 955 | `0x570f36` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 956 | `0x570f36` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 957 | `0x570f36` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000910, 4)` | Type cast without changing bit representation |
| | | | | | |
| 958 | `0x570f3c` | **CBRANCH** | `` | `(ram, 0x57149f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 959 | `0x570f42` | **INT_ADD** | `(unique, 0x10000914, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 960 | `0x570f42` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 961 | `0x570f42` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 962 | `0x570f42` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000914, 4)` | Type cast without changing bit representation |
| | | | | | |
| 963 | `0x570f48` | **CBRANCH** | `` | `(ram, 0x57149f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 964 | `0x570f56` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 965 | `0x570f56` | **PTRSUB** | `(unique, 0x10000612, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 966 | `0x570f56` | **INT_MULT** | `(unique, 0x10000722, 4)` | `(register, 0x0, 4), (const, 0x64, 4)` | Integer multiplication |
| 967 | `0x570f56` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000612, 4), (unique, 0x10000722, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 968 | `0x570f5c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 969 | `0x570f5e` | **CBRANCH** | `` | `(ram, 0x570f70, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 970 | `0x570f60` | **INT_ADD** | `(unique, 0x10000924, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 971 | `0x570f60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 972 | `0x570f60` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 973 | `0x570f60` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 974 | `0x570f60` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000924, 4)` | Type cast without changing bit representation |
| | | | | | |
| 975 | `0x570f66` | **CBRANCH** | `` | `(ram, 0x570f70, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 976 | `0x570f68` | **INT_ADD** | `(unique, 0x10000928, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 977 | `0x570f68` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 978 | `0x570f68` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000928, 4)` | Type cast without changing bit representation |
| | | | | | |
| 979 | `0x570f6e` | **BRANCH** | `` | `(ram, 0x570f72, 1)` | Unconditional jump to target address |
| | | | | | |
| 980 | `0x570f70` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 981 | `0x570f72` | **INT_ADD** | `(unique, 0x1000092c, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 982 | `0x570f72` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 983 | `0x570f72` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1c9, 2)` | Integer equality comparison (==) |
| 984 | `0x570f72` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 985 | `0x570f72` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000092c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 986 | `0x570f78` | **CBRANCH** | `` | `(ram, 0x570fb6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 987 | `0x570f78` | **COPY** | `(unique, 0x10000836, 4)` | `(ram, 0xd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 988 | `0x570f80` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 989 | `0x570f80` | **PTRSUB** | `(unique, 0x10000616, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 990 | `0x570f80` | **INT_MULT** | `(unique, 0x1000072a, 4)` | `(register, 0x0, 4), (const, 0x64, 4)` | Integer multiplication |
| 991 | `0x570f80` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000616, 4), (unique, 0x1000072a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 992 | `0x570f86` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 993 | `0x570f88` | **CBRANCH** | `` | `(ram, 0x570fa6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 994 | `0x570f8a` | **INT_ADD** | `(unique, 0x1000098e, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 995 | `0x570f8a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 996 | `0x570f8a` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 997 | `0x570f8a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 998 | `0x570f8a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000098e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 999 | `0x570f90` | **CBRANCH** | `` | `(ram, 0x570fa6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1000 | `0x570f92` | **INT_ADD** | `(unique, 0x10000992, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 1001 | `0x570f92` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1002 | `0x570f92` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000992, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1003 | `0x570f98` | **INT_ADD** | `(unique, 0x10000996, 4)` | `(unique, 0x17200, 4), (const, 0xd4, 4)` | Integer addition |
| 1004 | `0x570f98` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1005 | `0x570f98` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000996, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1006 | `0x570f9f` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1007 | `0x570fa1` | **BRANCH** | `` | `(ram, 0x5712f6, 1)` | Unconditional jump to target address |
| 1008 | `0x570fa1` | **COPY** | `(unique, 0x10000822, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1009 | `0x570faf` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1010 | `0x570fb1` | **BRANCH** | `` | `(ram, 0x5712f6, 1)` | Unconditional jump to target address |
| | | | | | |
| 1011 | `0x570fbe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1012 | `0x570fbe` | **PTRSUB** | `(unique, 0x1000061a, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 1013 | `0x570fbe` | **INT_MULT** | `(unique, 0x10000732, 4)` | `(register, 0x0, 4), (const, 0x64, 4)` | Integer multiplication |
| 1014 | `0x570fbe` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000061a, 4), (unique, 0x10000732, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1015 | `0x570fc4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1016 | `0x570fc6` | **CBRANCH** | `` | `(ram, 0x570fd8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1017 | `0x570fc8` | **INT_ADD** | `(unique, 0x10000930, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 1018 | `0x570fc8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1019 | `0x570fc8` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 1020 | `0x570fc8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1021 | `0x570fc8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000930, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1022 | `0x570fce` | **CBRANCH** | `` | `(ram, 0x570fd8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1023 | `0x570fd0` | **INT_ADD** | `(unique, 0x10000934, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 1024 | `0x570fd0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1025 | `0x570fd0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000934, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1026 | `0x570fd6` | **BRANCH** | `` | `(ram, 0x570fda, 1)` | Unconditional jump to target address |
| | | | | | |
| 1027 | `0x570fd8` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1028 | `0x570fda` | **INT_ADD** | `(unique, 0x10000938, 4)` | `(register, 0x4, 4), (const, 0x594, 4)` | Integer addition |
| 1029 | `0x570fda` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1030 | `0x570fda` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1031 | `0x570fda` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000938, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1032 | `0x570fe6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1033 | `0x570fe9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1034 | `0x570fe9` | **PTRSUB** | `(unique, 0x1000061e, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 1035 | `0x570fe9` | **INT_MULT** | `(unique, 0x1000073a, 4)` | `(register, 0x0, 4), (const, 0x64, 4)` | Integer multiplication |
| 1036 | `0x570fe9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000061e, 4), (unique, 0x1000073a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1037 | `0x570fef` | **CBRANCH** | `` | `(ram, 0x571021, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1038 | `0x570ff1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1039 | `0x570ff3` | **CBRANCH** | `` | `(ram, 0x571011, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1040 | `0x570ff5` | **INT_ADD** | `(unique, 0x1000093c, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 1041 | `0x570ff5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1042 | `0x570ff5` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 1043 | `0x570ff5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1044 | `0x570ff5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000093c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1045 | `0x570ffb` | **CBRANCH** | `` | `(ram, 0x571011, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1046 | `0x570ffd` | **INT_ADD** | `(unique, 0x10000940, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 1047 | `0x570ffd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1048 | `0x570ffd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000940, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1049 | `0x571003` | **INT_ADD** | `(unique, 0x10000944, 4)` | `(unique, 0x17200, 4), (const, 0xd4, 4)` | Integer addition |
| 1050 | `0x571003` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1051 | `0x571003` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000944, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1052 | `0x57100a` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1053 | `0x57100c` | **BRANCH** | `` | `(ram, 0x5712f6, 1)` | Unconditional jump to target address |
| 1054 | `0x57100c` | **COPY** | `(unique, 0x1000082a, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1055 | `0x57101a` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1056 | `0x57101c` | **BRANCH** | `` | `(ram, 0x5712f6, 1)` | Unconditional jump to target address |
| | | | | | |
| 1057 | `0x571039` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6d1080, 8)` | Direct function call |
| 1058 | `0x571039` | **INDIRECT** | `(ram, 0x36, 1)` | `(ram, 0x36, 1), (const, 0x972, 4)` | Indirect effect: value implicitly modified thro... |
| 1059 | `0x571039` | **INDIRECT** | `(ram, 0xd4, 4)` | `(ram, 0xd4, 4), (const, 0x972, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x571039` | **INDIRECT** | `(ram, 0x8cdf20, 1)` | `(ram, 0x8cdf20, 1), (const, 0x972, 4)` | Indirect effect: value implicitly modified thro... |
| 1061 | `0x571039` | **INDIRECT** | `(ram, 0x8cdf21, 1)` | `(ram, 0x8cdf21, 1), (const, 0x972, 4)` | Indirect effect: value implicitly modified thro... |
| 1062 | `0x571039` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x972, 4)` | Indirect effect: value implicitly modified thro... |
| 1063 | `0x571039` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x972, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x571039` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x972, 4)` | Indirect effect: value implicitly modified thro... |
| 1065 | `0x571039` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x972, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x571039` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x972, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x571039` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x972, 4)` | Indirect effect: value implicitly modified thro... |
| 1068 | `0x571039` | **INDIRECT** | `(ram, 0xb9b994, 4)` | `(ram, 0xb9b994, 4), (const, 0x972, 4)` | Indirect effect: value implicitly modified thro... |
| 1069 | `0x571039` | **INDIRECT** | `(ram, 0xb9b998, 4)` | `(ram, 0xb9b998, 4), (const, 0x972, 4)` | Indirect effect: value implicitly modified thro... |
| 1070 | `0x571039` | **INDIRECT** | `(ram, 0xb9b99c, 4)` | `(ram, 0xb9b99c, 4), (const, 0x972, 4)` | Indirect effect: value implicitly modified thro... |
| 1071 | `0x571039` | **INDIRECT** | `(ram, 0xb9b9a0, 4)` | `(ram, 0xb9b9a0, 4), (const, 0x972, 4)` | Indirect effect: value implicitly modified thro... |
| 1072 | `0x571039` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x972, 4)` | Indirect effect: value implicitly modified thro... |
| 1073 | `0x571039` | **INDIRECT** | `(stack, 0x1c, 2)` | `(stack, 0x1c, 2), (const, 0x972, 4)` | Indirect effect: value implicitly modified thro... |
| 1074 | `0x571039` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x972, 4)` | Indirect effect: value implicitly modified thro... |
| 1075 | `0x571039` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x972, 4)` | Indirect effect: value implicitly modified thro... |
| 1076 | `0x571039` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x972, 4)` | Indirect effect: value implicitly modified thro... |
| 1077 | `0x571039` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x972, 4)` | Indirect effect: value implicitly modified thro... |
| 1078 | `0x571039` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x972, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1079 | `0x57103e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1080 | `0x571041` | **CBRANCH** | `` | `(ram, 0x57107d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1081 | `0x571043` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1082 | `0x571050` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1083 | `0x571050` | **PTRSUB** | `(unique, 0x10000622, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 1084 | `0x571050` | **INT_MULT** | `(unique, 0x10000742, 4)` | `(register, 0x0, 4), (const, 0x64, 4)` | Integer multiplication |
| 1085 | `0x571050` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000622, 4), (unique, 0x10000742, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1086 | `0x571056` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1087 | `0x571058` | **CBRANCH** | `` | `(ram, 0x57106a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1088 | `0x57105a` | **INT_ADD** | `(unique, 0x10000948, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 1089 | `0x57105a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1090 | `0x57105a` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 1091 | `0x57105a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1092 | `0x57105a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000948, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1093 | `0x571060` | **CBRANCH** | `` | `(ram, 0x57106a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1094 | `0x571062` | **INT_ADD** | `(unique, 0x1000094c, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 1095 | `0x571062` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1096 | `0x571062` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000094c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1097 | `0x571068` | **BRANCH** | `` | `(ram, 0x57106c, 1)` | Unconditional jump to target address |
| | | | | | |
| 1098 | `0x57106a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1099 | `0x57106c` | **INT_ADD** | `(unique, 0x10000950, 4)` | `(register, 0x0, 4), (const, 0xd4, 4)` | Integer addition |
| 1100 | `0x57106c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1101 | `0x57106c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1102 | `0x57106c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000950, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1103 | `0x571075` | **CALL** | `` | `(ram, 0x55c180, 8), (const, 0x8, 4), (unique, 0x17200, 4)` | Direct function call |
| 1104 | `0x571075` | **INDIRECT** | `(ram, 0x36, 1)` | `(ram, 0x36, 1), (const, 0x9b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1105 | `0x571075` | **INDIRECT** | `(ram, 0xd4, 4)` | `(ram, 0xd4, 4), (const, 0x9b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1106 | `0x571075` | **INDIRECT** | `(ram, 0x8cdf20, 1)` | `(ram, 0x8cdf20, 1), (const, 0x9b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1107 | `0x571075` | **INDIRECT** | `(ram, 0x8cdf21, 1)` | `(ram, 0x8cdf21, 1), (const, 0x9b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1108 | `0x571075` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x9b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1109 | `0x571075` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x9b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1110 | `0x571075` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x9b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1111 | `0x571075` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x9b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1112 | `0x571075` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1113 | `0x571075` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x9b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1114 | `0x571075` | **INDIRECT** | `(ram, 0xb9b994, 4)` | `(ram, 0xb9b994, 4), (const, 0x9b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1115 | `0x571075` | **INDIRECT** | `(ram, 0xb9b998, 4)` | `(ram, 0xb9b998, 4), (const, 0x9b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1116 | `0x571075` | **INDIRECT** | `(ram, 0xb9b99c, 4)` | `(ram, 0xb9b99c, 4), (const, 0x9b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1117 | `0x571075` | **INDIRECT** | `(ram, 0xb9b9a0, 4)` | `(ram, 0xb9b9a0, 4), (const, 0x9b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1118 | `0x571075` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1119 | `0x571075` | **INDIRECT** | `(stack, 0x1c, 2)` | `(stack, 0x1c, 2), (const, 0x9b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1120 | `0x571075` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x9b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1121 | `0x571075` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x9b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1122 | `0x571075` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x9b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1123 | `0x571075` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x9b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1124 | `0x571075` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x9b1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1125 | `0x57107d` | **MULTIEQUAL** | `(ram, 0x36, 1)` | `(ram, 0x36, 1), (ram, 0x36, 1)` | SSA phi-node: merge values from multiple contro... |
| 1126 | `0x57107d` | **MULTIEQUAL** | `(ram, 0xd4, 4)` | `(ram, 0xd4, 4), (ram, 0xd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1127 | `0x57107d` | **MULTIEQUAL** | `(ram, 0x8cdf20, 1)` | `(ram, 0x8cdf20, 1), (ram, 0x8cdf20, 1)` | SSA phi-node: merge values from multiple contro... |
| 1128 | `0x57107d` | **MULTIEQUAL** | `(ram, 0x8cdf21, 1)` | `(ram, 0x8cdf21, 1), (ram, 0x8cdf21, 1)` | SSA phi-node: merge values from multiple contro... |
| 1129 | `0x57107d` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 1130 | `0x57107d` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1131 | `0x57107d` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1132 | `0x57107d` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 1133 | `0x57107d` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1134 | `0x57107d` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 1135 | `0x57107d` | **MULTIEQUAL** | `(ram, 0xb9b994, 4)` | `(ram, 0xb9b994, 4), (ram, 0xb9b994, 4)` | SSA phi-node: merge values from multiple contro... |
| 1136 | `0x57107d` | **MULTIEQUAL** | `(ram, 0xb9b998, 4)` | `(ram, 0xb9b998, 4), (ram, 0xb9b998, 4)` | SSA phi-node: merge values from multiple contro... |
| 1137 | `0x57107d` | **MULTIEQUAL** | `(ram, 0xb9b99c, 4)` | `(ram, 0xb9b99c, 4), (ram, 0xb9b99c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1138 | `0x57107d` | **MULTIEQUAL** | `(ram, 0xb9b9a0, 4)` | `(ram, 0xb9b9a0, 4), (ram, 0xb9b9a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1139 | `0x57107d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1140 | `0x57107d` | **MULTIEQUAL** | `(stack, 0x1c, 2)` | `(stack, 0x1c, 2), (stack, 0x1c, 2)` | SSA phi-node: merge values from multiple contro... |
| 1141 | `0x57107d` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 1142 | `0x57107d` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1143 | `0x57107d` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 1144 | `0x57107d` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 1145 | `0x57107d` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1146 | `0x5710a8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6d1080, 8)` | Direct function call |
| 1147 | `0x5710a8` | **INDIRECT** | `(ram, 0x36, 1)` | `(ram, 0x36, 1), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1148 | `0x5710a8` | **INDIRECT** | `(ram, 0xd4, 4)` | `(ram, 0xd4, 4), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1149 | `0x5710a8` | **INDIRECT** | `(ram, 0x8cdf20, 1)` | `(ram, 0x8cdf20, 1), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1150 | `0x5710a8` | **INDIRECT** | `(ram, 0x8cdf21, 1)` | `(ram, 0x8cdf21, 1), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1151 | `0x5710a8` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1152 | `0x5710a8` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1153 | `0x5710a8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1154 | `0x5710a8` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1155 | `0x5710a8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1156 | `0x5710a8` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1157 | `0x5710a8` | **INDIRECT** | `(ram, 0xb9b994, 4)` | `(ram, 0xb9b994, 4), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1158 | `0x5710a8` | **INDIRECT** | `(ram, 0xb9b998, 4)` | `(ram, 0xb9b998, 4), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1159 | `0x5710a8` | **INDIRECT** | `(ram, 0xb9b99c, 4)` | `(ram, 0xb9b99c, 4), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1160 | `0x5710a8` | **INDIRECT** | `(ram, 0xb9b9a0, 4)` | `(ram, 0xb9b9a0, 4), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1161 | `0x5710a8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1162 | `0x5710a8` | **INDIRECT** | `(stack, 0x1c, 2)` | `(stack, 0x1c, 2), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1163 | `0x5710a8` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1164 | `0x5710a8` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1165 | `0x5710a8` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1166 | `0x5710a8` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1167 | `0x5710a8` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1168 | `0x5710ad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1169 | `0x5710b0` | **CBRANCH** | `` | `(ram, 0x5710ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1170 | `0x5710b2` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1171 | `0x5710bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1172 | `0x5710bf` | **PTRSUB** | `(unique, 0x1000062a, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 1173 | `0x5710bf` | **INT_MULT** | `(unique, 0x10000752, 4)` | `(register, 0x0, 4), (const, 0x64, 4)` | Integer multiplication |
| 1174 | `0x5710bf` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000062a, 4), (unique, 0x10000752, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1175 | `0x5710c5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1176 | `0x5710c7` | **CBRANCH** | `` | `(ram, 0x5710d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1177 | `0x5710c9` | **INT_ADD** | `(unique, 0x10000954, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 1178 | `0x5710c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1179 | `0x5710c9` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 1180 | `0x5710c9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1181 | `0x5710c9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000954, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1182 | `0x5710cf` | **CBRANCH** | `` | `(ram, 0x5710d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1183 | `0x5710d1` | **INT_ADD** | `(unique, 0x10000958, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 1184 | `0x5710d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1185 | `0x5710d1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000958, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1186 | `0x5710d7` | **BRANCH** | `` | `(ram, 0x5710db, 1)` | Unconditional jump to target address |
| | | | | | |
| 1187 | `0x5710d9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1188 | `0x5710db` | **INT_ADD** | `(unique, 0x1000095c, 4)` | `(register, 0x0, 4), (const, 0xd4, 4)` | Integer addition |
| 1189 | `0x5710db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1190 | `0x5710db` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1191 | `0x5710db` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000095c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1192 | `0x5710e4` | **CALL** | `` | `(ram, 0x55c180, 8), (const, 0x9, 4), (unique, 0x17200, 4)` | Direct function call |
| 1193 | `0x5710e4` | **INDIRECT** | `(ram, 0x36, 1)` | `(ram, 0x36, 1), (const, 0xa24, 4)` | Indirect effect: value implicitly modified thro... |
| 1194 | `0x5710e4` | **INDIRECT** | `(ram, 0xd4, 4)` | `(ram, 0xd4, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified thro... |
| 1195 | `0x5710e4` | **INDIRECT** | `(ram, 0x8cdf20, 1)` | `(ram, 0x8cdf20, 1), (const, 0xa24, 4)` | Indirect effect: value implicitly modified thro... |
| 1196 | `0x5710e4` | **INDIRECT** | `(ram, 0x8cdf21, 1)` | `(ram, 0x8cdf21, 1), (const, 0xa24, 4)` | Indirect effect: value implicitly modified thro... |
| 1197 | `0x5710e4` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified thro... |
| 1198 | `0x5710e4` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xa24, 4)` | Indirect effect: value implicitly modified thro... |
| 1199 | `0x5710e4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified thro... |
| 1200 | `0x5710e4` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified thro... |
| 1201 | `0x5710e4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified thro... |
| 1202 | `0x5710e4` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xa24, 4)` | Indirect effect: value implicitly modified thro... |
| 1203 | `0x5710e4` | **INDIRECT** | `(ram, 0xb9b994, 4)` | `(ram, 0xb9b994, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified thro... |
| 1204 | `0x5710e4` | **INDIRECT** | `(ram, 0xb9b998, 4)` | `(ram, 0xb9b998, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified thro... |
| 1205 | `0x5710e4` | **INDIRECT** | `(ram, 0xb9b99c, 4)` | `(ram, 0xb9b99c, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified thro... |
| 1206 | `0x5710e4` | **INDIRECT** | `(ram, 0xb9b9a0, 4)` | `(ram, 0xb9b9a0, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified thro... |
| 1207 | `0x5710e4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified thro... |
| 1208 | `0x5710e4` | **INDIRECT** | `(stack, 0x1c, 2)` | `(stack, 0x1c, 2), (const, 0xa24, 4)` | Indirect effect: value implicitly modified thro... |
| 1209 | `0x5710e4` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified thro... |
| 1210 | `0x5710e4` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified thro... |
| 1211 | `0x5710e4` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified thro... |
| 1212 | `0x5710e4` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified thro... |
| 1213 | `0x5710e4` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1214 | `0x5710ec` | **MULTIEQUAL** | `(ram, 0x36, 1)` | `(ram, 0x36, 1), (ram, 0x36, 1)` | SSA phi-node: merge values from multiple contro... |
| 1215 | `0x5710ec` | **MULTIEQUAL** | `(ram, 0xd4, 4)` | `(ram, 0xd4, 4), (ram, 0xd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1216 | `0x5710ec` | **MULTIEQUAL** | `(ram, 0x8cdf20, 1)` | `(ram, 0x8cdf20, 1), (ram, 0x8cdf20, 1)` | SSA phi-node: merge values from multiple contro... |
| 1217 | `0x5710ec` | **MULTIEQUAL** | `(ram, 0x8cdf21, 1)` | `(ram, 0x8cdf21, 1), (ram, 0x8cdf21, 1)` | SSA phi-node: merge values from multiple contro... |
| 1218 | `0x5710ec` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 1219 | `0x5710ec` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1220 | `0x5710ec` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1221 | `0x5710ec` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 1222 | `0x5710ec` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1223 | `0x5710ec` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 1224 | `0x5710ec` | **MULTIEQUAL** | `(ram, 0xb9b994, 4)` | `(ram, 0xb9b994, 4), (ram, 0xb9b994, 4)` | SSA phi-node: merge values from multiple contro... |
| 1225 | `0x5710ec` | **MULTIEQUAL** | `(ram, 0xb9b998, 4)` | `(ram, 0xb9b998, 4), (ram, 0xb9b998, 4)` | SSA phi-node: merge values from multiple contro... |
| 1226 | `0x5710ec` | **MULTIEQUAL** | `(ram, 0xb9b99c, 4)` | `(ram, 0xb9b99c, 4), (ram, 0xb9b99c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1227 | `0x5710ec` | **MULTIEQUAL** | `(ram, 0xb9b9a0, 4)` | `(ram, 0xb9b9a0, 4), (ram, 0xb9b9a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1228 | `0x5710ec` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1229 | `0x5710ec` | **MULTIEQUAL** | `(stack, 0x1c, 2)` | `(stack, 0x1c, 2), (stack, 0x1c, 2)` | SSA phi-node: merge values from multiple contro... |
| 1230 | `0x5710ec` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 1231 | `0x5710ec` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1232 | `0x5710ec` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 1233 | `0x5710ec` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 1234 | `0x5710ec` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1235 | `0x571117` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6d1080, 8)` | Direct function call |
| 1236 | `0x571117` | **INDIRECT** | `(ram, 0x36, 1)` | `(ram, 0x36, 1), (const, 0xa58, 4)` | Indirect effect: value implicitly modified thro... |
| 1237 | `0x571117` | **INDIRECT** | `(ram, 0xd4, 4)` | `(ram, 0xd4, 4), (const, 0xa58, 4)` | Indirect effect: value implicitly modified thro... |
| 1238 | `0x571117` | **INDIRECT** | `(ram, 0x8cdf20, 1)` | `(ram, 0x8cdf20, 1), (const, 0xa58, 4)` | Indirect effect: value implicitly modified thro... |
| 1239 | `0x571117` | **INDIRECT** | `(ram, 0x8cdf21, 1)` | `(ram, 0x8cdf21, 1), (const, 0xa58, 4)` | Indirect effect: value implicitly modified thro... |
| 1240 | `0x571117` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xa58, 4)` | Indirect effect: value implicitly modified thro... |
| 1241 | `0x571117` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xa58, 4)` | Indirect effect: value implicitly modified thro... |
| 1242 | `0x571117` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa58, 4)` | Indirect effect: value implicitly modified thro... |
| 1243 | `0x571117` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xa58, 4)` | Indirect effect: value implicitly modified thro... |
| 1244 | `0x571117` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa58, 4)` | Indirect effect: value implicitly modified thro... |
| 1245 | `0x571117` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xa58, 4)` | Indirect effect: value implicitly modified thro... |
| 1246 | `0x571117` | **INDIRECT** | `(ram, 0xb9b994, 4)` | `(ram, 0xb9b994, 4), (const, 0xa58, 4)` | Indirect effect: value implicitly modified thro... |
| 1247 | `0x571117` | **INDIRECT** | `(ram, 0xb9b998, 4)` | `(ram, 0xb9b998, 4), (const, 0xa58, 4)` | Indirect effect: value implicitly modified thro... |
| 1248 | `0x571117` | **INDIRECT** | `(ram, 0xb9b99c, 4)` | `(ram, 0xb9b99c, 4), (const, 0xa58, 4)` | Indirect effect: value implicitly modified thro... |
| 1249 | `0x571117` | **INDIRECT** | `(ram, 0xb9b9a0, 4)` | `(ram, 0xb9b9a0, 4), (const, 0xa58, 4)` | Indirect effect: value implicitly modified thro... |
| 1250 | `0x571117` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa58, 4)` | Indirect effect: value implicitly modified thro... |
| 1251 | `0x571117` | **INDIRECT** | `(stack, 0x1c, 2)` | `(stack, 0x1c, 2), (const, 0xa58, 4)` | Indirect effect: value implicitly modified thro... |
| 1252 | `0x571117` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xa58, 4)` | Indirect effect: value implicitly modified thro... |
| 1253 | `0x571117` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xa58, 4)` | Indirect effect: value implicitly modified thro... |
| 1254 | `0x571117` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xa58, 4)` | Indirect effect: value implicitly modified thro... |
| 1255 | `0x571117` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0xa58, 4)` | Indirect effect: value implicitly modified thro... |
| 1256 | `0x571117` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0xa58, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1257 | `0x57111c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1258 | `0x57111f` | **CBRANCH** | `` | `(ram, 0x57115b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1259 | `0x571121` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1260 | `0x57112e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1261 | `0x57112e` | **PTRSUB** | `(unique, 0x10000632, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 1262 | `0x57112e` | **INT_MULT** | `(unique, 0x10000762, 4)` | `(register, 0x0, 4), (const, 0x64, 4)` | Integer multiplication |
| 1263 | `0x57112e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000632, 4), (unique, 0x10000762, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1264 | `0x571134` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1265 | `0x571136` | **CBRANCH** | `` | `(ram, 0x571148, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1266 | `0x571138` | **INT_ADD** | `(unique, 0x10000960, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 1267 | `0x571138` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1268 | `0x571138` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 1269 | `0x571138` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1270 | `0x571138` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000960, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1271 | `0x57113e` | **CBRANCH** | `` | `(ram, 0x571148, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1272 | `0x571140` | **INT_ADD** | `(unique, 0x10000964, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 1273 | `0x571140` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1274 | `0x571140` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000964, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1275 | `0x571146` | **BRANCH** | `` | `(ram, 0x57114a, 1)` | Unconditional jump to target address |
| | | | | | |
| 1276 | `0x571148` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1277 | `0x57114a` | **INT_ADD** | `(unique, 0x10000968, 4)` | `(register, 0x0, 4), (const, 0xd4, 4)` | Integer addition |
| 1278 | `0x57114a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1279 | `0x57114a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1280 | `0x57114a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000968, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1281 | `0x571153` | **CALL** | `` | `(ram, 0x55c180, 8), (const, 0x4, 4), (unique, 0x17200, 4)` | Direct function call |
| 1282 | `0x571153` | **INDIRECT** | `(ram, 0x36, 1)` | `(ram, 0x36, 1), (const, 0xa97, 4)` | Indirect effect: value implicitly modified thro... |
| 1283 | `0x571153` | **INDIRECT** | `(ram, 0xd4, 4)` | `(ram, 0xd4, 4), (const, 0xa97, 4)` | Indirect effect: value implicitly modified thro... |
| 1284 | `0x571153` | **INDIRECT** | `(ram, 0x8cdf20, 1)` | `(ram, 0x8cdf20, 1), (const, 0xa97, 4)` | Indirect effect: value implicitly modified thro... |
| 1285 | `0x571153` | **INDIRECT** | `(ram, 0x8cdf21, 1)` | `(ram, 0x8cdf21, 1), (const, 0xa97, 4)` | Indirect effect: value implicitly modified thro... |
| 1286 | `0x571153` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xa97, 4)` | Indirect effect: value implicitly modified thro... |
| 1287 | `0x571153` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xa97, 4)` | Indirect effect: value implicitly modified thro... |
| 1288 | `0x571153` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa97, 4)` | Indirect effect: value implicitly modified thro... |
| 1289 | `0x571153` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xa97, 4)` | Indirect effect: value implicitly modified thro... |
| 1290 | `0x571153` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa97, 4)` | Indirect effect: value implicitly modified thro... |
| 1291 | `0x571153` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xa97, 4)` | Indirect effect: value implicitly modified thro... |
| 1292 | `0x571153` | **INDIRECT** | `(ram, 0xb9b994, 4)` | `(ram, 0xb9b994, 4), (const, 0xa97, 4)` | Indirect effect: value implicitly modified thro... |
| 1293 | `0x571153` | **INDIRECT** | `(ram, 0xb9b998, 4)` | `(ram, 0xb9b998, 4), (const, 0xa97, 4)` | Indirect effect: value implicitly modified thro... |
| 1294 | `0x571153` | **INDIRECT** | `(ram, 0xb9b99c, 4)` | `(ram, 0xb9b99c, 4), (const, 0xa97, 4)` | Indirect effect: value implicitly modified thro... |
| 1295 | `0x571153` | **INDIRECT** | `(ram, 0xb9b9a0, 4)` | `(ram, 0xb9b9a0, 4), (const, 0xa97, 4)` | Indirect effect: value implicitly modified thro... |
| 1296 | `0x571153` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa97, 4)` | Indirect effect: value implicitly modified thro... |
| 1297 | `0x571153` | **INDIRECT** | `(stack, 0x1c, 2)` | `(stack, 0x1c, 2), (const, 0xa97, 4)` | Indirect effect: value implicitly modified thro... |
| 1298 | `0x571153` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xa97, 4)` | Indirect effect: value implicitly modified thro... |
| 1299 | `0x571153` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xa97, 4)` | Indirect effect: value implicitly modified thro... |
| 1300 | `0x571153` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xa97, 4)` | Indirect effect: value implicitly modified thro... |
| 1301 | `0x571153` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0xa97, 4)` | Indirect effect: value implicitly modified thro... |
| 1302 | `0x571153` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0xa97, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1303 | `0x57115b` | **MULTIEQUAL** | `(ram, 0x36, 1)` | `(ram, 0x36, 1), (ram, 0x36, 1)` | SSA phi-node: merge values from multiple contro... |
| 1304 | `0x57115b` | **MULTIEQUAL** | `(ram, 0xd4, 4)` | `(ram, 0xd4, 4), (ram, 0xd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1305 | `0x57115b` | **MULTIEQUAL** | `(ram, 0x8cdf20, 1)` | `(ram, 0x8cdf20, 1), (ram, 0x8cdf20, 1)` | SSA phi-node: merge values from multiple contro... |
| 1306 | `0x57115b` | **MULTIEQUAL** | `(ram, 0x8cdf21, 1)` | `(ram, 0x8cdf21, 1), (ram, 0x8cdf21, 1)` | SSA phi-node: merge values from multiple contro... |
| 1307 | `0x57115b` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 1308 | `0x57115b` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1309 | `0x57115b` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1310 | `0x57115b` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 1311 | `0x57115b` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1312 | `0x57115b` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 1313 | `0x57115b` | **MULTIEQUAL** | `(ram, 0xb9b994, 4)` | `(ram, 0xb9b994, 4), (ram, 0xb9b994, 4)` | SSA phi-node: merge values from multiple contro... |
| 1314 | `0x57115b` | **MULTIEQUAL** | `(ram, 0xb9b998, 4)` | `(ram, 0xb9b998, 4), (ram, 0xb9b998, 4)` | SSA phi-node: merge values from multiple contro... |
| 1315 | `0x57115b` | **MULTIEQUAL** | `(ram, 0xb9b99c, 4)` | `(ram, 0xb9b99c, 4), (ram, 0xb9b99c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1316 | `0x57115b` | **MULTIEQUAL** | `(ram, 0xb9b9a0, 4)` | `(ram, 0xb9b9a0, 4), (ram, 0xb9b9a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1317 | `0x57115b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1318 | `0x57115b` | **MULTIEQUAL** | `(stack, 0x1c, 2)` | `(stack, 0x1c, 2), (stack, 0x1c, 2)` | SSA phi-node: merge values from multiple contro... |
| 1319 | `0x57115b` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 1320 | `0x57115b` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1321 | `0x57115b` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 1322 | `0x57115b` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 1323 | `0x57115b` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1324 | `0x571186` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6d1080, 8)` | Direct function call |
| 1325 | `0x571186` | **INDIRECT** | `(ram, 0x36, 1)` | `(ram, 0x36, 1), (const, 0xacb, 4)` | Indirect effect: value implicitly modified thro... |
| 1326 | `0x571186` | **INDIRECT** | `(ram, 0xd4, 4)` | `(ram, 0xd4, 4), (const, 0xacb, 4)` | Indirect effect: value implicitly modified thro... |
| 1327 | `0x571186` | **INDIRECT** | `(ram, 0x8cdf20, 1)` | `(ram, 0x8cdf20, 1), (const, 0xacb, 4)` | Indirect effect: value implicitly modified thro... |
| 1328 | `0x571186` | **INDIRECT** | `(ram, 0x8cdf21, 1)` | `(ram, 0x8cdf21, 1), (const, 0xacb, 4)` | Indirect effect: value implicitly modified thro... |
| 1329 | `0x571186` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xacb, 4)` | Indirect effect: value implicitly modified thro... |
| 1330 | `0x571186` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xacb, 4)` | Indirect effect: value implicitly modified thro... |
| 1331 | `0x571186` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xacb, 4)` | Indirect effect: value implicitly modified thro... |
| 1332 | `0x571186` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xacb, 4)` | Indirect effect: value implicitly modified thro... |
| 1333 | `0x571186` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xacb, 4)` | Indirect effect: value implicitly modified thro... |
| 1334 | `0x571186` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xacb, 4)` | Indirect effect: value implicitly modified thro... |
| 1335 | `0x571186` | **INDIRECT** | `(ram, 0xb9b994, 4)` | `(ram, 0xb9b994, 4), (const, 0xacb, 4)` | Indirect effect: value implicitly modified thro... |
| 1336 | `0x571186` | **INDIRECT** | `(ram, 0xb9b998, 4)` | `(ram, 0xb9b998, 4), (const, 0xacb, 4)` | Indirect effect: value implicitly modified thro... |
| 1337 | `0x571186` | **INDIRECT** | `(ram, 0xb9b99c, 4)` | `(ram, 0xb9b99c, 4), (const, 0xacb, 4)` | Indirect effect: value implicitly modified thro... |
| 1338 | `0x571186` | **INDIRECT** | `(ram, 0xb9b9a0, 4)` | `(ram, 0xb9b9a0, 4), (const, 0xacb, 4)` | Indirect effect: value implicitly modified thro... |
| 1339 | `0x571186` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xacb, 4)` | Indirect effect: value implicitly modified thro... |
| 1340 | `0x571186` | **INDIRECT** | `(stack, 0x1c, 2)` | `(stack, 0x1c, 2), (const, 0xacb, 4)` | Indirect effect: value implicitly modified thro... |
| 1341 | `0x571186` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xacb, 4)` | Indirect effect: value implicitly modified thro... |
| 1342 | `0x571186` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xacb, 4)` | Indirect effect: value implicitly modified thro... |
| 1343 | `0x571186` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xacb, 4)` | Indirect effect: value implicitly modified thro... |
| 1344 | `0x571186` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0xacb, 4)` | Indirect effect: value implicitly modified thro... |
| 1345 | `0x571186` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0xacb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1346 | `0x57118b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1347 | `0x57118e` | **CBRANCH** | `` | `(ram, 0x5711ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1348 | `0x571190` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1349 | `0x57119d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1350 | `0x57119d` | **PTRSUB** | `(unique, 0x1000063a, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 1351 | `0x57119d` | **INT_MULT** | `(unique, 0x10000772, 4)` | `(register, 0x0, 4), (const, 0x64, 4)` | Integer multiplication |
| 1352 | `0x57119d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000063a, 4), (unique, 0x10000772, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1353 | `0x5711a3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1354 | `0x5711a5` | **CBRANCH** | `` | `(ram, 0x5711b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1355 | `0x5711a7` | **INT_ADD** | `(unique, 0x1000096c, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 1356 | `0x5711a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1357 | `0x5711a7` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 1358 | `0x5711a7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1359 | `0x5711a7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000096c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1360 | `0x5711ad` | **CBRANCH** | `` | `(ram, 0x5711b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1361 | `0x5711af` | **INT_ADD** | `(unique, 0x10000970, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 1362 | `0x5711af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1363 | `0x5711af` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000970, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1364 | `0x5711b5` | **BRANCH** | `` | `(ram, 0x5711b9, 1)` | Unconditional jump to target address |
| | | | | | |
| 1365 | `0x5711b7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1366 | `0x5711b9` | **INT_ADD** | `(unique, 0x10000974, 4)` | `(register, 0x0, 4), (const, 0xd4, 4)` | Integer addition |
| 1367 | `0x5711b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1368 | `0x5711b9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1369 | `0x5711b9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000974, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1370 | `0x5711c2` | **CALL** | `` | `(ram, 0x55c180, 8), (const, 0x5, 4), (unique, 0x17200, 4)` | Direct function call |
| 1371 | `0x5711c2` | **INDIRECT** | `(ram, 0x36, 1)` | `(ram, 0x36, 1), (const, 0xb0a, 4)` | Indirect effect: value implicitly modified thro... |
| 1372 | `0x5711c2` | **INDIRECT** | `(ram, 0xd4, 4)` | `(ram, 0xd4, 4), (const, 0xb0a, 4)` | Indirect effect: value implicitly modified thro... |
| 1373 | `0x5711c2` | **INDIRECT** | `(ram, 0x8cdf20, 1)` | `(ram, 0x8cdf20, 1), (const, 0xb0a, 4)` | Indirect effect: value implicitly modified thro... |
| 1374 | `0x5711c2` | **INDIRECT** | `(ram, 0x8cdf21, 1)` | `(ram, 0x8cdf21, 1), (const, 0xb0a, 4)` | Indirect effect: value implicitly modified thro... |
| 1375 | `0x5711c2` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xb0a, 4)` | Indirect effect: value implicitly modified thro... |
| 1376 | `0x5711c2` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xb0a, 4)` | Indirect effect: value implicitly modified thro... |
| 1377 | `0x5711c2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb0a, 4)` | Indirect effect: value implicitly modified thro... |
| 1378 | `0x5711c2` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xb0a, 4)` | Indirect effect: value implicitly modified thro... |
| 1379 | `0x5711c2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb0a, 4)` | Indirect effect: value implicitly modified thro... |
| 1380 | `0x5711c2` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xb0a, 4)` | Indirect effect: value implicitly modified thro... |
| 1381 | `0x5711c2` | **INDIRECT** | `(ram, 0xb9b994, 4)` | `(ram, 0xb9b994, 4), (const, 0xb0a, 4)` | Indirect effect: value implicitly modified thro... |
| 1382 | `0x5711c2` | **INDIRECT** | `(ram, 0xb9b998, 4)` | `(ram, 0xb9b998, 4), (const, 0xb0a, 4)` | Indirect effect: value implicitly modified thro... |
| 1383 | `0x5711c2` | **INDIRECT** | `(ram, 0xb9b99c, 4)` | `(ram, 0xb9b99c, 4), (const, 0xb0a, 4)` | Indirect effect: value implicitly modified thro... |
| 1384 | `0x5711c2` | **INDIRECT** | `(ram, 0xb9b9a0, 4)` | `(ram, 0xb9b9a0, 4), (const, 0xb0a, 4)` | Indirect effect: value implicitly modified thro... |
| 1385 | `0x5711c2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb0a, 4)` | Indirect effect: value implicitly modified thro... |
| 1386 | `0x5711c2` | **INDIRECT** | `(stack, 0x1c, 2)` | `(stack, 0x1c, 2), (const, 0xb0a, 4)` | Indirect effect: value implicitly modified thro... |
| 1387 | `0x5711c2` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xb0a, 4)` | Indirect effect: value implicitly modified thro... |
| 1388 | `0x5711c2` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xb0a, 4)` | Indirect effect: value implicitly modified thro... |
| 1389 | `0x5711c2` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xb0a, 4)` | Indirect effect: value implicitly modified thro... |
| 1390 | `0x5711c2` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0xb0a, 4)` | Indirect effect: value implicitly modified thro... |
| 1391 | `0x5711c2` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0xb0a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1392 | `0x5711ca` | **MULTIEQUAL** | `(ram, 0x36, 1)` | `(ram, 0x36, 1), (ram, 0x36, 1)` | SSA phi-node: merge values from multiple contro... |
| 1393 | `0x5711ca` | **MULTIEQUAL** | `(ram, 0xd4, 4)` | `(ram, 0xd4, 4), (ram, 0xd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1394 | `0x5711ca` | **MULTIEQUAL** | `(ram, 0x8cdf20, 1)` | `(ram, 0x8cdf20, 1), (ram, 0x8cdf20, 1)` | SSA phi-node: merge values from multiple contro... |
| 1395 | `0x5711ca` | **MULTIEQUAL** | `(ram, 0x8cdf21, 1)` | `(ram, 0x8cdf21, 1), (ram, 0x8cdf21, 1)` | SSA phi-node: merge values from multiple contro... |
| 1396 | `0x5711ca` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 1397 | `0x5711ca` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1398 | `0x5711ca` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1399 | `0x5711ca` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 1400 | `0x5711ca` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1401 | `0x5711ca` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 1402 | `0x5711ca` | **MULTIEQUAL** | `(ram, 0xb9b994, 4)` | `(ram, 0xb9b994, 4), (ram, 0xb9b994, 4)` | SSA phi-node: merge values from multiple contro... |
| 1403 | `0x5711ca` | **MULTIEQUAL** | `(ram, 0xb9b998, 4)` | `(ram, 0xb9b998, 4), (ram, 0xb9b998, 4)` | SSA phi-node: merge values from multiple contro... |
| 1404 | `0x5711ca` | **MULTIEQUAL** | `(ram, 0xb9b99c, 4)` | `(ram, 0xb9b99c, 4), (ram, 0xb9b99c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1405 | `0x5711ca` | **MULTIEQUAL** | `(ram, 0xb9b9a0, 4)` | `(ram, 0xb9b9a0, 4), (ram, 0xb9b9a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1406 | `0x5711ca` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1407 | `0x5711ca` | **MULTIEQUAL** | `(stack, 0x1c, 2)` | `(stack, 0x1c, 2), (stack, 0x1c, 2)` | SSA phi-node: merge values from multiple contro... |
| 1408 | `0x5711ca` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 1409 | `0x5711ca` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1410 | `0x5711ca` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 1411 | `0x5711ca` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 1412 | `0x5711ca` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1413 | `0x5711f5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6d1080, 8)` | Direct function call |
| 1414 | `0x5711f5` | **INDIRECT** | `(ram, 0x36, 1)` | `(ram, 0x36, 1), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified thro... |
| 1415 | `0x5711f5` | **INDIRECT** | `(ram, 0xd4, 4)` | `(ram, 0xd4, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified thro... |
| 1416 | `0x5711f5` | **INDIRECT** | `(ram, 0x8cdf20, 1)` | `(ram, 0x8cdf20, 1), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified thro... |
| 1417 | `0x5711f5` | **INDIRECT** | `(ram, 0x8cdf21, 1)` | `(ram, 0x8cdf21, 1), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified thro... |
| 1418 | `0x5711f5` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified thro... |
| 1419 | `0x5711f5` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified thro... |
| 1420 | `0x5711f5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified thro... |
| 1421 | `0x5711f5` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified thro... |
| 1422 | `0x5711f5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified thro... |
| 1423 | `0x5711f5` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified thro... |
| 1424 | `0x5711f5` | **INDIRECT** | `(ram, 0xb9b994, 4)` | `(ram, 0xb9b994, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified thro... |
| 1425 | `0x5711f5` | **INDIRECT** | `(ram, 0xb9b998, 4)` | `(ram, 0xb9b998, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified thro... |
| 1426 | `0x5711f5` | **INDIRECT** | `(ram, 0xb9b99c, 4)` | `(ram, 0xb9b99c, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified thro... |
| 1427 | `0x5711f5` | **INDIRECT** | `(ram, 0xb9b9a0, 4)` | `(ram, 0xb9b9a0, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified thro... |
| 1428 | `0x5711f5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified thro... |
| 1429 | `0x5711f5` | **INDIRECT** | `(stack, 0x1c, 2)` | `(stack, 0x1c, 2), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified thro... |
| 1430 | `0x5711f5` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified thro... |
| 1431 | `0x5711f5` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified thro... |
| 1432 | `0x5711f5` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified thro... |
| 1433 | `0x5711f5` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified thro... |
| 1434 | `0x5711f5` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1435 | `0x5711fa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1436 | `0x5711fd` | **CBRANCH** | `` | `(ram, 0x571239, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1437 | `0x5711ff` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1438 | `0x57120c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1439 | `0x57120c` | **PTRSUB** | `(unique, 0x10000642, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 1440 | `0x57120c` | **INT_MULT** | `(unique, 0x10000782, 4)` | `(register, 0x0, 4), (const, 0x64, 4)` | Integer multiplication |
| 1441 | `0x57120c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000642, 4), (unique, 0x10000782, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1442 | `0x571212` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1443 | `0x571214` | **CBRANCH** | `` | `(ram, 0x571226, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1444 | `0x571216` | **INT_ADD** | `(unique, 0x10000978, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 1445 | `0x571216` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1446 | `0x571216` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 1447 | `0x571216` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1448 | `0x571216` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000978, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1449 | `0x57121c` | **CBRANCH** | `` | `(ram, 0x571226, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1450 | `0x57121e` | **INT_ADD** | `(unique, 0x1000097c, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 1451 | `0x57121e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1452 | `0x57121e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000097c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1453 | `0x571224` | **BRANCH** | `` | `(ram, 0x571228, 1)` | Unconditional jump to target address |
| | | | | | |
| 1454 | `0x571226` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1455 | `0x571228` | **INT_ADD** | `(unique, 0x10000980, 4)` | `(register, 0x0, 4), (const, 0xd4, 4)` | Integer addition |
| 1456 | `0x571228` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1457 | `0x571228` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1458 | `0x571228` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000980, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1459 | `0x571231` | **CALL** | `` | `(ram, 0x55c180, 8), (const, 0x6, 4), (unique, 0x17200, 4)` | Direct function call |
| 1460 | `0x571231` | **INDIRECT** | `(ram, 0x36, 1)` | `(ram, 0x36, 1), (const, 0xb7d, 4)` | Indirect effect: value implicitly modified thro... |
| 1461 | `0x571231` | **INDIRECT** | `(ram, 0xd4, 4)` | `(ram, 0xd4, 4), (const, 0xb7d, 4)` | Indirect effect: value implicitly modified thro... |
| 1462 | `0x571231` | **INDIRECT** | `(ram, 0x8cdf20, 1)` | `(ram, 0x8cdf20, 1), (const, 0xb7d, 4)` | Indirect effect: value implicitly modified thro... |
| 1463 | `0x571231` | **INDIRECT** | `(ram, 0x8cdf21, 1)` | `(ram, 0x8cdf21, 1), (const, 0xb7d, 4)` | Indirect effect: value implicitly modified thro... |
| 1464 | `0x571231` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xb7d, 4)` | Indirect effect: value implicitly modified thro... |
| 1465 | `0x571231` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xb7d, 4)` | Indirect effect: value implicitly modified thro... |
| 1466 | `0x571231` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb7d, 4)` | Indirect effect: value implicitly modified thro... |
| 1467 | `0x571231` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xb7d, 4)` | Indirect effect: value implicitly modified thro... |
| 1468 | `0x571231` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb7d, 4)` | Indirect effect: value implicitly modified thro... |
| 1469 | `0x571231` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xb7d, 4)` | Indirect effect: value implicitly modified thro... |
| 1470 | `0x571231` | **INDIRECT** | `(ram, 0xb9b994, 4)` | `(ram, 0xb9b994, 4), (const, 0xb7d, 4)` | Indirect effect: value implicitly modified thro... |
| 1471 | `0x571231` | **INDIRECT** | `(ram, 0xb9b998, 4)` | `(ram, 0xb9b998, 4), (const, 0xb7d, 4)` | Indirect effect: value implicitly modified thro... |
| 1472 | `0x571231` | **INDIRECT** | `(ram, 0xb9b99c, 4)` | `(ram, 0xb9b99c, 4), (const, 0xb7d, 4)` | Indirect effect: value implicitly modified thro... |
| 1473 | `0x571231` | **INDIRECT** | `(ram, 0xb9b9a0, 4)` | `(ram, 0xb9b9a0, 4), (const, 0xb7d, 4)` | Indirect effect: value implicitly modified thro... |
| 1474 | `0x571231` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb7d, 4)` | Indirect effect: value implicitly modified thro... |
| 1475 | `0x571231` | **INDIRECT** | `(stack, 0x1c, 2)` | `(stack, 0x1c, 2), (const, 0xb7d, 4)` | Indirect effect: value implicitly modified thro... |
| 1476 | `0x571231` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xb7d, 4)` | Indirect effect: value implicitly modified thro... |
| 1477 | `0x571231` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xb7d, 4)` | Indirect effect: value implicitly modified thro... |
| 1478 | `0x571231` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xb7d, 4)` | Indirect effect: value implicitly modified thro... |
| 1479 | `0x571231` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0xb7d, 4)` | Indirect effect: value implicitly modified thro... |
| 1480 | `0x571231` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0xb7d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1481 | `0x571239` | **MULTIEQUAL** | `(ram, 0x36, 1)` | `(ram, 0x36, 1), (ram, 0x36, 1)` | SSA phi-node: merge values from multiple contro... |
| 1482 | `0x571239` | **MULTIEQUAL** | `(ram, 0xd4, 4)` | `(ram, 0xd4, 4), (ram, 0xd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1483 | `0x571239` | **MULTIEQUAL** | `(ram, 0x8cdf20, 1)` | `(ram, 0x8cdf20, 1), (ram, 0x8cdf20, 1)` | SSA phi-node: merge values from multiple contro... |
| 1484 | `0x571239` | **MULTIEQUAL** | `(ram, 0x8cdf21, 1)` | `(ram, 0x8cdf21, 1), (ram, 0x8cdf21, 1)` | SSA phi-node: merge values from multiple contro... |
| 1485 | `0x571239` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 1486 | `0x571239` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1487 | `0x571239` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1488 | `0x571239` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 1489 | `0x571239` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1490 | `0x571239` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 1491 | `0x571239` | **MULTIEQUAL** | `(ram, 0xb9b994, 4)` | `(ram, 0xb9b994, 4), (ram, 0xb9b994, 4)` | SSA phi-node: merge values from multiple contro... |
| 1492 | `0x571239` | **MULTIEQUAL** | `(ram, 0xb9b998, 4)` | `(ram, 0xb9b998, 4), (ram, 0xb9b998, 4)` | SSA phi-node: merge values from multiple contro... |
| 1493 | `0x571239` | **MULTIEQUAL** | `(ram, 0xb9b99c, 4)` | `(ram, 0xb9b99c, 4), (ram, 0xb9b99c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1494 | `0x571239` | **MULTIEQUAL** | `(ram, 0xb9b9a0, 4)` | `(ram, 0xb9b9a0, 4), (ram, 0xb9b9a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1495 | `0x571239` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1496 | `0x571239` | **MULTIEQUAL** | `(stack, 0x1c, 2)` | `(stack, 0x1c, 2), (stack, 0x1c, 2)` | SSA phi-node: merge values from multiple contro... |
| 1497 | `0x571239` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 1498 | `0x571239` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1499 | `0x571239` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 1500 | `0x571239` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 1501 | `0x571239` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1502 | `0x571264` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6d1080, 8)` | Direct function call |
| 1503 | `0x571264` | **INDIRECT** | `(ram, 0x36, 1)` | `(ram, 0x36, 1), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified thro... |
| 1504 | `0x571264` | **INDIRECT** | `(ram, 0xd4, 4)` | `(ram, 0xd4, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified thro... |
| 1505 | `0x571264` | **INDIRECT** | `(ram, 0x8cdf20, 1)` | `(ram, 0x8cdf20, 1), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified thro... |
| 1506 | `0x571264` | **INDIRECT** | `(ram, 0x8cdf21, 1)` | `(ram, 0x8cdf21, 1), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified thro... |
| 1507 | `0x571264` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified thro... |
| 1508 | `0x571264` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified thro... |
| 1509 | `0x571264` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified thro... |
| 1510 | `0x571264` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified thro... |
| 1511 | `0x571264` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified thro... |
| 1512 | `0x571264` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified thro... |
| 1513 | `0x571264` | **INDIRECT** | `(ram, 0xb9b994, 4)` | `(ram, 0xb9b994, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified thro... |
| 1514 | `0x571264` | **INDIRECT** | `(ram, 0xb9b998, 4)` | `(ram, 0xb9b998, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified thro... |
| 1515 | `0x571264` | **INDIRECT** | `(ram, 0xb9b99c, 4)` | `(ram, 0xb9b99c, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified thro... |
| 1516 | `0x571264` | **INDIRECT** | `(ram, 0xb9b9a0, 4)` | `(ram, 0xb9b9a0, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified thro... |
| 1517 | `0x571264` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified thro... |
| 1518 | `0x571264` | **INDIRECT** | `(stack, 0x1c, 2)` | `(stack, 0x1c, 2), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified thro... |
| 1519 | `0x571264` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified thro... |
| 1520 | `0x571264` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified thro... |
| 1521 | `0x571264` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified thro... |
| 1522 | `0x571264` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified thro... |
| 1523 | `0x571264` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1524 | `0x571269` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1525 | `0x57126c` | **CBRANCH** | `` | `(ram, 0x5712a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1526 | `0x571299` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6d1080, 8)` | Direct function call |
| 1527 | `0x571299` | **INDIRECT** | `(ram, 0x36, 1)` | `(ram, 0x36, 1), (const, 0xbe7, 4)` | Indirect effect: value implicitly modified thro... |
| 1528 | `0x571299` | **INDIRECT** | `(ram, 0xd4, 4)` | `(ram, 0xd4, 4), (const, 0xbe7, 4)` | Indirect effect: value implicitly modified thro... |
| 1529 | `0x571299` | **INDIRECT** | `(ram, 0x8cdf20, 1)` | `(ram, 0x8cdf20, 1), (const, 0xbe7, 4)` | Indirect effect: value implicitly modified thro... |
| 1530 | `0x571299` | **INDIRECT** | `(ram, 0x8cdf21, 1)` | `(ram, 0x8cdf21, 1), (const, 0xbe7, 4)` | Indirect effect: value implicitly modified thro... |
| 1531 | `0x571299` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xbe7, 4)` | Indirect effect: value implicitly modified thro... |
| 1532 | `0x571299` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xbe7, 4)` | Indirect effect: value implicitly modified thro... |
| 1533 | `0x571299` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xbe7, 4)` | Indirect effect: value implicitly modified thro... |
| 1534 | `0x571299` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xbe7, 4)` | Indirect effect: value implicitly modified thro... |
| 1535 | `0x571299` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbe7, 4)` | Indirect effect: value implicitly modified thro... |
| 1536 | `0x571299` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xbe7, 4)` | Indirect effect: value implicitly modified thro... |
| 1537 | `0x571299` | **INDIRECT** | `(ram, 0xb9b994, 4)` | `(ram, 0xb9b994, 4), (const, 0xbe7, 4)` | Indirect effect: value implicitly modified thro... |
| 1538 | `0x571299` | **INDIRECT** | `(ram, 0xb9b998, 4)` | `(ram, 0xb9b998, 4), (const, 0xbe7, 4)` | Indirect effect: value implicitly modified thro... |
| 1539 | `0x571299` | **INDIRECT** | `(ram, 0xb9b99c, 4)` | `(ram, 0xb9b99c, 4), (const, 0xbe7, 4)` | Indirect effect: value implicitly modified thro... |
| 1540 | `0x571299` | **INDIRECT** | `(ram, 0xb9b9a0, 4)` | `(ram, 0xb9b9a0, 4), (const, 0xbe7, 4)` | Indirect effect: value implicitly modified thro... |
| 1541 | `0x571299` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbe7, 4)` | Indirect effect: value implicitly modified thro... |
| 1542 | `0x571299` | **INDIRECT** | `(stack, 0x1c, 2)` | `(stack, 0x1c, 2), (const, 0xbe7, 4)` | Indirect effect: value implicitly modified thro... |
| 1543 | `0x571299` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xbe7, 4)` | Indirect effect: value implicitly modified thro... |
| 1544 | `0x571299` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xbe7, 4)` | Indirect effect: value implicitly modified thro... |
| 1545 | `0x571299` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xbe7, 4)` | Indirect effect: value implicitly modified thro... |
| 1546 | `0x571299` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0xbe7, 4)` | Indirect effect: value implicitly modified thro... |
| 1547 | `0x571299` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0xbe7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1548 | `0x57129e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1549 | `0x5712a1` | **CBRANCH** | `` | `(ram, 0x5712fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1550 | `0x5712a3` | **MULTIEQUAL** | `(ram, 0x36, 1)` | `(ram, 0x36, 1), (ram, 0x36, 1)` | SSA phi-node: merge values from multiple contro... |
| 1551 | `0x5712a3` | **MULTIEQUAL** | `(ram, 0xd4, 4)` | `(ram, 0xd4, 4), (ram, 0xd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1552 | `0x5712a3` | **MULTIEQUAL** | `(ram, 0x8cdf20, 1)` | `(ram, 0x8cdf20, 1), (ram, 0x8cdf20, 1)` | SSA phi-node: merge values from multiple contro... |
| 1553 | `0x5712a3` | **MULTIEQUAL** | `(ram, 0x8cdf21, 1)` | `(ram, 0x8cdf21, 1), (ram, 0x8cdf21, 1)` | SSA phi-node: merge values from multiple contro... |
| 1554 | `0x5712a3` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 1555 | `0x5712a3` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1556 | `0x5712a3` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1557 | `0x5712a3` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 1558 | `0x5712a3` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1559 | `0x5712a3` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 1560 | `0x5712a3` | **MULTIEQUAL** | `(ram, 0xb9b994, 4)` | `(ram, 0xb9b994, 4), (ram, 0xb9b994, 4)` | SSA phi-node: merge values from multiple contro... |
| 1561 | `0x5712a3` | **MULTIEQUAL** | `(ram, 0xb9b998, 4)` | `(ram, 0xb9b998, 4), (ram, 0xb9b998, 4)` | SSA phi-node: merge values from multiple contro... |
| 1562 | `0x5712a3` | **MULTIEQUAL** | `(ram, 0xb9b99c, 4)` | `(ram, 0xb9b99c, 4), (ram, 0xb9b99c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1563 | `0x5712a3` | **MULTIEQUAL** | `(ram, 0xb9b9a0, 4)` | `(ram, 0xb9b9a0, 4), (ram, 0xb9b9a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1564 | `0x5712a3` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1565 | `0x5712a3` | **MULTIEQUAL** | `(stack, 0x1c, 2)` | `(stack, 0x1c, 2), (stack, 0x1c, 2)` | SSA phi-node: merge values from multiple contro... |
| 1566 | `0x5712a3` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 1567 | `0x5712a3` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1568 | `0x5712a3` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 1569 | `0x5712a3` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 1570 | `0x5712a3` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1571 | `0x5712cf` | **CALL** | `(unique, 0x10000984, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 1572 | `0x5712cf` | **INDIRECT** | `(ram, 0x36, 1)` | `(ram, 0x36, 1), (const, 0xc1f, 4)` | Indirect effect: value implicitly modified thro... |
| 1573 | `0x5712cf` | **INDIRECT** | `(ram, 0xd4, 4)` | `(ram, 0xd4, 4), (const, 0xc1f, 4)` | Indirect effect: value implicitly modified thro... |
| 1574 | `0x5712cf` | **INDIRECT** | `(ram, 0x8cdf20, 1)` | `(ram, 0x8cdf20, 1), (const, 0xc1f, 4)` | Indirect effect: value implicitly modified thro... |
| 1575 | `0x5712cf` | **INDIRECT** | `(ram, 0x8cdf21, 1)` | `(ram, 0x8cdf21, 1), (const, 0xc1f, 4)` | Indirect effect: value implicitly modified thro... |
| 1576 | `0x5712cf` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xc1f, 4)` | Indirect effect: value implicitly modified thro... |
| 1577 | `0x5712cf` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xc1f, 4)` | Indirect effect: value implicitly modified thro... |
| 1578 | `0x5712cf` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc1f, 4)` | Indirect effect: value implicitly modified thro... |
| 1579 | `0x5712cf` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xc1f, 4)` | Indirect effect: value implicitly modified thro... |
| 1580 | `0x5712cf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc1f, 4)` | Indirect effect: value implicitly modified thro... |
| 1581 | `0x5712cf` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xc1f, 4)` | Indirect effect: value implicitly modified thro... |
| 1582 | `0x5712cf` | **INDIRECT** | `(ram, 0xb9b994, 4)` | `(ram, 0xb9b994, 4), (const, 0xc1f, 4)` | Indirect effect: value implicitly modified thro... |
| 1583 | `0x5712cf` | **INDIRECT** | `(ram, 0xb9b998, 4)` | `(ram, 0xb9b998, 4), (const, 0xc1f, 4)` | Indirect effect: value implicitly modified thro... |
| 1584 | `0x5712cf` | **INDIRECT** | `(ram, 0xb9b99c, 4)` | `(ram, 0xb9b99c, 4), (const, 0xc1f, 4)` | Indirect effect: value implicitly modified thro... |
| 1585 | `0x5712cf` | **INDIRECT** | `(ram, 0xb9b9a0, 4)` | `(ram, 0xb9b9a0, 4), (const, 0xc1f, 4)` | Indirect effect: value implicitly modified thro... |
| 1586 | `0x5712cf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc1f, 4)` | Indirect effect: value implicitly modified thro... |
| 1587 | `0x5712cf` | **INDIRECT** | `(stack, 0x1c, 2)` | `(stack, 0x1c, 2), (const, 0xc1f, 4)` | Indirect effect: value implicitly modified thro... |
| 1588 | `0x5712cf` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xc1f, 4)` | Indirect effect: value implicitly modified thro... |
| 1589 | `0x5712cf` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xc1f, 4)` | Indirect effect: value implicitly modified thro... |
| 1590 | `0x5712cf` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xc1f, 4)` | Indirect effect: value implicitly modified thro... |
| 1591 | `0x5712cf` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0xc1f, 4)` | Indirect effect: value implicitly modified thro... |
| 1592 | `0x5712cf` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0xc1f, 4)` | Indirect effect: value implicitly modified thro... |
| 1593 | `0x5712cf` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000984, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1594 | `0x5712d4` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x3e4ccccd, 4)` | P-code operation |
| | | | | | |
| 1595 | `0x5712dc` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 1596 | `0x5712df` | **CBRANCH** | `` | `(ram, 0x5712fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1597 | `0x5712e8` | **FLOAT_MULT** | `(unique, 0x1000052a, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x41800000, 4)` | Floating-point multiplication |

---

[Next part →](pcode_3.md)