_Part 2 of 3_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| | | | | | |
| 753 | `0x7c99fd` | **CBRANCH** | `` | `(ram, 0x7c9a1a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 754 | `0x7c9a03` | **INT_ADD** | `(unique, 0x1000075e, 4)` | `(register, 0x0, 4), (const, 0xec, 4)` | Integer addition |
| 755 | `0x7c9a03` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 756 | `0x7c9a03` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000075e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 757 | `0x7c9a09` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000c0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 758 | `0x7c9a09` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 759 | `0x7c9a09` | **INT_AND** | `(unique, 0x100000c0, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Bitwise AND |
| | | | | | |
| 760 | `0x7c9a0c` | **CBRANCH** | `` | `(ram, 0x7c9a34, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 761 | `0x7c9a0e` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 762 | `0x7c9a0e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0xc, 1)` | Store value to memory address |
| 763 | `0x7c9a0e` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x7c9a0e` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x7c9a0e` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x7c9a0e` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x7c9a0e` | **INDIRECT** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x7c9a0e` | **INDIRECT** | `(stack, 0xffffffffffffff76, 2)` | `(stack, 0xffffffffffffff76, 2), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x7c9a0e` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x7c9a0e` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x7c9a0e` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x7c9a0e` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x7c9a0e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x7c9a0e` | **PTRSUB** | `(unique, 0x10000302, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| 775 | `0x7c9a0e` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000302, 4), (unique, 0x7200, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 776 | `0x7c9a13` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 777 | `0x7c9a15` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 778 | `0x7c9a18` | **BRANCH** | `` | `(ram, 0x7c9a7e, 1)` | Unconditional jump to target address |
| | | | | | |
| 779 | `0x7c9a1a` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 780 | `0x7c9a21` | **INT_ADD** | `(unique, 0x1000075a, 4)` | `(register, 0x0, 4), (const, 0xec, 4)` | Integer addition |
| 781 | `0x7c9a21` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 782 | `0x7c9a21` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000075a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 783 | `0x7c9a27` | **CBRANCH** | `` | `(ram, 0x7c9a45, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 784 | `0x7c9a27` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 785 | `0x7c9a29` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (register, 0x4, 1)` | Signed integer less-than (<) |
| | | | | | |
| 786 | `0x7c9a2b` | **CBRANCH** | `` | `(ram, 0x7c9a09, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 787 | `0x7c9a2d` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 788 | `0x7c9a2d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0xe, 1)` | Store value to memory address |
| 789 | `0x7c9a2d` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x7c9a2d` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x7c9a2d` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x7c9a2d` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x7c9a2d` | **INDIRECT** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x7c9a2d` | **INDIRECT** | `(stack, 0xffffffffffffff76, 2)` | `(stack, 0xffffffffffffff76, 2), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x7c9a2d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x7c9a2d` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x7c9a2d` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x7c9a2d` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x7c9a2d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x7c9a2d` | **PTRSUB** | `(unique, 0x10000312, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| 801 | `0x7c9a2d` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000312, 4), (unique, 0x7200, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 802 | `0x7c9a32` | **BRANCH** | `` | `(ram, 0x7c9a79, 1)` | Unconditional jump to target address |
| | | | | | |
| 803 | `0x7c9a34` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000c4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 804 | `0x7c9a34` | **INT_AND** | `(unique, 0x100000c4, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 805 | `0x7c9a37` | **CBRANCH** | `` | `(ram, 0x7c9a68, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 806 | `0x7c9a39` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 807 | `0x7c9a39` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0xa, 1)` | Store value to memory address |
| 808 | `0x7c9a39` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x884, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x7c9a39` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x884, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x7c9a39` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x884, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x7c9a39` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x884, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x7c9a39` | **INDIRECT** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (const, 0x884, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x7c9a39` | **INDIRECT** | `(stack, 0xffffffffffffff76, 2)` | `(stack, 0xffffffffffffff76, 2), (const, 0x884, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x7c9a39` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x884, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x7c9a39` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x884, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x7c9a39` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x884, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x7c9a39` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x884, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x7c9a39` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x884, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x7c9a39` | **PTRSUB** | `(unique, 0x10000322, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| 820 | `0x7c9a39` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000322, 4), (unique, 0x7200, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 821 | `0x7c9a3e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 822 | `0x7c9a40` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 823 | `0x7c9a43` | **BRANCH** | `` | `(ram, 0x7c9a7e, 1)` | Unconditional jump to target address |
| | | | | | |
| 824 | `0x7c9a45` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000c8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 825 | `0x7c9a45` | **INT_AND** | `(unique, 0x100000c8, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Bitwise AND |
| | | | | | |
| 826 | `0x7c9a48` | **CBRANCH** | `` | `(ram, 0x7c9a51, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 827 | `0x7c9a4a` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 828 | `0x7c9a4a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0xb, 1)` | Store value to memory address |
| 829 | `0x7c9a4a` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x7c9a4a` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x7c9a4a` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x7c9a4a` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x7c9a4a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x7c9a4a` | **INDIRECT** | `(stack, 0xffffffffffffff76, 2)` | `(stack, 0xffffffffffffff76, 2), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x7c9a4a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x7c9a4a` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x7c9a4a` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x7c9a4a` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x7c9a4a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x7c9a4a` | **PTRSUB** | `(unique, 0x10000332, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| 841 | `0x7c9a4a` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000332, 4), (unique, 0x7200, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 842 | `0x7c9a4f` | **BRANCH** | `` | `(ram, 0x7c9a79, 1)` | Unconditional jump to target address |
| | | | | | |
| 843 | `0x7c9a51` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000cc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 844 | `0x7c9a51` | **INT_AND** | `(unique, 0x100000cc, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 845 | `0x7c9a54` | **CBRANCH** | `` | `(ram, 0x7c9a5d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 846 | `0x7c9a56` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 847 | `0x7c9a56` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x9, 1)` | Store value to memory address |
| 848 | `0x7c9a56` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x8f1, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x7c9a56` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x8f1, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x7c9a56` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x8f1, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x7c9a56` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x8f1, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x7c9a56` | **INDIRECT** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (const, 0x8f1, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x7c9a56` | **INDIRECT** | `(stack, 0xffffffffffffff76, 2)` | `(stack, 0xffffffffffffff76, 2), (const, 0x8f1, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x7c9a56` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x8f1, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x7c9a56` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x8f1, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x7c9a56` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x8f1, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x7c9a56` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x8f1, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x7c9a56` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8f1, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x7c9a56` | **PTRSUB** | `(unique, 0x10000342, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| 860 | `0x7c9a56` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000342, 4), (unique, 0x7200, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 861 | `0x7c9a5b` | **BRANCH** | `` | `(ram, 0x7c9a79, 1)` | Unconditional jump to target address |
| | | | | | |
| 862 | `0x7c9a5d` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (register, 0x4, 1)` | Signed integer less-than (<) |
| | | | | | |
| 863 | `0x7c9a5f` | **CBRANCH** | `` | `(ram, 0x7c9a68, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 864 | `0x7c9a61` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 865 | `0x7c9a61` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0xe, 1)` | Store value to memory address |
| 866 | `0x7c9a61` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x902, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x7c9a61` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x902, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x7c9a61` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x902, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x7c9a61` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x902, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x7c9a61` | **INDIRECT** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (const, 0x902, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x7c9a61` | **INDIRECT** | `(stack, 0xffffffffffffff76, 2)` | `(stack, 0xffffffffffffff76, 2), (const, 0x902, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x7c9a61` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x902, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x7c9a61` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x902, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x7c9a61` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x902, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x7c9a61` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x902, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x7c9a61` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x902, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x7c9a61` | **PTRSUB** | `(unique, 0x10000352, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| 878 | `0x7c9a61` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000352, 4), (unique, 0x7200, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 879 | `0x7c9a66` | **BRANCH** | `` | `(ram, 0x7c9a79, 1)` | Unconditional jump to target address |
| | | | | | |
| 880 | `0x7c9a68` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000d0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 881 | `0x7c9a68` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 882 | `0x7c9a68` | **INT_AND** | `(unique, 0x100000d0, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 883 | `0x7c9a6b` | **CBRANCH** | `` | `(ram, 0x7c9a74, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 884 | `0x7c9a6d` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 885 | `0x7c9a6d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x8, 1)` | Store value to memory address |
| 886 | `0x7c9a6d` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x89f, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x7c9a6d` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x89f, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x7c9a6d` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x89f, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x7c9a6d` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x89f, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x7c9a6d` | **INDIRECT** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (const, 0x89f, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x7c9a6d` | **INDIRECT** | `(stack, 0xffffffffffffff76, 2)` | `(stack, 0xffffffffffffff76, 2), (const, 0x89f, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x7c9a6d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x89f, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x7c9a6d` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x89f, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x7c9a6d` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x89f, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x7c9a6d` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x89f, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x7c9a6d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x7c9a6d` | **PTRSUB** | `(unique, 0x10000362, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| 898 | `0x7c9a6d` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000362, 4), (unique, 0x7200, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 899 | `0x7c9a72` | **BRANCH** | `` | `(ram, 0x7c9a79, 1)` | Unconditional jump to target address |
| | | | | | |
| 900 | `0x7c9a74` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 901 | `0x7c9a74` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x4, 1)` | Store value to memory address |
| 902 | `0x7c9a74` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x7c9a74` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x7c9a74` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x7c9a74` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x7c9a74` | **INDIRECT** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x7c9a74` | **INDIRECT** | `(stack, 0xffffffffffffff76, 2)` | `(stack, 0xffffffffffffff76, 2), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x7c9a74` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x7c9a74` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x7c9a74` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x7c9a74` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x7c9a74` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x7c9a74` | **PTRSUB** | `(unique, 0x10000372, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| 914 | `0x7c9a74` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000372, 4), (unique, 0x7200, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 915 | `0x7c9a79` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 916 | `0x7c9a79` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 917 | `0x7c9a79` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 918 | `0x7c9a79` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 919 | `0x7c9a79` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 920 | `0x7c9a79` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 921 | `0x7c9a79` | **MULTIEQUAL** | `(stack, 0xffffffffffffff76, 2)` | `(stack, 0xffffffffffffff76, 2), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 922 | `0x7c9a79` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 923 | `0x7c9a79` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 924 | `0x7c9a79` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 925 | `0x7c9a79` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 926 | `0x7c9a79` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 927 | `0x7c9a7b` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 928 | `0x7c9a7e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x4, 4)` | Store value to memory address |
| 929 | `0x7c9a7e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 930 | `0x7c9a7e` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x7c9a7e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 932 | `0x7c9a7e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 933 | `0x7c9a7e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 934 | `0x7c9a7e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 935 | `0x7c9a7e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 936 | `0x7c9a7e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff76, 2)` | `(stack, 0xffffffffffffff76, 2), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 937 | `0x7c9a7e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 938 | `0x7c9a7e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 939 | `0x7c9a7e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 940 | `0x7c9a7e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 941 | `0x7c9a7e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 942 | `0x7c9a80` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 943 | `0x7c9a80` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 1)` | Store value to memory address |
| 944 | `0x7c9a80` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x7c9a80` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x7c9a80` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 947 | `0x7c9a80` | **INDIRECT** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x7c9a80` | **INDIRECT** | `(stack, 0xffffffffffffff76, 2)` | `(stack, 0xffffffffffffff76, 2), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x7c9a80` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x7c9a80` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0x7c9a80` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x7c9a80` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 953 | `0x7c9a80` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 954 | `0x7c9a80` | **INT_ADD** | `(unique, 0x1000037e, 4)` | `(unique, 0x7200, 4), (const, 0x1, 4)` | Integer addition |
| 955 | `0x7c9a80` | **PTRSUB** | `(unique, 0x10000382, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| 956 | `0x7c9a80` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000382, 4), (unique, 0x1000037e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 957 | `0x7c9a85` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 958 | `0x7c9a85` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x1, 1)` | Store value to memory address |
| 959 | `0x7c9a85` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x539, 4)` | Indirect effect: value implicitly modified thro... |
| 960 | `0x7c9a85` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x539, 4)` | Indirect effect: value implicitly modified thro... |
| 961 | `0x7c9a85` | **INDIRECT** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (const, 0x539, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x7c9a85` | **INDIRECT** | `(stack, 0xffffffffffffff76, 2)` | `(stack, 0xffffffffffffff76, 2), (const, 0x539, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x7c9a85` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x539, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x7c9a85` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x539, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x7c9a85` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x539, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x7c9a85` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x539, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x7c9a85` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x539, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x7c9a85` | **INT_ADD** | `(unique, 0x1000038e, 4)` | `(unique, 0x7200, 4), (const, 0x2, 4)` | Integer addition |
| 969 | `0x7c9a85` | **PTRSUB** | `(unique, 0x10000392, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| 970 | `0x7c9a85` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000392, 4), (unique, 0x1000038e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 971 | `0x7c9a8a` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 972 | `0x7c9a8a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 1)` | Store value to memory address |
| 973 | `0x7c9a8a` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 974 | `0x7c9a8a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x7c9a8a` | **INDIRECT** | `(stack, 0xffffffffffffff76, 2)` | `(stack, 0xffffffffffffff76, 2), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x7c9a8a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x7c9a8a` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x7c9a8a` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x7c9a8a` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x7c9a8a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 981 | `0x7c9a8a` | **INT_ADD** | `(unique, 0x1000039e, 4)` | `(unique, 0x7200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 982 | `0x7c9a8a` | **PTRSUB** | `(unique, 0x100003a2, 4)` | `(register, 0x10, 4), (const, 0xffffff74, 4)` | Pointer subtraction or struct field offset access |
| 983 | `0x7c9a8a` | **INT_ADD** | `(unique, 0x10000766, 4)` | `(unique, 0x10000762, 4), (unique, 0x1000039e, 4)` | Integer addition |
| 984 | `0x7c9a8a` | **CAST** | `(unique, 0x10000762, 4)` | `(unique, 0x100003a2, 4)` | Type cast without changing bit representation |
| 985 | `0x7c9a8a` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000766, 4)` | Type cast without changing bit representation |
| | | | | | |
| 986 | `0x7c9a8f` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 987 | `0x7c9a90` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x8, 2)` | Store value to memory address |
| 988 | `0x7c9a90` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 989 | `0x7c9a90` | **MULTIEQUAL** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (ram, 0xc978a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 990 | `0x7c9a90` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x7c9a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 992 | `0x7c9a90` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x7c9a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 994 | `0x7c9a90` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x7c9a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 996 | `0x7c9a90` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x7c9a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 998 | `0x7c9a90` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x7c9a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1000 | `0x7c9a90` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0x7c9a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1002 | `0x7c9a90` | **INDIRECT** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x7c9a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1004 | `0x7c9a90` | **INDIRECT** | `(stack, 0xffffffffffffff76, 2)` | `(stack, 0xffffffffffffff76, 2), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x7c9a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff76, 2)` | `(stack, 0xffffffffffffff76, 2), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1006 | `0x7c9a90` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 1007 | `0x7c9a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1008 | `0x7c9a90` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x7c9a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1010 | `0x7c9a90` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x7c9a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1012 | `0x7c9a90` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x7c9a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1014 | `0x7c9a90` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x7c9a90` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1016 | `0x7c9a90` | **PTRSUB** | `(unique, 0x100003b2, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| 1017 | `0x7c9a90` | **INT_MULT** | `(unique, 0x1000059a, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 1018 | `0x7c9a90` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100003b2, 4), (unique, 0x1000059a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1019 | `0x7c9a95` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 1020 | `0x7c9a98` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 1021 | `0x7c9a98` | **INT_ADD** | `(unique, 0x1000076a, 4)` | `(unique, 0x7100, 4), (unique, 0x6600, 4)` | Integer addition |
| 1022 | `0x7c9a98` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000076a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1023 | `0x7c9a9c` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 1024 | `0x7c9a9c` | **INT_ADD** | `(unique, 0x1000076e, 4)` | `(unique, 0x7100, 4), (unique, 0x6600, 4)` | Integer addition |
| 1025 | `0x7c9a9c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1026 | `0x7c9a9c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000076e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1027 | `0x7c9aa1` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 1028 | `0x7c9aa1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000772, 4), (unique, 0x17...` | Store value to memory address |
| 1029 | `0x7c9aa1` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 1030 | `0x7c9aa1` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 1031 | `0x7c9aa1` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x7c9aa1` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 1033 | `0x7c9aa1` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 1034 | `0x7c9aa1` | **INDIRECT** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 1035 | `0x7c9aa1` | **INDIRECT** | `(stack, 0xffffffffffffff76, 2)` | `(stack, 0xffffffffffffff76, 2), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 1036 | `0x7c9aa1` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 1037 | `0x7c9aa1` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 1038 | `0x7c9aa1` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 1039 | `0x7c9aa1` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 1040 | `0x7c9aa1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 1041 | `0x7c9aa1` | **INT_ADD** | `(unique, 0x100003be, 4)` | `(unique, 0x7200, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 1042 | `0x7c9aa1` | **PTRSUB** | `(unique, 0x100003c2, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| 1043 | `0x7c9aa1` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100003c2, 4), (unique, 0x100003be, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 1044 | `0x7c9aa1` | **CAST** | `(unique, 0x10000772, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1045 | `0x7c9aa6` | **INT_ADD** | `(unique, 0x10000776, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x10, 4)` | Integer addition |
| 1046 | `0x7c9aa6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1047 | `0x7c9aa6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000776, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1048 | `0x7c9aa9` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1049 | `0x7c9aac` | **CBRANCH** | `` | `(ram, 0x7c9ace, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1050 | `0x7c9ab2` | **INT_ADD** | `(unique, 0x1000077a, 4)` | `(register, 0x0, 4), (const, 0xec, 4)` | Integer addition |
| 1051 | `0x7c9ab2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1052 | `0x7c9ab2` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 1053 | `0x7c9ab2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1054 | `0x7c9ab2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000077a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1055 | `0x7c9ab9` | **CBRANCH** | `` | `(ram, 0x7c9ac2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1056 | `0x7c9abb` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 1057 | `0x7c9abb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x5, 1)` | Store value to memory address |
| 1058 | `0x7c9abb` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1059 | `0x7c9abb` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x7c9abb` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1061 | `0x7c9abb` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1062 | `0x7c9abb` | **INDIRECT** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1063 | `0x7c9abb` | **INDIRECT** | `(stack, 0xffffffffffffff76, 2)` | `(stack, 0xffffffffffffff76, 2), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x7c9abb` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1065 | `0x7c9abb` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x7c9abb` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x7c9abb` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1068 | `0x7c9abb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1069 | `0x7c9abb` | **PTRSUB** | `(unique, 0x100003d2, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| 1070 | `0x7c9abb` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100003d2, 4), (unique, 0x7200, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1071 | `0x7c9ac0` | **BRANCH** | `` | `(ram, 0x7c9ad3, 1)` | Unconditional jump to target address |
| | | | | | |
| 1072 | `0x7c9ac2` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 1073 | `0x7c9ac2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x7, 1)` | Store value to memory address |
| 1074 | `0x7c9ac2` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 1075 | `0x7c9ac2` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 1076 | `0x7c9ac2` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 1077 | `0x7c9ac2` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 1078 | `0x7c9ac2` | **INDIRECT** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 1079 | `0x7c9ac2` | **INDIRECT** | `(stack, 0xffffffffffffff76, 2)` | `(stack, 0xffffffffffffff76, 2), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 1080 | `0x7c9ac2` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 1081 | `0x7c9ac2` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 1082 | `0x7c9ac2` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 1083 | `0x7c9ac2` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 1084 | `0x7c9ac2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 1085 | `0x7c9ac2` | **PTRSUB** | `(unique, 0x100003e2, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| 1086 | `0x7c9ac2` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100003e2, 4), (unique, 0x7200, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1087 | `0x7c9ac7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 1088 | `0x7c9ac9` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 1089 | `0x7c9acc` | **BRANCH** | `` | `(ram, 0x7c9ad8, 1)` | Unconditional jump to target address |
| | | | | | |
| 1090 | `0x7c9ace` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 1091 | `0x7c9ace` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x6, 1)` | Store value to memory address |
| 1092 | `0x7c9ace` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x875, 4)` | Indirect effect: value implicitly modified thro... |
| 1093 | `0x7c9ace` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x875, 4)` | Indirect effect: value implicitly modified thro... |
| 1094 | `0x7c9ace` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x875, 4)` | Indirect effect: value implicitly modified thro... |
| 1095 | `0x7c9ace` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x875, 4)` | Indirect effect: value implicitly modified thro... |
| 1096 | `0x7c9ace` | **INDIRECT** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (const, 0x875, 4)` | Indirect effect: value implicitly modified thro... |
| 1097 | `0x7c9ace` | **INDIRECT** | `(stack, 0xffffffffffffff76, 2)` | `(stack, 0xffffffffffffff76, 2), (const, 0x875, 4)` | Indirect effect: value implicitly modified thro... |
| 1098 | `0x7c9ace` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x875, 4)` | Indirect effect: value implicitly modified thro... |
| 1099 | `0x7c9ace` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x875, 4)` | Indirect effect: value implicitly modified thro... |
| 1100 | `0x7c9ace` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x875, 4)` | Indirect effect: value implicitly modified thro... |
| 1101 | `0x7c9ace` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x875, 4)` | Indirect effect: value implicitly modified thro... |
| 1102 | `0x7c9ace` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x875, 4)` | Indirect effect: value implicitly modified thro... |
| 1103 | `0x7c9ace` | **PTRSUB** | `(unique, 0x100003f2, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| 1104 | `0x7c9ace` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100003f2, 4), (unique, 0x7200, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1105 | `0x7c9ad3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1106 | `0x7c9ad3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1107 | `0x7c9ad3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1108 | `0x7c9ad3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1109 | `0x7c9ad3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1110 | `0x7c9ad3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1111 | `0x7c9ad3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff76, 2)` | `(stack, 0xffffffffffffff76, 2), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1112 | `0x7c9ad3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1113 | `0x7c9ad3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1114 | `0x7c9ad3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1115 | `0x7c9ad3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1116 | `0x7c9ad3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1117 | `0x7c9ad5` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 1118 | `0x7c9ad8` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1119 | `0x7c9ad8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1120 | `0x7c9ad8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1121 | `0x7c9ad8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1122 | `0x7c9ad8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1123 | `0x7c9ad8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1124 | `0x7c9ad8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff76, 2)` | `(stack, 0xffffffffffffff76, 2), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1125 | `0x7c9ad8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1126 | `0x7c9ad8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1127 | `0x7c9ad8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1128 | `0x7c9ad8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1129 | `0x7c9ad8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1130 | `0x7c9adf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x4, 4)` | Store value to memory address |
| 1131 | `0x7c9adf` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1132 | `0x7c9ae1` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 1133 | `0x7c9ae1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 1)` | Store value to memory address |
| 1134 | `0x7c9ae1` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1135 | `0x7c9ae1` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1136 | `0x7c9ae1` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1137 | `0x7c9ae1` | **INDIRECT** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1138 | `0x7c9ae1` | **INDIRECT** | `(stack, 0xffffffffffffff76, 2)` | `(stack, 0xffffffffffffff76, 2), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1139 | `0x7c9ae1` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1140 | `0x7c9ae1` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1141 | `0x7c9ae1` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1142 | `0x7c9ae1` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1143 | `0x7c9ae1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1144 | `0x7c9ae1` | **INT_ADD** | `(unique, 0x100003fe, 4)` | `(unique, 0x7200, 4), (const, 0x1, 4)` | Integer addition |
| 1145 | `0x7c9ae1` | **PTRSUB** | `(unique, 0x10000402, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| 1146 | `0x7c9ae1` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000402, 4), (unique, 0x100003fe, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1147 | `0x7c9ae6` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 1148 | `0x7c9ae6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x2, 1)` | Store value to memory address |
| 1149 | `0x7c9ae6` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1150 | `0x7c9ae6` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1151 | `0x7c9ae6` | **INDIRECT** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1152 | `0x7c9ae6` | **INDIRECT** | `(stack, 0xffffffffffffff76, 2)` | `(stack, 0xffffffffffffff76, 2), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1153 | `0x7c9ae6` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1154 | `0x7c9ae6` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1155 | `0x7c9ae6` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1156 | `0x7c9ae6` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1157 | `0x7c9ae6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1158 | `0x7c9ae6` | **INT_ADD** | `(unique, 0x1000040e, 4)` | `(unique, 0x7200, 4), (const, 0x2, 4)` | Integer addition |
| 1159 | `0x7c9ae6` | **PTRSUB** | `(unique, 0x10000412, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| 1160 | `0x7c9ae6` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000412, 4), (unique, 0x1000040e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1161 | `0x7c9aeb` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 1162 | `0x7c9aeb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 1)` | Store value to memory address |
| 1163 | `0x7c9aeb` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1164 | `0x7c9aeb` | **INDIRECT** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1165 | `0x7c9aeb` | **INDIRECT** | `(stack, 0xffffffffffffff76, 2)` | `(stack, 0xffffffffffffff76, 2), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1166 | `0x7c9aeb` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1167 | `0x7c9aeb` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1168 | `0x7c9aeb` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1169 | `0x7c9aeb` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1170 | `0x7c9aeb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1171 | `0x7c9aeb` | **INT_ADD** | `(unique, 0x1000041e, 4)` | `(unique, 0x7200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1172 | `0x7c9aeb` | **PTRSUB** | `(unique, 0x10000422, 4)` | `(register, 0x10, 4), (const, 0xffffff74, 4)` | Pointer subtraction or struct field offset access |
| 1173 | `0x7c9aeb` | **INT_ADD** | `(unique, 0x10000782, 4)` | `(unique, 0x1000077e, 4), (unique, 0x1000041e, 4)` | Integer addition |
| 1174 | `0x7c9aeb` | **CAST** | `(unique, 0x1000077e, 4)` | `(unique, 0x10000422, 4)` | Type cast without changing bit representation |
| 1175 | `0x7c9aeb` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000782, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1176 | `0x7c9af0` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1177 | `0x7c9af1` | **BRANCH** | `` | `(ram, 0x7c9c15, 1)` | Unconditional jump to target address |
| | | | | | |
| 1178 | `0x7c9af6` | **INT_ADD** | `(unique, 0x10000636, 4)` | `(stack, 0x8, 4), (const, 0x18, 4)` | Integer addition |
| 1179 | `0x7c9af6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1180 | `0x7c9af6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000636, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1181 | `0x7c9b08` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000175, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1182 | `0x7c9b08` | **INT_AND** | `(unique, 0x10000175, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Bitwise AND |
| | | | | | |
| 1183 | `0x7c9b0b` | **COPY** | `(stack, 0xffffffffffffff6c, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 1184 | `0x7c9b12` | **COPY** | `(stack, 0xffffffffffffff70, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1185 | `0x7c9b17` | **COPY** | `(stack, 0xffffffffffffff71, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1186 | `0x7c9b1c` | **COPY** | `(stack, 0xffffffffffffff72, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1187 | `0x7c9b21` | **COPY** | `(stack, 0xffffffffffffff73, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1188 | `0x7c9b26` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1189 | `0x7c9b2b` | **INT_ADD** | `(unique, 0x1000063a, 4)` | `(stack, 0x8, 4), (const, 0x18, 4)` | Integer addition |
| 1190 | `0x7c9b2b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc, 4)` | Store value to memory address |
| 1191 | `0x7c9b2b` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0x957, 4)` | Indirect effect: value implicitly modified thro... |
| 1192 | `0x7c9b2b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000063a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1193 | `0x7c9b2e` | **INT_ADD** | `(unique, 0x1000063e, 4)` | `(stack, 0x8, 4), (const, 0x1c, 4)` | Integer addition |
| 1194 | `0x7c9b2e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 2)` | Store value to memory address |
| 1195 | `0x7c9b2e` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0x95a, 4)` | Indirect effect: value implicitly modified thro... |
| 1196 | `0x7c9b2e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000063e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1197 | `0x7c9b39` | **CBRANCH** | `` | `(ram, 0x7c9b6a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1198 | `0x7c9b3b` | **INT_ADD** | `(unique, 0x10000642, 4)` | `(stack, 0x8, 4), (const, 0x18, 4)` | Integer addition |
| 1199 | `0x7c9b3b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1200 | `0x7c9b3b` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xc, 4)` | Integer addition |
| 1201 | `0x7c9b3b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 1202 | `0x7c9b3b` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0x964, 4)` | Indirect effect: value implicitly modified thro... |
| 1203 | `0x7c9b3b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000642, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1204 | `0x7c9b3e` | **INT_ADD** | `(unique, 0x10000646, 4)` | `(stack, 0x8, 4), (const, 0x1c, 4)` | Integer addition |
| 1205 | `0x7c9b3e` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1206 | `0x7c9b3e` | **INT_OR** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0x4, 2)` | Bitwise OR |
| 1207 | `0x7c9b3e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 1208 | `0x7c9b3e` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0x973, 4)` | Indirect effect: value implicitly modified thro... |
| 1209 | `0x7c9b3e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000646, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1210 | `0x7c9b45` | **COPY** | `(stack, 0xffffffffffffff74, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 1211 | `0x7c9b4c` | **COPY** | `(stack, 0xffffffffffffff76, 2)` | `(const, 0xc, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 1212 | `0x7c9b51` | **COPY** | `(stack, 0xffffffffffffff78, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1213 | `0x7c9b56` | **COPY** | `(stack, 0xffffffffffffff79, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1214 | `0x7c9b5b` | **COPY** | `(stack, 0xffffffffffffff7a, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1215 | `0x7c9b60` | **COPY** | `(stack, 0xffffffffffffff7b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1216 | `0x7c9b65` | **COPY** | `(register, 0x18, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1217 | `0x7c9b6a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000017a, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1218 | `0x7c9b6a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1219 | `0x7c9b6a` | **MULTIEQUAL** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (ram, 0xc978a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1220 | `0x7c9b6a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1221 | `0x7c9b6a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff76, 2)` | `(stack, 0xffffffffffffff76, 2), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1222 | `0x7c9b6a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1223 | `0x7c9b6a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1224 | `0x7c9b6a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1225 | `0x7c9b6a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1226 | `0x7c9b6a` | **INT_AND** | `(unique, 0x1000017a, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 1227 | `0x7c9b6d` | **CBRANCH** | `` | `(ram, 0x7c9bb1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1228 | `0x7c9b6f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000017f, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1229 | `0x7c9b6f` | **INT_AND** | `(unique, 0x1000017f, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 1230 | `0x7c9b74` | **CBRANCH** | `` | `(ram, 0x7c9b7a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1231 | `0x7c9b76` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1232 | `0x7c9b78` | **BRANCH** | `` | `(ram, 0x7c9b7d, 1)` | Unconditional jump to target address |
| | | | | | |
| 1233 | `0x7c9b7a` | **INT_SUB** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 1234 | `0x7c9b7d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 2)` | Store value to memory address |
| 1235 | `0x7c9b7d` | **SUBPIECE** | `(register, 0x0, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1236 | `0x7c9b7d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 1237 | `0x7c9b7d` | **INDIRECT** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1238 | `0x7c9b7d` | **INDIRECT** | `(stack, 0xffffffffffffff76, 2)` | `(stack, 0xffffffffffffff76, 2), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1239 | `0x7c9b7d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1240 | `0x7c9b7d` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1241 | `0x7c9b7d` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1242 | `0x7c9b7d` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1243 | `0x7c9b7d` | **PTRSUB** | `(unique, 0x10000432, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| 1244 | `0x7c9b7d` | **INT_MULT** | `(unique, 0x100005a2, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 1245 | `0x7c9b7d` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000432, 4), (unique, 0x100005a2, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1246 | `0x7c9b82` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 1247 | `0x7c9b85` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | Integer addition |
| | | | | | |
| 1248 | `0x7c9b87` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1249 | `0x7c9b88` | **INT_ADD** | `(unique, 0x1000064a, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 1250 | `0x7c9b88` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1251 | `0x7c9b88` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000064a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1252 | `0x7c9b8c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000064e, 4), (const, 0x4, 1)` | Store value to memory address |
| 1253 | `0x7c9b8c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1254 | `0x7c9b8c` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1255 | `0x7c9b8c` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1256 | `0x7c9b8c` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1257 | `0x7c9b8c` | **PTRSUB** | `(unique, 0x10000442, 4)` | `(register, 0x10, 4), (const, 0xffffff68, 4)` | Pointer subtraction or struct field offset access |
| 1258 | `0x7c9b8c` | **INT_MULT** | `(unique, 0x100005aa, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Integer multiplication |
| 1259 | `0x7c9b8c` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000442, 4), (unique, 0x100005aa, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 1260 | `0x7c9b8c` | **CAST** | `(unique, 0x1000064e, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1261 | `0x7c9b91` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 1262 | `0x7c9b91` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 1263 | `0x7c9b91` | **INDIRECT** | `(stack, 0xffffffffffffff76, 2)` | `(stack, 0xffffffffffffff76, 2), (const, 0x9f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1264 | `0x7c9b91` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x9f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1265 | `0x7c9b91` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x9f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1266 | `0x7c9b91` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x9f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1267 | `0x7c9b91` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x9f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1268 | `0x7c9b91` | **INT_ADD** | `(unique, 0x1000044e, 4)` | `(unique, 0x7200, 4), (const, 0x2, 4)` | Integer addition |
| 1269 | `0x7c9b91` | **PTRSUB** | `(unique, 0x10000452, 4)` | `(register, 0x10, 4), (const, 0xffffff64, 4)` | Pointer subtraction or struct field offset access |
| 1270 | `0x7c9b91` | **INT_ADD** | `(unique, 0x10000656, 4)` | `(unique, 0x10000652, 4), (unique, 0x1000044e, 4)` | Integer addition |
| 1271 | `0x7c9b91` | **CAST** | `(unique, 0x10000652, 4)` | `(unique, 0x10000452, 4)` | Type cast without changing bit representation |
| 1272 | `0x7c9b91` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000656, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1273 | `0x7c9b96` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 1274 | `0x7c9b96` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 1)` | Store value to memory address |
| 1275 | `0x7c9b96` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1276 | `0x7c9b96` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1277 | `0x7c9b96` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1278 | `0x7c9b96` | **INT_ADD** | `(unique, 0x1000045e, 4)` | `(unique, 0x7200, 4), (const, 0x1, 4)` | Integer addition |
| 1279 | `0x7c9b96` | **PTRSUB** | `(unique, 0x10000462, 4)` | `(register, 0x10, 4), (const, 0xffffff68, 4)` | Pointer subtraction or struct field offset access |
| 1280 | `0x7c9b96` | **INT_ADD** | `(unique, 0x1000065e, 4)` | `(unique, 0x1000065a, 4), (unique, 0x1000045e, 4)` | Integer addition |
| 1281 | `0x7c9b96` | **CAST** | `(unique, 0x1000065a, 4)` | `(unique, 0x10000462, 4)` | Type cast without changing bit representation |
| 1282 | `0x7c9b96` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000065e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1283 | `0x7c9b9b` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 1284 | `0x7c9b9b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0xa, 1)` | Store value to memory address |
| 1285 | `0x7c9b9b` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0xa02, 4)` | Indirect effect: value implicitly modified thro... |
| 1286 | `0x7c9b9b` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0xa02, 4)` | Indirect effect: value implicitly modified thro... |
| 1287 | `0x7c9b9b` | **INT_ADD** | `(unique, 0x1000046e, 4)` | `(unique, 0x7200, 4), (const, 0x2, 4)` | Integer addition |
| 1288 | `0x7c9b9b` | **PTRSUB** | `(unique, 0x10000472, 4)` | `(register, 0x10, 4), (const, 0xffffff68, 4)` | Pointer subtraction or struct field offset access |
| 1289 | `0x7c9b9b` | **INT_ADD** | `(unique, 0x10000666, 4)` | `(unique, 0x10000662, 4), (unique, 0x1000046e, 4)` | Integer addition |
| 1290 | `0x7c9b9b` | **CAST** | `(unique, 0x10000662, 4)` | `(unique, 0x10000472, 4)` | Type cast without changing bit representation |
| 1291 | `0x7c9b9b` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000666, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1292 | `0x7c9ba0` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 1293 | `0x7c9ba0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 1)` | Store value to memory address |
| 1294 | `0x7c9ba0` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0xa07, 4)` | Indirect effect: value implicitly modified thro... |
| 1295 | `0x7c9ba0` | **INT_ADD** | `(unique, 0x1000047e, 4)` | `(unique, 0x7200, 4), (const, 0x3, 4)` | Integer addition |
| 1296 | `0x7c9ba0` | **PTRSUB** | `(unique, 0x10000482, 4)` | `(register, 0x10, 4), (const, 0xffffff68, 4)` | Pointer subtraction or struct field offset access |
| 1297 | `0x7c9ba0` | **INT_ADD** | `(unique, 0x1000066e, 4)` | `(unique, 0x1000066a, 4), (unique, 0x1000047e, 4)` | Integer addition |
| 1298 | `0x7c9ba0` | **CAST** | `(unique, 0x1000066a, 4)` | `(unique, 0x10000482, 4)` | Type cast without changing bit representation |
| 1299 | `0x7c9ba0` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000066e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1300 | `0x7c9ba5` | **INT_ADD** | `(unique, 0x10000672, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 1301 | `0x7c9ba5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1302 | `0x7c9ba5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000672, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1303 | `0x7c9ba8` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 1304 | `0x7c9baa` | **INT_ADD** | `(unique, 0x10000676, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 1305 | `0x7c9baa` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1306 | `0x7c9baa` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x8, 1)` | Bitwise OR |
| 1307 | `0x7c9baa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 1308 | `0x7c9baa` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 1309 | `0x7c9baa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000676, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1310 | `0x7c9bae` | **INT_ADD** | `(unique, 0x1000067a, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 1311 | `0x7c9bae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 1312 | `0x7c9bae` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0xa25, 4)` | Indirect effect: value implicitly modified thro... |
| 1313 | `0x7c9bae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000067a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1314 | `0x7c9bb1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1315 | `0x7c9bb1` | **MULTIEQUAL** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (ram, 0xc978a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1316 | `0x7c9bb1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1317 | `0x7c9bb1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff76, 2)` | `(stack, 0xffffffffffffff76, 2), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1318 | `0x7c9bb1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1319 | `0x7c9bb1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1320 | `0x7c9bb1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1321 | `0x7c9bb1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1322 | `0x7c9bb5` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1323 | `0x7c9bb7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff64, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1324 | `0x7c9bb9` | **CBRANCH** | `` | `(ram, 0x7c9c15, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1325 | `0x7c9bbd` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1326 | `0x7c9bbd` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1327 | `0x7c9bbd` | **MULTIEQUAL** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (ram, 0xc978a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1328 | `0x7c9bbd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1329 | `0x7c9bbd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff76, 2)` | `(stack, 0xffffffffffffff76, 2), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1330 | `0x7c9bbd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1331 | `0x7c9bbd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1332 | `0x7c9bbd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1333 | `0x7c9bbd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1334 | `0x7c9bbd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1335 | `0x7c9bc6` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 1336 | `0x7c9bc6` | **INT_LEFT** | `(register, 0x0, 4)` | `(const, 0x10, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 1337 | `0x7c9bc6` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1338 | `0x7c9bc8` | **INT_AND** | `(unique, 0xae400, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Bitwise AND |
| 1339 | `0x7c9bc8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1340 | `0x7c9bca` | **CBRANCH** | `` | `(ram, 0x7c9bd0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1341 | `0x7c9bcc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1342 | `0x7c9bce` | **BRANCH** | `` | `(ram, 0x7c9bd5, 1)` | Unconditional jump to target address |
| | | | | | |
| 1343 | `0x7c9bd4` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 1344 | `0x7c9bd5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 2)` | Store value to memory address |
| 1345 | `0x7c9bd5` | **SUBPIECE** | `(register, 0x0, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1346 | `0x7c9bd5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1347 | `0x7c9bd5` | **INDIRECT** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1348 | `0x7c9bd5` | **INDIRECT** | `(stack, 0xffffffffffffff76, 2)` | `(stack, 0xffffffffffffff76, 2), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1349 | `0x7c9bd5` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1350 | `0x7c9bd5` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1351 | `0x7c9bd5` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1352 | `0x7c9bd5` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1353 | `0x7c9bd5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1354 | `0x7c9bd5` | **PTRSUB** | `(unique, 0x10000492, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| 1355 | `0x7c9bd5` | **INT_MULT** | `(unique, 0x100005b2, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 1356 | `0x7c9bd5` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000492, 4), (unique, 0x100005b2, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1357 | `0x7c9bda` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 1358 | `0x7c9bdd` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | Integer addition |
| | | | | | |
| 1359 | `0x7c9bdf` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1360 | `0x7c9be0` | **INT_ADD** | `(unique, 0x1000067e, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 1361 | `0x7c9be0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1362 | `0x7c9be0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000067e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1363 | `0x7c9be4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000682, 4), (const, 0x1, 1)` | Store value to memory address |
| 1364 | `0x7c9be4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0xabd, 4)` | Indirect effect: value implicitly modified thro... |
| 1365 | `0x7c9be4` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0xabd, 4)` | Indirect effect: value implicitly modified thro... |
| 1366 | `0x7c9be4` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0xabd, 4)` | Indirect effect: value implicitly modified thro... |
| 1367 | `0x7c9be4` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0xabd, 4)` | Indirect effect: value implicitly modified thro... |
| 1368 | `0x7c9be4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified thro... |
| 1369 | `0x7c9be4` | **PTRSUB** | `(unique, 0x100004a2, 4)` | `(register, 0x10, 4), (const, 0xffffff68, 4)` | Pointer subtraction or struct field offset access |
| 1370 | `0x7c9be4` | **INT_MULT** | `(unique, 0x100005ba, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Integer multiplication |
| 1371 | `0x7c9be4` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100004a2, 4), (unique, 0x100005ba, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 1372 | `0x7c9be4` | **CAST** | `(unique, 0x10000682, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1373 | `0x7c9be9` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 1374 | `0x7c9be9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 1375 | `0x7c9be9` | **INDIRECT** | `(stack, 0xffffffffffffff76, 2)` | `(stack, 0xffffffffffffff76, 2), (const, 0xac2, 4)` | Indirect effect: value implicitly modified thro... |
| 1376 | `0x7c9be9` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0xac2, 4)` | Indirect effect: value implicitly modified thro... |
| 1377 | `0x7c9be9` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0xac2, 4)` | Indirect effect: value implicitly modified thro... |
| 1378 | `0x7c9be9` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0xac2, 4)` | Indirect effect: value implicitly modified thro... |
| 1379 | `0x7c9be9` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0xac2, 4)` | Indirect effect: value implicitly modified thro... |
| 1380 | `0x7c9be9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xac2, 4)` | Indirect effect: value implicitly modified thro... |
| 1381 | `0x7c9be9` | **INT_ADD** | `(unique, 0x100004ae, 4)` | `(unique, 0x7200, 4), (const, 0x2, 4)` | Integer addition |
| 1382 | `0x7c9be9` | **PTRSUB** | `(unique, 0x100004b2, 4)` | `(register, 0x10, 4), (const, 0xffffff64, 4)` | Pointer subtraction or struct field offset access |
| 1383 | `0x7c9be9` | **INT_ADD** | `(unique, 0x1000068a, 4)` | `(unique, 0x10000686, 4), (unique, 0x100004ae, 4)` | Integer addition |
| 1384 | `0x7c9be9` | **CAST** | `(unique, 0x10000686, 4)` | `(unique, 0x100004b2, 4)` | Type cast without changing bit representation |
| 1385 | `0x7c9be9` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000068a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1386 | `0x7c9bee` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 1387 | `0x7c9bee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 1)` | Store value to memory address |
| 1388 | `0x7c9bee` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0xac7, 4)` | Indirect effect: value implicitly modified thro... |
| 1389 | `0x7c9bee` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0xac7, 4)` | Indirect effect: value implicitly modified thro... |
| 1390 | `0x7c9bee` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0xac7, 4)` | Indirect effect: value implicitly modified thro... |
| 1391 | `0x7c9bee` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xac7, 4)` | Indirect effect: value implicitly modified thro... |
| 1392 | `0x7c9bee` | **INT_ADD** | `(unique, 0x100004be, 4)` | `(unique, 0x7200, 4), (const, 0x1, 4)` | Integer addition |
| 1393 | `0x7c9bee` | **PTRSUB** | `(unique, 0x100004c2, 4)` | `(register, 0x10, 4), (const, 0xffffff68, 4)` | Pointer subtraction or struct field offset access |
| 1394 | `0x7c9bee` | **INT_ADD** | `(unique, 0x10000692, 4)` | `(unique, 0x1000068e, 4), (unique, 0x100004be, 4)` | Integer addition |
| 1395 | `0x7c9bee` | **CAST** | `(unique, 0x1000068e, 4)` | `(unique, 0x100004c2, 4)` | Type cast without changing bit representation |
| 1396 | `0x7c9bee` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000692, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1397 | `0x7c9bf3` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 1398 | `0x7c9bf3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x5, 1)` | Store value to memory address |
| 1399 | `0x7c9bf3` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0xacc, 4)` | Indirect effect: value implicitly modified thro... |
| 1400 | `0x7c9bf3` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0xacc, 4)` | Indirect effect: value implicitly modified thro... |
| 1401 | `0x7c9bf3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xacc, 4)` | Indirect effect: value implicitly modified thro... |
| 1402 | `0x7c9bf3` | **INT_ADD** | `(unique, 0x100004ce, 4)` | `(unique, 0x7200, 4), (const, 0x2, 4)` | Integer addition |
| 1403 | `0x7c9bf3` | **PTRSUB** | `(unique, 0x100004d2, 4)` | `(register, 0x10, 4), (const, 0xffffff68, 4)` | Pointer subtraction or struct field offset access |
| 1404 | `0x7c9bf3` | **INT_ADD** | `(unique, 0x1000069a, 4)` | `(unique, 0x10000696, 4), (unique, 0x100004ce, 4)` | Integer addition |
| 1405 | `0x7c9bf3` | **CAST** | `(unique, 0x10000696, 4)` | `(unique, 0x100004d2, 4)` | Type cast without changing bit representation |
| 1406 | `0x7c9bf3` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000069a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1407 | `0x7c9bf8` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 1408 | `0x7c9bf8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x4, 1)` | Store value to memory address |
| 1409 | `0x7c9bf8` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0xad1, 4)` | Indirect effect: value implicitly modified thro... |
| 1410 | `0x7c9bf8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xad1, 4)` | Indirect effect: value implicitly modified thro... |
| 1411 | `0x7c9bf8` | **INT_ADD** | `(unique, 0x100004de, 4)` | `(unique, 0x7200, 4), (const, 0x3, 4)` | Integer addition |
| 1412 | `0x7c9bf8` | **PTRSUB** | `(unique, 0x100004e2, 4)` | `(register, 0x10, 4), (const, 0xffffff68, 4)` | Pointer subtraction or struct field offset access |
| 1413 | `0x7c9bf8` | **INT_ADD** | `(unique, 0x100006a2, 4)` | `(unique, 0x1000069e, 4), (unique, 0x100004de, 4)` | Integer addition |
| 1414 | `0x7c9bf8` | **CAST** | `(unique, 0x1000069e, 4)` | `(unique, 0x100004e2, 4)` | Type cast without changing bit representation |
| 1415 | `0x7c9bf8` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100006a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1416 | `0x7c9bfc` | **INT_ADD** | `(unique, 0x100006a6, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 1417 | `0x7c9bfc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1418 | `0x7c9bfc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1419 | `0x7c9bff` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 1420 | `0x7c9c02` | **INT_ADD** | `(unique, 0x100006aa, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 1421 | `0x7c9c02` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 1422 | `0x7c9c02` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0xae0, 4)` | Indirect effect: value implicitly modified thro... |
| 1423 | `0x7c9c02` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1424 | `0x7c9c0a` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 1425 | `0x7c9c0a` | **INT_LEFT** | `(register, 0x8, 4)` | `(const, 0x10, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| | | | | | |
| 1426 | `0x7c9c0c` | **INT_ADD** | `(unique, 0x100006ae, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 1427 | `0x7c9c0c` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1428 | `0x7c9c0c` | **INT_OR** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (register, 0x8, 2)` | Bitwise OR |
| 1429 | `0x7c9c0c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 1430 | `0x7c9c0c` | **SUBPIECE** | `(register, 0x8, 2)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1431 | `0x7c9c0c` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified thro... |
| 1432 | `0x7c9c0c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1433 | `0x7c9c10` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1434 | `0x7c9c11` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (stack, 0xffffffffffffff64, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1435 | `0x7c9c13` | **CBRANCH** | `` | `(ram, 0x7c9bbd, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1436 | `0x7c9c15` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 1437 | `0x7c9c15` | **MULTIEQUAL** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (ram, 0xc978a8, 4), (ram, 0xc978a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1438 | `0x7c9c15` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1439 | `0x7c9c15` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1440 | `0x7c9c15` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1441 | `0x7c9c15` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (unique, 0x17100, 2), (un...` | SSA phi-node: merge values from multiple contro... |
| 1442 | `0x7c9c15` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1443 | `0x7c9c15` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1444 | `0x7c9c15` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1445 | `0x7c9c15` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1446 | `0x7c9c15` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1447 | `0x7c9c15` | **MULTIEQUAL** | `(stack, 0xffffffffffffff76, 2)` | `(stack, 0xffffffffffffff76, 2), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1448 | `0x7c9c15` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1449 | `0x7c9c15` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1450 | `0x7c9c15` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1451 | `0x7c9c15` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1452 | `0x7c9c15` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1453 | `0x7c9c1e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0xff, 2)` | Store value to memory address |
| 1454 | `0x7c9c1e` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1455 | `0x7c9c1e` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1456 | `0x7c9c1e` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1457 | `0x7c9c1e` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1458 | `0x7c9c1e` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1459 | `0x7c9c1e` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1460 | `0x7c9c1e` | **INDIRECT** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1461 | `0x7c9c1e` | **INDIRECT** | `(stack, 0xffffffffffffff76, 2)` | `(stack, 0xffffffffffffff76, 2), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1462 | `0x7c9c1e` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1463 | `0x7c9c1e` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1464 | `0x7c9c1e` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1465 | `0x7c9c1e` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1466 | `0x7c9c1e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1467 | `0x7c9c1e` | **PTRSUB** | `(unique, 0x100004f2, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| 1468 | `0x7c9c1e` | **INT_MULT** | `(unique, 0x100005c2, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 1469 | `0x7c9c1e` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100004f2, 4), (unique, 0x100005c2, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1470 | `0x7c9c25` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 1471 | `0x7c9c25` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005ca, 4), (const, 0x0, 1)` | Store value to memory address |
| 1472 | `0x7c9c25` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1473 | `0x7c9c25` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1474 | `0x7c9c25` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1475 | `0x7c9c25` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1476 | `0x7c9c25` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1477 | `0x7c9c25` | **INDIRECT** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1478 | `0x7c9c25` | **INDIRECT** | `(stack, 0xffffffffffffff76, 2)` | `(stack, 0xffffffffffffff76, 2), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1479 | `0x7c9c25` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1480 | `0x7c9c25` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1481 | `0x7c9c25` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1482 | `0x7c9c25` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1483 | `0x7c9c25` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1484 | `0x7c9c25` | **INT_ADD** | `(unique, 0x100004fe, 4)` | `(unique, 0x7200, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 1485 | `0x7c9c25` | **PTRSUB** | `(unique, 0x10000502, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| 1486 | `0x7c9c25` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000502, 4), (unique, 0x100004fe, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 1487 | `0x7c9c25` | **PTRADD** | `(unique, 0x100005ca, 4)` | `(unique, 0x7400, 4), (const, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1488 | `0x7c9c25` | **PTRADD** | `(unique, 0x100005ce, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1489 | `0x7c9c25` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005ce, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 1490 | `0x7c9c2c` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 1491 | `0x7c9c2c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x11, 1)` | Store value to memory address |
| 1492 | `0x7c9c2c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified thro... |
| 1493 | `0x7c9c2c` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified thro... |
| 1494 | `0x7c9c2c` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified thro... |
| 1495 | `0x7c9c2c` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified thro... |
| 1496 | `0x7c9c2c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified thro... |
| 1497 | `0x7c9c2c` | **INDIRECT** | `(stack, 0xffffffffffffff76, 2)` | `(stack, 0xffffffffffffff76, 2), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified thro... |
| 1498 | `0x7c9c2c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified thro... |
| 1499 | `0x7c9c2c` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified thro... |
| 1500 | `0x7c9c2c` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified thro... |
| 1501 | `0x7c9c2c` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified thro... |
| 1502 | `0x7c9c2c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified thro... |
| 1503 | `0x7c9c2c` | **PTRSUB** | `(unique, 0x10000512, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| 1504 | `0x7c9c2c` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000512, 4), (unique, 0x7200, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1505 | `0x7c9c31` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 1506 | `0x7c9c31` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 1)` | Store value to memory address |
| 1507 | `0x7c9c31` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified thro... |
| 1508 | `0x7c9c31` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified thro... |
| 1509 | `0x7c9c31` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified thro... |
| 1510 | `0x7c9c31` | **INDIRECT** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified thro... |
| 1511 | `0x7c9c31` | **INDIRECT** | `(stack, 0xffffffffffffff76, 2)` | `(stack, 0xffffffffffffff76, 2), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified thro... |
| 1512 | `0x7c9c31` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified thro... |
| 1513 | `0x7c9c31` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified thro... |
| 1514 | `0x7c9c31` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified thro... |
| 1515 | `0x7c9c31` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified thro... |
| 1516 | `0x7c9c31` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified thro... |
| 1517 | `0x7c9c31` | **INT_ADD** | `(unique, 0x1000051e, 4)` | `(unique, 0x7200, 4), (const, 0x1, 4)` | Integer addition |
| 1518 | `0x7c9c31` | **PTRSUB** | `(unique, 0x10000522, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| 1519 | `0x7c9c31` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000522, 4), (unique, 0x1000051e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1520 | `0x7c9c36` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 1521 | `0x7c9c36` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 1)` | Store value to memory address |
| 1522 | `0x7c9c36` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1523 | `0x7c9c36` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1524 | `0x7c9c36` | **INDIRECT** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1525 | `0x7c9c36` | **INDIRECT** | `(stack, 0xffffffffffffff76, 2)` | `(stack, 0xffffffffffffff76, 2), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1526 | `0x7c9c36` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1527 | `0x7c9c36` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1528 | `0x7c9c36` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1529 | `0x7c9c36` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1530 | `0x7c9c36` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1531 | `0x7c9c36` | **INT_ADD** | `(unique, 0x1000052e, 4)` | `(unique, 0x7200, 4), (const, 0x2, 4)` | Integer addition |
| 1532 | `0x7c9c36` | **PTRSUB** | `(unique, 0x10000532, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| 1533 | `0x7c9c36` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000532, 4), (unique, 0x1000052e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1534 | `0x7c9c3b` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 1535 | `0x7c9c3b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 1)` | Store value to memory address |
| 1536 | `0x7c9c3b` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1537 | `0x7c9c3b` | **INDIRECT** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1538 | `0x7c9c3b` | **INDIRECT** | `(stack, 0xffffffffffffff76, 2)` | `(stack, 0xffffffffffffff76, 2), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1539 | `0x7c9c3b` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1540 | `0x7c9c3b` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1541 | `0x7c9c3b` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1542 | `0x7c9c3b` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1543 | `0x7c9c3b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1544 | `0x7c9c3b` | **INT_ADD** | `(unique, 0x1000053e, 4)` | `(unique, 0x7200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1545 | `0x7c9c3b` | **PTRSUB** | `(unique, 0x10000542, 4)` | `(register, 0x10, 4), (const, 0xffffff74, 4)` | Pointer subtraction or struct field offset access |
| 1546 | `0x7c9c3b` | **INT_ADD** | `(unique, 0x1000078a, 4)` | `(unique, 0x10000786, 4), (unique, 0x1000053e, 4)` | Integer addition |
| 1547 | `0x7c9c3b` | **CAST** | `(unique, 0x10000786, 4)` | `(unique, 0x10000542, 4)` | Type cast without changing bit representation |
| 1548 | `0x7c9c3b` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000078a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1549 | `0x7c9c40` | **CALL** | `` | `(ram, 0x7faa30, 8)` | Direct function call |
| 1550 | `0x7c9c40` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1551 | `0x7c9c40` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1552 | `0x7c9c40` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1553 | `0x7c9c40` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1554 | `0x7c9c40` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1555 | `0x7c9c40` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1556 | `0x7c9c40` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1557 | `0x7c9c40` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1558 | `0x7c9c40` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1559 | `0x7c9c40` | **INDIRECT** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1560 | `0x7c9c40` | **INDIRECT** | `(stack, 0xffffffffffffff76, 2)` | `(stack, 0xffffffffffffff76, 2), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1561 | `0x7c9c40` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1562 | `0x7c9c40` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1563 | `0x7c9c40` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1564 | `0x7c9c40` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1565 | `0x7c9c40` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1566 | `0x7c9c4c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1567 | `0x7c9c4f` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1, 4), (stack, 0xffffffffffffff5c, 4)` | Unsigned integer less-than (<) |
| 1568 | `0x7c9c4f` | **CBRANCH** | `` | `(ram, 0x7c9c6b, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1569 | `0x7c9c53` | **INT_MULT** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 1570 | `0x7c9c56` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 1571 | `0x7c9c56` | **INT_ADD** | `(unique, 0x1000078e, 4)` | `(unique, 0x7100, 4), (unique, 0x6600, 4)` | Integer addition |
| 1572 | `0x7c9c56` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000078e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1573 | `0x7c9c5a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1574 | `0x7c9c5a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1575 | `0x7c9c5a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x7400, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1576 | `0x7c9c5a` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(stack, 0xffffffffffffff5c, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1577 | `0x7c9c5d` | **CBRANCH** | `` | `(ram, 0x7c9c68, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1578 | `0x7c9c5f` | **INT_SUB** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 1579 | `0x7c9c60` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1580 | `0x7c9c66` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0x1, 4), (register, 0xc, 4)` | Unsigned integer less-than (<) |
| 1581 | `0x7c9c66` | **CBRANCH** | `` | `(ram, 0x7c9c5a, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1582 | `0x7c9c6b` | **CBRANCH** | `` | `(ram, 0x7c9ca1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1583 | `0x7c9c6b` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(stack, 0xffffffffffffff5c, 4), (register, 0xc, 4), (regi...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1584 | `0x7c9c6d` | **INT_ADD** | `(unique, 0x10000792, 4)` | `(stack, 0x8, 4), (const, 0x1e, 4)` | Integer addition |
| 1585 | `0x7c9c6d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1586 | `0x7c9c6d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000792, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1587 | `0x7c9c70` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1588 | `0x7c9c72` | **CBRANCH** | `` | `(ram, 0x7c9ca1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1589 | `0x7c9c74` | **INT_ADD** | `(unique, 0x100007d2, 4)` | `(stack, 0x8, 4), (const, 0x18, 4)` | Integer addition |

---

[Next part →](pcode_3.md)