_Part 2 of 2_ | [Previous part](pcode.md)

---

| | | | | | |
| 756 | `0x4f9ddd` | **INT_ADD** | `(unique, 0x100003ff, 4)` | `(register, 0x4, 4), (const, 0x180, 4)` | Integer addition |
| 757 | `0x4f9ddd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 758 | `0x4f9ddd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 759 | `0x4f9ddd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 760 | `0x4f9de3` | **CBRANCH** | `` | `(ram, 0x4f9e84, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 761 | `0x4f9de9` | **INT_ADD** | `(unique, 0x10000403, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 762 | `0x4f9de9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 763 | `0x4f9de9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000403, 4)` | Type cast without changing bit representation |
| | | | | | |
| 764 | `0x4f9dec` | **INT_ADD** | `(unique, 0x10000407, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 765 | `0x4f9dec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 766 | `0x4f9dec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000407, 4)` | Type cast without changing bit representation |
| | | | | | |
| 767 | `0x4f9def` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 768 | `0x4f9df1` | **CBRANCH** | `` | `(ram, 0x4f9df8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 769 | `0x4f9df3` | **INT_ADD** | `(unique, 0x1000040f, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 770 | `0x4f9df3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000040f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 771 | `0x4f9df6` | **BRANCH** | `` | `(ram, 0x4f9dfb, 1)` | Unconditional jump to target address |
| | | | | | |
| 772 | `0x4f9df8` | **INT_ADD** | `(unique, 0x1000040b, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 773 | `0x4f9df8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000040b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 774 | `0x4f9dfb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 775 | `0x4f9dfb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 776 | `0x4f9dfd` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 777 | `0x4f9dfe` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 778 | `0x4f9dff` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 779 | `0x4f9e00` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 780 | `0x4f9e01` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 781 | `0x4f9e06` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 782 | `0x4f9e0b` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 783 | `0x4f9e18` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 784 | `0x4f9e18` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 785 | `0x4f9e1b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 786 | `0x4f9e1b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 787 | `0x4f9e24` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 788 | `0x4f9e2e` | **CALL** | `` | `(ram, 0x4efe50, 8), (const, 0x11, 4), (const, 0xb, 4), (r...` | Direct function call |
| 789 | `0x4f9e2e` | **INDIRECT** | `(ram, 0x8cbec4, 4)` | `(ram, 0x8cbec4, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x4f9e2e` | **INDIRECT** | `(ram, 0x8cbec8, 4)` | `(ram, 0x8cbec8, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x4f9e2e` | **INDIRECT** | `(ram, 0x8cbecc, 4)` | `(ram, 0x8cbecc, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x4f9e2e` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x4f9e2e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x17200, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x4f9e2e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x17200, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x4f9e2e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x17200, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x4f9e2e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100002ef, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x4f9e2e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x4f9e2e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x4f9e2e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x4f9e2e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x4f9e2e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x4f9e2e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x4f9e2e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x4f9e2e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x4f9e2e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x4f9e2e` | **COPY** | `(unique, 0x100002ef, 4)` | `(unique, 0x1000007c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 807 | `0x4f9e39` | **INT_ADD** | `(unique, 0x10000413, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 808 | `0x4f9e39` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0x8cbec8, 4)` | Store value to memory address |
| 809 | `0x4f9e39` | **INDIRECT** | `(ram, 0x8cbec4, 4)` | `(ram, 0x8cbec4, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x4f9e39` | **INDIRECT** | `(ram, 0x8cbec8, 4)` | `(ram, 0x8cbec8, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x4f9e39` | **INDIRECT** | `(ram, 0x8cbecc, 4)` | `(ram, 0x8cbecc, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x4f9e39` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x4f9e39` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000413, 4)` | Type cast without changing bit representation |
| | | | | | |
| 814 | `0x4f9e42` | **INT_ADD** | `(unique, 0x10000417, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 815 | `0x4f9e42` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 816 | `0x4f9e42` | **INDIRECT** | `(ram, 0x8cbec4, 4)` | `(ram, 0x8cbec4, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x4f9e42` | **INDIRECT** | `(ram, 0x8cbec8, 4)` | `(ram, 0x8cbec8, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x4f9e42` | **INDIRECT** | `(ram, 0x8cbecc, 4)` | `(ram, 0x8cbecc, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x4f9e42` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x4f9e42` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000417, 4)` | Type cast without changing bit representation |
| | | | | | |
| 821 | `0x4f9e49` | **INT_ADD** | `(unique, 0x1000041b, 4)` | `(register, 0x4, 4), (const, 0x5e, 4)` | Integer addition |
| 822 | `0x4f9e49` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4, 2)` | Store value to memory address |
| 823 | `0x4f9e49` | **INDIRECT** | `(ram, 0x8cbec4, 4)` | `(ram, 0x8cbec4, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x4f9e49` | **INDIRECT** | `(ram, 0x8cbec8, 4)` | `(ram, 0x8cbec8, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x4f9e49` | **INDIRECT** | `(ram, 0x8cbecc, 4)` | `(ram, 0x8cbecc, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x4f9e49` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x4f9e49` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000041b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 828 | `0x4f9e4f` | **INT_ADD** | `(unique, 0x1000041f, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 829 | `0x4f9e4f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4040000...` | Store value to memory address |
| 830 | `0x4f9e4f` | **INDIRECT** | `(ram, 0x8cbec4, 4)` | `(ram, 0x8cbec4, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x4f9e4f` | **INDIRECT** | `(ram, 0x8cbec8, 4)` | `(ram, 0x8cbec8, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x4f9e4f` | **INDIRECT** | `(ram, 0x8cbecc, 4)` | `(ram, 0x8cbecc, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x4f9e4f` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x4f9e4f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000041f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 835 | `0x4f9e56` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x4f9e5b, 4)` | Direct copy/assignment of a value |
| 836 | `0x4f9e56` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4efb10, 8)` | Direct function call |
| 837 | `0x4f9e56` | **INDIRECT** | `(ram, 0x8cbec4, 4)` | `(ram, 0x8cbec4, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x4f9e56` | **INDIRECT** | `(ram, 0x8cbec8, 4)` | `(ram, 0x8cbec8, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x4f9e56` | **INDIRECT** | `(ram, 0x8cbecc, 4)` | `(ram, 0x8cbecc, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x4f9e56` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x4f9e56` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x4f9e56` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x4f9e56` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x4f9e56` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x4f9e56` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x4f9e56` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x4f9e56` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x4f9e56` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x4f9e56` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x4f9e56` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x4f9e56` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100002f7, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x4f9e56` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x4f9e56` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x4f9e56` | **COPY** | `(unique, 0x100002f7, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 855 | `0x4f9e5b` | **INT_ADD** | `(unique, 0x10000423, 4)` | `(register, 0x4, 4), (const, 0x180, 4)` | Integer addition |
| 856 | `0x4f9e5b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 857 | `0x4f9e5b` | **INDIRECT** | `(ram, 0x8cbec4, 4)` | `(ram, 0x8cbec4, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x4f9e5b` | **INDIRECT** | `(ram, 0x8cbec8, 4)` | `(ram, 0x8cbec8, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x4f9e5b` | **INDIRECT** | `(ram, 0x8cbecc, 4)` | `(ram, 0x8cbecc, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x4f9e5b` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x4f9e5b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000423, 4)` | Type cast without changing bit representation |
| | | | | | |
| 862 | `0x4f9e68` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 863 | `0x4f9e68` | **COPY** | `(ram, 0x8cbec4, 4)` | `(ram, 0x8cbec4, 4)` | Direct copy/assignment of a value |
| 864 | `0x4f9e68` | **COPY** | `(ram, 0x8cbec8, 4)` | `(ram, 0x8cbec8, 4)` | Direct copy/assignment of a value |
| 865 | `0x4f9e68` | **COPY** | `(ram, 0x8cbecc, 4)` | `(ram, 0x8cbecc, 4)` | Direct copy/assignment of a value |
| 866 | `0x4f9e68` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 867 | `0x4f9e6b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 868 | `0x4f9e6d` | **CBRANCH** | `` | `(ram, 0x4f9e84, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 869 | `0x4f9e6f` | **INT_ADD** | `(unique, 0x100003f7, 4)` | `(register, 0x4, 4), (const, 0x180, 4)` | Integer addition |
| 870 | `0x4f9e6f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 871 | `0x4f9e6f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 872 | `0x4f9e75` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 873 | `0x4f9e77` | **CBRANCH** | `` | `(ram, 0x4f9e84, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 874 | `0x4f9e79` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x4f9e7e, 4)` | Direct copy/assignment of a value |
| 875 | `0x4f9e79` | **CALL** | `` | `(ram, 0x4ef850, 8)` | Direct function call |
| 876 | `0x4f9e79` | **INDIRECT** | `(ram, 0x8cbec4, 4)` | `(ram, 0x8cbec4, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x4f9e79` | **INDIRECT** | `(ram, 0x8cbec8, 4)` | `(ram, 0x8cbec8, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x4f9e79` | **INDIRECT** | `(ram, 0x8cbecc, 4)` | `(ram, 0x8cbecc, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x4f9e79` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x4f9e79` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x4f9e79` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x4f9e79` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x4f9e79` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x4f9e79` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x4f9e79` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x4f9e79` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x4f9e79` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x4f9e79` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x4f9e79` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x4f9e79` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x4f9e79` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x4f9e79` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 893 | `0x4f9e7e` | **INT_ADD** | `(unique, 0x100003fb, 4)` | `(register, 0x4, 4), (const, 0x180, 4)` | Integer addition |
| 894 | `0x4f9e7e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 895 | `0x4f9e7e` | **INDIRECT** | `(ram, 0x8cbec4, 4)` | `(ram, 0x8cbec4, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x4f9e7e` | **INDIRECT** | `(ram, 0x8cbec8, 4)` | `(ram, 0x8cbec8, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x4f9e7e` | **INDIRECT** | `(ram, 0x8cbecc, 4)` | `(ram, 0x8cbecc, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x4f9e7e` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x4f9e7e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 900 | `0x4f9e84` | **MULTIEQUAL** | `(ram, 0x8cbec4, 4)` | `(ram, 0x8cbec4, 4), (ram, 0x8cbec4, 4), (ram, 0x8cbec4, 4...` | SSA phi-node: merge values from multiple contro... |
| 901 | `0x4f9e84` | **MULTIEQUAL** | `(ram, 0x8cbec8, 4)` | `(ram, 0x8cbec8, 4), (ram, 0x8cbec8, 4), (ram, 0x8cbec8, 4...` | SSA phi-node: merge values from multiple contro... |
| 902 | `0x4f9e84` | **MULTIEQUAL** | `(ram, 0x8cbecc, 4)` | `(ram, 0x8cbecc, 4), (ram, 0x8cbecc, 4), (ram, 0x8cbecc, 4...` | SSA phi-node: merge values from multiple contro... |
| 903 | `0x4f9e84` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 904 | `0x4f9e8b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 905 | `0x4f9e8b` | **COPY** | `(ram, 0x8cbec4, 4)` | `(ram, 0x8cbec4, 4)` | Direct copy/assignment of a value |
| 906 | `0x4f9e8b` | **COPY** | `(ram, 0x8cbec8, 4)` | `(ram, 0x8cbec8, 4)` | Direct copy/assignment of a value |
| 907 | `0x4f9e8b` | **COPY** | `(ram, 0x8cbecc, 4)` | `(ram, 0x8cbecc, 4)` | Direct copy/assignment of a value |
| 908 | `0x4f9e8b` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 909 | `0x4f9e8b` | **COPY** | `(ram, 0x8cbec4, 4)` | `(ram, 0x8cbec4, 4)` | Direct copy/assignment of a value |
| 910 | `0x4f9e8b` | **COPY** | `(ram, 0x8cbec8, 4)` | `(ram, 0x8cbec8, 4)` | Direct copy/assignment of a value |
| 911 | `0x4f9e8b` | **COPY** | `(ram, 0x8cbecc, 4)` | `(ram, 0x8cbecc, 4)` | Direct copy/assignment of a value |
| 912 | `0x4f9e8b` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 913 | `0x4f9e8b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 914 | `0x4f9e8b` | **COPY** | `(ram, 0x8cbec4, 4)` | `(ram, 0x8cbec4, 4)` | Direct copy/assignment of a value |
| 915 | `0x4f9e8b` | **COPY** | `(ram, 0x8cbec8, 4)` | `(ram, 0x8cbec8, 4)` | Direct copy/assignment of a value |
| 916 | `0x4f9e8b` | **COPY** | `(ram, 0x8cbecc, 4)` | `(ram, 0x8cbecc, 4)` | Direct copy/assignment of a value |
| 917 | `0x4f9e8b` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 918 | `0x4f9e8b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 919 | `0x4f9e8b` | **COPY** | `(ram, 0x8cbec4, 4)` | `(ram, 0x8cbec4, 4)` | Direct copy/assignment of a value |
| 920 | `0x4f9e8b` | **COPY** | `(ram, 0x8cbec8, 4)` | `(ram, 0x8cbec8, 4)` | Direct copy/assignment of a value |
| 921 | `0x4f9e8b` | **COPY** | `(ram, 0x8cbecc, 4)` | `(ram, 0x8cbecc, 4)` | Direct copy/assignment of a value |
| 922 | `0x4f9e8b` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 923 | `0x4f9e8b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 924 | `0x4f9e8b` | **COPY** | `(ram, 0x8cbec4, 4)` | `(ram, 0x8cbec4, 4)` | Direct copy/assignment of a value |
| 925 | `0x4f9e8b` | **COPY** | `(ram, 0x8cbec8, 4)` | `(ram, 0x8cbec8, 4)` | Direct copy/assignment of a value |
| 926 | `0x4f9e8b` | **COPY** | `(ram, 0x8cbecc, 4)` | `(ram, 0x8cbecc, 4)` | Direct copy/assignment of a value |
| 927 | `0x4f9e8b` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 928 | `0x4f9e8b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 929 | `0x4f9e8b` | **COPY** | `(ram, 0x8cbec4, 4)` | `(ram, 0x8cbec4, 4)` | Direct copy/assignment of a value |
| 930 | `0x4f9e8b` | **COPY** | `(ram, 0x8cbec8, 4)` | `(ram, 0x8cbec8, 4)` | Direct copy/assignment of a value |
| 931 | `0x4f9e8b` | **COPY** | `(ram, 0x8cbecc, 4)` | `(ram, 0x8cbecc, 4)` | Direct copy/assignment of a value |
| 932 | `0x4f9e8b` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 933 | `0x4f9e8b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 934 | `0x4f9e8b` | **COPY** | `(ram, 0x8cbec4, 4)` | `(ram, 0x8cbec4, 4)` | Direct copy/assignment of a value |
| 935 | `0x4f9e8b` | **COPY** | `(ram, 0x8cbec8, 4)` | `(ram, 0x8cbec8, 4)` | Direct copy/assignment of a value |
| 936 | `0x4f9e8b` | **COPY** | `(ram, 0x8cbecc, 4)` | `(ram, 0x8cbecc, 4)` | Direct copy/assignment of a value |
| 937 | `0x4f9e8b` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 938 | `0x4f9e8b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 939 | `0x4f9e8b` | **COPY** | `(ram, 0x8cbec4, 4)` | `(ram, 0x8cbec4, 4)` | Direct copy/assignment of a value |
| 940 | `0x4f9e8b` | **COPY** | `(ram, 0x8cbec8, 4)` | `(ram, 0x8cbec8, 4)` | Direct copy/assignment of a value |
| 941 | `0x4f9e8b` | **COPY** | `(ram, 0x8cbecc, 4)` | `(ram, 0x8cbecc, 4)` | Direct copy/assignment of a value |
| 942 | `0x4f9e8b` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 943 | `0x4f9e8b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 944 | `0x4f9e8b` | **COPY** | `(ram, 0x8cbec4, 4)` | `(ram, 0x8cbec4, 4)` | Direct copy/assignment of a value |
| 945 | `0x4f9e8b` | **COPY** | `(ram, 0x8cbec8, 4)` | `(ram, 0x8cbec8, 4)` | Direct copy/assignment of a value |
| 946 | `0x4f9e8b` | **COPY** | `(ram, 0x8cbecc, 4)` | `(ram, 0x8cbecc, 4)` | Direct copy/assignment of a value |
| 947 | `0x4f9e8b` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 948 | `0x4f9e8b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT2FLOAT** | P-code operation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_ADD** | Floating-point addition |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **RETURN** | Return from current function |