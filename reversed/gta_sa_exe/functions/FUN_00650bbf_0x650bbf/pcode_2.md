_Part 2 of 2_ | [Previous part](pcode.md)

---

| 752 | `0x650f92` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 753 | `0x650f92` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4), (stack, 0x38, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 754 | `0x650f92` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4), (stack, 0x3c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 755 | `0x650f92` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4), (stack, 0x40, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 756 | `0x650f92` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4), (stack, 0x5c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 757 | `0x650f92` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4), (stack, 0x60, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 758 | `0x650fa8` | **FLOAT_MULT** | `(unique, 0x10000255, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | Floating-point multiplication |
| | | | | | |
| 759 | `0x650fac` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x5c, 4), (stack, 0x38, 4)` | Store value to memory address |
| | | | | | |
| 760 | `0x650fb6` | **FLOAT_MULT** | `(unique, 0x10000295, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | Floating-point multiplication |
| | | | | | |
| 761 | `0x650fba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x3c, 4)` | Store value to memory address |
| 762 | `0x650fba` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x5c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 763 | `0x650fc1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x40, 4)` | Store value to memory address |
| 764 | `0x650fc1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x5c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 765 | `0x650fc8` | **FLOAT_ADD** | `(unique, 0x1000025d, 4)` | `(unique, 0x10000295, 4), (unique, 0x10000255, 4)` | Floating-point addition |
| | | | | | |
| 766 | `0x650fce` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x60, 4), (const, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 767 | `0x650fd4` | **FLOAT_MULT** | `(unique, 0x1000027d, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | Floating-point multiplication |
| | | | | | |
| 768 | `0x650fdd` | **FLOAT_MULT** | `(unique, 0x10000289, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | Floating-point multiplication |
| | | | | | |
| 769 | `0x650fe1` | **FLOAT_ADD** | `(unique, 0x10000275, 4)` | `(unique, 0x10000289, 4), (unique, 0x1000027d, 4)` | Floating-point addition |
| | | | | | |
| 770 | `0x650fea` | **CBRANCH** | `` | `(ram, 0x651014, 1), (unique, 0x10000310, 1)` | Conditional branch based on boolean condition |
| 771 | `0x650fea` | **FLOAT_LESS** | `(unique, 0x10000310, 1)` | `(unique, 0x1000025d, 4), (unique, 0x10000275, 4)` | Floating-point less-than |
| | | | | | |
| 772 | `0x650ff2` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x60, 4), (const, 0xb, 4)` | Store value to memory address |
| | | | | | |
| 773 | `0x651004` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x5c, 4), (stack, 0x20, 4)` | Store value to memory address |
| | | | | | |
| 774 | `0x65100a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x24, 4)` | Store value to memory address |
| 775 | `0x65100a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x5c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 776 | `0x651011` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x28, 4)` | Store value to memory address |
| 777 | `0x651011` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x5c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 778 | `0x651011` | **COPY** | `(unique, 0x100003a1, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 779 | `0x651011` | **COPY** | `(unique, 0x100003a5, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 780 | `0x651014` | **MULTIEQUAL** | `(unique, 0x100001a1, 4)` | `(stack, 0x10, 4), (unique, 0x100003a1, 4)` | SSA phi-node: merge values from multiple contro... |
| 781 | `0x651014` | **MULTIEQUAL** | `(unique, 0x10000215, 4)` | `(stack, 0x14, 4), (unique, 0x100003a5, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 782 | `0x651018` | **FLOAT_MULT** | `(unique, 0x100001e1, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | Floating-point multiplication |
| | | | | | |
| 783 | `0x651020` | **FLOAT_MULT** | `(unique, 0x100001ed, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | Floating-point multiplication |
| | | | | | |
| 784 | `0x651024` | **FLOAT_ADD** | `(unique, 0x100001d9, 4)` | `(unique, 0x100001ed, 4), (unique, 0x100001e1, 4)` | Floating-point addition |
| | | | | | |
| 785 | `0x651028` | **FLOAT_MULT** | `(unique, 0x100001b9, 4)` | `(unique, 0x100001a1, 4), (unique, 0x100001a1, 4)` | Floating-point multiplication |
| | | | | | |
| 786 | `0x65102c` | **FLOAT_MULT** | `(unique, 0x100001f9, 4)` | `(unique, 0x10000215, 4), (unique, 0x10000215, 4)` | Floating-point multiplication |
| | | | | | |
| 787 | `0x65102e` | **FLOAT_ADD** | `(unique, 0x100001c1, 4)` | `(unique, 0x100001f9, 4), (unique, 0x100001b9, 4)` | Floating-point addition |
| | | | | | |
| 788 | `0x65103b` | **CBRANCH** | `` | `(ram, 0x651057, 1), (unique, 0x10000313, 1)` | Conditional branch based on boolean condition |
| 789 | `0x65103b` | **FLOAT_LESS** | `(unique, 0x10000313, 1)` | `(unique, 0x100001d9, 4), (unique, 0x100001c1, 4)` | Floating-point less-than |
| | | | | | |
| 790 | `0x651041` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x60, 4), (const, 0x9, 4)` | Store value to memory address |
| | | | | | |
| 791 | `0x65104b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x5c, 4), (stack, 0x2c, 4)` | Store value to memory address |
| | | | | | |
| 792 | `0x651051` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x30, 4)` | Store value to memory address |
| 793 | `0x651051` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x5c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 794 | `0x651054` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x34, 4)` | Store value to memory address |
| 795 | `0x651054` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x5c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 796 | `0x651058` | **COPY** | `(register, 0x0, 1)` | `(register, 0xc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 797 | `0x65105e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 798 | `0x651063` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x68, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 799 | `0x651065` | **CBRANCH** | `` | `(ram, 0x651070, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 800 | `0x651067` | **INT_ADD** | `(unique, 0x100003ad, 4)` | `(register, 0x18, 4), (const, 0x486, 4)` | Integer addition |
| 801 | `0x651067` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 802 | `0x651067` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 803 | `0x651067` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 804 | `0x651067` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 805 | `0x65106e` | **CBRANCH** | `` | `(ram, 0x6510bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 806 | `0x651074` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x6c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 807 | `0x651076` | **CBRANCH** | `` | `(ram, 0x651089, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 808 | `0x65107d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6504c0, 8)` | Direct function call |
| 809 | `0x65107d` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x65107d` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x65107d` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x65107d` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x65107d` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x65107d` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x65107d` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x65107d` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x65107d` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x65107d` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x65107d` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x65107d` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x65107d` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x65107d` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x65107d` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x65107d` | **INDIRECT** | `(stack, 0x64, 1)` | `(stack, 0x64, 1), (const, 0x795, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x65107d` | **INDIRECT** | `(stack, 0x68, 1)` | `(stack, 0x68, 1), (const, 0x795, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x65107d` | **INDIRECT** | `(stack, 0x6c, 1)` | `(stack, 0x6c, 1), (const, 0x795, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 827 | `0x651085` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 828 | `0x651087` | **CBRANCH** | `` | `(ram, 0x6510bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 829 | `0x651089` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 830 | `0x651089` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 831 | `0x651089` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 832 | `0x651089` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 833 | `0x651089` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 834 | `0x651089` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 835 | `0x651089` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 836 | `0x651089` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 837 | `0x651089` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 838 | `0x651089` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 839 | `0x651089` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 840 | `0x651089` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 841 | `0x651089` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 842 | `0x651089` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 843 | `0x651089` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4)` | SSA phi-node: merge values from multiple contro... |
| 844 | `0x651089` | **MULTIEQUAL** | `(stack, 0x64, 1)` | `(stack, 0x64, 1), (stack, 0x64, 1)` | SSA phi-node: merge values from multiple contro... |
| 845 | `0x651089` | **MULTIEQUAL** | `(stack, 0x68, 1)` | `(stack, 0x68, 1), (stack, 0x68, 1)` | SSA phi-node: merge values from multiple contro... |
| 846 | `0x651089` | **MULTIEQUAL** | `(stack, 0x6c, 1)` | `(stack, 0x6c, 1), (stack, 0x6c, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 847 | `0x65108b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x44, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 848 | `0x651091` | **CALL** | `(unique, 0x100003b1, 4)` | `(ram, 0x64e740, 8), (unique, 0x7600, 4)` | Direct function call |
| 849 | `0x651091` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x7b6, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x651091` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x7b6, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x651091` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x7b6, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x651091` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x7b6, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x651091` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x7b6, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x651091` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x7b6, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x651091` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x7b6, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x651091` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x7b6, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x651091` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x7b6, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x651091` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x7b6, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x651091` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x7b6, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x651091` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x7b6, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x651091` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x7b6, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x651091` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x7b6, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x651091` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x7b6, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x651091` | **INDIRECT** | `(stack, 0x64, 1)` | `(stack, 0x64, 1), (const, 0x7b6, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x651091` | **INDIRECT** | `(stack, 0x68, 1)` | `(stack, 0x68, 1), (const, 0x7b6, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x651091` | **INDIRECT** | `(stack, 0x6c, 1)` | `(stack, 0x6c, 1), (const, 0x7b6, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x651091` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 868 | `0x651096` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 869 | `0x65109c` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x5c, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 870 | `0x65109e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 871 | `0x65109e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 872 | `0x6510a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 873 | `0x6510a1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x5c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 874 | `0x6510a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 875 | `0x6510a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 876 | `0x6510aa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 877 | `0x6510aa` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x5c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 878 | `0x6510b2` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x60, 4), (const, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 879 | `0x6510b8` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 880 | `0x6510be` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 881 | `0x6510c0` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 882 | `0x6510c0` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 883 | `0x6510c6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 884 | `0x6510c6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_SUB** | Floating-point subtraction |
| **BRANCH** | Unconditional jump to target address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_SLESS** | Signed integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **FLOAT_MULT** | Floating-point multiplication |
| **STORE** | Store value to memory address |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **RETURN** | Return from current function |