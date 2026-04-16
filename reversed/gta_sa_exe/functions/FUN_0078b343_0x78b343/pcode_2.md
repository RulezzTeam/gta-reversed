_Part 2 of 6_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| | | | | | |
| 742 | `0x78b6aa` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 743 | `0x78b6ad` | **CBRANCH** | `` | `(ram, 0x78b6b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 744 | `0x78b6af` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 745 | `0x78b6b3` | **CBRANCH** | `` | `(ram, 0x78b6c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 746 | `0x78b6b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 747 | `0x78b6b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 748 | `0x78b6bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000e90, 4)` | Load value from memory address |
| 749 | `0x78b6bb` | **CAST** | `(unique, 0x10000e90, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 750 | `0x78b6c0` | **INT_ADD** | `(unique, 0x10000e98, 4)` | `(unique, 0x10000e94, 4), (unique, 0x17200, 4)` | Integer addition |
| 751 | `0x78b6c0` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 752 | `0x78b6c0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 753 | `0x78b6c0` | **CAST** | `(unique, 0x10000e94, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Type cast without changing bit representation |
| 754 | `0x78b6c0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000e98, 4)` | Type cast without changing bit representation |
| | | | | | |
| 755 | `0x78b6c3` | **CBRANCH** | `` | `(ram, 0x78b704, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 756 | `0x78b6c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000e9c, 4)` | Load value from memory address |
| 757 | `0x78b6c8` | **CAST** | `(unique, 0x10000e9c, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 758 | `0x78b6ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 759 | `0x78b6ca` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 760 | `0x78b6cd` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 761 | `0x78b6d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 762 | `0x78b6d0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 763 | `0x78b6d3` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x10000ea0, 4)` | Integer addition |
| 764 | `0x78b6d3` | **CAST** | `(unique, 0x10000ea0, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 765 | `0x78b6d6` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 766 | `0x78b6d6` | **INT_ADD** | `(unique, 0x10000ea4, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 767 | `0x78b6d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 768 | `0x78b6d6` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000ea4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 769 | `0x78b6dc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 770 | `0x78b6de` | **CBRANCH** | `` | `(ram, 0x78b707, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 771 | `0x78b6e0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000ea8, 4), (unique, 0x17...` | Store value to memory address |
| 772 | `0x78b6e0` | **CAST** | `(unique, 0x10000ea8, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 773 | `0x78b6e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 774 | `0x78b6e2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 775 | `0x78b6e5` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x10000eac, 4)` | Integer addition |
| 776 | `0x78b6e5` | **CAST** | `(unique, 0x10000eac, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 777 | `0x78b6e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 778 | `0x78b6e8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 779 | `0x78b6eb` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 780 | `0x78b6eb` | **INT_ADD** | `(unique, 0x10000eb0, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 781 | `0x78b6eb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 782 | `0x78b6eb` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000eb0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 783 | `0x78b6f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 784 | `0x78b6f1` | **PTRSUB** | `(unique, 0x1000091a, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 785 | `0x78b6f1` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000091a, 4), (unique, 0x10000eb4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 786 | `0x78b6f1` | **CAST** | `(unique, 0x10000eb4, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 787 | `0x78b6f5` | **INT_ADD** | `(unique, 0x10000eb8, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 788 | `0x78b6f5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 789 | `0x78b6f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000eb8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 790 | `0x78b6f9` | **INT_ADD** | `(unique, 0x10000ebc, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 791 | `0x78b6f9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 792 | `0x78b6f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ebc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 793 | `0x78b6fd` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 794 | `0x78b707` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 795 | `0x78b707` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 796 | `0x78b707` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 797 | `0x78b70b` | **CBRANCH** | `` | `(ram, 0x78b713, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 798 | `0x78b70d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 799 | `0x78b711` | **CBRANCH** | `` | `(ram, 0x78b726, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 800 | `0x78b713` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 801 | `0x78b713` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 802 | `0x78b716` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x10000ec0, 4)` | Integer addition |
| 803 | `0x78b716` | **CAST** | `(unique, 0x10000ec0, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 804 | `0x78b719` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 805 | `0x78b719` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 806 | `0x78b71c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000ec4, 4)` | Load value from memory address |
| 807 | `0x78b71c` | **CAST** | `(unique, 0x10000ec4, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 808 | `0x78b71e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 809 | `0x78b71e` | **INT_ADD** | `(unique, 0x10000ec8, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 810 | `0x78b71e` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 811 | `0x78b71e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 812 | `0x78b71e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000ec8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 813 | `0x78b721` | **CBRANCH** | `` | `(ram, 0x78b75c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 814 | `0x78b726` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000ecc, 4)` | Load value from memory address |
| 815 | `0x78b726` | **CAST** | `(unique, 0x10000ecc, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 816 | `0x78b72b` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 817 | `0x78b72e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 818 | `0x78b72e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 819 | `0x78b731` | **INT_ADD** | `(unique, 0x10000ed4, 4)` | `(unique, 0x10000ed0, 4), (unique, 0x17200, 4)` | Integer addition |
| 820 | `0x78b731` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 821 | `0x78b731` | **CAST** | `(unique, 0x10000ed0, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Type cast without changing bit representation |
| 822 | `0x78b731` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000ed4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 823 | `0x78b737` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 824 | `0x78b739` | **CBRANCH** | `` | `(ram, 0x78b75c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 825 | `0x78b73b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000ed8, 4), (unique, 0x17...` | Store value to memory address |
| 826 | `0x78b73b` | **CAST** | `(unique, 0x10000ed8, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 827 | `0x78b73d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 828 | `0x78b73d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 829 | `0x78b743` | **INT_ADD** | `(unique, 0x10000ee0, 4)` | `(unique, 0x10000edc, 4), (unique, 0x17200, 4)` | Integer addition |
| 830 | `0x78b743` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 831 | `0x78b743` | **CAST** | `(unique, 0x10000edc, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Type cast without changing bit representation |
| 832 | `0x78b743` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000ee0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 833 | `0x78b749` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 834 | `0x78b749` | **PTRSUB** | `(unique, 0x1000093a, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 835 | `0x78b749` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000093a, 4), (unique, 0x10000ee4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 836 | `0x78b749` | **CAST** | `(unique, 0x10000ee4, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 837 | `0x78b74d` | **INT_ADD** | `(unique, 0x10000ee8, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 838 | `0x78b74d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 839 | `0x78b74d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ee8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 840 | `0x78b751` | **INT_ADD** | `(unique, 0x10000eec, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 841 | `0x78b751` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 842 | `0x78b751` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000eec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 843 | `0x78b755` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 844 | `0x78b75c` | **INT_ADD** | `(unique, 0x10000ef4, 4)` | `(unique, 0x10000ef0, 4), (const, 0x1, 4)` | Integer addition |
| 845 | `0x78b75c` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 846 | `0x78b75c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 847 | `0x78b75c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 848 | `0x78b75c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 849 | `0x78b75c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 850 | `0x78b75c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 851 | `0x78b75c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 852 | `0x78b75c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 853 | `0x78b75c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 854 | `0x78b75c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 855 | `0x78b75c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 856 | `0x78b75c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 857 | `0x78b75c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 858 | `0x78b75c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 859 | `0x78b75c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 860 | `0x78b75c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 861 | `0x78b75c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 862 | `0x78b75c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 863 | `0x78b75c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 864 | `0x78b75c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 865 | `0x78b75c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 866 | `0x78b75c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 867 | `0x78b75c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 868 | `0x78b75c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 869 | `0x78b75c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 870 | `0x78b75c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 871 | `0x78b75c` | **CAST** | `(unique, 0x10000ef0, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| 872 | `0x78b75c` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000ef4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 873 | `0x78b75f` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 874 | `0x78b763` | **CBRANCH** | `` | `(ram, 0x78b3ea, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 875 | `0x78b769` | **INT_ADD** | `(unique, 0x10000efc, 4)` | `(unique, 0x10000ef8, 4), (const, 0x1, 4)` | Integer addition |
| 876 | `0x78b769` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 877 | `0x78b769` | **CAST** | `(unique, 0x10000ef8, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Type cast without changing bit representation |
| 878 | `0x78b769` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000efc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 879 | `0x78b76f` | **LOAD** | `(unique, 0x10000f00, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 880 | `0x78b76f` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 881 | `0x78b76f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 882 | `0x78b76f` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 883 | `0x78b772` | **CBRANCH** | `` | `(ram, 0x78b3bc, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 884 | `0x78b778` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 885 | `0x78b778` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 886 | `0x78b778` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 887 | `0x78b778` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 888 | `0x78b778` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 889 | `0x78b778` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 890 | `0x78b778` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 891 | `0x78b778` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 892 | `0x78b778` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 893 | `0x78b778` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 894 | `0x78b778` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 895 | `0x78b778` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 896 | `0x78b778` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 897 | `0x78b778` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 898 | `0x78b778` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 899 | `0x78b778` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 900 | `0x78b778` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 901 | `0x78b778` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 902 | `0x78b778` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 903 | `0x78b778` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 904 | `0x78b778` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 905 | `0x78b778` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 906 | `0x78b778` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 907 | `0x78b778` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 908 | `0x78b778` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 909 | `0x78b778` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 910 | `0x78b77a` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 911 | `0x78b77f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x34000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 912 | `0x78b784` | **CBRANCH** | `` | `(ram, 0x78b7f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 913 | `0x78b788` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 914 | `0x78b788` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 915 | `0x78b78b` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 916 | `0x78b78e` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 917 | `0x78b791` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 918 | `0x78b791` | **CBRANCH** | `` | `(ram, 0x78b7ea, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 919 | `0x78b793` | **INT_ADD** | `(unique, 0x10000f04, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 920 | `0x78b793` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 921 | `0x78b793` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f04, 4)` | Type cast without changing bit representation |
| | | | | | |
| 922 | `0x78b796` | **LOAD** | `(unique, 0x10000f08, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 923 | `0x78b796` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 924 | `0x78b796` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000f08, 4)` | Type cast without changing bit representation |
| | | | | | |
| 925 | `0x78b799` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 926 | `0x78b799` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 927 | `0x78b799` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 928 | `0x78b799` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 929 | `0x78b79b` | **INT_ADD** | `(unique, 0x10000f0c, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 930 | `0x78b79b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 931 | `0x78b79b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f0c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 932 | `0x78b79e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 933 | `0x78b79e` | **INT_ADD** | `(unique, 0x10000f10, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 934 | `0x78b79e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 935 | `0x78b79e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000f10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 936 | `0x78b7a1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000f14, 4)` | Load value from memory address |
| 937 | `0x78b7a1` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 938 | `0x78b7a1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 939 | `0x78b7a1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 940 | `0x78b7a1` | **CAST** | `(unique, 0x10000f14, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 941 | `0x78b7a5` | **CBRANCH** | `` | `(ram, 0x78b7aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 942 | `0x78b7a7` | **INT_ADD** | `(unique, 0x10000f1c, 4)` | `(unique, 0x10000f18, 4), (const, 0x1, 4)` | Integer addition |
| 943 | `0x78b7a7` | **CAST** | `(unique, 0x10000f18, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Type cast without changing bit representation |
| 944 | `0x78b7a7` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000f1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 945 | `0x78b7aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 946 | `0x78b7aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 947 | `0x78b7ac` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 948 | `0x78b7ac` | **INT_ADD** | `(unique, 0x10000f20, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 949 | `0x78b7ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 950 | `0x78b7ac` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000f20, 4)` | Type cast without changing bit representation |
| | | | | | |
| 951 | `0x78b7af` | **INT_ADD** | `(unique, 0x10000f24, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 952 | `0x78b7af` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 953 | `0x78b7af` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 954 | `0x78b7af` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 955 | `0x78b7af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f24, 4)` | Type cast without changing bit representation |
| | | | | | |
| 956 | `0x78b7b3` | **CBRANCH** | `` | `(ram, 0x78b7d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 957 | `0x78b7b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 958 | `0x78b7b5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 959 | `0x78b7b5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 960 | `0x78b7b9` | **CBRANCH** | `` | `(ram, 0x78b7d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 961 | `0x78b7bb` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x10000f28, 4)` | Load value from memory address |
| 962 | `0x78b7bb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 963 | `0x78b7bb` | **CAST** | `(unique, 0x10000f28, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 964 | `0x78b7be` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xaa00, 8), (const, 0x0, 8)` | Floating-point less-than |
| | | | | | |
| 965 | `0x78b7c9` | **CBRANCH** | `` | `(ram, 0x78b7d6, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 966 | `0x78b7cb` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 967 | `0x78b7cd` | **INT_ADD** | `(unique, 0x10000f2c, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 968 | `0x78b7cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 969 | `0x78b7cd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 970 | `0x78b7cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f2c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 971 | `0x78b7d0` | **CBRANCH** | `` | `(ram, 0x78c000, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 972 | `0x78b7d6` | **INT_ADD** | `(unique, 0x10000fcc, 4)` | `(unique, 0x10000fc8, 4), (const, 0x1, 4)` | Integer addition |
| 973 | `0x78b7d6` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 974 | `0x78b7d6` | **CAST** | `(unique, 0x10000fc8, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Type cast without changing bit representation |
| 975 | `0x78b7d6` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000fcc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 976 | `0x78b7dc` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 977 | `0x78b7df` | **LOAD** | `(unique, 0x10000fd0, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 978 | `0x78b7df` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 979 | `0x78b7df` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 980 | `0x78b7df` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000fd0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 981 | `0x78b7e2` | **CBRANCH** | `` | `(ram, 0x78b799, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 982 | `0x78b7e4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 983 | `0x78b7e8` | **CBRANCH** | `` | `(ram, 0x78b7f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 984 | `0x78b7ea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x0, 4)` | Store value to memory address |
| 985 | `0x78b7ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 986 | `0x78b7ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 987 | `0x78b7ed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 988 | `0x78b7ed` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 989 | `0x78b7f1` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 990 | `0x78b7f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 991 | `0x78b7f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 992 | `0x78b7f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 993 | `0x78b7f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 994 | `0x78b7fa` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 995 | `0x78b7ff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x50000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 996 | `0x78b804` | **CBRANCH** | `` | `(ram, 0x78b811, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 997 | `0x78b806` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x34000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 998 | `0x78b80b` | **CBRANCH** | `` | `(ram, 0x78b8e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 999 | `0x78b811` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1000 | `0x78b815` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1001 | `0x78b815` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1002 | `0x78b815` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1003 | `0x78b819` | **CBRANCH** | `` | `(ram, 0x78b8e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1004 | `0x78b81f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1005 | `0x78b81f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1006 | `0x78b81f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1007 | `0x78b81f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 1008 | `0x78b81f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1009 | `0x78b825` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10000fd4, 4), (const, 0x4, 4)` | Integer multiplication |
| 1010 | `0x78b825` | **INT_ADD** | `(unique, 0x10000fd8, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1011 | `0x78b825` | **CAST** | `(unique, 0x10000fd4, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Type cast without changing bit representation |
| 1012 | `0x78b825` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000fd8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1013 | `0x78b828` | **LOAD** | `(unique, 0x10000fdc, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1014 | `0x78b828` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000fdc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1015 | `0x78b82a` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1016 | `0x78b830` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1017 | `0x78b833` | **BRANCH** | `` | `(ram, 0x78ba27, 1)` | Unconditional jump to target address |
| 1018 | `0x78b833` | **COPY** | `(unique, 0x10000c58, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1019 | `0x78b838` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1020 | `0x78b838` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 1021 | `0x78b838` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1022 | `0x78b83c` | **CBRANCH** | `` | `(ram, 0x78b8d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1023 | `0x78b845` | **LOAD** | `(unique, 0x10000ff8, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1024 | `0x78b845` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffcc, 4)` | Integer inequality comparison (!=) |
| 1025 | `0x78b845` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1026 | `0x78b845` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000ff8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1027 | `0x78b848` | **CBRANCH** | `` | `(ram, 0x78b8d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1028 | `0x78b84e` | **LOAD** | `(unique, 0x10000ffc, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1029 | `0x78b84e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffcc, 4)` | Integer inequality comparison (!=) |
| 1030 | `0x78b84e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1031 | `0x78b84e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000ffc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1032 | `0x78b851` | **CBRANCH** | `` | `(ram, 0x78b8d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1033 | `0x78b853` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1034 | `0x78b853` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1035 | `0x78b856` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1036 | `0x78b856` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 1037 | `0x78b856` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1038 | `0x78b859` | **CBRANCH** | `` | `(ram, 0x78b873, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1039 | `0x78b85b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1040 | `0x78b85b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1041 | `0x78b85e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1042 | `0x78b85e` | **INT_ADD** | `(unique, 0x10001000, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1043 | `0x78b85e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001000, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1044 | `0x78b861` | **LOAD** | `(unique, 0x10001004, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 1045 | `0x78b861` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 1046 | `0x78b861` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1047 | `0x78b861` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6c00, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1048 | `0x78b861` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10001004, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1049 | `0x78b863` | **CBRANCH** | `` | `(ram, 0x78b86e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1050 | `0x78b865` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1051 | `0x78b866` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1052 | `0x78b869` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1053 | `0x78b869` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 1054 | `0x78b869` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1055 | `0x78b86c` | **CBRANCH** | `` | `(ram, 0x78b861, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1056 | `0x78b86e` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1057 | `0x78b86e` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 1058 | `0x78b86e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1059 | `0x78b86e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1060 | `0x78b871` | **CBRANCH** | `` | `(ram, 0x78b8d2, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1061 | `0x78b873` | **LOAD** | `(unique, 0x10001008, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1062 | `0x78b873` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1063 | `0x78b873` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10001008, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1064 | `0x78b876` | **INT_ADD** | `(unique, 0x1000100c, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1065 | `0x78b876` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1066 | `0x78b876` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000100c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1067 | `0x78b879` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1068 | `0x78b87c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10001008, 4), (const, 0x4, 4)` | Integer multiplication |
| 1069 | `0x78b87c` | **INT_ADD** | `(unique, 0x10001010, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1070 | `0x78b87c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1071 | `0x78b87c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001010, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1072 | `0x78b87f` | **LOAD** | `(unique, 0x10001014, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1073 | `0x78b87f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1074 | `0x78b87f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10001014, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1075 | `0x78b882` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1076 | `0x78b884` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1077 | `0x78b886` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1078 | `0x78b889` | **CBRANCH** | `` | `(ram, 0x78b8aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1079 | `0x78b88b` | **LOAD** | `(unique, 0x10001018, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1080 | `0x78b88b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1081 | `0x78b88b` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10001018, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1082 | `0x78b88e` | **BRANCH** | `` | `(ram, 0x78b893, 1)` | Unconditional jump to target address |
| | | | | | |
| 1083 | `0x78b893` | **LOAD** | `(unique, 0x1000101c, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 1084 | `0x78b893` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer equality comparison (==) |
| 1085 | `0x78b893` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1086 | `0x78b893` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1087 | `0x78b893` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1088 | `0x78b893` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000101c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1089 | `0x78b895` | **CBRANCH** | `` | `(ram, 0x78b8a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1090 | `0x78b897` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1091 | `0x78b89a` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1092 | `0x78b8a0` | **INT_ADD** | `(unique, 0x10001024, 4)` | `(unique, 0x10001020, 4), (const, 0x1, 4)` | Integer addition |
| 1093 | `0x78b8a0` | **CAST** | `(unique, 0x10001020, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 1094 | `0x78b8a0` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10001024, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1095 | `0x78b8a1` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1096 | `0x78b8a3` | **CBRANCH** | `` | `(ram, 0x78b890, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1097 | `0x78b8aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 1098 | `0x78b8aa` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1099 | `0x78b8aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1100 | `0x78b8ac` | **INT_AND** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 1101 | `0x78b8b2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x24000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1102 | `0x78b8b8` | **CBRANCH** | `` | `(ram, 0x78b9f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1103 | `0x78b8be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1104 | `0x78b8be` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1105 | `0x78b8c1` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10001028, 4), (const, 0x4, 4)` | Integer multiplication |
| 1106 | `0x78b8c1` | **INT_ADD** | `(unique, 0x1000102c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1107 | `0x78b8c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1108 | `0x78b8c1` | **CAST** | `(unique, 0x10001028, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 1109 | `0x78b8c1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000102c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1110 | `0x78b8c4` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x10001030, 4), (unique, 0x10001034, 4)` | Integer addition |
| 1111 | `0x78b8c4` | **CAST** | `(unique, 0x10001030, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 1112 | `0x78b8c4` | **CAST** | `(unique, 0x10001034, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1113 | `0x78b8c6` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1114 | `0x78b8c6` | **INT_ADD** | `(unique, 0x10001038, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1115 | `0x78b8c6` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1116 | `0x78b8c6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 1117 | `0x78b8c6` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001038, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1118 | `0x78b8c9` | **CBRANCH** | `` | `(ram, 0x78ba27, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1119 | `0x78b8c9` | **COPY** | `(unique, 0x10000c5c, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1120 | `0x78b8d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1121 | `0x78b8d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1122 | `0x78b8d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1123 | `0x78b8d5` | **INT_ADD** | `(unique, 0x10001070, 4)` | `(unique, 0x1000106c, 4), (const, 0x1, 4)` | Integer addition |
| 1124 | `0x78b8d5` | **CAST** | `(unique, 0x1000106c, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Type cast without changing bit representation |
| 1125 | `0x78b8d5` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10001070, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1126 | `0x78b8d8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x100010...` | Store value to memory address |
| 1127 | `0x78b8d8` | **CAST** | `(unique, 0x10001074, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1128 | `0x78b8dd` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1129 | `0x78b8dd` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 1130 | `0x78b8dd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1131 | `0x78b8e0` | **CBRANCH** | `` | `(ram, 0x78b81f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1132 | `0x78b8e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 1133 | `0x78b8e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1134 | `0x78b8e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1135 | `0x78b8e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1136 | `0x78b8e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1137 | `0x78b8e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1138 | `0x78b8e8` | **INT_AND** | `(unique, 0x10001078, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| 1139 | `0x78b8e8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001078, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1140 | `0x78b8ed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x11000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1141 | `0x78b8f2` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1142 | `0x78b8f5` | **CBRANCH** | `` | `(ram, 0x78b95e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1143 | `0x78b8f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1144 | `0x78b8f7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1145 | `0x78b8f7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1146 | `0x78b8fb` | **CBRANCH** | `` | `(ram, 0x78b95e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1147 | `0x78b8fd` | **LOAD** | `(unique, 0x1000107c, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1148 | `0x78b8fd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1149 | `0x78b8fd` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000107c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1150 | `0x78b900` | **INT_ADD** | `(unique, 0x10001080, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 1151 | `0x78b900` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1152 | `0x78b900` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001080, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1153 | `0x78b906` | **LOAD** | `(unique, 0x10001084, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1154 | `0x78b906` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1155 | `0x78b906` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10001084, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1156 | `0x78b90c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1157 | `0x78b90c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1158 | `0x78b90c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1159 | `0x78b90c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1160 | `0x78b90f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10001088, 4)` | Load value from memory address |
| 1161 | `0x78b90f` | **CAST** | `(unique, 0x10001088, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1162 | `0x78b911` | **INT_ADD** | `(unique, 0x1000108c, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1163 | `0x78b911` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1164 | `0x78b911` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000108c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1165 | `0x78b914` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1166 | `0x78b914` | **INT_ADD** | `(unique, 0x10001090, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1167 | `0x78b914` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1168 | `0x78b914` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001090, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1169 | `0x78b917` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1170 | `0x78b919` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1171 | `0x78b919` | **INT_ADD** | `(unique, 0x10001094, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1172 | `0x78b919` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1173 | `0x78b919` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001094, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1174 | `0x78b91c` | **INT_ADD** | `(unique, 0x10001098, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1175 | `0x78b91c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1176 | `0x78b91c` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 1177 | `0x78b91c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1178 | `0x78b91c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001098, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1179 | `0x78b920` | **CBRANCH** | `` | `(ram, 0x78b955, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1180 | `0x78b922` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1181 | `0x78b922` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 1182 | `0x78b922` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1183 | `0x78b926` | **CBRANCH** | `` | `(ram, 0x78b955, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1184 | `0x78b928` | **INT_ADD** | `(unique, 0x1000109c, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1185 | `0x78b928` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1186 | `0x78b928` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000109c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1187 | `0x78b92b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1188 | `0x78b92b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1189 | `0x78b92e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1190 | `0x78b92e` | **INT_ADD** | `(unique, 0x100010a0, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1191 | `0x78b92e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1192 | `0x78b92e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100010a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1193 | `0x78b931` | **INT_ADD** | `(unique, 0x100010a4, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 1194 | `0x78b931` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1195 | `0x78b931` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100010a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1196 | `0x78b934` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1197 | `0x78b938` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1198 | `0x78b93a` | **CBRANCH** | `` | `(ram, 0x78b955, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1199 | `0x78b93c` | **INT_ADD** | `(unique, 0x100010a8, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 1200 | `0x78b93c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1201 | `0x78b93c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100010a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1202 | `0x78b93f` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1203 | `0x78b942` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1204 | `0x78b942` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1205 | `0x78b945` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffd0, 4)` | Load value from memory address |
| 1206 | `0x78b945` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1207 | `0x78b947` | **CBRANCH** | `` | `(ram, 0x78b955, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1208 | `0x78b949` | **INT_ADD** | `(unique, 0x100010b0, 4)` | `(unique, 0x100010ac, 4), (const, 0x1, 4)` | Integer addition |
| 1209 | `0x78b949` | **CAST** | `(unique, 0x100010ac, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Type cast without changing bit representation |
| 1210 | `0x78b949` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100010b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1211 | `0x78b94c` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 1212 | `0x78b94c` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1213 | `0x78b950` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1214 | `0x78b953` | **CBRANCH** | `` | `(ram, 0x78b942, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1215 | `0x78b955` | **INT_ADD** | `(unique, 0x100010b8, 4)` | `(unique, 0x100010b4, 4), (const, 0x4, 4)` | Integer addition |
| 1216 | `0x78b955` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 1217 | `0x78b955` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1218 | `0x78b955` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1219 | `0x78b955` | **CAST** | `(unique, 0x100010b4, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| 1220 | `0x78b955` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100010b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1221 | `0x78b959` | **INT_ADD** | `(unique, 0x100010c0, 4)` | `(unique, 0x100010bc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1222 | `0x78b959` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 1223 | `0x78b959` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1224 | `0x78b959` | **CAST** | `(unique, 0x100010bc, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Type cast without changing bit representation |
| 1225 | `0x78b959` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100010c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1226 | `0x78b95c` | **CBRANCH** | `` | `(ram, 0x78b90c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1227 | `0x78b95e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x50000000, 4)` | Integer equality comparison (==) |
| 1228 | `0x78b95e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1229 | `0x78b95e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1230 | `0x78b95e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1231 | `0x78b95e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1232 | `0x78b965` | **CBRANCH** | `` | `(ram, 0x78bce0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1233 | `0x78b96d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1234 | `0x78b96d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1235 | `0x78b970` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1236 | `0x78b973` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1237 | `0x78b973` | **CBRANCH** | `` | `(ram, 0x78bce0, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1238 | `0x78b979` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1239 | `0x78b979` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1240 | `0x78b979` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1241 | `0x78b979` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1242 | `0x78b979` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1243 | `0x78b979` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1244 | `0x78b979` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1245 | `0x78b979` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1246 | `0x78b979` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1247 | `0x78b979` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1248 | `0x78b979` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1249 | `0x78b979` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1250 | `0x78b979` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1251 | `0x78b979` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1252 | `0x78b979` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1253 | `0x78b97c` | **INT_ADD** | `(unique, 0x100010c4, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1254 | `0x78b97c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1255 | `0x78b97c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100010c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1256 | `0x78b97f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x100010c8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1257 | `0x78b97f` | **INT_ADD** | `(unique, 0x100010cc, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1258 | `0x78b97f` | **CAST** | `(unique, 0x100010c8, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| 1259 | `0x78b97f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100010cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1260 | `0x78b982` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1261 | `0x78b985` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100010d0, 4)` | Load value from memory address |
| 1262 | `0x78b985` | **CAST** | `(unique, 0x100010d0, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1263 | `0x78b987` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1264 | `0x78b987` | **INT_ADD** | `(unique, 0x100010d4, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1265 | `0x78b987` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1266 | `0x78b987` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100010d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1267 | `0x78b98a` | **INT_ADD** | `(unique, 0x100010d8, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 1268 | `0x78b98a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1269 | `0x78b98a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100010d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1270 | `0x78b98d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1271 | `0x78b98f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1272 | `0x78b98f` | **INT_ADD** | `(unique, 0x100010dc, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1273 | `0x78b98f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1274 | `0x78b98f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100010dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1275 | `0x78b992` | **INT_ADD** | `(unique, 0x100010e0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1276 | `0x78b992` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1277 | `0x78b992` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 1278 | `0x78b992` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1279 | `0x78b992` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100010e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1280 | `0x78b996` | **CBRANCH** | `` | `(ram, 0x78bcd3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1281 | `0x78b99c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1282 | `0x78b99c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 1283 | `0x78b99c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1284 | `0x78b9a0` | **CBRANCH** | `` | `(ram, 0x78bcd3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1285 | `0x78b9a6` | **INT_ADD** | `(unique, 0x100010e4, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1286 | `0x78b9a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1287 | `0x78b9a6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100010e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1288 | `0x78b9a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1289 | `0x78b9a9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1290 | `0x78b9ac` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1291 | `0x78b9ac` | **INT_ADD** | `(unique, 0x100010e8, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1292 | `0x78b9ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1293 | `0x78b9ac` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100010e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1294 | `0x78b9af` | **LOAD** | `(unique, 0x100010ec, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1295 | `0x78b9af` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1296 | `0x78b9af` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100010ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1297 | `0x78b9b2` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1298 | `0x78b9b6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1299 | `0x78b9bb` | **CBRANCH** | `` | `(ram, 0x78b9d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1300 | `0x78b9bd` | **LOAD** | `(unique, 0x100010f0, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1301 | `0x78b9bd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1302 | `0x78b9bd` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100010f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1303 | `0x78b9c0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1304 | `0x78b9c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1305 | `0x78b9c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100010f4, 4)` | Load value from memory address |
| 1306 | `0x78b9c3` | **CAST** | `(unique, 0x100010f4, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1307 | `0x78b9c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1308 | `0x78b9c5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1309 | `0x78b9c7` | **CBRANCH** | `` | `(ram, 0x78b9d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1310 | `0x78b9c9` | **INT_ADD** | `(unique, 0x100010fc, 4)` | `(unique, 0x100010f8, 4), (const, 0x1, 4)` | Integer addition |
| 1311 | `0x78b9c9` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 1312 | `0x78b9c9` | **CAST** | `(unique, 0x100010f8, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| 1313 | `0x78b9c9` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100010fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1314 | `0x78b9cc` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1315 | `0x78b9cf` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1316 | `0x78b9d2` | **CBRANCH** | `` | `(ram, 0x78b9c0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1317 | `0x78b9d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 1318 | `0x78b9d7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1319 | `0x78b9d9` | **INT_AND** | `(unique, 0x10001100, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| 1320 | `0x78b9d9` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x10001100, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1321 | `0x78b9df` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x11000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1322 | `0x78b9e5` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1323 | `0x78b9e8` | **CBRANCH** | `` | `(ram, 0x78ba47, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1324 | `0x78b9ea` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1325 | `0x78b9f1` | **BRANCH** | `` | `(ram, 0x78ba5a, 1)` | Unconditional jump to target address |
| | | | | | |
| 1326 | `0x78b9f3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x25000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1327 | `0x78b9f9` | **CBRANCH** | `` | `(ram, 0x78b8cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1328 | `0x78b9ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1329 | `0x78b9ff` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1330 | `0x78ba02` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x1000103c, 4), (const, 0x4, 4)` | Integer multiplication |
| 1331 | `0x78ba02` | **INT_ADD** | `(unique, 0x10001040, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1332 | `0x78ba02` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1333 | `0x78ba02` | **CAST** | `(unique, 0x1000103c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 1334 | `0x78ba02` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001040, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1335 | `0x78ba05` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x10001044, 4), (unique, 0x10001048, 4)` | Integer addition |
| 1336 | `0x78ba05` | **CAST** | `(unique, 0x10001044, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 1337 | `0x78ba05` | **CAST** | `(unique, 0x10001048, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1338 | `0x78ba07` | **INT_ADD** | `(unique, 0x1000104c, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1339 | `0x78ba07` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1340 | `0x78ba07` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000104c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1341 | `0x78ba0a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1342 | `0x78ba0a` | **INT_ADD** | `(unique, 0x10001050, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1343 | `0x78ba0a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1344 | `0x78ba0a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001050, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1345 | `0x78ba0d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10001054, 4), (const, 0x4, 4)` | Integer multiplication |
| 1346 | `0x78ba0d` | **INT_ADD** | `(unique, 0x10001058, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1347 | `0x78ba0d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1348 | `0x78ba0d` | **CAST** | `(unique, 0x10001054, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 1349 | `0x78ba0d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001058, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1350 | `0x78ba10` | **INT_ADD** | `(unique, 0x1000105c, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 1351 | `0x78ba10` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1352 | `0x78ba10` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 1353 | `0x78ba10` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1354 | `0x78ba10` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000105c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1355 | `0x78ba14` | **CBRANCH** | `` | `(ram, 0x78ba1a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1356 | `0x78ba14` | **COPY** | `(unique, 0x10000c64, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1357 | `0x78ba1a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10001060, 4), (const, 0x4, 4)` | Integer multiplication |
| 1358 | `0x78ba1a` | **INT_ADD** | `(unique, 0x10001064, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1359 | `0x78ba1a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1360 | `0x78ba1a` | **CAST** | `(unique, 0x10001060, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 1361 | `0x78ba1a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001064, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1362 | `0x78ba1d` | **INT_ADD** | `(unique, 0x10001068, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 1363 | `0x78ba1d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1364 | `0x78ba1d` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 1365 | `0x78ba1d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1366 | `0x78ba1d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001068, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1367 | `0x78ba21` | **CBRANCH** | `` | `(ram, 0x78b8cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1368 | `0x78ba21` | **COPY** | `(unique, 0x10000c60, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1369 | `0x78ba27` | **INT_ADD** | `(unique, 0x10000fe0, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1370 | `0x78ba27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1371 | `0x78ba27` | **MULTIEQUAL** | `(unique, 0x10000c68, 4)` | `(unique, 0x10000c58, 4), (unique, 0x10000c5c, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1372 | `0x78ba27` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1373 | `0x78ba27` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1374 | `0x78ba27` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1375 | `0x78ba27` | **COPY** | `(register, 0xc, 4)` | `(unique, 0x10000c68, 4)` | Direct copy/assignment of a value |
| 1376 | `0x78ba27` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000fe0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1377 | `0x78ba2a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10000fe4, 4), (const, 0x4, 4)` | Integer multiplication |
| 1378 | `0x78ba2a` | **INT_ADD** | `(unique, 0x10000fe8, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1379 | `0x78ba2a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1380 | `0x78ba2a` | **CAST** | `(unique, 0x10000fe4, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| 1381 | `0x78ba2a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000fe8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1382 | `0x78ba2d` | **INT_ADD** | `(unique, 0x10000fec, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 1383 | `0x78ba2d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1384 | `0x78ba2d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000fec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1385 | `0x78ba30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1386 | `0x78ba32` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1387 | `0x78ba32` | **INT_ADD** | `(unique, 0x10000ff0, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1388 | `0x78ba32` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1389 | `0x78ba32` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000ff0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1390 | `0x78ba35` | **INT_ADD** | `(unique, 0x10000ff4, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1391 | `0x78ba35` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1392 | `0x78ba35` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 1393 | `0x78ba35` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1394 | `0x78ba35` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ff4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1395 | `0x78ba3c` | **CBRANCH** | `` | `(ram, 0x78b838, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1396 | `0x78ba47` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x25000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1397 | `0x78ba4d` | **CBRANCH** | `` | `(ram, 0x78bcd3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1398 | `0x78ba53` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1399 | `0x78ba5a` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1400 | `0x78ba5a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1401 | `0x78ba5e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1402 | `0x78ba62` | **CBRANCH** | `` | `(ram, 0x78bcd3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1403 | `0x78ba68` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1404 | `0x78ba68` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1405 | `0x78ba6d` | **INT_MULT** | `(register, 0xc, 4)` | `(unique, 0x10001104, 4), (const, 0x4, 4)` | Integer multiplication |
| 1406 | `0x78ba6d` | **CAST** | `(unique, 0x10001104, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1407 | `0x78ba70` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1408 | `0x78ba77` | **INT_MULT** | `(unique, 0x1000110c, 4)` | `(unique, 0x10001108, 4), (const, 0xfffffffc, 4)` | Integer multiplication |
| 1409 | `0x78ba77` | **CAST** | `(unique, 0x10001108, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 1410 | `0x78ba77` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x1000110c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1411 | `0x78ba7a` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1412 | `0x78ba80` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10001110, 4), (const, 0x4, 4)` | Integer multiplication |
| 1413 | `0x78ba80` | **INT_ADD** | `(unique, 0x10001114, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1414 | `0x78ba80` | **CAST** | `(unique, 0x10001110, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| 1415 | `0x78ba80` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001114, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1416 | `0x78ba89` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x10001118, 4), (unique, 0x1000111c, 4)` | Integer addition |
| 1417 | `0x78ba89` | **CAST** | `(unique, 0x10001118, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 1418 | `0x78ba89` | **CAST** | `(unique, 0x1000111c, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1419 | `0x78ba8b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 1420 | `0x78ba8b` | **INT_ADD** | `(unique, 0x10001120, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1421 | `0x78ba8b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001120, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1422 | `0x78ba8e` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1423 | `0x78ba91` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x25000000, 4)` | Integer inequality comparison (!=) |
| 1424 | `0x78ba91` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1425 | `0x78ba91` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1426 | `0x78ba91` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x6c00, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 1427 | `0x78ba91` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1428 | `0x78ba91` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1429 | `0x78ba91` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1430 | `0x78ba9b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10001124, 4)` | Load value from memory address |
| 1431 | `0x78ba9b` | **CAST** | `(unique, 0x10001124, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1432 | `0x78ba9d` | **INT_ADD** | `(unique, 0x10001128, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1433 | `0x78ba9d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1434 | `0x78ba9d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001128, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1435 | `0x78baa0` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1436 | `0x78baa0` | **INT_ADD** | `(unique, 0x1000112c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1437 | `0x78baa0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1438 | `0x78baa0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000112c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1439 | `0x78baa3` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1440 | `0x78baa6` | **CBRANCH** | `` | `(ram, 0x78bae6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1441 | `0x78baab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10001130, 4)` | Load value from memory address |
| 1442 | `0x78baab` | **CAST** | `(unique, 0x10001130, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1443 | `0x78baad` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1444 | `0x78baad` | **INT_ADD** | `(unique, 0x10001134, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1445 | `0x78baad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1446 | `0x78baad` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001134, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1447 | `0x78bab0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1448 | `0x78bab2` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1449 | `0x78bab5` | **INT_ADD** | `(unique, 0x10001138, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 1450 | `0x78bab5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1451 | `0x78bab5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001138, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1452 | `0x78bab8` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1453 | `0x78bab8` | **INT_ADD** | `(unique, 0x1000113c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1454 | `0x78bab8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1455 | `0x78bab8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000113c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1456 | `0x78babb` | **INT_ADD** | `(unique, 0x10001140, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |

---

[Next part →](pcode_3.md)