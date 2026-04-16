_Part 2 of 2_ | [Previous part](pcode.md)

---

| | | | | | |
| 774 | `0x7b2fdb` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 775 | `0x7b2fde` | **CBRANCH** | `` | `(ram, 0x7b302a, 1), (unique, 0x1000036c, 1)` | Conditional branch based on boolean condition |
| 776 | `0x7b2fde` | **MULTIEQUAL** | `(unique, 0x1000036d, 4)` | `(ram, 0x8de0e8, 4), (ram, 0x8de0e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 777 | `0x7b2fde` | **MULTIEQUAL** | `(unique, 0x10000371, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 778 | `0x7b2fde` | **MULTIEQUAL** | `(unique, 0x10000375, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 779 | `0x7b2fe6` | **INT_ADD** | `(unique, 0x10000573, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 780 | `0x7b2fe6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 781 | `0x7b2fe6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000573, 4)` | Type cast without changing bit representation |
| | | | | | |
| 782 | `0x7b2fe9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 783 | `0x7b2fe9` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x10000375, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 784 | `0x7b2fec` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 785 | `0x7b2fec` | **INT_ADD** | `(unique, 0x10000577, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 786 | `0x7b2fec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 787 | `0x7b2fec` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000577, 4)` | Type cast without changing bit representation |
| | | | | | |
| 788 | `0x7b2fef` | **INT_ADD** | `(unique, 0x1000057b, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 789 | `0x7b2fef` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 790 | `0x7b2fef` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 791 | `0x7b2fef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000057b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 792 | `0x7b2ff2` | **CBRANCH** | `` | `(ram, 0x7b302a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 793 | `0x7b2ff4` | **INT_ADD** | `(unique, 0x1000057f, 4)` | `(unique, 0x17200, 4), (const, 0x58, 4)` | Integer addition |
| 794 | `0x7b2ff4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 795 | `0x7b2ff4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000057f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 796 | `0x7b2ffa` | **BRANCH** | `` | `(ram, 0x7b3018, 1)` | Unconditional jump to target address |
| | | | | | |
| 797 | `0x7b3002` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 798 | `0x7b3002` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xfffffffffffffff...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 799 | `0x7b3005` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 800 | `0x7b3005` | **INT_ADD** | `(unique, 0x10000583, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 801 | `0x7b3005` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 802 | `0x7b3005` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000583, 4)` | Type cast without changing bit representation |
| | | | | | |
| 803 | `0x7b3008` | **INT_ADD** | `(unique, 0x10000587, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 804 | `0x7b3008` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 805 | `0x7b3008` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 806 | `0x7b3008` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000587, 4)` | Type cast without changing bit representation |
| | | | | | |
| 807 | `0x7b300b` | **CBRANCH** | `` | `(ram, 0x7b3020, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 808 | `0x7b3010` | **INT_ADD** | `(unique, 0x1000058b, 4)` | `(unique, 0x17200, 4), (const, 0x58, 4)` | Integer addition |
| 809 | `0x7b3010` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 810 | `0x7b3010` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 811 | `0x7b3010` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000058b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 812 | `0x7b3013` | **CBRANCH** | `` | `(ram, 0x7b3020, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 813 | `0x7b3015` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 814 | `0x7b3018` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000375, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 815 | `0x7b301b` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | Unsigned integer less-than (<) |
| | | | | | |
| 816 | `0x7b301e` | **CBRANCH** | `` | `(ram, 0x7b2ffc, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 817 | `0x7b3023` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 818 | `0x7b3023` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 819 | `0x7b3023` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 820 | `0x7b3023` | **INDIRECT** | `(ram, 0x8de0e8, 4)` | `(unique, 0x1000036d, 4), (const, 0x708, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 821 | `0x7b302a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 822 | `0x7b302f` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 823 | `0x7b3033` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (register, 0x0, 4)` | Direct function call |
| 824 | `0x7b3033` | **INDIRECT** | `(ram, 0x8de0e8, 4)` | `(unique, 0x1000036d, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x7b3033` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x7b3033` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x7b3033` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x7b3033` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x7b3033` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x7b3033` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000371, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x7b3033` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x7b3033` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x7b3033` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x7b3033` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x7b3033` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x7b3033` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x7b3033` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x7b3033` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x7b3033` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x7b3033` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x7b3033` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000375, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 842 | `0x7b3038` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 843 | `0x7b303e` | **CBRANCH** | `` | `(ram, 0x7b326b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 844 | `0x7b3044` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 845 | `0x7b3049` | **INT_MULT** | `(unique, 0x10000337, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 846 | `0x7b304c` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 847 | `0x7b3054` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000337, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| | | | | | |
| 848 | `0x7b3057` | **COPY** | `(unique, 0x10000467, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 849 | `0x7b3059` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 850 | `0x7b3059` | **CBRANCH** | `` | `(ram, 0x7b305b, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 851 | `0x7b3059` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 852 | `0x7b3059` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 853 | `0x7b3059` | **BRANCH** | `` | `(ram, 0x7b3059, 1)` | Unconditional jump to target address |
| 854 | `0x7b3059` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 855 | `0x7b3059` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000467, 4), (unique, 0x1000046b, 4)` | SSA phi-node: merge values from multiple contro... |
| 856 | `0x7b3059` | **INDIRECT** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x7b3059` | **MULTIEQUAL** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (ram, 0x8de0e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 858 | `0x7b3059` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 859 | `0x7b3059` | **COPY** | `(unique, 0x1000046b, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 860 | `0x7b305d` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 861 | `0x7b305d` | **COPY** | `(unique, 0x1000045f, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 862 | `0x7b3060` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 863 | `0x7b3060` | **CBRANCH** | `` | `(ram, 0x7b3062, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 864 | `0x7b3060` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 865 | `0x7b3060` | **INT_ADD** | `(unique, 0x10000593, 4)` | `(unique, 0x1000058f, 4), (const, 0x1, 4)` | Integer addition |
| 866 | `0x7b3060` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000597, 4), (const, 0x0, 1)` | Store value to memory address |
| 867 | `0x7b3060` | **BRANCH** | `` | `(ram, 0x7b3060, 1)` | Unconditional jump to target address |
| 868 | `0x7b3060` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 869 | `0x7b3060` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000045f, 4), (unique, 0x10000463, 4)` | SSA phi-node: merge values from multiple contro... |
| 870 | `0x7b3060` | **INDIRECT** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x7b3060` | **MULTIEQUAL** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (ram, 0x8de0e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 872 | `0x7b3060` | **COPY** | `(unique, 0x10000463, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 873 | `0x7b3060` | **CAST** | `(unique, 0x1000058f, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 874 | `0x7b3060` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000593, 4)` | Type cast without changing bit representation |
| 875 | `0x7b3060` | **CAST** | `(unique, 0x10000597, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 876 | `0x7b3065` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 4)` | Store value to memory address |
| 877 | `0x7b3065` | **INDIRECT** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 878 | `0x7b3068` | **INT_LESS** | `(unique, 0x10000379, 1)` | `(unique, 0x10000386, 4), (stack, 0xfffffffffffffff4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 879 | `0x7b306e` | **CBRANCH** | `` | `(ram, 0x7b30ed, 1), (unique, 0x10000379, 1)` | Conditional branch based on boolean condition |
| 880 | `0x7b306e` | **MULTIEQUAL** | `(unique, 0x1000037e, 4)` | `(ram, 0x8de0e8, 4), (ram, 0x8de0e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 881 | `0x7b306e` | **MULTIEQUAL** | `(unique, 0x10000382, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 882 | `0x7b306e` | **MULTIEQUAL** | `(unique, 0x10000386, 4)` | `(unique, 0x100004c3, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 883 | `0x7b306e` | **COPY** | `(unique, 0x100004c3, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 884 | `0x7b3076` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 885 | `0x7b3076` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x10000386, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 886 | `0x7b3079` | **INT_ADD** | `(unique, 0x1000059b, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 887 | `0x7b3079` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 888 | `0x7b3079` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000059b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 889 | `0x7b307c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 890 | `0x7b307c` | **INT_ADD** | `(unique, 0x1000059f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 891 | `0x7b307c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 892 | `0x7b307c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000059f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 893 | `0x7b3082` | **INT_ADD** | `(unique, 0x100005a3, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 894 | `0x7b3082` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 895 | `0x7b3082` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 896 | `0x7b3082` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 897 | `0x7b3085` | **CBRANCH** | `` | `(ram, 0x7b30ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 898 | `0x7b3087` | **INT_ADD** | `(unique, 0x100005a7, 4)` | `(unique, 0x17200, 4), (const, 0x58, 4)` | Integer addition |
| 899 | `0x7b3087` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 900 | `0x7b3087` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 901 | `0x7b308a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 902 | `0x7b3092` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 903 | `0x7b3092` | **INDIRECT** | `(ram, 0x8de0e8, 4)` | `(unique, 0x1000037e, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x7b3092` | **INT_MULT** | `(unique, 0x1000040f, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer multiplication |
| 905 | `0x7b3092` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x1000040f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 906 | `0x7b3098` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 907 | `0x7b30a0` | **INT_MULT** | `(unique, 0x1000041b, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer multiplication |
| 908 | `0x7b30a0` | **INT_ADD** | `(unique, 0x1000041f, 4)` | `(unique, 0x1000041b, 4), (const, 0x1, 4)` | Integer addition |
| 909 | `0x7b30a0` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x0, 4), (unique, 0x1000041f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 910 | `0x7b30a4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0xfffffff...` | Store value to memory address |
| 911 | `0x7b30a4` | **INDIRECT** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (const, 0x84d, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x7b30a4` | **PTRADD** | `(unique, 0x16b00, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 913 | `0x7b30a5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x16b00, 4), (const, 0xffffff...` | Store value to memory address |
| 914 | `0x7b30a5` | **INDIRECT** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (const, 0x854, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 915 | `0x7b30a6` | **BRANCH** | `` | `(ram, 0x7b30de, 1)` | Unconditional jump to target address |
| | | | | | |
| 916 | `0x7b30ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 917 | `0x7b30ae` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xfffffffffffffff...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 918 | `0x7b30b1` | **INT_ADD** | `(unique, 0x100005ab, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 919 | `0x7b30b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 920 | `0x7b30b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 921 | `0x7b30b4` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 922 | `0x7b30b4` | **INT_ADD** | `(unique, 0x100005af, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 923 | `0x7b30b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 924 | `0x7b30b4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 925 | `0x7b30ba` | **INT_ADD** | `(unique, 0x100005b3, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 926 | `0x7b30ba` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 927 | `0x7b30ba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 928 | `0x7b30ba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 929 | `0x7b30bd` | **CBRANCH** | `` | `(ram, 0x7b30e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 930 | `0x7b30c2` | **INT_ADD** | `(unique, 0x100005b7, 4)` | `(unique, 0x17200, 4), (const, 0x58, 4)` | Integer addition |
| 931 | `0x7b30c2` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 932 | `0x7b30c2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 933 | `0x7b30c2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 934 | `0x7b30c5` | **CBRANCH** | `` | `(ram, 0x7b30e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 935 | `0x7b30c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 936 | `0x7b30c9` | **INT_ADD** | `(unique, 0x100005bb, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 937 | `0x7b30c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 938 | `0x7b30c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 939 | `0x7b30cc` | **INT_ADD** | `(unique, 0x100005bf, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 940 | `0x7b30cc` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 941 | `0x7b30cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 942 | `0x7b30d0` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 943 | `0x7b30d6` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer multiplication |
| 944 | `0x7b30d6` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 945 | `0x7b30d9` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4)` | Integer multiplication |
| 946 | `0x7b30d9` | **INT_ADD** | `(unique, 0x100005c7, 4)` | `(unique, 0x100005c3, 4), (unique, 0x1000042f, 4)` | Integer addition |
| 947 | `0x7b30d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 948 | `0x7b30d9` | **INDIRECT** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x7b30d9` | **INT_ADD** | `(unique, 0x1000042f, 4)` | `(unique, 0x7200, 4), (const, 0x4, 4)` | Integer addition |
| 950 | `0x7b30d9` | **CAST** | `(unique, 0x100005c3, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 951 | `0x7b30d9` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100005c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 952 | `0x7b30de` | **MULTIEQUAL** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (ram, 0x8de0e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 953 | `0x7b30de` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000386, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 954 | `0x7b30e1` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | Unsigned integer less-than (<) |
| | | | | | |
| 955 | `0x7b30e4` | **CBRANCH** | `` | `(ram, 0x7b30a8, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 956 | `0x7b30e6` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 957 | `0x7b30e6` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 958 | `0x7b30e6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 959 | `0x7b30e6` | **INDIRECT** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 960 | `0x7b30ed` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 961 | `0x7b30fc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x783a03, 8), (register, 0x0, 4), (register, 0x4, 4...` | Direct function call |
| 962 | `0x7b30fc` | **INDIRECT** | `(ram, 0x8de0e8, 4)` | `(unique, 0x1000037e, 4), (const, 0x897, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x7b30fc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x897, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x7b30fc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x897, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x7b30fc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x897, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x7b30fc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x897, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x7b30fc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x897, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x7b30fc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000382, 4), (const, 0x897, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x7b30fc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x897, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x7b30fc` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x897, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x7b30fc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x897, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x7b30fc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x897, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x7b30fc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x897, 4)` | Indirect effect: value implicitly modified thro... |
| 974 | `0x7b30fc` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x0, 4), (const, 0x897, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x7b30fc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x897, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x7b30fc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x897, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x7b30fc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x4, 4), (const, 0x897, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x7b30fc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x897, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x7b30fc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000386, 4), (const, 0x897, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 980 | `0x7b3101` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 981 | `0x7b3106` | **CBRANCH** | `` | `(ram, 0x7b328b, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 982 | `0x7b310c` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 983 | `0x7b3110` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 984 | `0x7b3116` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 985 | `0x7b3119` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffffac, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 986 | `0x7b311c` | **CBRANCH** | `` | `(ram, 0x7b2f4a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 987 | `0x7b3125` | **MULTIEQUAL** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (ram, 0x8de0e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 988 | `0x7b3125` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 989 | `0x7b3125` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 990 | `0x7b3125` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 991 | `0x7b3125` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 992 | `0x7b3125` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 993 | `0x7b3125` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 994 | `0x7b3125` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 995 | `0x7b3125` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 996 | `0x7b3125` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 997 | `0x7b3125` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 998 | `0x7b3125` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 999 | `0x7b3125` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1000 | `0x7b3125` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1001 | `0x7b3125` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1002 | `0x7b3125` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1003 | `0x7b3125` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1004 | `0x7b3125` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1005 | `0x7b3125` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1006 | `0x7b3132` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x783a03, 8), (stack, 0xffffffffffffffdc, 4), (stac...` | Direct function call |
| 1007 | `0x7b3132` | **INDIRECT** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1008 | `0x7b3132` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x7b3132` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x7b3132` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x7b3132` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x7b3132` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x7b3132` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x7b3132` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x7b3132` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x7b3132` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x7b3132` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x7b3132` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x7b3132` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x7b3132` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x7b3132` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x7b3132` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x7b3132` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x7b3132` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1025 | `0x7b3137` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1026 | `0x7b313c` | **CBRANCH** | `` | `(ram, 0x7b328b, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1027 | `0x7b3144` | **INT_ADD** | `(unique, 0x100005cb, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 1028 | `0x7b3144` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1029 | `0x7b3144` | **MULTIEQUAL** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (ram, 0x8de0e8, 4), (ram, 0x8de0e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1030 | `0x7b3144` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1031 | `0x7b3144` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1032 | `0x7b3144` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffa4, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1033 | `0x7b3144` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1034 | `0x7b3144` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1035 | `0x7b3144` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1036 | `0x7b3144` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1037 | `0x7b3144` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1038 | `0x7b3144` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1039 | `0x7b3144` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1040 | `0x7b3144` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1041 | `0x7b3144` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1042 | `0x7b3144` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1043 | `0x7b3144` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1044 | `0x7b3144` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1045 | `0x7b3144` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1046 | `0x7b3144` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1047 | `0x7b3144` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1048 | `0x7b3147` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1049 | `0x7b3149` | **CBRANCH** | `` | `(ram, 0x7b3167, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1050 | `0x7b314b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1051 | `0x7b3157` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x783a03, 8), (unique, 0x17200, 4), (const, 0xfffff...` | Direct function call |
| 1052 | `0x7b3157` | **INDIRECT** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (const, 0x92c, 4)` | Indirect effect: value implicitly modified thro... |
| 1053 | `0x7b3157` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x92c, 4)` | Indirect effect: value implicitly modified thro... |
| 1054 | `0x7b3157` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x92c, 4)` | Indirect effect: value implicitly modified thro... |
| 1055 | `0x7b3157` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x92c, 4)` | Indirect effect: value implicitly modified thro... |
| 1056 | `0x7b3157` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x92c, 4)` | Indirect effect: value implicitly modified thro... |
| 1057 | `0x7b3157` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x92c, 4)` | Indirect effect: value implicitly modified thro... |
| 1058 | `0x7b3157` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x92c, 4)` | Indirect effect: value implicitly modified thro... |
| 1059 | `0x7b3157` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x92c, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x7b3157` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x92c, 4)` | Indirect effect: value implicitly modified thro... |
| 1061 | `0x7b3157` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x92c, 4)` | Indirect effect: value implicitly modified thro... |
| 1062 | `0x7b3157` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x92c, 4)` | Indirect effect: value implicitly modified thro... |
| 1063 | `0x7b3157` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x92c, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x7b3157` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x92c, 4)` | Indirect effect: value implicitly modified thro... |
| 1065 | `0x7b3157` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x92c, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x7b3157` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x92c, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x7b3157` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x92c, 4)` | Indirect effect: value implicitly modified thro... |
| 1068 | `0x7b3157` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x92c, 4)` | Indirect effect: value implicitly modified thro... |
| 1069 | `0x7b3157` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x92c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1070 | `0x7b315c` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1071 | `0x7b3161` | **CBRANCH** | `` | `(ram, 0x7b328b, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1072 | `0x7b3167` | **INT_ADD** | `(unique, 0x100005cf, 4)` | `(register, 0x4, 4), (const, 0xc4, 4)` | Integer addition |
| 1073 | `0x7b3167` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1074 | `0x7b3167` | **MULTIEQUAL** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (ram, 0x8de0e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1075 | `0x7b3167` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1076 | `0x7b3167` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1077 | `0x7b3167` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1078 | `0x7b3167` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1079 | `0x7b3167` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1080 | `0x7b3167` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1081 | `0x7b3167` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1082 | `0x7b3167` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1083 | `0x7b3167` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1084 | `0x7b3167` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1085 | `0x7b3167` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1086 | `0x7b3167` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1087 | `0x7b3167` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1088 | `0x7b3167` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1089 | `0x7b3167` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1090 | `0x7b3167` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1091 | `0x7b3167` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1092 | `0x7b3167` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1093 | `0x7b316d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1094 | `0x7b316f` | **CBRANCH** | `` | `(ram, 0x7b31a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1095 | `0x7b3171` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1096 | `0x7b3177` | **INT_ADD** | `(unique, 0x100005d3, 4)` | `(register, 0x4, 4), (const, 0xc8, 4)` | Integer addition |
| 1097 | `0x7b3177` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1098 | `0x7b3177` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1099 | `0x7b3181` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x783a03, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 1100 | `0x7b3181` | **INDIRECT** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (const, 0x95e, 4)` | Indirect effect: value implicitly modified thro... |
| 1101 | `0x7b3181` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x95e, 4)` | Indirect effect: value implicitly modified thro... |
| 1102 | `0x7b3181` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x95e, 4)` | Indirect effect: value implicitly modified thro... |
| 1103 | `0x7b3181` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x95e, 4)` | Indirect effect: value implicitly modified thro... |
| 1104 | `0x7b3181` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x95e, 4)` | Indirect effect: value implicitly modified thro... |
| 1105 | `0x7b3181` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x95e, 4)` | Indirect effect: value implicitly modified thro... |
| 1106 | `0x7b3181` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x95e, 4)` | Indirect effect: value implicitly modified thro... |
| 1107 | `0x7b3181` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x95e, 4)` | Indirect effect: value implicitly modified thro... |
| 1108 | `0x7b3181` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x95e, 4)` | Indirect effect: value implicitly modified thro... |
| 1109 | `0x7b3181` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x95e, 4)` | Indirect effect: value implicitly modified thro... |
| 1110 | `0x7b3181` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x95e, 4)` | Indirect effect: value implicitly modified thro... |
| 1111 | `0x7b3181` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x95e, 4)` | Indirect effect: value implicitly modified thro... |
| 1112 | `0x7b3181` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x95e, 4)` | Indirect effect: value implicitly modified thro... |
| 1113 | `0x7b3181` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x95e, 4)` | Indirect effect: value implicitly modified thro... |
| 1114 | `0x7b3181` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x95e, 4)` | Indirect effect: value implicitly modified thro... |
| 1115 | `0x7b3181` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x95e, 4)` | Indirect effect: value implicitly modified thro... |
| 1116 | `0x7b3181` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x95e, 4)` | Indirect effect: value implicitly modified thro... |
| 1117 | `0x7b3181` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x95e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1118 | `0x7b3186` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1119 | `0x7b3188` | **CBRANCH** | `` | `(ram, 0x7b328b, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1120 | `0x7b319b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x783a03, 8), (unique, 0x1000038f, 4), (const, 0x1,...` | Direct function call |
| 1121 | `0x7b319b` | **INDIRECT** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified thro... |
| 1122 | `0x7b319b` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified thro... |
| 1123 | `0x7b319b` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified thro... |
| 1124 | `0x7b319b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified thro... |
| 1125 | `0x7b319b` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified thro... |
| 1126 | `0x7b319b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified thro... |
| 1127 | `0x7b319b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified thro... |
| 1128 | `0x7b319b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified thro... |
| 1129 | `0x7b319b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified thro... |
| 1130 | `0x7b319b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x7b319b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified thro... |
| 1132 | `0x7b319b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified thro... |
| 1133 | `0x7b319b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified thro... |
| 1134 | `0x7b319b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified thro... |
| 1135 | `0x7b319b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified thro... |
| 1136 | `0x7b319b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified thro... |
| 1137 | `0x7b319b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified thro... |
| 1138 | `0x7b319b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified thro... |
| 1139 | `0x7b319b` | **PTRSUB** | `(unique, 0x1000038f, 4)` | `(const, 0x0, 4), (const, 0x858b54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1140 | `0x7b31a0` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1141 | `0x7b31a2` | **CBRANCH** | `` | `(ram, 0x7b328b, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1142 | `0x7b31a8` | **MULTIEQUAL** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (ram, 0x8de0e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1143 | `0x7b31a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1144 | `0x7b31a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1145 | `0x7b31a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1146 | `0x7b31a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1147 | `0x7b31a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1148 | `0x7b31a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1149 | `0x7b31a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1150 | `0x7b31a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1151 | `0x7b31a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1152 | `0x7b31a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1153 | `0x7b31a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1154 | `0x7b31a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1155 | `0x7b31a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1156 | `0x7b31a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1157 | `0x7b31a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1158 | `0x7b31a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1159 | `0x7b31a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1160 | `0x7b31a8` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1161 | `0x7b31b9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x783a03, 8), (ram, 0x8de0e8, 4), (const, 0xfffffff...` | Direct function call |
| 1162 | `0x7b31b9` | **INDIRECT** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (const, 0x998, 4)` | Indirect effect: value implicitly modified thro... |
| 1163 | `0x7b31b9` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x998, 4)` | Indirect effect: value implicitly modified thro... |
| 1164 | `0x7b31b9` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x998, 4)` | Indirect effect: value implicitly modified thro... |
| 1165 | `0x7b31b9` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x998, 4)` | Indirect effect: value implicitly modified thro... |
| 1166 | `0x7b31b9` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x998, 4)` | Indirect effect: value implicitly modified thro... |
| 1167 | `0x7b31b9` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x998, 4)` | Indirect effect: value implicitly modified thro... |
| 1168 | `0x7b31b9` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x998, 4)` | Indirect effect: value implicitly modified thro... |
| 1169 | `0x7b31b9` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x998, 4)` | Indirect effect: value implicitly modified thro... |
| 1170 | `0x7b31b9` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x998, 4)` | Indirect effect: value implicitly modified thro... |
| 1171 | `0x7b31b9` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x998, 4)` | Indirect effect: value implicitly modified thro... |
| 1172 | `0x7b31b9` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x998, 4)` | Indirect effect: value implicitly modified thro... |
| 1173 | `0x7b31b9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x998, 4)` | Indirect effect: value implicitly modified thro... |
| 1174 | `0x7b31b9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x998, 4)` | Indirect effect: value implicitly modified thro... |
| 1175 | `0x7b31b9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x998, 4)` | Indirect effect: value implicitly modified thro... |
| 1176 | `0x7b31b9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x998, 4)` | Indirect effect: value implicitly modified thro... |
| 1177 | `0x7b31b9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x998, 4)` | Indirect effect: value implicitly modified thro... |
| 1178 | `0x7b31b9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x998, 4)` | Indirect effect: value implicitly modified thro... |
| 1179 | `0x7b31b9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x998, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1180 | `0x7b31be` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1181 | `0x7b31c0` | **CBRANCH** | `` | `(ram, 0x7b328b, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1182 | `0x7b31c9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x783b3a, 8)` | Direct function call |
| 1183 | `0x7b31c9` | **INDIRECT** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1184 | `0x7b31c9` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1185 | `0x7b31c9` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1186 | `0x7b31c9` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1187 | `0x7b31c9` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1188 | `0x7b31c9` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1189 | `0x7b31c9` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1190 | `0x7b31c9` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1191 | `0x7b31c9` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1192 | `0x7b31c9` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1193 | `0x7b31c9` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1194 | `0x7b31c9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1195 | `0x7b31c9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1196 | `0x7b31c9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1197 | `0x7b31c9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1198 | `0x7b31c9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1199 | `0x7b31c9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1200 | `0x7b31c9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1201 | `0x7b31d6` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x0, 4), (const, 0x8001, 4)` | Unsigned integer less-than (<) |
| 1202 | `0x7b31d6` | **CBRANCH** | `` | `(ram, 0x7b3274, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1203 | `0x7b31df` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7af7a1, 8), (register, 0x0, 4)` | Direct function call |
| 1204 | `0x7b31df` | **INDIRECT** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (const, 0x9bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1205 | `0x7b31df` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x9bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1206 | `0x7b31df` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x9bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1207 | `0x7b31df` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x9bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1208 | `0x7b31df` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x9bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1209 | `0x7b31df` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x9bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1210 | `0x7b31df` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x9bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1211 | `0x7b31df` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x9bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1212 | `0x7b31df` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x9bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1213 | `0x7b31df` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x9bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1214 | `0x7b31df` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x9bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1215 | `0x7b31df` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x9bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1216 | `0x7b31df` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x9bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1217 | `0x7b31df` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x9bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1218 | `0x7b31df` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x9bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1219 | `0x7b31df` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1220 | `0x7b31df` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1221 | `0x7b31df` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9bd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1222 | `0x7b31e4` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1223 | `0x7b31e9` | **CBRANCH** | `` | `(ram, 0x7b328b, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1224 | `0x7b31ef` | **INT_ADD** | `(unique, 0x100005d7, 4)` | `(register, 0x4, 4), (const, 0xa4, 4)` | Integer addition |
| 1225 | `0x7b31ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1226 | `0x7b31ef` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1227 | `0x7b31f5` | **INT_ADD** | `(unique, 0x100005db, 4)` | `(register, 0x4, 4), (const, 0xa0, 4)` | Integer addition |
| 1228 | `0x7b31f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1229 | `0x7b31f5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1230 | `0x7b31fb` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1231 | `0x7b31fb` | **INT_SUB** | `(unique, 0x6f00, 4)` | `(unique, 0x6d00, 4), (const, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 1232 | `0x7b3203` | **INT_ADD** | `(unique, 0x100005df, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1233 | `0x7b3203` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1234 | `0x7b3207` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1235 | `0x7b3207` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1236 | `0x7b3207` | **INT_ADD** | `(unique, 0x100005e3, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 1237 | `0x7b3207` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100005e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1238 | `0x7b320c` | **CALL** | `` | `(ram, 0x822a20, 8), (unique, 0x7400, 4), (unique, 0x6600,...` | Direct function call |
| 1239 | `0x7b320c` | **INDIRECT** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified thro... |
| 1240 | `0x7b320c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified thro... |
| 1241 | `0x7b320c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified thro... |
| 1242 | `0x7b320c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified thro... |
| 1243 | `0x7b320c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified thro... |
| 1244 | `0x7b320c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified thro... |
| 1245 | `0x7b320c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified thro... |
| 1246 | `0x7b320c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified thro... |
| 1247 | `0x7b320c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified thro... |
| 1248 | `0x7b320c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified thro... |
| 1249 | `0x7b320c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified thro... |
| 1250 | `0x7b320c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified thro... |
| 1251 | `0x7b320c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified thro... |
| 1252 | `0x7b320c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified thro... |
| 1253 | `0x7b320c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified thro... |
| 1254 | `0x7b320c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified thro... |
| 1255 | `0x7b320c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified thro... |
| 1256 | `0x7b320c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1257 | `0x7b3214` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1258 | `0x7b3219` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1259 | `0x7b3219` | **CBRANCH** | `` | `(ram, 0x7b3237, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1260 | `0x7b321e` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1261 | `0x7b3221` | **INT_ADD** | `(unique, 0x100005e7, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 1262 | `0x7b3221` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1263 | `0x7b3221` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1264 | `0x7b3221` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1265 | `0x7b3221` | **MULTIEQUAL** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (ram, 0x8de0e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1266 | `0x7b3221` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1267 | `0x7b3227` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 1268 | `0x7b3229` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 1269 | `0x7b322c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1270 | `0x7b322c` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x8, 4)` | Integer addition |
| 1271 | `0x7b322c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 1272 | `0x7b322c` | **INDIRECT** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1273 | `0x7b322e` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1274 | `0x7b322f` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1275 | `0x7b3232` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (stack, 0xffffffffffffffa4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1276 | `0x7b3235` | **CBRANCH** | `` | `(ram, 0x7b3221, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1277 | `0x7b3237` | **INT_ADD** | `(unique, 0x100005eb, 4)` | `(register, 0x4, 4), (const, 0xa0, 4)` | Integer addition |
| 1278 | `0x7b3237` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1279 | `0x7b3237` | **MULTIEQUAL** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (ram, 0x8de0e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1280 | `0x7b3237` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1281 | `0x7b323e` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 1282 | `0x7b3245` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x783b46, 8), (register, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| 1283 | `0x7b3245` | **INDIRECT** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 1284 | `0x7b3245` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 1285 | `0x7b3245` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 1286 | `0x7b3245` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 1287 | `0x7b3245` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 1288 | `0x7b3245` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 1289 | `0x7b3245` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 1290 | `0x7b3245` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 1291 | `0x7b3245` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 1292 | `0x7b3245` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 1293 | `0x7b3245` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 1294 | `0x7b3245` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 1295 | `0x7b3245` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 1296 | `0x7b3245` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 1297 | `0x7b3245` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 1298 | `0x7b3245` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 1299 | `0x7b3245` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 1300 | `0x7b3245` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1301 | `0x7b324a` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1302 | `0x7b324f` | **CBRANCH** | `` | `(ram, 0x7b328b, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1303 | `0x7b3251` | **INT_ADD** | `(unique, 0x100005ef, 4)` | `(register, 0x4, 4), (const, 0xa4, 4)` | Integer addition |
| 1304 | `0x7b3251` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1305 | `0x7b3251` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Integer addition |
| 1306 | `0x7b3251` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 1307 | `0x7b3251` | **INDIRECT** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (const, 0xaa0, 4)` | Indirect effect: value implicitly modified thro... |
| 1308 | `0x7b3251` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1309 | `0x7b3257` | **INT_ADD** | `(unique, 0x100005f3, 4)` | `(register, 0x4, 4), (const, 0xa4, 4)` | Integer addition |
| 1310 | `0x7b3257` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1311 | `0x7b3257` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1312 | `0x7b325d` | **INT_ADD** | `(unique, 0x100005f7, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 1313 | `0x7b325d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1314 | `0x7b325d` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Integer addition |
| 1315 | `0x7b325d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 1316 | `0x7b325d` | **INDIRECT** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (const, 0xab4, 4)` | Indirect effect: value implicitly modified thro... |
| 1317 | `0x7b325d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1318 | `0x7b3263` | **INT_ADD** | `(unique, 0x100005fb, 4)` | `(register, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 1319 | `0x7b3263` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1320 | `0x7b3263` | **INDIRECT** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (const, 0xac0, 4)` | Indirect effect: value implicitly modified thro... |
| 1321 | `0x7b3263` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1322 | `0x7b3269` | **BRANCH** | `` | `(ram, 0x7b3288, 1)` | Unconditional jump to target address |
| | | | | | |
| 1323 | `0x7b326b` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| 1324 | `0x7b326b` | **MULTIEQUAL** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (ram, 0x8de0e8, 4), (ram, 0x8de0e8, 4...` | SSA phi-node: merge values from multiple contro... |
| 1325 | `0x7b326b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1326 | `0x7b326b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1327 | `0x7b326b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1328 | `0x7b326b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1329 | `0x7b326b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1330 | `0x7b326b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1331 | `0x7b326b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1332 | `0x7b326b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1333 | `0x7b326b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1334 | `0x7b326b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1335 | `0x7b326b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffe0, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 1336 | `0x7b326b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1337 | `0x7b326b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (register, 0x0, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 1338 | `0x7b326b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1339 | `0x7b326b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1340 | `0x7b326b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1341 | `0x7b3272` | **BRANCH** | `` | `(ram, 0x7b328b, 1)` | Unconditional jump to target address |
| | | | | | |
| 1342 | `0x7b3280` | **CALL** | `` | `(ram, 0x789a10, 8)` | Direct function call |
| 1343 | `0x7b3280` | **INDIRECT** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (const, 0xadd, 4)` | Indirect effect: value implicitly modified thro... |
| 1344 | `0x7b3280` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xadd, 4)` | Indirect effect: value implicitly modified thro... |
| 1345 | `0x7b3280` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xadd, 4)` | Indirect effect: value implicitly modified thro... |
| 1346 | `0x7b3280` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xadd, 4)` | Indirect effect: value implicitly modified thro... |
| 1347 | `0x7b3280` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xadd, 4)` | Indirect effect: value implicitly modified thro... |
| 1348 | `0x7b3280` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xadd, 4)` | Indirect effect: value implicitly modified thro... |
| 1349 | `0x7b3280` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xadd, 4)` | Indirect effect: value implicitly modified thro... |
| 1350 | `0x7b3280` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xadd, 4)` | Indirect effect: value implicitly modified thro... |
| 1351 | `0x7b3280` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xadd, 4)` | Indirect effect: value implicitly modified thro... |
| 1352 | `0x7b3280` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xadd, 4)` | Indirect effect: value implicitly modified thro... |
| 1353 | `0x7b3280` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xadd, 4)` | Indirect effect: value implicitly modified thro... |
| 1354 | `0x7b3280` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xadd, 4)` | Indirect effect: value implicitly modified thro... |
| 1355 | `0x7b3280` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xadd, 4)` | Indirect effect: value implicitly modified thro... |
| 1356 | `0x7b3280` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xadd, 4)` | Indirect effect: value implicitly modified thro... |
| 1357 | `0x7b3280` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xadd, 4)` | Indirect effect: value implicitly modified thro... |
| 1358 | `0x7b3280` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xadd, 4)` | Indirect effect: value implicitly modified thro... |
| 1359 | `0x7b3280` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xadd, 4)` | Indirect effect: value implicitly modified thro... |
| 1360 | `0x7b3280` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xadd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1361 | `0x7b3288` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1362 | `0x7b3288` | **MULTIEQUAL** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (ram, 0x8de0e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1363 | `0x7b3288` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1364 | `0x7b3288` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1365 | `0x7b3288` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1366 | `0x7b3288` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1367 | `0x7b3288` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1368 | `0x7b3288` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1369 | `0x7b3288` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1370 | `0x7b3288` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1371 | `0x7b3288` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1372 | `0x7b3288` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1373 | `0x7b3288` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1374 | `0x7b3288` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1375 | `0x7b3288` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1376 | `0x7b3288` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1377 | `0x7b3288` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1378 | `0x7b3288` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1379 | `0x7b328b` | **MULTIEQUAL** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (ram, 0x8de0e8, 4), (ram, 0x8de0e8, 4...` | SSA phi-node: merge values from multiple contro... |
| 1380 | `0x7b328b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1381 | `0x7b328b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1382 | `0x7b328b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1383 | `0x7b328b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1384 | `0x7b328b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1385 | `0x7b328b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1386 | `0x7b328b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1387 | `0x7b328b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1388 | `0x7b328b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1389 | `0x7b328b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1390 | `0x7b328b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1391 | `0x7b328b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1392 | `0x7b328b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1393 | `0x7b328b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1394 | `0x7b328b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff0, 4), (regi...` | SSA phi-node: merge values from multiple contro... |
| 1395 | `0x7b328b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1396 | `0x7b328b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1397 | `0x7b328e` | **CALL** | `` | `(ram, 0x8214bd, 8), (stack, 0xffffffffffffffe0, 4)` | Direct function call |
| 1398 | `0x7b328e` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 1399 | `0x7b328e` | **INDIRECT** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (const, 0xacc, 4)` | Indirect effect: value implicitly modified thro... |
| 1400 | `0x7b328e` | **COPY** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4)` | Direct copy/assignment of a value |
| 1401 | `0x7b328e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xacc, 4)` | Indirect effect: value implicitly modified thro... |
| 1402 | `0x7b328e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xacc, 4)` | Indirect effect: value implicitly modified thro... |
| 1403 | `0x7b328e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xacc, 4)` | Indirect effect: value implicitly modified thro... |
| 1404 | `0x7b328e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xacc, 4)` | Indirect effect: value implicitly modified thro... |
| 1405 | `0x7b328e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xacc, 4)` | Indirect effect: value implicitly modified thro... |
| 1406 | `0x7b328e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xacc, 4)` | Indirect effect: value implicitly modified thro... |
| 1407 | `0x7b328e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xacc, 4)` | Indirect effect: value implicitly modified thro... |
| 1408 | `0x7b328e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xacc, 4)` | Indirect effect: value implicitly modified thro... |
| 1409 | `0x7b328e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xacc, 4)` | Indirect effect: value implicitly modified thro... |
| 1410 | `0x7b328e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xacc, 4)` | Indirect effect: value implicitly modified thro... |
| 1411 | `0x7b328e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xacc, 4)` | Indirect effect: value implicitly modified thro... |
| 1412 | `0x7b328e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xacc, 4)` | Indirect effect: value implicitly modified thro... |
| 1413 | `0x7b328e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xacc, 4)` | Indirect effect: value implicitly modified thro... |
| 1414 | `0x7b328e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xacc, 4)` | Indirect effect: value implicitly modified thro... |
| 1415 | `0x7b328e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xacc, 4)` | Indirect effect: value implicitly modified thro... |
| 1416 | `0x7b328e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xacc, 4)` | Indirect effect: value implicitly modified thro... |
| 1417 | `0x7b328e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xacc, 4)` | Indirect effect: value implicitly modified thro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_LEFT** | Left bit shift |
| **INT_SUB** | Integer subtraction |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_MULT** | Integer multiplication |
| **INT_LESS** | Unsigned integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |