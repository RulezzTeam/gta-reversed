_Part 2 of 2_ | [Previous part](pcode.md)

---

| | | | | | |
| 754 | `0x5a1133` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0xc3fa0000, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 755 | `0x5a113e` | **CBRANCH** | `` | `(ram, 0x5a118f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 756 | `0x5a1147` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 757 | `0x5a1149` | **CBRANCH** | `` | `(ram, 0x5a1241, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 758 | `0x5a1158` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 759 | `0x5a1165` | **CALL** | `` | `(ram, 0x49e950, 8), (unique, 0x7f00, 4), (stack, 0x8, 4),...` | Direct function call |
| 760 | `0x5a1165` | **INDIRECT** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x5a1165` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x5a1165` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x5a1165` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x5a1165` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x5a1165` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x5a1165` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x5a1165` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x5a1165` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x5a1165` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x5a1165` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x5a1165` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x5a1165` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x5a1165` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 774 | `0x5a116a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 775 | `0x5a116a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x58, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 776 | `0x5a1170` | **INT_ADD** | `(unique, 0x1000044a, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 777 | `0x5a1170` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 778 | `0x5a1170` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000044a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 779 | `0x5a1175` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 780 | `0x5a1183` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4a95c0, 8), (unique, 0x17200, 4), (unique, 0x7f00...` | Direct function call |
| 781 | `0x5a1183` | **INDIRECT** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x5a1183` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x5a1183` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x5a1183` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x5a1183` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x5a1183` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x5a1183` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x5a1183` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x5a1183` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x5a1183` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x5a1183` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x5a1183` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x5a1183` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x5a1183` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 795 | `0x5a118a` | **BRANCH** | `` | `(ram, 0x5a1236, 1)` | Unconditional jump to target address |
| | | | | | |
| 796 | `0x5a118f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 797 | `0x5a118f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 798 | `0x5a1197` | **CALL** | `` | `(ram, 0x59bcf0, 8), (unique, 0x17200, 4)` | Direct function call |
| 799 | `0x5a1197` | **INDIRECT** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x5a1197` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x5a1197` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x5a1197` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x5a1197` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x5a1197` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x5a1197` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x5a1197` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 807 | `0x5a119c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 808 | `0x5a119c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x58, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 809 | `0x5a11a2` | **INT_ADD** | `(unique, 0x10000432, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 810 | `0x5a11a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 811 | `0x5a11a2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000432, 4)` | Type cast without changing bit representation |
| | | | | | |
| 812 | `0x5a11ac` | **INT_ADD** | `(unique, 0x10000436, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 813 | `0x5a11ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 814 | `0x5a11ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000436, 4)` | Type cast without changing bit representation |
| | | | | | |
| 815 | `0x5a11b3` | **INT_ADD** | `(unique, 0x1000043a, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 816 | `0x5a11b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 817 | `0x5a11b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000043a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 818 | `0x5a11b6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 819 | `0x5a11bb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 820 | `0x5a11c4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 821 | `0x5a11c9` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 822 | `0x5a11d0` | **CALL** | `(unique, 0x1000043e, 4)` | `(ram, 0x59c790, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 823 | `0x5a11d0` | **INDIRECT** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x5a11d0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x5a11d0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x5a11d0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x5a11d0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x5a11d0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x17200, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x5a11d0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x17200, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x5a11d0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x17200, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x5a11d0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x5a11d0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x5a11d0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x5a11d0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000043e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 835 | `0x5a11d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 836 | `0x5a11db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 837 | `0x5a11db` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 838 | `0x5a11e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 839 | `0x5a11e2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 840 | `0x5a11e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 841 | `0x5a11e9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 842 | `0x5a11ef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 843 | `0x5a11f1` | **CBRANCH** | `` | `(ram, 0x5a11f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 844 | `0x5a11f3` | **INT_ADD** | `(unique, 0x10000442, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 845 | `0x5a11f3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000442, 4)` | Type cast without changing bit representation |
| | | | | | |
| 846 | `0x5a11f6` | **BRANCH** | `` | `(ram, 0x5a11fb, 1)` | Unconditional jump to target address |
| | | | | | |
| 847 | `0x5a11f8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 848 | `0x5a11fb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 849 | `0x5a1200` | **CALL** | `` | `(ram, 0x411a00, 8), (register, 0x0, 4)` | Direct function call |
| 850 | `0x5a1200` | **INDIRECT** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x5a1200` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x5a1200` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x5a1200` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x5a1200` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x5a1200` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x17200, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x5a1200` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(unique, 0x17200, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x5a1200` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x17200, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x5a1200` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x5a1200` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x5a1200` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x5a1200` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x5a1200` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x5a1200` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 864 | `0x5a1205` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 865 | `0x5a1205` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x58, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 866 | `0x5a120b` | **INT_ADD** | `(unique, 0x10000446, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 867 | `0x5a120b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 868 | `0x5a120b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000446, 4)` | Type cast without changing bit representation |
| | | | | | |
| 869 | `0x5a1210` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff48, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 870 | `0x5a121b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4a96b0, 8), (unique, 0x17200, 4), (unique, 0x7600...` | Direct function call |
| 871 | `0x5a121b` | **INDIRECT** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x5a121b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x5a121b` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x5a121b` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x5a121b` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x5a121b` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x5a121b` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x5a121b` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x5a121b` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x5a121b` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x5a121b` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x5a121b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x5a121b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x5a121b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 885 | `0x5a1226` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 886 | `0x5a1231` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 887 | `0x5a1231` | **INDIRECT** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x5a1231` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x5a1231` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x5a1231` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x5a1231` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x5a1231` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x5a1231` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x5a1231` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x5a1231` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x5a1231` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x5a1231` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x5a1231` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x5a1231` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x5a1231` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 901 | `0x5a1236` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 902 | `0x5a1236` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 903 | `0x5a1236` | **MULTIEQUAL** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2), (ram, 0x8cd748, 2)` | SSA phi-node: merge values from multiple contro... |
| 904 | `0x5a1236` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 905 | `0x5a1236` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 906 | `0x5a1236` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 907 | `0x5a1236` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 908 | `0x5a1236` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 909 | `0x5a1236` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 910 | `0x5a1236` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 911 | `0x5a1236` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 912 | `0x5a1236` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 913 | `0x5a1236` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 914 | `0x5a1236` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 915 | `0x5a1236` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 916 | `0x5a1236` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 917 | `0x5a1238` | **CBRANCH** | `` | `(ram, 0x5a1241, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 918 | `0x5a123c` | **CALL** | `` | `(ram, 0x4aa3d0, 8)` | Direct function call |
| 919 | `0x5a123c` | **INDIRECT** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x5a123c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x5a123c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x5a123c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x5a123c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x5a123c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x5a123c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x5a123c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x5a123c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x5a123c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x5a123c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x5a123c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x5a123c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x5a123c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 933 | `0x5a1244` | **MULTIEQUAL** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2), (ram, 0x8cd748, 2), (ram, 0x8cd748, 2)` | SSA phi-node: merge values from multiple contro... |
| 934 | `0x5a1244` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 935 | `0x5a124c` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 936 | `0x5a1259` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 937 | `0x5a1259` | **COPY** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2)` | Direct copy/assignment of a value |
| 938 | `0x5a1259` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 939 | `0x5a1259` | **COPY** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2)` | Direct copy/assignment of a value |
| 940 | `0x5a1259` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 941 | `0x5a1259` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 942 | `0x5a1259` | **COPY** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2)` | Direct copy/assignment of a value |
| 943 | `0x5a1259` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 944 | `0x5a1259` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 945 | `0x5a1259` | **COPY** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2)` | Direct copy/assignment of a value |
| 946 | `0x5a1259` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 947 | `0x5a1259` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 948 | `0x5a1259` | **COPY** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2)` | Direct copy/assignment of a value |
| 949 | `0x5a1259` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 950 | `0x5a1259` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 951 | `0x5a1259` | **COPY** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2)` | Direct copy/assignment of a value |
| 952 | `0x5a1259` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 953 | `0x5a1259` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 954 | `0x5a1259` | **COPY** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2)` | Direct copy/assignment of a value |
| 955 | `0x5a1259` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 956 | `0x5a1259` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 957 | `0x5a1259` | **COPY** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2)` | Direct copy/assignment of a value |
| 958 | `0x5a1259` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 959 | `0x5a1259` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 960 | `0x5a1259` | **COPY** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2)` | Direct copy/assignment of a value |
| 961 | `0x5a1259` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 962 | `0x5a1259` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 963 | `0x5a1259` | **COPY** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2)` | Direct copy/assignment of a value |
| 964 | `0x5a1259` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 965 | `0x5a1259` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 966 | `0x5a1259` | **COPY** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2)` | Direct copy/assignment of a value |
| 967 | `0x5a1259` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 968 | `0x5a1259` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 969 | `0x5a1259` | **COPY** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2)` | Direct copy/assignment of a value |
| 970 | `0x5a1259` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 971 | `0x5a1259` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 972 | `0x5a1259` | **COPY** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2)` | Direct copy/assignment of a value |
| 973 | `0x5a1259` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 974 | `0x5a1259` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 975 | `0x5a1259` | **COPY** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2)` | Direct copy/assignment of a value |
| 976 | `0x5a1259` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 977 | `0x5a1259` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 978 | `0x5a1259` | **COPY** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2)` | Direct copy/assignment of a value |
| 979 | `0x5a1259` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 980 | `0x5a1259` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 981 | `0x5a1259` | **COPY** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2)` | Direct copy/assignment of a value |
| 982 | `0x5a1259` | **COPY** | `(ram, 0xffdff000, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 983 | `0x5a1259` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **STORE** | Store value to memory address |
| **FLOAT_LESS** | Floating-point less-than |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_OR** | Bitwise OR |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |