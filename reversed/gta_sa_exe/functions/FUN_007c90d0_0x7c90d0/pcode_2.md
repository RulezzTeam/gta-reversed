_Part 2 of 2_ | [Previous part](pcode.md)

---

| 717 | `0x7c94ed` | **INT_ADD** | `(unique, 0x100003f5, 4)` | `(unique, 0x7200, 4), (const, 0x3, 4)` | Integer addition |
| 718 | `0x7c94ed` | **PTRSUB** | `(unique, 0x100003f9, 4)` | `(register, 0x10, 4), (const, 0xfffffe60, 4)` | Pointer subtraction or struct field offset access |
| 719 | `0x7c94ed` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100003f9, 4), (unique, 0x100003f5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 720 | `0x7c94f1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 721 | `0x7c94f3` | **CBRANCH** | `` | `(ram, 0x7c94f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 722 | `0x7c94f5` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 723 | `0x7c94f6` | **BRANCH** | `` | `(ram, 0x7c94e7, 1)` | Unconditional jump to target address |
| | | | | | |
| 724 | `0x7c94fa` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 725 | `0x7c94fa` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 726 | `0x7c94fa` | **PTRSUB** | `(unique, 0x10000409, 4)` | `(register, 0x10, 4), (const, 0xfffffe5c, 4)` | Pointer subtraction or struct field offset access |
| 727 | `0x7c94fa` | **INT_MULT** | `(unique, 0x1000054f, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 728 | `0x7c94fa` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000409, 4), (unique, 0x1000054f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 729 | `0x7c9501` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 730 | `0x7c9504` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 731 | `0x7c9504` | **PTRSUB** | `(unique, 0x10000419, 4)` | `(register, 0x10, 4), (const, 0xfffffe3c, 4)` | Pointer subtraction or struct field offset access |
| 732 | `0x7c9504` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000419, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 733 | `0x7c950a` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x18, 4)` | Integer addition |
| 734 | `0x7c950a` | **INT_ADD** | `(unique, 0x100006cd, 4)` | `(unique, 0x7100, 4), (stack, 0x8, 4)` | Integer addition |
| 735 | `0x7c950a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 736 | `0x7c950a` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100006cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 737 | `0x7c950e` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 738 | `0x7c950e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 739 | `0x7c950e` | **PTRSUB** | `(unique, 0x10000429, 4)` | `(register, 0x10, 4), (const, 0xfffffe60, 4)` | Pointer subtraction or struct field offset access |
| 740 | `0x7c950e` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000429, 4), (unique, 0x7200, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 741 | `0x7c9518` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x30, 4)` | Integer addition |
| 742 | `0x7c9518` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x4, 4)` | Integer multiplication |
| 743 | `0x7c9518` | **INT_ADD** | `(unique, 0x100006d1, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 744 | `0x7c9518` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 745 | `0x7c9518` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100006d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 746 | `0x7c951d` | **INT_ADD** | `(unique, 0x100006d5, 4)` | `(register, 0x18, 4), (const, 0x5c, 4)` | Integer addition |
| 747 | `0x7c951d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 748 | `0x7c951d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 749 | `0x7c9520` | **INT_ADD** | `(unique, 0x100006d9, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 750 | `0x7c9520` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 751 | `0x7c9520` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 752 | `0x7c9526` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 753 | `0x7c9526` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100006dd, 4)` | Load value from memory address |
| 754 | `0x7c9526` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 755 | `0x7c9526` | **INT_ADD** | `(unique, 0x10000435, 4)` | `(unique, 0x7200, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 756 | `0x7c9526` | **PTRSUB** | `(unique, 0x10000439, 4)` | `(register, 0x10, 4), (const, 0xfffffe60, 4)` | Pointer subtraction or struct field offset access |
| 757 | `0x7c9526` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000439, 4), (unique, 0x10000435, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 758 | `0x7c9526` | **CAST** | `(unique, 0x100006dd, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 759 | `0x7c952b` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 760 | `0x7c952f` | **CALL** | `` | `(ram, 0x754e20, 8), (unique, 0x17000, 1), (register, 0x8,...` | Direct function call |
| 761 | `0x7c952f` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x7c952f` | **INDIRECT** | `(ram, 0xc978e8, 4)` | `(ram, 0xc978e8, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x7c952f` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x7c952f` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x7c952f` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x7c952f` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x7c952f` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x7c952f` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x7c952f` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x7c952f` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x7c952f` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 772 | `0x7c953a` | **MULTIEQUAL** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (ram, 0xc978a8, 4), (ram, 0xc978a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 773 | `0x7c953a` | **MULTIEQUAL** | `(ram, 0xc978e8, 4)` | `(ram, 0xc978e8, 4), (ram, 0xc978e8, 4), (ram, 0xc978e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 774 | `0x7c953a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 775 | `0x7c953a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 776 | `0x7c953a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 777 | `0x7c953a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 778 | `0x7c953a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 779 | `0x7c953a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 780 | `0x7c953a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 781 | `0x7c953a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 782 | `0x7c953a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 783 | `0x7c953e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 784 | `0x7c9540` | **CBRANCH** | `` | `(ram, 0x7c95bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 785 | `0x7c9542` | **INT_AND** | `(unique, 0xade00, 4)` | `(stack, 0x10, 4), (const, 0xff0, 4)` | Bitwise AND |
| 786 | `0x7c9542` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 787 | `0x7c9548` | **CBRANCH** | `` | `(ram, 0x7c95bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 788 | `0x7c954a` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 789 | `0x7c954c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 790 | `0x7c954e` | **CBRANCH** | `` | `(ram, 0x7c95bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 791 | `0x7c9554` | **INT_ADD** | `(unique, 0x100006e1, 4)` | `(register, 0xc, 4), (const, 0x34, 4)` | Integer addition |
| 792 | `0x7c9554` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 793 | `0x7c9557` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 794 | `0x7c9557` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 795 | `0x7c9557` | **MULTIEQUAL** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (ram, 0xc978a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 796 | `0x7c9557` | **MULTIEQUAL** | `(ram, 0xc978e8, 4)` | `(ram, 0xc978e8, 4), (ram, 0xc978e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 797 | `0x7c9557` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 798 | `0x7c9557` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 799 | `0x7c9557` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 800 | `0x7c9557` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 801 | `0x7c9557` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 802 | `0x7c9557` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 803 | `0x7c9557` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 804 | `0x7c9557` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 805 | `0x7c9557` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 806 | `0x7c955e` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 807 | `0x7c955e` | **INT_LEFT** | `(register, 0x0, 4)` | `(const, 0x10, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 808 | `0x7c955e` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 809 | `0x7c9560` | **INT_AND** | `(unique, 0xae400, 4)` | `(stack, 0x10, 4), (register, 0x0, 4)` | Bitwise AND |
| 810 | `0x7c9560` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 811 | `0x7c9562` | **CBRANCH** | `` | `(ram, 0x7c95b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 812 | `0x7c9564` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 813 | `0x7c9566` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 814 | `0x7c9566` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 815 | `0x7c9566` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5, 1)` | Integer inequality comparison (!=) |
| 816 | `0x7c9566` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 817 | `0x7c9566` | **INT_ADD** | `(unique, 0x10000445, 4)` | `(unique, 0x7200, 4), (const, 0x2, 4)` | Integer addition |
| 818 | `0x7c9566` | **PTRSUB** | `(unique, 0x10000449, 4)` | `(register, 0x10, 4), (const, 0xfffffe60, 4)` | Pointer subtraction or struct field offset access |
| 819 | `0x7c9566` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000449, 4), (unique, 0x10000445, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 820 | `0x7c956b` | **CBRANCH** | `` | `(ram, 0x7c9577, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 821 | `0x7c956f` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 822 | `0x7c956f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 823 | `0x7c956f` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x100006e5, 1)` | Zero-extend integer to a larger bit-width |
| 824 | `0x7c956f` | **INT_ADD** | `(unique, 0x10000455, 4)` | `(unique, 0x7200, 4), (const, 0x3, 4)` | Integer addition |
| 825 | `0x7c956f` | **PTRSUB** | `(unique, 0x10000459, 4)` | `(register, 0x10, 4), (const, 0xfffffe60, 4)` | Pointer subtraction or struct field offset access |
| 826 | `0x7c956f` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000459, 4), (unique, 0x10000455, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 827 | `0x7c956f` | **CAST** | `(unique, 0x100006e5, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 828 | `0x7c9573` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (register, 0x18, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 829 | `0x7c9575` | **CBRANCH** | `` | `(ram, 0x7c957a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 830 | `0x7c9577` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 831 | `0x7c9578` | **BRANCH** | `` | `(ram, 0x7c9566, 1)` | Unconditional jump to target address |
| | | | | | |
| 832 | `0x7c957c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 833 | `0x7c957c` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 834 | `0x7c957c` | **PTRSUB** | `(unique, 0x10000469, 4)` | `(register, 0x10, 4), (const, 0xfffffe5c, 4)` | Pointer subtraction or struct field offset access |
| 835 | `0x7c957c` | **INT_MULT** | `(unique, 0x1000055b, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 836 | `0x7c957c` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000469, 4), (unique, 0x1000055b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 837 | `0x7c9583` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 838 | `0x7c9586` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x18, 4)` | Integer addition |
| 839 | `0x7c9586` | **INT_ADD** | `(unique, 0x100006e6, 4)` | `(unique, 0x7100, 4), (stack, 0x8, 4)` | Integer addition |
| 840 | `0x7c9586` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 841 | `0x7c9586` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100006e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 842 | `0x7c958b` | **INT_ADD** | `(unique, 0x100006ea, 4)` | `(stack, 0x8, 4), (const, 0x3c, 4)` | Integer addition |
| 843 | `0x7c958b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 844 | `0x7c958b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 845 | `0x7c958f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 846 | `0x7c9594` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 847 | `0x7c9594` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100006ee, 4)` | Load value from memory address |
| 848 | `0x7c9594` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 849 | `0x7c9594` | **INT_ADD** | `(unique, 0x10000475, 4)` | `(unique, 0x7200, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 850 | `0x7c9594` | **PTRSUB** | `(unique, 0x10000479, 4)` | `(register, 0x10, 4), (const, 0xfffffe60, 4)` | Pointer subtraction or struct field offset access |
| 851 | `0x7c9594` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000479, 4), (unique, 0x10000475, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 852 | `0x7c9594` | **CAST** | `(unique, 0x100006ee, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 853 | `0x7c9599` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 854 | `0x7c9599` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 855 | `0x7c9599` | **PTRSUB** | `(unique, 0x10000489, 4)` | `(register, 0x10, 4), (const, 0xfffffe3c, 4)` | Pointer subtraction or struct field offset access |
| 856 | `0x7c9599` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000489, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 857 | `0x7c959f` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 858 | `0x7c959f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 859 | `0x7c959f` | **PTRSUB** | `(unique, 0x10000499, 4)` | `(register, 0x10, 4), (const, 0xfffffe60, 4)` | Pointer subtraction or struct field offset access |
| 860 | `0x7c959f` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000499, 4), (unique, 0x7200, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 861 | `0x7c95a5` | **CALL** | `` | `(ram, 0x7544e0, 8), (unique, 0x17000, 1), (register, 0x8,...` | Direct function call |
| 862 | `0x7c95a5` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x7c95a5` | **INDIRECT** | `(ram, 0xc978e8, 4)` | `(ram, 0xc978e8, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x7c95a5` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x7c95a5` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x7c95a5` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x7c95a5` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x7c95a5` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x7c95a5` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x7c95a5` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x7c95a5` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x7c95a5` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 873 | `0x7c95b0` | **MULTIEQUAL** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (ram, 0xc978a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 874 | `0x7c95b0` | **MULTIEQUAL** | `(ram, 0xc978e8, 4)` | `(ram, 0xc978e8, 4), (ram, 0xc978e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 875 | `0x7c95b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 876 | `0x7c95b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 877 | `0x7c95b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 878 | `0x7c95b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 879 | `0x7c95b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 880 | `0x7c95b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 881 | `0x7c95b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 882 | `0x7c95b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 883 | `0x7c95b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 884 | `0x7c95b4` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 885 | `0x7c95b5` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 886 | `0x7c95b8` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (unique, 0x100006f2, 4)` | Unsigned integer less-than (<) |
| 887 | `0x7c95b8` | **CAST** | `(unique, 0x100006f2, 4)` | `(stack, 0xfffffffffffffe48, 4)` | Type cast without changing bit representation |
| | | | | | |
| 888 | `0x7c95ba` | **CBRANCH** | `` | `(ram, 0x7c9557, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 889 | `0x7c95bc` | **MULTIEQUAL** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (ram, 0xc978a8, 4), (ram, 0xc978a8, 4...` | SSA phi-node: merge values from multiple contro... |
| 890 | `0x7c95bc` | **MULTIEQUAL** | `(ram, 0xc978e8, 4)` | `(ram, 0xc978e8, 4), (ram, 0xc978e8, 4), (ram, 0xc978e8, 4...` | SSA phi-node: merge values from multiple contro... |
| 891 | `0x7c95bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 892 | `0x7c95bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 893 | `0x7c95bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 894 | `0x7c95bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 895 | `0x7c95bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 896 | `0x7c95bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 897 | `0x7c95bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 898 | `0x7c95bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 899 | `0x7c95c0` | **INT_ADD** | `(unique, 0x100006f6, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 900 | `0x7c95c0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 901 | `0x7c95c0` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 902 | `0x7c95c0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 903 | `0x7c95c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 904 | `0x7c95c4` | **CBRANCH** | `` | `(ram, 0x7c9643, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 905 | `0x7c95c6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000184, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 906 | `0x7c95c6` | **INT_AND** | `(unique, 0x10000184, 4)` | `(stack, 0x10, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 907 | `0x7c95c9` | **CBRANCH** | `` | `(ram, 0x7c9643, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 908 | `0x7c95cb` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 909 | `0x7c95cf` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 910 | `0x7c95cf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 911 | `0x7c95cf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xa, 1)` | Integer inequality comparison (!=) |
| 912 | `0x7c95cf` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 913 | `0x7c95cf` | **INT_ADD** | `(unique, 0x100004a9, 4)` | `(unique, 0x7200, 4), (const, 0x2, 4)` | Integer addition |
| 914 | `0x7c95cf` | **PTRSUB** | `(unique, 0x100004ad, 4)` | `(register, 0x10, 4), (const, 0xfffffe60, 4)` | Pointer subtraction or struct field offset access |
| 915 | `0x7c95cf` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100004ad, 4), (unique, 0x100004a9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 916 | `0x7c95d3` | **CBRANCH** | `` | `(ram, 0x7c95dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 917 | `0x7c95d5` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 918 | `0x7c95d5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 919 | `0x7c95d5` | **INT_ADD** | `(unique, 0x100004b9, 4)` | `(unique, 0x7200, 4), (const, 0x3, 4)` | Integer addition |
| 920 | `0x7c95d5` | **PTRSUB** | `(unique, 0x100004bd, 4)` | `(register, 0x10, 4), (const, 0xfffffe60, 4)` | Pointer subtraction or struct field offset access |
| 921 | `0x7c95d5` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100004bd, 4), (unique, 0x100004b9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 922 | `0x7c95d9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 923 | `0x7c95db` | **CBRANCH** | `` | `(ram, 0x7c95e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 924 | `0x7c95dd` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 925 | `0x7c95de` | **BRANCH** | `` | `(ram, 0x7c95cf, 1)` | Unconditional jump to target address |
| | | | | | |
| 926 | `0x7c95e5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 927 | `0x7c95e5` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 928 | `0x7c95e5` | **PTRSUB** | `(unique, 0x100004cd, 4)` | `(register, 0x10, 4), (const, 0xfffffe5c, 4)` | Pointer subtraction or struct field offset access |
| 929 | `0x7c95e5` | **INT_MULT** | `(unique, 0x10000567, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 930 | `0x7c95e5` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100004cd, 4), (unique, 0x10000567, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 931 | `0x7c95ec` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 932 | `0x7c95ec` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100006fa, 4)` | Load value from memory address |
| 933 | `0x7c95ec` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 934 | `0x7c95ec` | **INT_ADD** | `(unique, 0x100004d9, 4)` | `(unique, 0x7200, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 935 | `0x7c95ec` | **PTRSUB** | `(unique, 0x100004dd, 4)` | `(register, 0x10, 4), (const, 0xfffffe60, 4)` | Pointer subtraction or struct field offset access |
| 936 | `0x7c95ec` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100004dd, 4), (unique, 0x100004d9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 937 | `0x7c95ec` | **CAST** | `(unique, 0x100006fa, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 938 | `0x7c95f1` | **INT_ADD** | `(unique, 0x100006fe, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 939 | `0x7c95f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 940 | `0x7c95f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 941 | `0x7c95f6` | **PTRSUB** | `(unique, 0x100004ed, 4)` | `(register, 0x10, 4), (const, 0xfffffe3c, 4)` | Pointer subtraction or struct field offset access |
| 942 | `0x7c95f6` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100004ed, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 943 | `0x7c95fa` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 944 | `0x7c9605` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 945 | `0x7c9605` | **INT_ADD** | `(unique, 0x10000702, 4)` | `(unique, 0x7100, 4), (stack, 0x8, 4)` | Integer addition |
| 946 | `0x7c9605` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 947 | `0x7c9605` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000702, 4)` | Type cast without changing bit representation |
| | | | | | |
| 948 | `0x7c9609` | **INT_ADD** | `(unique, 0x10000706, 4)` | `(stack, 0x8, 4), (const, 0x44, 4)` | Integer addition |
| 949 | `0x7c9609` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000706, 4)` | Type cast without changing bit representation |
| | | | | | |
| 950 | `0x7c960c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 951 | `0x7c960c` | **MULTIEQUAL** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (ram, 0xc978a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 952 | `0x7c960c` | **MULTIEQUAL** | `(ram, 0xc978e8, 4)` | `(ram, 0xc978e8, 4), (ram, 0xc978e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 953 | `0x7c960c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 954 | `0x7c960c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 955 | `0x7c960c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 956 | `0x7c960c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 957 | `0x7c960c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(unique, 0x7400, 4), (stack, 0xfffffffffffffe4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 958 | `0x7c960c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 959 | `0x7c960c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 960 | `0x7c960c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 961 | `0x7c960c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 962 | `0x7c9610` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 963 | `0x7c9613` | **INT_ADD** | `(unique, 0x1000070a, 4)` | `(register, 0xc, 4), (const, 0x30, 4)` | Integer addition |
| 964 | `0x7c9613` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 965 | `0x7c9613` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000070a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 966 | `0x7c9616` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 967 | `0x7c9616` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 968 | `0x7c9619` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 969 | `0x7c9619` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 970 | `0x7c961c` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer multiplication |
| | | | | | |
| 971 | `0x7c9625` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffe4c, 4)` | Load value from memory address |
| 972 | `0x7c9625` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 973 | `0x7c9627` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 974 | `0x7c962a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x754ae0, 8), (register, 0x0, 4), (unique, 0x6c00, ...` | Direct function call |
| 975 | `0x7c962a` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0x9ea, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x7c962a` | **INDIRECT** | `(ram, 0xc978e8, 4)` | `(ram, 0xc978e8, 4), (const, 0x9ea, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x7c962a` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x9ea, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x7c962a` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x9ea, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x7c962a` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x9ea, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x7c962a` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x9ea, 4)` | Indirect effect: value implicitly modified thro... |
| 981 | `0x7c962a` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x9ea, 4)` | Indirect effect: value implicitly modified thro... |
| 982 | `0x7c962a` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x9ea, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x7c962a` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x9ea, 4)` | Indirect effect: value implicitly modified thro... |
| 984 | `0x7c962a` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x9ea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 985 | `0x7c962f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 986 | `0x7c962f` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x7c962f` | **INDIRECT** | `(ram, 0xc978e8, 4)` | `(ram, 0xc978e8, 4), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x7c962f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 989 | `0x7c9639` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 990 | `0x7c963c` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xffffffff, 4)` | Integer addition |
| 991 | `0x7c963c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 992 | `0x7c9641` | **CBRANCH** | `` | `(ram, 0x7c960c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 993 | `0x7c9643` | **MULTIEQUAL** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (ram, 0xc978a8, 4), (ram, 0xc978a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 994 | `0x7c9643` | **MULTIEQUAL** | `(ram, 0xc978e8, 4)` | `(ram, 0xc978e8, 4), (ram, 0xc978e8, 4), (ram, 0xc978e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 995 | `0x7c9643` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 996 | `0x7c9643` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 997 | `0x7c9643` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 998 | `0x7c9643` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 999 | `0x7c9643` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1000 | `0x7c9643` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1001 | `0x7c9643` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1002 | `0x7c9643` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1003 | `0x7c9643` | **COPY** | `(unique, 0x10000595, 4)` | `(stack, 0xfffffffffffffe50, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1004 | `0x7c9649` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1005 | `0x7c964b` | **COPY** | `(stack, 0xfffffffffffffe30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1006 | `0x7c964f` | **CBRANCH** | `` | `(ram, 0x7c9676, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1007 | `0x7c9654` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1008 | `0x7c9654` | **MULTIEQUAL** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (ram, 0xc978a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1009 | `0x7c9654` | **MULTIEQUAL** | `(ram, 0xc978e8, 4)` | `(ram, 0xc978e8, 4), (ram, 0xc978e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1010 | `0x7c9654` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffe30, 4)` | SSA phi-node: merge values from multiple contro... |
| 1011 | `0x7c9654` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1012 | `0x7c9654` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 1013 | `0x7c9654` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 1014 | `0x7c9654` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 1015 | `0x7c9654` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1016 | `0x7c9654` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1017 | `0x7c9654` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1018 | `0x7c9654` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1019 | `0x7c9654` | **PTRSUB** | `(unique, 0x10000509, 4)` | `(register, 0x10, 4), (const, 0xfffffe3c, 4)` | Pointer subtraction or struct field offset access |
| 1020 | `0x7c9654` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000509, 4), (stack, 0xfffffffffffffe30, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1021 | `0x7c9658` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1022 | `0x7c965a` | **CBRANCH** | `` | `(ram, 0x7c966d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1023 | `0x7c965c` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1024 | `0x7c965d` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 1025 | `0x7c9660` | **INT_ADD** | `(unique, 0x1000070e, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Integer addition |
| 1026 | `0x7c9660` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1027 | `0x7c9660` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000070e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1028 | `0x7c9664` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1029 | `0x7c9666` | **INT_ADD** | `(unique, 0x10000712, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 1030 | `0x7c9666` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1031 | `0x7c9666` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 1032 | `0x7c9666` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 1033 | `0x7c9666` | **INDIRECT** | `(ram, 0xc978e8, 4)` | `(ram, 0xc978e8, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 1034 | `0x7c9666` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 1035 | `0x7c9666` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 1036 | `0x7c9666` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 1037 | `0x7c9666` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 1038 | `0x7c9666` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 1039 | `0x7c9666` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 1040 | `0x7c9666` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 1041 | `0x7c9666` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 1042 | `0x7c9666` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000712, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1043 | `0x7c966d` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x1, 4)` | Integer addition |
| 1044 | `0x7c966d` | **MULTIEQUAL** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (ram, 0xc978a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1045 | `0x7c966d` | **MULTIEQUAL** | `(ram, 0xc978e8, 4)` | `(ram, 0xc978e8, 4), (ram, 0xc978e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1046 | `0x7c966d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1047 | `0x7c966d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 1048 | `0x7c966d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 1049 | `0x7c966d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 1050 | `0x7c966d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1051 | `0x7c966d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1052 | `0x7c966d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1053 | `0x7c966d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1054 | `0x7c966e` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (unique, 0x10000595, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1055 | `0x7c9674` | **CBRANCH** | `` | `(ram, 0x7c9654, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1056 | `0x7c9676` | **MULTIEQUAL** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (ram, 0xc978a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1057 | `0x7c9676` | **MULTIEQUAL** | `(ram, 0xc978e8, 4)` | `(ram, 0xc978e8, 4), (ram, 0xc978e8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1058 | `0x7c967c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1059 | `0x7c967c` | **COPY** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4)` | Direct copy/assignment of a value |
| 1060 | `0x7c967c` | **COPY** | `(ram, 0xc978e8, 4)` | `(ram, 0xc978e8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_MULT** | Integer multiplication |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **BRANCH** | Unconditional jump to target address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **FLOAT_LESS** | Floating-point less-than |
| **STORE** | Store value to memory address |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **INT_LEFT** | Left bit shift |
| **RETURN** | Return from current function |