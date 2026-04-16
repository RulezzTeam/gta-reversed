_Part 2 of 4_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| | | | | | |
| 764 | `0x757bd3` | **CBRANCH** | `` | `(ram, 0x757bde, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 765 | `0x757bd3` | **COPY** | `(unique, 0x100008ea, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 766 | `0x757bd5` | **INT_SUB** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 767 | `0x757bd6` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 768 | `0x757bdc` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0x1, 4), (register, 0xc, 4)` | Unsigned integer less-than (<) |
| 769 | `0x757bdc` | **CBRANCH** | `` | `(ram, 0x757bd0, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| 770 | `0x757bdc` | **COPY** | `(unique, 0x100008ee, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 771 | `0x757be2` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 772 | `0x757be2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x100008e6, 4), (unique, 0x100008ea, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 773 | `0x757be9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 774 | `0x757bef` | **CALL** | `` | `(ram, 0x8247e0, 8), (unique, 0x7600, 4), (register, 0x18,...` | Direct function call |
| 775 | `0x757bef` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x757bef` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x757bef` | **INDIRECT** | `(ram, 0xc9bfec, 1)` | `(ram, 0xc9bfec, 1), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x757bef` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x757bef` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x757bef` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x757bef` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x757bef` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x757bef` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x757bef` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x757bef` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x757bef` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x757bef` | **INDIRECT** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x757bef` | **INDIRECT** | `(stack, 0xffffffffffffff5a, 2)` | `(stack, 0xffffffffffffff5a, 2), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x757bef` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x757bef` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x757bef` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x757bef` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x757bef` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x757bef` | **INDIRECT** | `(stack, 0xffffffffffffff62, 2)` | `(stack, 0xffffffffffffff62, 2), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x757bef` | **INDIRECT** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x757bef` | **INDIRECT** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x757bef` | **INDIRECT** | `(stack, 0xffffffffffffff66, 1)` | `(stack, 0xffffffffffffff66, 1), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x757bef` | **INDIRECT** | `(stack, 0xffffffffffffff67, 1)` | `(stack, 0xffffffffffffff67, 1), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x757bef` | **PTRSUB** | `(unique, 0x10000338, 4)` | `(const, 0x0, 4), (const, 0x758240, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 800 | `0x757bfd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0xff, 2)` | Store value to memory address |
| 801 | `0x757bfd` | **INDIRECT** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (const, 0x55c, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x757bfd` | **INDIRECT** | `(stack, 0xffffffffffffff5a, 2)` | `(stack, 0xffffffffffffff5a, 2), (const, 0x55c, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x757bfd` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x55c, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x757bfd` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0x55c, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x757bfd` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x55c, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x757bfd` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x55c, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x757bfd` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0x55c, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x757bfd` | **INDIRECT** | `(stack, 0xffffffffffffff62, 2)` | `(stack, 0xffffffffffffff62, 2), (const, 0x55c, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x757bfd` | **INDIRECT** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (const, 0x55c, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x757bfd` | **INDIRECT** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (const, 0x55c, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x757bfd` | **INDIRECT** | `(stack, 0xffffffffffffff66, 1)` | `(stack, 0xffffffffffffff66, 1), (const, 0x55c, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x757bfd` | **INDIRECT** | `(stack, 0xffffffffffffff67, 1)` | `(stack, 0xffffffffffffff67, 1), (const, 0x55c, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x757bfd` | **PTRSUB** | `(unique, 0x10000494, 4)` | `(register, 0x10, 4), (const, 0xffffff58, 4)` | Pointer subtraction or struct field offset access |
| 814 | `0x757bfd` | **INT_MULT** | `(unique, 0x10000838, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 815 | `0x757bfd` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000494, 4), (unique, 0x10000838, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 816 | `0x757c04` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 817 | `0x757c04` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100008a8, 4), (const, 0x0, 1)` | Store value to memory address |
| 818 | `0x757c04` | **INDIRECT** | `(stack, 0xffffffffffffff5a, 2)` | `(stack, 0xffffffffffffff5a, 2), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x757c04` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x757c04` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x757c04` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x757c04` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x757c04` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x757c04` | **INDIRECT** | `(stack, 0xffffffffffffff62, 2)` | `(stack, 0xffffffffffffff62, 2), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x757c04` | **INDIRECT** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x757c04` | **INDIRECT** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x757c04` | **INDIRECT** | `(stack, 0xffffffffffffff66, 1)` | `(stack, 0xffffffffffffff66, 1), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x757c04` | **INDIRECT** | `(stack, 0xffffffffffffff67, 1)` | `(stack, 0xffffffffffffff67, 1), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x757c04` | **INT_ADD** | `(unique, 0x100004a0, 4)` | `(unique, 0x7200, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 830 | `0x757c04` | **PTRSUB** | `(unique, 0x100004a4, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| 831 | `0x757c04` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100004a4, 4), (unique, 0x100004a0, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 832 | `0x757c04` | **PTRADD** | `(unique, 0x100008a8, 4)` | `(unique, 0x7400, 4), (const, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 833 | `0x757c04` | **PTRADD** | `(unique, 0x100008ac, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 834 | `0x757c04` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100008ac, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 835 | `0x757c0b` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 836 | `0x757c0b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x11, 1)` | Store value to memory address |
| 837 | `0x757c0b` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x757c0b` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x757c0b` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x757c0b` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x757c0b` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x757c0b` | **INDIRECT** | `(stack, 0xffffffffffffff62, 2)` | `(stack, 0xffffffffffffff62, 2), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x757c0b` | **INDIRECT** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x757c0b` | **INDIRECT** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x757c0b` | **INDIRECT** | `(stack, 0xffffffffffffff66, 1)` | `(stack, 0xffffffffffffff66, 1), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x757c0b` | **INDIRECT** | `(stack, 0xffffffffffffff67, 1)` | `(stack, 0xffffffffffffff67, 1), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x757c0b` | **PTRSUB** | `(unique, 0x100004b4, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| 848 | `0x757c0b` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100004b4, 4), (unique, 0x7200, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 849 | `0x757c10` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 850 | `0x757c10` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 1)` | Store value to memory address |
| 851 | `0x757c10` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0x56b, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x757c10` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x56b, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x757c10` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x56b, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x757c10` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0x56b, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x757c10` | **INDIRECT** | `(stack, 0xffffffffffffff62, 2)` | `(stack, 0xffffffffffffff62, 2), (const, 0x56b, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x757c10` | **INDIRECT** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (const, 0x56b, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x757c10` | **INDIRECT** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (const, 0x56b, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x757c10` | **INDIRECT** | `(stack, 0xffffffffffffff66, 1)` | `(stack, 0xffffffffffffff66, 1), (const, 0x56b, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x757c10` | **INDIRECT** | `(stack, 0xffffffffffffff67, 1)` | `(stack, 0xffffffffffffff67, 1), (const, 0x56b, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x757c10` | **INT_ADD** | `(unique, 0x100004c0, 4)` | `(unique, 0x7200, 4), (const, 0x1, 4)` | Integer addition |
| 861 | `0x757c10` | **PTRSUB** | `(unique, 0x100004c4, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| 862 | `0x757c10` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100004c4, 4), (unique, 0x100004c0, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 863 | `0x757c15` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 864 | `0x757c15` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 1)` | Store value to memory address |
| 865 | `0x757c15` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x757c15` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x757c15` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x757c15` | **INDIRECT** | `(stack, 0xffffffffffffff62, 2)` | `(stack, 0xffffffffffffff62, 2), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x757c15` | **INDIRECT** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x757c15` | **INDIRECT** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x757c15` | **INDIRECT** | `(stack, 0xffffffffffffff66, 1)` | `(stack, 0xffffffffffffff66, 1), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x757c15` | **INDIRECT** | `(stack, 0xffffffffffffff67, 1)` | `(stack, 0xffffffffffffff67, 1), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x757c15` | **INT_ADD** | `(unique, 0x100004d0, 4)` | `(unique, 0x7200, 4), (const, 0x2, 4)` | Integer addition |
| 874 | `0x757c15` | **PTRSUB** | `(unique, 0x100004d4, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| 875 | `0x757c15` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100004d4, 4), (unique, 0x100004d0, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 876 | `0x757c1a` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 877 | `0x757c1a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 1)` | Store value to memory address |
| 878 | `0x757c1a` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x757c1a` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x757c1a` | **INDIRECT** | `(stack, 0xffffffffffffff62, 2)` | `(stack, 0xffffffffffffff62, 2), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x757c1a` | **INDIRECT** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x757c1a` | **INDIRECT** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x757c1a` | **INDIRECT** | `(stack, 0xffffffffffffff66, 1)` | `(stack, 0xffffffffffffff66, 1), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x757c1a` | **INDIRECT** | `(stack, 0xffffffffffffff67, 1)` | `(stack, 0xffffffffffffff67, 1), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x757c1a` | **INT_ADD** | `(unique, 0x100004e0, 4)` | `(unique, 0x7200, 4), (const, 0x3, 4)` | Integer addition |
| 886 | `0x757c1a` | **PTRSUB** | `(unique, 0x100004e4, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| 887 | `0x757c1a` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100004e4, 4), (unique, 0x100004e0, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 888 | `0x757c1f` | **CALL** | `` | `(ram, 0x7faa30, 8)` | Direct function call |
| 889 | `0x757c1f` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x757c1f` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x757c1f` | **INDIRECT** | `(ram, 0xc9bfec, 1)` | `(ram, 0xc9bfec, 1), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x757c1f` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x757c1f` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x757c1f` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x757c1f` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x757c1f` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x757c1f` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x757c1f` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x757c1f` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x757c1f` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x757c1f` | **INDIRECT** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x757c1f` | **INDIRECT** | `(stack, 0xffffffffffffff5a, 2)` | `(stack, 0xffffffffffffff5a, 2), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x757c1f` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x757c1f` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x757c1f` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x757c1f` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x757c1f` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x757c1f` | **INDIRECT** | `(stack, 0xffffffffffffff62, 2)` | `(stack, 0xffffffffffffff62, 2), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x757c1f` | **INDIRECT** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x757c1f` | **INDIRECT** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x757c1f` | **INDIRECT** | `(stack, 0xffffffffffffff66, 1)` | `(stack, 0xffffffffffffff66, 1), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x757c1f` | **INDIRECT** | `(stack, 0xffffffffffffff67, 1)` | `(stack, 0xffffffffffffff67, 1), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 913 | `0x757c29` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 914 | `0x757c2b` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 915 | `0x757c2f` | **CBRANCH** | `` | `(ram, 0x757c8a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 916 | `0x757c31` | **INT_ADD** | `(unique, 0x100009e7, 4)` | `(stack, 0x8, 4), (const, 0x3c, 4)` | Integer addition |
| 917 | `0x757c31` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 918 | `0x757c31` | **MULTIEQUAL** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (ram, 0xc9bf1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 919 | `0x757c31` | **MULTIEQUAL** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (ram, 0xc9bfd4, 1)` | SSA phi-node: merge values from multiple contro... |
| 920 | `0x757c31` | **MULTIEQUAL** | `(ram, 0xc9bfec, 1)` | `(ram, 0xc9bfec, 1), (ram, 0xc9bfec, 1)` | SSA phi-node: merge values from multiple contro... |
| 921 | `0x757c31` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 922 | `0x757c31` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 923 | `0x757c31` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 924 | `0x757c31` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 925 | `0x757c31` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 926 | `0x757c31` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 927 | `0x757c31` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 928 | `0x757c31` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 929 | `0x757c31` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 930 | `0x757c31` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 931 | `0x757c31` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5a, 2)` | `(stack, 0xffffffffffffff5a, 2), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 932 | `0x757c31` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 933 | `0x757c31` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 934 | `0x757c31` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 935 | `0x757c31` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 936 | `0x757c31` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 937 | `0x757c31` | **MULTIEQUAL** | `(stack, 0xffffffffffffff62, 2)` | `(stack, 0xffffffffffffff62, 2), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 938 | `0x757c31` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 939 | `0x757c31` | **MULTIEQUAL** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 940 | `0x757c31` | **MULTIEQUAL** | `(stack, 0xffffffffffffff66, 1)` | `(stack, 0xffffffffffffff66, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 941 | `0x757c31` | **MULTIEQUAL** | `(stack, 0xffffffffffffff67, 1)` | `(stack, 0xffffffffffffff67, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 942 | `0x757c31` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 943 | `0x757c34` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 944 | `0x757c37` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 945 | `0x757c3a` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Integer addition |
| | | | | | |
| 946 | `0x757c3c` | **INT_ADD** | `(unique, 0x100009eb, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 947 | `0x757c3c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 948 | `0x757c3c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 949 | `0x757c3f` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer multiplication |
| | | | | | |
| 950 | `0x757c42` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff28, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 951 | `0x757c47` | **CBRANCH** | `` | `(ram, 0x757c56, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 952 | `0x757c49` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff24, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 953 | `0x757c4b` | **CBRANCH** | `` | `(ram, 0x757c6b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 954 | `0x757c4d` | **INT_AND** | `(unique, 0xada00, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x1, 1)` | Bitwise AND |
| 955 | `0x757c4d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 956 | `0x757c54` | **CBRANCH** | `` | `(ram, 0x757c6b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 957 | `0x757c56` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 958 | `0x757c59` | **INT_ADD** | `(unique, 0x100009ef, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer addition |
| 959 | `0x757c59` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 960 | `0x757c59` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 961 | `0x757c59` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x757c59` | **INDIRECT** | `(ram, 0xc9bfec, 1)` | `(ram, 0xc9bfec, 1), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x757c59` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 964 | `0x757c61` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f5500, 8), (unique, 0x17200, 4), (register, 0x4,...` | Direct function call |
| 965 | `0x757c61` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x757c61` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x60b, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x757c61` | **INDIRECT** | `(ram, 0xc9bfec, 1)` | `(ram, 0xc9bfec, 1), (const, 0x60b, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x757c61` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x757c61` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x757c61` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x757c61` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x757c61` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x757c61` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified thro... |
| 974 | `0x757c61` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x757c61` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x757c61` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x757c61` | **INDIRECT** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (const, 0x60b, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x757c61` | **INDIRECT** | `(stack, 0xffffffffffffff5a, 2)` | `(stack, 0xffffffffffffff5a, 2), (const, 0x60b, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x757c61` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x60b, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x757c61` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0x60b, 4)` | Indirect effect: value implicitly modified thro... |
| 981 | `0x757c61` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x60b, 4)` | Indirect effect: value implicitly modified thro... |
| 982 | `0x757c61` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x60b, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x757c61` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0x60b, 4)` | Indirect effect: value implicitly modified thro... |
| 984 | `0x757c61` | **INDIRECT** | `(stack, 0xffffffffffffff62, 2)` | `(stack, 0xffffffffffffff62, 2), (const, 0x60b, 4)` | Indirect effect: value implicitly modified thro... |
| 985 | `0x757c61` | **INDIRECT** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (const, 0x60b, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x757c61` | **INDIRECT** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (const, 0x60b, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x757c61` | **INDIRECT** | `(stack, 0xffffffffffffff66, 1)` | `(stack, 0xffffffffffffff66, 1), (const, 0x60b, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x757c61` | **INDIRECT** | `(stack, 0xffffffffffffff67, 1)` | `(stack, 0xffffffffffffff67, 1), (const, 0x60b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 989 | `0x757c69` | **BRANCH** | `` | `(ram, 0x757c79, 1)` | Unconditional jump to target address |
| | | | | | |
| 990 | `0x757c6d` | **INT_ADD** | `(unique, 0x100009f3, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer addition |
| 991 | `0x757c6d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 992 | `0x757c6d` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0x111f, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x757c6d` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x111f, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x757c6d` | **INDIRECT** | `(ram, 0xc9bfec, 1)` | `(ram, 0xc9bfec, 1), (const, 0x111f, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x757c6d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 996 | `0x757c71` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f5a00, 8), (register, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 997 | `0x757c71` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0x1122, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x757c71` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x1122, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x757c71` | **INDIRECT** | `(ram, 0xc9bfec, 1)` | `(ram, 0xc9bfec, 1), (const, 0x1122, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0x757c71` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1122, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0x757c71` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1122, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0x757c71` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1122, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x757c71` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1122, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x757c71` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1122, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x757c71` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1122, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x757c71` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1122, 4)` | Indirect effect: value implicitly modified thro... |
| 1007 | `0x757c71` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1122, 4)` | Indirect effect: value implicitly modified thro... |
| 1008 | `0x757c71` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1122, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x757c71` | **INDIRECT** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (const, 0x1122, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x757c71` | **INDIRECT** | `(stack, 0xffffffffffffff5a, 2)` | `(stack, 0xffffffffffffff5a, 2), (const, 0x1122, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x757c71` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x1122, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x757c71` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0x1122, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x757c71` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x1122, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x757c71` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x1122, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x757c71` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0x1122, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x757c71` | **INDIRECT** | `(stack, 0xffffffffffffff62, 2)` | `(stack, 0xffffffffffffff62, 2), (const, 0x1122, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x757c71` | **INDIRECT** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (const, 0x1122, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x757c71` | **INDIRECT** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (const, 0x1122, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x757c71` | **INDIRECT** | `(stack, 0xffffffffffffff66, 1)` | `(stack, 0xffffffffffffff66, 1), (const, 0x1122, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x757c71` | **INDIRECT** | `(stack, 0xffffffffffffff67, 1)` | `(stack, 0xffffffffffffff67, 1), (const, 0x1122, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1021 | `0x757c79` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1022 | `0x757c79` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1023 | `0x757c79` | **MULTIEQUAL** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (ram, 0xc9bf1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1024 | `0x757c79` | **MULTIEQUAL** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (ram, 0xc9bfd4, 1)` | SSA phi-node: merge values from multiple contro... |
| 1025 | `0x757c79` | **MULTIEQUAL** | `(ram, 0xc9bfec, 1)` | `(ram, 0xc9bfec, 1), (ram, 0xc9bfec, 1)` | SSA phi-node: merge values from multiple contro... |
| 1026 | `0x757c79` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1027 | `0x757c79` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1028 | `0x757c79` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1029 | `0x757c79` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1030 | `0x757c79` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1031 | `0x757c79` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1032 | `0x757c79` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1033 | `0x757c79` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1034 | `0x757c79` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1035 | `0x757c79` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1036 | `0x757c79` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5a, 2)` | `(stack, 0xffffffffffffff5a, 2), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1037 | `0x757c79` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1038 | `0x757c79` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1039 | `0x757c79` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1040 | `0x757c79` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1041 | `0x757c79` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1042 | `0x757c79` | **MULTIEQUAL** | `(stack, 0xffffffffffffff62, 2)` | `(stack, 0xffffffffffffff62, 2), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1043 | `0x757c79` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1044 | `0x757c79` | **MULTIEQUAL** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1045 | `0x757c79` | **MULTIEQUAL** | `(stack, 0xffffffffffffff66, 1)` | `(stack, 0xffffffffffffff66, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1046 | `0x757c79` | **MULTIEQUAL** | `(stack, 0xffffffffffffff67, 1)` | `(stack, 0xffffffffffffff67, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1047 | `0x757c7b` | **CBRANCH** | `` | `(ram, 0x757cb2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1048 | `0x757c81` | **INT_ADD** | `(register, 0x18, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1049 | `0x757c82` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (register, 0xc, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1050 | `0x757c88` | **CBRANCH** | `` | `(ram, 0x757c31, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1051 | `0x757c8a` | **MULTIEQUAL** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (ram, 0xc9bf1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1052 | `0x757c8a` | **MULTIEQUAL** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (ram, 0xc9bfd4, 1)` | SSA phi-node: merge values from multiple contro... |
| 1053 | `0x757c8a` | **MULTIEQUAL** | `(ram, 0xc9bfec, 1)` | `(ram, 0xc9bfec, 1), (ram, 0xc9bfec, 1)` | SSA phi-node: merge values from multiple contro... |
| 1054 | `0x757c8a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1055 | `0x757c8a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1056 | `0x757c8a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1057 | `0x757c8a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1058 | `0x757c8a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1059 | `0x757c8a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1060 | `0x757c8a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1061 | `0x757c8a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1062 | `0x757c8a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1063 | `0x757c8a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5a, 2)` | `(stack, 0xffffffffffffff5a, 2), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1064 | `0x757c8a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1065 | `0x757c8a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1066 | `0x757c8a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1067 | `0x757c8a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1068 | `0x757c8a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1069 | `0x757c8a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff62, 2)` | `(stack, 0xffffffffffffff62, 2), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1070 | `0x757c8a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1071 | `0x757c8a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1072 | `0x757c8a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff66, 1)` | `(stack, 0xffffffffffffff66, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1073 | `0x757c8a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff67, 1)` | `(stack, 0xffffffffffffff67, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1074 | `0x757c8d` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0xc, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 1075 | `0x757c8d` | **CBRANCH** | `` | `(ram, 0x757cbb, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1076 | `0x757c8f` | **INT_AND** | `(unique, 0xada00, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x1, 1)` | Bitwise AND |
| 1077 | `0x757c8f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1078 | `0x757c96` | **CBRANCH** | `` | `(ram, 0x757c9f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1079 | `0x757c98` | **INT_ADD** | `(unique, 0x10000a0b, 4)` | `(stack, 0x8, 4), (const, 0x30, 4)` | Integer addition |
| 1080 | `0x757c98` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 1081 | `0x757c98` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 1082 | `0x757c98` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 1083 | `0x757c98` | **INDIRECT** | `(ram, 0xc9bfec, 1)` | `(ram, 0xc9bfec, 1), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 1084 | `0x757c98` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a0b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1085 | `0x757c9f` | **INT_ADD** | `(unique, 0x10000a0f, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 1086 | `0x757c9f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1087 | `0x757c9f` | **MULTIEQUAL** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (ram, 0xc9bf1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1088 | `0x757c9f` | **MULTIEQUAL** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (ram, 0xc9bfd4, 1)` | SSA phi-node: merge values from multiple contro... |
| 1089 | `0x757c9f` | **MULTIEQUAL** | `(ram, 0xc9bfec, 1)` | `(ram, 0xc9bfec, 1), (ram, 0xc9bfec, 1)` | SSA phi-node: merge values from multiple contro... |
| 1090 | `0x757c9f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a0f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1091 | `0x757ca2` | **INT_ADD** | `(unique, 0x10000a13, 4)` | `(stack, 0x8, 4), (const, 0x54, 4)` | Integer addition |
| 1092 | `0x757ca2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a13, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1093 | `0x757ca5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1094 | `0x757ca5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1095 | `0x757ca5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1096 | `0x757ca5` | **MULTIEQUAL** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (ram, 0xc9bf1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1097 | `0x757ca5` | **MULTIEQUAL** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (ram, 0xc9bfd4, 1)` | SSA phi-node: merge values from multiple contro... |
| 1098 | `0x757ca5` | **MULTIEQUAL** | `(ram, 0xc9bfec, 1)` | `(ram, 0xc9bfec, 1), (ram, 0xc9bfec, 1)` | SSA phi-node: merge values from multiple contro... |
| 1099 | `0x757ca5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1100 | `0x757ca8` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1101 | `0x757ca8` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified thro... |
| 1102 | `0x757ca8` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x65b, 4)` | Indirect effect: value implicitly modified thro... |
| 1103 | `0x757ca8` | **INDIRECT** | `(ram, 0xc9bfec, 1)` | `(ram, 0xc9bfec, 1), (const, 0x65b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1104 | `0x757caa` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1105 | `0x757cad` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1106 | `0x757cad` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1107 | `0x757cae` | **CBRANCH** | `` | `(ram, 0x757ca5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1108 | `0x757cb2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1109 | `0x757cba` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1110 | `0x757cba` | **COPY** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4)` | Direct copy/assignment of a value |
| 1111 | `0x757cba` | **COPY** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1)` | Direct copy/assignment of a value |
| 1112 | `0x757cba` | **COPY** | `(ram, 0xc9bfec, 1)` | `(ram, 0xc9bfec, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1113 | `0x757cbb` | **INT_ADD** | `(unique, 0x100009f7, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 1114 | `0x757cbb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1115 | `0x757cbb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1116 | `0x757cbe` | **INT_ADD** | `(unique, 0x100009fb, 4)` | `(stack, 0x8, 4), (const, 0x30, 4)` | Integer addition |
| 1117 | `0x757cbe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1118 | `0x757cbe` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0x10bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1119 | `0x757cbe` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x10bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1120 | `0x757cbe` | **INDIRECT** | `(ram, 0xc9bfec, 1)` | `(ram, 0xc9bfec, 1), (const, 0x10bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1121 | `0x757cbe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1122 | `0x757cc5` | **INT_ADD** | `(unique, 0x100009ff, 4)` | `(stack, 0x8, 4), (const, 0x54, 4)` | Integer addition |
| 1123 | `0x757cc5` | **COPY** | `(unique, 0x100008ca, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 1124 | `0x757cc5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1125 | `0x757cc8` | **INT_ADD** | `(unique, 0x10000a03, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 1126 | `0x757cc8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1127 | `0x757cc8` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100008ca, 4), (unique, 0x100008ce, 4)` | SSA phi-node: merge values from multiple contro... |
| 1128 | `0x757cc8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1129 | `0x757cc8` | **MULTIEQUAL** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (ram, 0xc9bf1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1130 | `0x757cc8` | **MULTIEQUAL** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (ram, 0xc9bfd4, 1)` | SSA phi-node: merge values from multiple contro... |
| 1131 | `0x757cc8` | **MULTIEQUAL** | `(ram, 0xc9bfec, 1)` | `(ram, 0xc9bfec, 1), (ram, 0xc9bfec, 1)` | SSA phi-node: merge values from multiple contro... |
| 1132 | `0x757cc8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a03, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1133 | `0x757ccd` | **INT_ADD** | `(unique, 0x10000a07, 4)` | `(stack, 0x8, 4), (const, 0x18, 4)` | Integer addition |
| 1134 | `0x757ccd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1135 | `0x757ccd` | **INT_DIV** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Unsigned integer division |
| 1136 | `0x757ccd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a07, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1137 | `0x757cd0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1138 | `0x757cd0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffffc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1139 | `0x757cd3` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1140 | `0x757cd6` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 1141 | `0x757cd8` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1142 | `0x757cd8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1143 | `0x757cd9` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (register, 0x0, 4)` | Store value to memory address |
| 1144 | `0x757cd9` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0x10f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1145 | `0x757cd9` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x10f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1146 | `0x757cd9` | **INDIRECT** | `(ram, 0xc9bfec, 1)` | `(ram, 0xc9bfec, 1), (const, 0x10f6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1147 | `0x757cdc` | **CBRANCH** | `` | `(ram, 0x757cc8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1148 | `0x757cdc` | **COPY** | `(unique, 0x100008ce, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1149 | `0x757ce0` | **INT_ADD** | `(unique, 0x100008fe, 4)` | `(stack, 0x8, 4), (const, 0x34, 4)` | Integer addition |
| 1150 | `0x757ce0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1151 | `0x757ce0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1152 | `0x757ce3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff24, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1153 | `0x757ce8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1154 | `0x757cec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1155 | `0x757cf0` | **INT_ADD** | `(unique, 0x10000902, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 1156 | `0x757cf0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1157 | `0x757cf0` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x76...` | Indirect (virtual/computed) function call |
| 1158 | `0x757cf0` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0x119e, 4)` | Indirect effect: value implicitly modified thro... |
| 1159 | `0x757cf0` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x119e, 4)` | Indirect effect: value implicitly modified thro... |
| 1160 | `0x757cf0` | **INDIRECT** | `(ram, 0xc9bfec, 1)` | `(ram, 0xc9bfec, 1), (const, 0x119e, 4)` | Indirect effect: value implicitly modified thro... |
| 1161 | `0x757cf0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x119e, 4)` | Indirect effect: value implicitly modified thro... |
| 1162 | `0x757cf0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x119e, 4)` | Indirect effect: value implicitly modified thro... |
| 1163 | `0x757cf0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x0, 4), (const, 0x119e, 4)` | Indirect effect: value implicitly modified thro... |
| 1164 | `0x757cf0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x119e, 4)` | Indirect effect: value implicitly modified thro... |
| 1165 | `0x757cf0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(unique, 0x17200, 4), (const, 0x119e, 4)` | Indirect effect: value implicitly modified thro... |
| 1166 | `0x757cf0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x119e, 4)` | Indirect effect: value implicitly modified thro... |
| 1167 | `0x757cf0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x119e, 4)` | Indirect effect: value implicitly modified thro... |
| 1168 | `0x757cf0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (const, 0x119e, 4)` | Indirect effect: value implicitly modified thro... |
| 1169 | `0x757cf0` | **INDIRECT** | `(stack, 0xffffffffffffff5a, 2)` | `(stack, 0xffffffffffffff5a, 2), (const, 0x119e, 4)` | Indirect effect: value implicitly modified thro... |
| 1170 | `0x757cf0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x119e, 4)` | Indirect effect: value implicitly modified thro... |
| 1171 | `0x757cf0` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0x119e, 4)` | Indirect effect: value implicitly modified thro... |
| 1172 | `0x757cf0` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x119e, 4)` | Indirect effect: value implicitly modified thro... |
| 1173 | `0x757cf0` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x119e, 4)` | Indirect effect: value implicitly modified thro... |
| 1174 | `0x757cf0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0x119e, 4)` | Indirect effect: value implicitly modified thro... |
| 1175 | `0x757cf0` | **INDIRECT** | `(stack, 0xffffffffffffff62, 2)` | `(stack, 0xffffffffffffff62, 2), (const, 0x119e, 4)` | Indirect effect: value implicitly modified thro... |
| 1176 | `0x757cf0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (const, 0x119e, 4)` | Indirect effect: value implicitly modified thro... |
| 1177 | `0x757cf0` | **INDIRECT** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (const, 0x119e, 4)` | Indirect effect: value implicitly modified thro... |
| 1178 | `0x757cf0` | **INDIRECT** | `(stack, 0xffffffffffffff66, 1)` | `(stack, 0xffffffffffffff66, 1), (const, 0x119e, 4)` | Indirect effect: value implicitly modified thro... |
| 1179 | `0x757cf0` | **INDIRECT** | `(stack, 0xffffffffffffff67, 1)` | `(stack, 0xffffffffffffff67, 1), (const, 0x119e, 4)` | Indirect effect: value implicitly modified thro... |
| 1180 | `0x757cf0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000902, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1181 | `0x757cf9` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1182 | `0x757cfb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x11, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1183 | `0x757cfd` | **COPY** | `(stack, 0xffffffffffffff30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1184 | `0x757d01` | **CBRANCH** | `` | `(ram, 0x757d21, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1185 | `0x757d01` | **COPY** | `(unique, 0x100008de, 4)` | `(stack, 0xffffffffffffff30, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1186 | `0x757d03` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1187 | `0x757d07` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x7600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1188 | `0x757d07` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1189 | `0x757d09` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 1190 | `0x757d09` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1191 | `0x757d0c` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(register, 0xc, 4), (register, 0x0, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 1192 | `0x757d0e` | **CBRANCH** | `` | `(ram, 0x757d13, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1193 | `0x757d10` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1194 | `0x757d13` | **LOAD** | `(unique, 0x100008b0, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1195 | `0x757d13` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 1196 | `0x757d13` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1197 | `0x757d13` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100008b0, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1198 | `0x757d16` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1199 | `0x757d19` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x11, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1200 | `0x757d1b` | **CBRANCH** | `` | `(ram, 0x757d07, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1201 | `0x757d1b` | **COPY** | `(unique, 0x100008e2, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1202 | `0x757d21` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 1203 | `0x757d21` | **MULTIEQUAL** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (ram, 0xc9bf1c, 4), (ram, 0xc9bf1c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1204 | `0x757d21` | **MULTIEQUAL** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (ram, 0xc9bfd4, 1), (ram, 0xc9bfd4, 1...` | SSA phi-node: merge values from multiple contro... |
| 1205 | `0x757d21` | **MULTIEQUAL** | `(ram, 0xc9bfec, 1)` | `(ram, 0xc9bfec, 1), (ram, 0xc9bfec, 1), (ram, 0xc9bfec, 1...` | SSA phi-node: merge values from multiple contro... |
| 1206 | `0x757d21` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1207 | `0x757d21` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1208 | `0x757d21` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x100008de, 4), (unique, 0x100008e2, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 1209 | `0x757d21` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1210 | `0x757d21` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1211 | `0x757d21` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1212 | `0x757d21` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1213 | `0x757d21` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1214 | `0x757d21` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1215 | `0x757d21` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5a, 2)` | `(stack, 0xffffffffffffff5a, 2), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1216 | `0x757d21` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1217 | `0x757d21` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1218 | `0x757d21` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1219 | `0x757d21` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1220 | `0x757d21` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1221 | `0x757d21` | **MULTIEQUAL** | `(stack, 0xffffffffffffff62, 2)` | `(stack, 0xffffffffffffff62, 2), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1222 | `0x757d21` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1223 | `0x757d21` | **MULTIEQUAL** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1224 | `0x757d21` | **MULTIEQUAL** | `(stack, 0xffffffffffffff66, 1)` | `(stack, 0xffffffffffffff66, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1225 | `0x757d21` | **MULTIEQUAL** | `(stack, 0xffffffffffffff67, 1)` | `(stack, 0xffffffffffffff67, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1226 | `0x757d2b` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1227 | `0x757d2f` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1228 | `0x757d36` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1229 | `0x757d38` | **CBRANCH** | `` | `(ram, 0x757d85, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1230 | `0x757d3c` | **COPY** | `(stack, 0xffffffffffffff34, 4)` | `(const, 0xfff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1231 | `0x757d44` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1232 | `0x757d46` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1233 | `0x757d4a` | **CBRANCH** | `` | `(ram, 0x757e04, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1234 | `0x757d50` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1, 4)` | Integer addition |
| 1235 | `0x757d50` | **MULTIEQUAL** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (ram, 0xc9bf1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1236 | `0x757d50` | **MULTIEQUAL** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (ram, 0xc9bfd4, 1)` | SSA phi-node: merge values from multiple contro... |
| 1237 | `0x757d50` | **MULTIEQUAL** | `(ram, 0xc9bfec, 1)` | `(ram, 0xc9bfec, 1), (ram, 0xc9bfec, 1)` | SSA phi-node: merge values from multiple contro... |
| 1238 | `0x757d50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1239 | `0x757d50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1240 | `0x757d50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1241 | `0x757d50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1242 | `0x757d50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1243 | `0x757d50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1244 | `0x757d50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1245 | `0x757d50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1246 | `0x757d50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1247 | `0x757d50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1248 | `0x757d50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1249 | `0x757d50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1250 | `0x757d50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1251 | `0x757d50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5a, 2)` | `(stack, 0xffffffffffffff5a, 2), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1252 | `0x757d50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1253 | `0x757d50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1254 | `0x757d50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1255 | `0x757d50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1256 | `0x757d50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1257 | `0x757d50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff62, 2)` | `(stack, 0xffffffffffffff62, 2), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1258 | `0x757d50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1259 | `0x757d50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1260 | `0x757d50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff66, 1)` | `(stack, 0xffffffffffffff66, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1261 | `0x757d50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff67, 1)` | `(stack, 0xffffffffffffff67, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1262 | `0x757d53` | **PTRSUB** | `(unique, 0x10000518, 4)` | `(register, 0x10, 4), (const, 0xffffff40, 4)` | Pointer subtraction or struct field offset access |
| 1263 | `0x757d53` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000518, 4), (stack, 0xffffffffffffff24, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1264 | `0x757d57` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 1265 | `0x757d5a` | **INT_ADD** | `(unique, 0x10000a3b, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Integer addition |
| 1266 | `0x757d5a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000a3b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1267 | `0x757d62` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1268 | `0x757d62` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1269 | `0x757d65` | **LOAD** | `(unique, 0x10000a3f, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1270 | `0x757d65` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000a3f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1271 | `0x757d67` | **INT_ADD** | `(unique, 0x10000a43, 4)` | `(stack, 0x8, 4), (const, 0x3c, 4)` | Integer addition |
| 1272 | `0x757d67` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1273 | `0x757d67` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer multiplication |
| 1274 | `0x757d67` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a43, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1275 | `0x757d6b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1276 | `0x757d6b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1277 | `0x757d6e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1278 | `0x757d73` | **INT_ADD** | `(unique, 0x10000a47, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 1279 | `0x757d73` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1280 | `0x757d73` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | Indirect (virtual/computed) function call |
| 1281 | `0x757d73` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified thro... |
| 1282 | `0x757d73` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x706, 4)` | Indirect effect: value implicitly modified thro... |
| 1283 | `0x757d73` | **INDIRECT** | `(ram, 0xc9bfec, 1)` | `(ram, 0xc9bfec, 1), (const, 0x706, 4)` | Indirect effect: value implicitly modified thro... |
| 1284 | `0x757d73` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified thro... |
| 1285 | `0x757d73` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified thro... |
| 1286 | `0x757d73` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified thro... |
| 1287 | `0x757d73` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified thro... |
| 1288 | `0x757d73` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified thro... |
| 1289 | `0x757d73` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified thro... |
| 1290 | `0x757d73` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified thro... |
| 1291 | `0x757d73` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified thro... |
| 1292 | `0x757d73` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified thro... |
| 1293 | `0x757d73` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified thro... |
| 1294 | `0x757d73` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified thro... |
| 1295 | `0x757d73` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified thro... |
| 1296 | `0x757d73` | **INDIRECT** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (const, 0x706, 4)` | Indirect effect: value implicitly modified thro... |
| 1297 | `0x757d73` | **INDIRECT** | `(stack, 0xffffffffffffff5a, 2)` | `(stack, 0xffffffffffffff5a, 2), (const, 0x706, 4)` | Indirect effect: value implicitly modified thro... |
| 1298 | `0x757d73` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x706, 4)` | Indirect effect: value implicitly modified thro... |
| 1299 | `0x757d73` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0x706, 4)` | Indirect effect: value implicitly modified thro... |
| 1300 | `0x757d73` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x706, 4)` | Indirect effect: value implicitly modified thro... |
| 1301 | `0x757d73` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x706, 4)` | Indirect effect: value implicitly modified thro... |
| 1302 | `0x757d73` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0x706, 4)` | Indirect effect: value implicitly modified thro... |
| 1303 | `0x757d73` | **INDIRECT** | `(stack, 0xffffffffffffff62, 2)` | `(stack, 0xffffffffffffff62, 2), (const, 0x706, 4)` | Indirect effect: value implicitly modified thro... |
| 1304 | `0x757d73` | **INDIRECT** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (const, 0x706, 4)` | Indirect effect: value implicitly modified thro... |
| 1305 | `0x757d73` | **INDIRECT** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (const, 0x706, 4)` | Indirect effect: value implicitly modified thro... |
| 1306 | `0x757d73` | **INDIRECT** | `(stack, 0xffffffffffffff66, 1)` | `(stack, 0xffffffffffffff66, 1), (const, 0x706, 4)` | Indirect effect: value implicitly modified thro... |
| 1307 | `0x757d73` | **INDIRECT** | `(stack, 0xffffffffffffff67, 1)` | `(stack, 0xffffffffffffff67, 1), (const, 0x706, 4)` | Indirect effect: value implicitly modified thro... |
| 1308 | `0x757d73` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a47, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1309 | `0x757d7a` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1310 | `0x757d7b` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (register, 0xc, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1311 | `0x757d81` | **CBRANCH** | `` | `(ram, 0x757d50, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1312 | `0x757d8d` | **INT_ADD** | `(unique, 0x10000a17, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xc, 4)` | Integer addition |
| 1313 | `0x757d8d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1314 | `0x757d8d` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 1315 | `0x757d8d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a17, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1316 | `0x757d91` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1317 | `0x757d95` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1318 | `0x757d9b` | **CBRANCH** | `` | `(ram, 0x757e04, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1319 | `0x757d9d` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1320 | `0x757d9d` | **MULTIEQUAL** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (ram, 0xc9bf1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1321 | `0x757d9d` | **MULTIEQUAL** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (ram, 0xc9bfd4, 1)` | SSA phi-node: merge values from multiple contro... |
| 1322 | `0x757d9d` | **MULTIEQUAL** | `(ram, 0xc9bfec, 1)` | `(ram, 0xc9bfec, 1), (ram, 0xc9bfec, 1)` | SSA phi-node: merge values from multiple contro... |
| 1323 | `0x757d9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1324 | `0x757d9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1325 | `0x757d9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1326 | `0x757d9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1327 | `0x757d9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple contro... |
| 1328 | `0x757d9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1329 | `0x757d9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1330 | `0x757d9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1331 | `0x757d9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1332 | `0x757d9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1333 | `0x757d9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1334 | `0x757d9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1335 | `0x757d9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1336 | `0x757d9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5a, 2)` | `(stack, 0xffffffffffffff5a, 2), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1337 | `0x757d9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1338 | `0x757d9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1339 | `0x757d9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1340 | `0x757d9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1341 | `0x757d9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1342 | `0x757d9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff62, 2)` | `(stack, 0xffffffffffffff62, 2), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1343 | `0x757d9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1344 | `0x757d9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1345 | `0x757d9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff66, 1)` | `(stack, 0xffffffffffffff66, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1346 | `0x757d9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff67, 1)` | `(stack, 0xffffffffffffff67, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1347 | `0x757da1` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1348 | `0x757da4` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 1349 | `0x757da7` | **INT_ADD** | `(unique, 0x10000a1b, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Integer addition |
| 1350 | `0x757da7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000a1b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1351 | `0x757da9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff34, 4), (const, 0xfff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1352 | `0x757daf` | **CBRANCH** | `` | `(ram, 0x757dbb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1353 | `0x757db3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000a1f, 4)` | Load value from memory address |
| 1354 | `0x757db3` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 1355 | `0x757db3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1356 | `0x757db3` | **CAST** | `(unique, 0x10000a1f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1357 | `0x757db7` | **INT_AND** | `(unique, 0xae400, 4)` | `(stack, 0xffffffffffffff34, 4), (register, 0x4, 4)` | Bitwise AND |
| 1358 | `0x757db7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1359 | `0x757db9` | **CBRANCH** | `` | `(ram, 0x757dfb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1360 | `0x757db9` | **COPY** | `(unique, 0x100008d2, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1361 | `0x757dbb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1362 | `0x757dbb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1363 | `0x757dbe` | **INT_ADD** | `(unique, 0x10000a27, 4)` | `(unique, 0x10000a23, 4), (const, 0xe, 4)` | Integer addition |
| 1364 | `0x757dbe` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1365 | `0x757dbe` | **CAST** | `(unique, 0x10000a23, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 1366 | `0x757dbe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a27, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1367 | `0x757dc1` | **INT_ADD** | `(unique, 0x10000a2b, 4)` | `(stack, 0x8, 4), (const, 0x3c, 4)` | Integer addition |
| 1368 | `0x757dc1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1369 | `0x757dc1` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer multiplication |
| 1370 | `0x757dc1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a2b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1371 | `0x757dc5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1372 | `0x757dc7` | **PTRSUB** | `(unique, 0x10000538, 4)` | `(register, 0x10, 4), (const, 0xffffff40, 4)` | Pointer subtraction or struct field offset access |
| 1373 | `0x757dc7` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000538, 4), (stack, 0xffffffffffffff24, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1374 | `0x757dcb` | **CBRANCH** | `` | `(ram, 0x757dd4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1375 | `0x757dcd` | **COPY** | `(stack, 0xffffffffffffff14, 4)` | `(const, 0x800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1376 | `0x757dd2` | **BRANCH** | `` | `(ram, 0x757de5, 1)` | Unconditional jump to target address |
| | | | | | |
| 1377 | `0x757dd6` | **COPY** | `(stack, 0xffffffffffffff14, 4)` | `(const, 0x2800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1378 | `0x757ddb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000a2f, 4)` | Load value from memory address |
| 1379 | `0x757ddb` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 1380 | `0x757ddb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1381 | `0x757ddb` | **CAST** | `(unique, 0x10000a2f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1382 | `0x757ddf` | **INT_OR** | `(register, 0x18, 4)` | `(stack, 0xffffffffffffff34, 4), (register, 0xc, 4)` | Bitwise OR |
| | | | | | |
| 1383 | `0x757de5` | **LOAD** | `(unique, 0x10000a33, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1384 | `0x757de5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1385 | `0x757de5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1386 | `0x757de5` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000a33, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1387 | `0x757de7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1388 | `0x757de7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1389 | `0x757dec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1390 | `0x757df0` | **INT_ADD** | `(unique, 0x10000a37, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 1391 | `0x757df0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1392 | `0x757df0` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | Indirect (virtual/computed) function call |
| 1393 | `0x757df0` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 1394 | `0x757df0` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 1395 | `0x757df0` | **INDIRECT** | `(ram, 0xc9bfec, 1)` | `(ram, 0xc9bfec, 1), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 1396 | `0x757df0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 1397 | `0x757df0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 1398 | `0x757df0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 1399 | `0x757df0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 1400 | `0x757df0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 1401 | `0x757df0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 1402 | `0x757df0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 1403 | `0x757df0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 1404 | `0x757df0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 1405 | `0x757df0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 1406 | `0x757df0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 1407 | `0x757df0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 1408 | `0x757df0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 1409 | `0x757df0` | **INDIRECT** | `(stack, 0xffffffffffffff5a, 2)` | `(stack, 0xffffffffffffff5a, 2), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 1410 | `0x757df0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 1411 | `0x757df0` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 1412 | `0x757df0` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 1413 | `0x757df0` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 1414 | `0x757df0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 1415 | `0x757df0` | **INDIRECT** | `(stack, 0xffffffffffffff62, 2)` | `(stack, 0xffffffffffffff62, 2), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 1416 | `0x757df0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 1417 | `0x757df0` | **INDIRECT** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 1418 | `0x757df0` | **INDIRECT** | `(stack, 0xffffffffffffff66, 1)` | `(stack, 0xffffffffffffff66, 1), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 1419 | `0x757df0` | **INDIRECT** | `(stack, 0xffffffffffffff67, 1)` | `(stack, 0xffffffffffffff67, 1), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 1420 | `0x757df0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a37, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1421 | `0x757df7` | **COPY** | `(unique, 0x100008d6, 4)` | `(stack, 0xffffffffffffff30, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1422 | `0x757dfb` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| 1423 | `0x757dfb` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1424 | `0x757dfb` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100008d2, 4), (unique, 0x100008d6, 4)` | SSA phi-node: merge values from multiple contro... |
| 1425 | `0x757dfb` | **MULTIEQUAL** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (ram, 0xc9bf1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1426 | `0x757dfb` | **MULTIEQUAL** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (ram, 0xc9bfd4, 1)` | SSA phi-node: merge values from multiple contro... |
| 1427 | `0x757dfb` | **MULTIEQUAL** | `(ram, 0xc9bfec, 1)` | `(ram, 0xc9bfec, 1), (ram, 0xc9bfec, 1)` | SSA phi-node: merge values from multiple contro... |
| 1428 | `0x757dfb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1429 | `0x757dfb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1430 | `0x757dfb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1431 | `0x757dfb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1432 | `0x757dfb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1433 | `0x757dfb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1434 | `0x757dfb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1435 | `0x757dfb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1436 | `0x757dfb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1437 | `0x757dfb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1438 | `0x757dfb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1439 | `0x757dfb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1440 | `0x757dfb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5a, 2)` | `(stack, 0xffffffffffffff5a, 2), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1441 | `0x757dfb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1442 | `0x757dfb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1443 | `0x757dfb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1444 | `0x757dfb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1445 | `0x757dfb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1446 | `0x757dfb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff62, 2)` | `(stack, 0xffffffffffffff62, 2), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1447 | `0x757dfb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1448 | `0x757dfb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1449 | `0x757dfb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff66, 1)` | `(stack, 0xffffffffffffff66, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1450 | `0x757dfb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff67, 1)` | `(stack, 0xffffffffffffff67, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1451 | `0x757dfc` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (register, 0xc, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1452 | `0x757e02` | **CBRANCH** | `` | `(ram, 0x757d9d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1453 | `0x757e04` | **MULTIEQUAL** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (ram, 0xc9bf1c, 4), (ram, 0xc9bf1c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1454 | `0x757e04` | **MULTIEQUAL** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (ram, 0xc9bfd4, 1), (ram, 0xc9bfd4, 1...` | SSA phi-node: merge values from multiple contro... |
| 1455 | `0x757e04` | **MULTIEQUAL** | `(ram, 0xc9bfec, 1)` | `(ram, 0xc9bfec, 1), (ram, 0xc9bfec, 1), (ram, 0xc9bfec, 1...` | SSA phi-node: merge values from multiple contro... |
| 1456 | `0x757e04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1457 | `0x757e04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1458 | `0x757e04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1459 | `0x757e04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1460 | `0x757e04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (register, 0x0, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 1461 | `0x757e04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1462 | `0x757e04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1463 | `0x757e04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1464 | `0x757e04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1465 | `0x757e04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1466 | `0x757e04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1467 | `0x757e04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1468 | `0x757e04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1469 | `0x757e04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5a, 2)` | `(stack, 0xffffffffffffff5a, 2), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1470 | `0x757e04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1471 | `0x757e04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1472 | `0x757e04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1473 | `0x757e04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1474 | `0x757e04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1475 | `0x757e04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff62, 2)` | `(stack, 0xffffffffffffff62, 2), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1476 | `0x757e04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1477 | `0x757e04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1478 | `0x757e04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff66, 1)` | `(stack, 0xffffffffffffff66, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1479 | `0x757e04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff67, 1)` | `(stack, 0xffffffffffffff67, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1480 | `0x757e08` | **INT_ADD** | `(unique, 0x10000a4b, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x18, 4)` | Integer addition |
| 1481 | `0x757e08` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1482 | `0x757e08` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a4b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1483 | `0x757e0b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1484 | `0x757e0e` | **CBRANCH** | `` | `(ram, 0x757e9a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1485 | `0x757e17` | **INT_ADD** | `(unique, 0x10000a4f, 4)` | `(stack, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 1486 | `0x757e17` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1487 | `0x757e17` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1488 | `0x757e17` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a4f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1489 | `0x757e1b` | **INT_ADD** | `(unique, 0x10000a53, 4)` | `(stack, 0x4, 4), (const, 0x52, 4)` | Integer addition |
| 1490 | `0x757e1b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1491 | `0x757e1b` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1492 | `0x757e1b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a53, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1493 | `0x757e21` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1494 | `0x757e25` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Signed integer less-than-or-equal (<=) |
| 1495 | `0x757e25` | **CBRANCH** | `` | `(ram, 0x757e2b, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1496 | `0x757e29` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Signed integer less-than-or-equal (<=) |
| 1497 | `0x757e29` | **CBRANCH** | `` | `(ram, 0x757e33, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1498 | `0x757e2b` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1499 | `0x757e2f` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1500 | `0x757e33` | **INT_ADD** | `(unique, 0x10000a57, 4)` | `(stack, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 1501 | `0x757e33` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1502 | `0x757e33` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1503 | `0x757e33` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1504 | `0x757e33` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a57, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1505 | `0x757e36` | **INT_ADD** | `(unique, 0x10000a5b, 4)` | `(stack, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 1506 | `0x757e36` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1507 | `0x757e36` | **FLOAT_MULT** | `(unique, 0x10000a5f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1508 | `0x757e36` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a5b, 4)` | Type cast without changing bit representation |
| 1509 | `0x757e36` | **CAST** | `(unique, 0x100001ae, 4)` | `(unique, 0x10000a5f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1510 | `0x757e39` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff48, 4), (register, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1511 | `0x757e3f` | **CBRANCH** | `` | `(ram, 0x757ea0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1512 | `0x757e45` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000a63, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 1513 | `0x757e45` | **CAST** | `(unique, 0x10000a63, 4)` | `(unique, 0x100001ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1514 | `0x757e50` | **CBRANCH** | `` | `(ram, 0x757ea0, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1515 | `0x757e6c` | **INT_ADD** | `(unique, 0x10000a67, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x5c, 4)` | Integer addition |
| 1516 | `0x757e6c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1517 | `0x757e6c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a67, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1518 | `0x757e6f` | **INT_MULT** | `(register, 0x18, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 1519 | `0x757e72` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 1520 | `0x757e75` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1521 | `0x757e75` | **INT_ADD** | `(unique, 0x10000a6b, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 1522 | `0x757e75` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1523 | `0x757e75` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000a6b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1524 | `0x757e79` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 1525 | `0x757e79` | **INT_ADD** | `(unique, 0x10000a6f, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 1526 | `0x757e79` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1527 | `0x757e79` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000a6f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1528 | `0x757e7d` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1529 | `0x757e81` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1530 | `0x757e85` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1531 | `0x757e87` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 1532 | `0x757e87` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1533 | `0x757e87` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1534 | `0x757e87` | **INT_ADD** | `(unique, 0x1000054c, 4)` | `(unique, 0x7200, 4), (const, 0x2, 4)` | Integer addition |
| 1535 | `0x757e87` | **PTRSUB** | `(unique, 0x10000550, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| 1536 | `0x757e87` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000550, 4), (unique, 0x1000054c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1537 | `0x757e8b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1538 | `0x757e8d` | **CBRANCH** | `` | `(ram, 0x757e97, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1539 | `0x757e8f` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 1540 | `0x757e8f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1541 | `0x757e8f` | **INT_ADD** | `(unique, 0x1000055c, 4)` | `(unique, 0x7200, 4), (const, 0x3, 4)` | Integer addition |
| 1542 | `0x757e8f` | **PTRSUB** | `(unique, 0x10000560, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| 1543 | `0x757e8f` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000560, 4), (unique, 0x1000055c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1544 | `0x757e93` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1545 | `0x757e95` | **CBRANCH** | `` | `(ram, 0x757ed8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1546 | `0x757e97` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1547 | `0x757e98` | **BRANCH** | `` | `(ram, 0x757e87, 1)` | Unconditional jump to target address |
| | | | | | |
| 1548 | `0x757e9c` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1549 | `0x757ea0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000303, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1550 | `0x757ea0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x100001ae, 4), (unique, 0x100001ae, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 1551 | `0x757ea0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1552 | `0x757ea0` | **INT_AND** | `(unique, 0x10000303, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 1553 | `0x757ea5` | **CBRANCH** | `` | `(ram, 0x757fb7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1554 | `0x757eb8` | **INT_ADD** | `(unique, 0x10000a9b, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x5c, 4)` | Integer addition |
| 1555 | `0x757eb8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1556 | `0x757eb8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a9b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1557 | `0x757ebb` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1558 | `0x757ebb` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1c, 4)` | Integer multiplication |
| 1559 | `0x757ebb` | **INT_ADD** | `(unique, 0x10000a9f, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 1560 | `0x757ebb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1561 | `0x757ebb` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000a9f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1562 | `0x757ebf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1563 | `0x757ec1` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 1564 | `0x757ec1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1565 | `0x757ec1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1566 | `0x757ec1` | **INT_ADD** | `(unique, 0x1000056c, 4)` | `(unique, 0x7200, 4), (const, 0x2, 4)` | Integer addition |
| 1567 | `0x757ec1` | **PTRSUB** | `(unique, 0x10000570, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| 1568 | `0x757ec1` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000570, 4), (unique, 0x1000056c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1569 | `0x757ec5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1570 | `0x757ec7` | **CBRANCH** | `` | `(ram, 0x757ed5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1571 | `0x757ec9` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 1572 | `0x757ec9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1573 | `0x757ec9` | **INT_ADD** | `(unique, 0x1000057c, 4)` | `(unique, 0x7200, 4), (const, 0x3, 4)` | Integer addition |
| 1574 | `0x757ec9` | **PTRSUB** | `(unique, 0x10000580, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| 1575 | `0x757ec9` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000580, 4), (unique, 0x1000057c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1576 | `0x757ecd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1577 | `0x757ecf` | **CBRANCH** | `` | `(ram, 0x757f84, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1578 | `0x757ed5` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |

---

[Next part →](pcode_3.md)