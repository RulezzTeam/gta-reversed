_Part 2 of 3_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 695 | `0x688fed` | **CBRANCH** | `` | `(ram, 0x688ff7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 696 | `0x688fef` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 697 | `0x688fef` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 698 | `0x688ff5` | **BRANCH** | `` | `(ram, 0x689014, 1)` | Unconditional jump to target address |
| | | | | | |
| 699 | `0x688ff7` | **INT_ADD** | `(unique, 0x10000899, 4)` | `(unique, 0x10000769, 4), (const, 0x558, 4)` | Integer addition |
| 700 | `0x688ff7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 701 | `0x688ff7` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 702 | `0x688ff7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000899, 4)` | Type cast without changing bit representation |
| | | | | | |
| 703 | `0x688ffd` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| 704 | `0x688ffd` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 705 | `0x689005` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 706 | `0x68900c` | **CBRANCH** | `` | `(ram, 0x689014, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 707 | `0x68900e` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 708 | `0x68900e` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 709 | `0x689014` | **INT_ADD** | `(unique, 0x1000089d, 4)` | `(unique, 0x10000769, 4), (const, 0x558, 4)` | Integer addition |
| 710 | `0x689014` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 711 | `0x689014` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 712 | `0x689014` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 713 | `0x689014` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x689014` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000089d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 715 | `0x68901a` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 716 | `0x689022` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 717 | `0x689025` | **CBRANCH** | `` | `(ram, 0x689031, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 718 | `0x689029` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 719 | `0x68902f` | **BRANCH** | `` | `(ram, 0x689046, 1)` | Unconditional jump to target address |
| | | | | | |
| 720 | `0x689031` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0xbf800000, 4)` | P-code operation |
| 721 | `0x689031` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 722 | `0x68903c` | **CBRANCH** | `` | `(ram, 0x689046, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 723 | `0x689040` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0xbf800000, 4)` | P-code operation |
| | | | | | |
| 724 | `0x689046` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xb7cb5c, 4)` | P-code operation |
| 725 | `0x689046` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 726 | `0x68904c` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3da3d70a, 4)` | P-code operation |
| 727 | `0x68904c` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 728 | `0x689052` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 729 | `0x689054` | **INT_ADD** | `(unique, 0x100008a1, 4)` | `(unique, 0x10000769, 4), (const, 0x558, 4)` | Integer addition |
| 730 | `0x689054` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 731 | `0x689054` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 732 | `0x689054` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 733 | `0x689054` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 734 | `0x68905a` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| | | | | | |
| 735 | `0x689060` | **INT_ADD** | `(unique, 0x100008a5, 4)` | `(unique, 0x10000769, 4), (const, 0x55c, 4)` | Integer addition |
| 736 | `0x689060` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 737 | `0x689060` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 738 | `0x689060` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xe2c, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x689060` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xe2c, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x689060` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0xe2c, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x689060` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe2c, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x689060` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 743 | `0x689068` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 744 | `0x68906b` | **CBRANCH** | `` | `(ram, 0x68907b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 745 | `0x68906d` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 746 | `0x68906d` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 747 | `0x689073` | **INT_ADD** | `(unique, 0x100008ad, 4)` | `(unique, 0x10000769, 4), (const, 0x55c, 4)` | Integer addition |
| 748 | `0x689073` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 749 | `0x689073` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 750 | `0x689073` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xe3f, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x689073` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xe3f, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x689073` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0xe3f, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x689073` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe3f, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x689073` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 755 | `0x689079` | **BRANCH** | `` | `(ram, 0x689098, 1)` | Unconditional jump to target address |
| | | | | | |
| 756 | `0x68907b` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0xc0490fdb, 4)` | P-code operation |
| 757 | `0x68907b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 758 | `0x689086` | **CBRANCH** | `` | `(ram, 0x689096, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 759 | `0x689088` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 760 | `0x689088` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 761 | `0x68908e` | **INT_ADD** | `(unique, 0x100008a9, 4)` | `(unique, 0x10000769, 4), (const, 0x55c, 4)` | Integer addition |
| 762 | `0x68908e` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 763 | `0x68908e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 764 | `0x68908e` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1565, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x68908e` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1565, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x68908e` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x1565, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x68908e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1565, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x68908e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 769 | `0x689094` | **BRANCH** | `` | `(ram, 0x689098, 1)` | Unconditional jump to target address |
| | | | | | |
| 770 | `0x689098` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 771 | `0x689098` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 772 | `0x689098` | **MULTIEQUAL** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (ram, 0xb6f178, 4), (ram, 0xb6f178, 4)` | SSA phi-node: merge values from multiple contro... |
| 773 | `0x689098` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 774 | `0x6890b4` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x441e10, 8), (unique, 0x10000769, 4), (unique, 0xa...` | Direct function call |
| 775 | `0x6890b4` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xe6b, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x6890b4` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xe6b, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x6890b4` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0xe6b, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x6890b4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe6b, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x6890b4` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xe6b, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x6890b4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xe6b, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x6890b4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xe6b, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x6890b4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xe6b, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x6890b4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe6b, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x6890b4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0xa900, 4), (const, 0xe6b, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x6890b4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa900, 4), (const, 0xe6b, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x6890b4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe6b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 787 | `0x6890bc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 788 | `0x6890be` | **CBRANCH** | `` | `(ram, 0x689108, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 789 | `0x6890c0` | **INT_ADD** | `(unique, 0x100008b1, 4)` | `(unique, 0x10000769, 4), (const, 0x14, 4)` | Integer addition |
| 790 | `0x6890c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 791 | `0x6890c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 792 | `0x6890c3` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xfffffffffffffff8, 4)` | P-code operation |
| | | | | | |
| 793 | `0x6890c7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 794 | `0x6890c7` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 795 | `0x6890c7` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 796 | `0x6890c7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 797 | `0x6890ca` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xfffffffffffffff4, 4)` | P-code operation |
| | | | | | |
| 798 | `0x6890ce` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 799 | `0x6890ce` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 800 | `0x6890ce` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 801 | `0x6890d0` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 802 | `0x6890d2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 803 | `0x6890d2` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 804 | `0x6890d2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 805 | `0x6890d5` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x0, 4)` | P-code operation |
| 806 | `0x6890d5` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 807 | `0x6890db` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point addition |
| | | | | | |
| 808 | `0x6890dd` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x4, 4)` | P-code operation |
| 809 | `0x6890dd` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 810 | `0x6890e5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 811 | `0x6890e5` | **FLOAT_MULT** | `(unique, 0x100001eb, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 812 | `0x6890e5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 813 | `0x6890e8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 814 | `0x6890e8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 815 | `0x6890eb` | **FLOAT_MULT** | `(unique, 0x1000021f, 4)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 816 | `0x6890f1` | **FLOAT_ADD** | `(unique, 0x100001f3, 4)` | `(unique, 0x1000021f, 4), (unique, 0x100001eb, 4)` | Floating-point addition |
| | | | | | |
| 817 | `0x6890f7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 818 | `0x6890f7` | **FLOAT_MULT** | `(unique, 0x10000213, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 819 | `0x6890f7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 820 | `0x6890fa` | **FLOAT_ADD** | `(unique, 0x100001ff, 4)` | `(unique, 0x10000213, 4), (unique, 0x100001f3, 4)` | Floating-point addition |
| | | | | | |
| 821 | `0x6890fc` | **FLOAT_MULT** | `(unique, 0x10000207, 4)` | `(unique, 0x100001ff, 4), (stack, 0x4, 4)` | Floating-point multiplication |
| | | | | | |
| 822 | `0x689100` | **FLOAT_NEG** | `(unique, 0x1000020b, 4)` | `(unique, 0x10000207, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 823 | `0x689106` | **BRANCH** | `` | `(ram, 0x689124, 1)` | Unconditional jump to target address |
| | | | | | |
| 824 | `0x689108` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 825 | `0x68910e` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 826 | `0x689116` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 827 | `0x68911e` | **BRANCH** | `` | `(ram, 0x689124, 1)` | Unconditional jump to target address |
| | | | | | |
| 828 | `0x689120` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffe8, 4)` | P-code operation |
| | | | | | |
| 829 | `0x689124` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| 830 | `0x689124` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 831 | `0x689124` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 832 | `0x689124` | **MULTIEQUAL** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (ram, 0xb6f178, 4), (ram, 0xb6f178, 4...` | SSA phi-node: merge values from multiple contro... |
| 833 | `0x689124` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 834 | `0x689124` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 835 | `0x689124` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 836 | `0x689124` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 837 | `0x689124` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x1000020b, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 838 | `0x689124` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 839 | `0x689124` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 840 | `0x689124` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 841 | `0x689124` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 842 | `0x689124` | **MULTIEQUAL** | `(unique, 0x100006b0, 1)` | `(unique, 0x100006b2, 1), (unique, 0x100006b2, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 843 | `0x689129` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 844 | `0x68912b` | **CBRANCH** | `` | `(ram, 0x68922f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 845 | `0x689131` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb6f081, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 846 | `0x689145` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 847 | `0x689145` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100008e9, 4)` | P-code operation |
| 848 | `0x689145` | **PTRSUB** | `(unique, 0x10000704, 4)` | `(const, 0x0, 4), (const, 0xb6f32c, 4)` | Pointer subtraction or struct field offset access |
| 849 | `0x689145` | **INT_MULT** | `(unique, 0x10000740, 4)` | `(register, 0x0, 4), (const, 0x8e, 4)` | Integer multiplication |
| 850 | `0x689145` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000704, 4), (unique, 0x10000740, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 851 | `0x689145` | **CAST** | `(unique, 0x100008e9, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 852 | `0x68914b` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 853 | `0x68914d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 854 | `0x68914d` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100008ed, 4)` | P-code operation |
| 855 | `0x68914d` | **PTRSUB** | `(unique, 0x10000708, 4)` | `(const, 0x0, 4), (const, 0xb6f330, 4)` | Pointer subtraction or struct field offset access |
| 856 | `0x68914d` | **INT_MULT** | `(unique, 0x10000748, 4)` | `(register, 0x0, 4), (const, 0x8e, 4)` | Integer multiplication |
| 857 | `0x68914d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000708, 4), (unique, 0x10000748, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 858 | `0x68914d` | **CAST** | `(unique, 0x100008ed, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 859 | `0x689153` | **CALLOTHER** | `(unique, 0x100008f1, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 860 | `0x689153` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x100008f1, 10)` | Type cast without changing bit representation |
| | | | | | |
| 861 | `0x689155` | **INT_ADD** | `(unique, 0x100008fb, 4)` | `(unique, 0x10000769, 4), (const, 0x55c, 4)` | Integer addition |
| 862 | `0x689155` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| 863 | `0x689155` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 864 | `0x689155` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xf6b, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x689155` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xf6b, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x689155` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0xf6b, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x689155` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xf6b, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x689155` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 869 | `0x68915b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x50ae90, 8)` | Direct function call |
| 870 | `0x68915b` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xf75, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x68915b` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xf75, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x68915b` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0xf75, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x68915b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xf75, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x68915b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xf75, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x68915b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xf75, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x68915b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xf75, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x68915b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf75, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x68915b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf75, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x68915b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf75, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x68915b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf75, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x68915b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf75, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 882 | `0x689160` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 883 | `0x689163` | **CBRANCH** | `` | `(ram, 0x689194, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 884 | `0x689165` | **INT_ADD** | `(unique, 0x100008ff, 4)` | `(unique, 0x10000769, 4), (const, 0x55c, 4)` | Integer addition |
| 885 | `0x689165` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 886 | `0x689165` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 887 | `0x68916b` | **FLOAT_ADD** | `(unique, 0x10000243, 4)` | `(unique, 0xa900, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| | | | | | |
| 888 | `0x689177` | **INT_ADD** | `(unique, 0x10000903, 4)` | `(unique, 0x10000769, 4), (const, 0x55c, 4)` | Integer addition |
| 889 | `0x689177` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 890 | `0x689177` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xfa9, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x689177` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xfa9, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x689177` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0xfa9, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x689177` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xfa9, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x689177` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000903, 4)` | Type cast without changing bit representation |
| | | | | | |
| 895 | `0x68917f` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x40490fdb, 4), (unique, 0x10000243, 4)` | Floating-point less-than |
| | | | | | |
| 896 | `0x689182` | **CBRANCH** | `` | `(ram, 0x689192, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 897 | `0x689184` | **FLOAT_SUB** | `(unique, 0x10000247, 4)` | `(unique, 0x10000243, 4), (const, 0x40c90fdb, 4)` | Floating-point subtraction |
| | | | | | |
| 898 | `0x68918a` | **INT_ADD** | `(unique, 0x10000907, 4)` | `(unique, 0x10000769, 4), (const, 0x55c, 4)` | Integer addition |
| 899 | `0x68918a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 900 | `0x68918a` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xfbc, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x68918a` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xfbc, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x68918a` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0xfbc, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x68918a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xfbc, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x68918a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000907, 4)` | Type cast without changing bit representation |
| | | | | | |
| 905 | `0x689190` | **BRANCH** | `` | `(ram, 0x689194, 1)` | Unconditional jump to target address |
| | | | | | |
| 906 | `0x689194` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 907 | `0x689194` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 908 | `0x689194` | **MULTIEQUAL** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (ram, 0xb6f178, 4), (ram, 0xb6f178, 4)` | SSA phi-node: merge values from multiple contro... |
| 909 | `0x689194` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 910 | `0x689198` | **INT_ADD** | `(unique, 0x1000090b, 4)` | `(unique, 0x10000769, 4), (const, 0x480, 4)` | Integer addition |
| 911 | `0x689198` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 912 | `0x689198` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000090b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 913 | `0x68919e` | **FLOAT_NEG** | `(unique, 0x1000025f, 4)` | `(stack, 0xffffffffffffffec, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 914 | `0x6891a6` | **FLOAT_MULT** | `(unique, 0x100006a5, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3d8f5c29, 4)` | Floating-point multiplication |
| | | | | | |
| 915 | `0x6891b2` | **INT_ADD** | `(unique, 0x1000090f, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 916 | `0x6891b2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 917 | `0x6891b2` | **FLOAT_SUB** | `(unique, 0x1000028b, 4)` | `(unique, 0x1000025f, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 918 | `0x6891b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000090f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 919 | `0x6891bb` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100006a5, 4), (unique, 0x1000028b, 4)` | Floating-point less-than |
| | | | | | |
| 920 | `0x6891be` | **CBRANCH** | `` | `(ram, 0x6891c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 921 | `0x6891c6` | **INT_ADD** | `(unique, 0x10000913, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 922 | `0x6891c6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 923 | `0x6891c6` | **FLOAT_ADD** | `(unique, 0x1000027b, 4)` | `(unique, 0x100006a5, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 924 | `0x6891c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000913, 4)` | Type cast without changing bit representation |
| | | | | | |
| 925 | `0x6891c9` | **INT_ADD** | `(unique, 0x10000917, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 926 | `0x6891c9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 927 | `0x6891c9` | **MULTIEQUAL** | `(unique, 0x10000277, 4)` | `(unique, 0x1000025f, 4), (unique, 0x1000027b, 4)` | SSA phi-node: merge values from multiple contro... |
| 928 | `0x6891c9` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1046, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x6891c9` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1046, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x6891c9` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x6891c9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x6891c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000917, 4)` | Type cast without changing bit representation |
| | | | | | |
| 933 | `0x6891cc` | **INT_ADD** | `(unique, 0x1000091b, 4)` | `(unique, 0x10000769, 4), (const, 0x55c, 4)` | Integer addition |
| 934 | `0x6891cc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 935 | `0x6891cc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000091b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 936 | `0x6891d2` | **INT_ADD** | `(unique, 0x1000091f, 4)` | `(unique, 0x10000769, 4), (const, 0x558, 4)` | Integer addition |
| 937 | `0x6891d2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 938 | `0x6891d2` | **FLOAT_SUB** | `(unique, 0x1000029f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 939 | `0x6891d2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000091f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 940 | `0x6891d8` | **FLOAT_NEG** | `(unique, 0x100002a3, 4)` | `(unique, 0x1000029f, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 941 | `0x6891e2` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002a3, 4), (const, 0x40490fdb, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 942 | `0x6891e5` | **CBRANCH** | `` | `(ram, 0x6891ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 943 | `0x6891e7` | **FLOAT_SUB** | `(unique, 0x100002af, 4)` | `(unique, 0x100002a3, 4), (const, 0x40c90fdb, 4)` | Floating-point subtraction |
| | | | | | |
| 944 | `0x6891ed` | **BRANCH** | `` | `(ram, 0x689202, 1)` | Unconditional jump to target address |
| | | | | | |
| 945 | `0x6891ef` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100002a3, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| | | | | | |
| 946 | `0x6891fa` | **CBRANCH** | `` | `(ram, 0x689202, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 947 | `0x6891fc` | **FLOAT_ADD** | `(unique, 0x100002ab, 4)` | `(unique, 0x100002a3, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| | | | | | |
| 948 | `0x689202` | **MULTIEQUAL** | `(unique, 0x100002a7, 4)` | `(unique, 0x100002af, 4), (unique, 0x100002a3, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 949 | `0x689202` | **FLOAT_MULT** | `(unique, 0x100002bb, 4)` | `(unique, 0x100002a7, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| | | | | | |
| 950 | `0x689211` | **CALL** | `(unique, 0x10000923, 10)` | `(ram, 0x420800, 8), (const, 0xbf800000, 4), (unique, 0x10...` | Direct function call |
| 951 | `0x689211` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x109c, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x689211` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x109c, 4)` | Indirect effect: value implicitly modified thro... |
| 953 | `0x689211` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x109c, 4)` | Indirect effect: value implicitly modified thro... |
| 954 | `0x689211` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x109c, 4)` | Indirect effect: value implicitly modified thro... |
| 955 | `0x689211` | **INDIRECT** | `(stack, 0x4, 4)` | `(unique, 0x100006a5, 4), (const, 0x109c, 4)` | Indirect effect: value implicitly modified thro... |
| 956 | `0x689211` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x109c, 4)` | Indirect effect: value implicitly modified thro... |
| 957 | `0x689211` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x109c, 4)` | Indirect effect: value implicitly modified thro... |
| 958 | `0x689211` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x109c, 4)` | Indirect effect: value implicitly modified thro... |
| 959 | `0x689211` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x109c, 4)` | Indirect effect: value implicitly modified thro... |
| 960 | `0x689211` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x109c, 4)` | Indirect effect: value implicitly modified thro... |
| 961 | `0x689211` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x109c, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x689211` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x109c, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x689211` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000923, 10)` | Type cast without changing bit representation |
| | | | | | |
| 964 | `0x689216` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 965 | `0x689222` | **CALL** | `(unique, 0x1000092d, 10)` | `(ram, 0x404330, 8), (const, 0x3f800000, 4), (unique, 0xa9...` | Direct function call |
| 966 | `0x689222` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x10b6, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x689222` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x10b6, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x689222` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x10b6, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x689222` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x10b6, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x689222` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x10b6, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x689222` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x10b6, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x689222` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x10b6, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x689222` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x10b6, 4)` | Indirect effect: value implicitly modified thro... |
| 974 | `0x689222` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x10b6, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x689222` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10b6, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x689222` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10b6, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x689222` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x10b6, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x689222` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000092d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 979 | `0x68922a` | **BRANCH** | `` | `(ram, 0x689350, 1)` | Unconditional jump to target address |
| | | | | | |
| 980 | `0x68923b` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 981 | `0x68923e` | **CBRANCH** | `` | `(ram, 0x689311, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 982 | `0x689246` | **CBRANCH** | `` | `(ram, 0x6892df, 1), (unique, 0x100006b3, 1)` | Conditional branch based on boolean condition |
| 983 | `0x689246` | **BOOL_NEGATE** | `(unique, 0x100006b3, 1)` | `(unique, 0x100006b0, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 984 | `0x68924c` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xb7cb5c, 4)` | P-code operation |
| | | | | | |
| 985 | `0x689252` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0xbcf5c28f, 4)` | P-code operation |
| 986 | `0x689252` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 987 | `0x689258` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 988 | `0x68925a` | **INT_ADD** | `(unique, 0x100008c1, 4)` | `(unique, 0x10000769, 4), (const, 0x55c, 4)` | Integer addition |
| 989 | `0x68925a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 990 | `0x68925a` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 991 | `0x68925a` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 992 | `0x68925a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 993 | `0x689260` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| | | | | | |
| 994 | `0x689266` | **INT_ADD** | `(unique, 0x100008c5, 4)` | `(unique, 0x10000769, 4), (const, 0x55c, 4)` | Integer addition |
| 995 | `0x689266` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 996 | `0x689266` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 997 | `0x689266` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1343, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x689266` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1343, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x689266` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x1343, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0x689266` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1343, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0x689266` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1002 | `0x68926e` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 1003 | `0x689271` | **CBRANCH** | `` | `(ram, 0x689281, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1004 | `0x689273` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 1005 | `0x689273` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 1006 | `0x689279` | **INT_ADD** | `(unique, 0x100008cd, 4)` | `(unique, 0x10000769, 4), (const, 0x55c, 4)` | Integer addition |
| 1007 | `0x689279` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 1008 | `0x689279` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 1009 | `0x689279` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1356, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x689279` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1356, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x689279` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x1356, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x689279` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1356, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x689279` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1014 | `0x68927f` | **BRANCH** | `` | `(ram, 0x68929e, 1)` | Unconditional jump to target address |
| | | | | | |
| 1015 | `0x689281` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0xc0490fdb, 4)` | P-code operation |
| 1016 | `0x689281` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 1017 | `0x68928c` | **CBRANCH** | `` | `(ram, 0x68929c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1018 | `0x68928e` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 1019 | `0x68928e` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 1020 | `0x689294` | **INT_ADD** | `(unique, 0x100008c9, 4)` | `(unique, 0x10000769, 4), (const, 0x55c, 4)` | Integer addition |
| 1021 | `0x689294` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 1022 | `0x689294` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 1023 | `0x689294` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x148a, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x689294` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x148a, 4)` | Indirect effect: value implicitly modified thro... |
| 1025 | `0x689294` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x148a, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x689294` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x148a, 4)` | Indirect effect: value implicitly modified thro... |
| 1027 | `0x689294` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1028 | `0x68929a` | **BRANCH** | `` | `(ram, 0x68929e, 1)` | Unconditional jump to target address |
| | | | | | |
| 1029 | `0x68929e` | **INT_ADD** | `(unique, 0x100008d1, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 1030 | `0x68929e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1031 | `0x68929e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 1032 | `0x68929e` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 1033 | `0x68929e` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 1034 | `0x68929e` | **MULTIEQUAL** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (ram, 0xb6f178, 4), (ram, 0xb6f178, 4)` | SSA phi-node: merge values from multiple contro... |
| 1035 | `0x68929e` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1036 | `0x68929e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1037 | `0x6892a7` | **CBRANCH** | `` | `(ram, 0x6892ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1038 | `0x6892a9` | **FLOAT_NEG** | `(unique, 0x100002fd, 4)` | `(stack, 0xffffffffffffffec, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 1039 | `0x6892ab` | **BRANCH** | `` | `(ram, 0x6892c2, 1)` | Unconditional jump to target address |
| | | | | | |
| 1040 | `0x6892b5` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffffec, 4)` | Floating-point less-than |
| | | | | | |
| 1041 | `0x6892b8` | **CBRANCH** | `` | `(ram, 0x6892c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1042 | `0x6892be` | **FLOAT_SUB** | `(unique, 0x10000305, 4)` | `(stack, 0x4, 4), (stack, 0xffffffffffffffec, 4)` | Floating-point subtraction |
| | | | | | |
| 1043 | `0x6892c6` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0x100002fd, 4), (unique, 0x1000...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1044 | `0x6892ca` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 1045 | `0x6892d5` | **CBRANCH** | `` | `(ram, 0x6892df, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1046 | `0x6892d7` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1047 | `0x6892df` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 1048 | `0x6892df` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 1049 | `0x6892df` | **MULTIEQUAL** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (ram, 0xb6f178, 4), (ram, 0xb6f178, 4)` | SSA phi-node: merge values from multiple contro... |
| 1050 | `0x6892df` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1051 | `0x6892df` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1052 | `0x6892e5` | **INT_ADD** | `(unique, 0x100008d5, 4)` | `(unique, 0x10000769, 4), (const, 0x480, 4)` | Integer addition |
| 1053 | `0x6892e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1054 | `0x6892e5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1055 | `0x6892eb` | **FLOAT_MULT** | `(unique, 0x100006ba, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3d8f5c29, 4)` | Floating-point multiplication |
| | | | | | |
| 1056 | `0x6892f5` | **INT_ADD** | `(unique, 0x100008d9, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1057 | `0x6892f5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1058 | `0x6892f5` | **FLOAT_SUB** | `(unique, 0x100006c2, 4)` | `(stack, 0x4, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 1059 | `0x6892f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1060 | `0x6892fc` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100006c2, 4), (unique, 0x100006ba, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1061 | `0x6892ff` | **CBRANCH** | `` | `(ram, 0x689306, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1062 | `0x689301` | **INT_ADD** | `(unique, 0x100008e1, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1063 | `0x689301` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1064 | `0x689301` | **FLOAT_ADD** | `(unique, 0x100006be, 4)` | `(unique, 0x100006ba, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 1065 | `0x689301` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1066 | `0x689304` | **BRANCH** | `` | `(ram, 0x68934d, 1)` | Unconditional jump to target address |
| | | | | | |
| 1067 | `0x68930c` | **INT_ADD** | `(unique, 0x100008dd, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1068 | `0x68930c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 4)` | Store value to memory address |
| 1069 | `0x68930c` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1428, 4)` | Indirect effect: value implicitly modified thro... |
| 1070 | `0x68930c` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1428, 4)` | Indirect effect: value implicitly modified thro... |
| 1071 | `0x68930c` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x1428, 4)` | Indirect effect: value implicitly modified thro... |
| 1072 | `0x68930c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1428, 4)` | Indirect effect: value implicitly modified thro... |
| 1073 | `0x68930c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1074 | `0x68930f` | **BRANCH** | `` | `(ram, 0x689350, 1)` | Unconditional jump to target address |
| | | | | | |
| 1075 | `0x689311` | **INT_ADD** | `(unique, 0x100008b5, 4)` | `(unique, 0x10000769, 4), (const, 0x480, 4)` | Integer addition |
| 1076 | `0x689311` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1077 | `0x689311` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1078 | `0x689317` | **INT_ADD** | `(unique, 0x100008b9, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1079 | `0x689317` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1080 | `0x689317` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1081 | `0x689322` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 1082 | `0x689325` | **CBRANCH** | `` | `(ram, 0x689350, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1083 | `0x68932d` | **FLOAT_MULT** | `(unique, 0x100006de, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 1084 | `0x689333` | **INT_ADD** | `(unique, 0x100008bd, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1085 | `0x689333` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1086 | `0x689333` | **FLOAT_SUB** | `(unique, 0x100006d6, 4)` | `(unique, 0xa900, 4), (unique, 0x100006de, 4)` | Floating-point subtraction |
| 1087 | `0x689333` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1088 | `0x689340` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100006d6, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 1089 | `0x689343` | **CBRANCH** | `` | `(ram, 0x68934d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1090 | `0x689347` | **COPY** | `(unique, 0x100006d2, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1091 | `0x68934d` | **INT_ADD** | `(unique, 0x100008e5, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1092 | `0x68934d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100006...` | Store value to memory address |
| 1093 | `0x68934d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 1094 | `0x68934d` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1412, 4)` | Indirect effect: value implicitly modified thro... |
| 1095 | `0x68934d` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 1096 | `0x68934d` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1412, 4)` | Indirect effect: value implicitly modified thro... |
| 1097 | `0x68934d` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 1098 | `0x68934d` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x1412, 4)` | Indirect effect: value implicitly modified thro... |
| 1099 | `0x68934d` | **MULTIEQUAL** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (ram, 0xb6f178, 4), (ram, 0xb6f178, 4)` | SSA phi-node: merge values from multiple contro... |
| 1100 | `0x68934d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1412, 4)` | Indirect effect: value implicitly modified thro... |
| 1101 | `0x68934d` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1102 | `0x68934d` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1103 | `0x68934d` | **MULTIEQUAL** | `(unique, 0x100006ce, 4)` | `(unique, 0x100006be, 4), (unique, 0x100006d6, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1104 | `0x68934d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1105 | `0x689350` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xb7cb5c, 4)` | P-code operation |
| 1106 | `0x689350` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| 1107 | `0x689350` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 1108 | `0x689350` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 1109 | `0x689350` | **MULTIEQUAL** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (ram, 0xb6f178, 4), (ram, 0xb6f178, 4...` | SSA phi-node: merge values from multiple contro... |
| 1110 | `0x689350` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1111 | `0x689350` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 1112 | `0x689350` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1113 | `0x689350` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1114 | `0x689350` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1115 | `0x689350` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1116 | `0x689350` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1117 | `0x689350` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1118 | `0x689350` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1119 | `0x689356` | **INT_ADD** | `(unique, 0x10000937, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 1120 | `0x689356` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1121 | `0x689356` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000937, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1122 | `0x68935a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| | | | | | |
| 1123 | `0x68935e` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3da3d70a, 4)` | P-code operation |
| 1124 | `0x68935e` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1125 | `0x689364` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 1126 | `0x689366` | **INT_ADD** | `(unique, 0x1000093b, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 1127 | `0x689366` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1128 | `0x689366` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1129 | `0x689366` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 1130 | `0x689366` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000093b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1131 | `0x689369` | **INT_ADD** | `(unique, 0x1000093f, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 1132 | `0x689369` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 1133 | `0x689369` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 1134 | `0x689369` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x10e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1135 | `0x689369` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x10e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1136 | `0x689369` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x10e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1137 | `0x689369` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x10e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1138 | `0x689369` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000093f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1139 | `0x68936c` | **CBRANCH** | `` | `(ram, 0x689459, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1140 | `0x689372` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xb7cb5c, 4)` | P-code operation |
| | | | | | |
| 1141 | `0x689378` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3d23d70a, 4)` | P-code operation |
| 1142 | `0x689378` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1143 | `0x68937e` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 1144 | `0x689380` | **INT_ADD** | `(unique, 0x1000094b, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 1145 | `0x689380` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1146 | `0x689380` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1147 | `0x689380` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 1148 | `0x689380` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000094b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1149 | `0x689383` | **INT_ADD** | `(unique, 0x1000094f, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 1150 | `0x689383` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 1151 | `0x689383` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 1152 | `0x689383` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1107, 4)` | Indirect effect: value implicitly modified thro... |
| 1153 | `0x689383` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1107, 4)` | Indirect effect: value implicitly modified thro... |
| 1154 | `0x689383` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x1107, 4)` | Indirect effect: value implicitly modified thro... |
| 1155 | `0x689383` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1107, 4)` | Indirect effect: value implicitly modified thro... |
| 1156 | `0x689383` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000094f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1157 | `0x689388` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| 1158 | `0x689388` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 1159 | `0x689388` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 1160 | `0x689388` | **MULTIEQUAL** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (ram, 0xb6f178, 4), (ram, 0xb6f178, 4)` | SSA phi-node: merge values from multiple contro... |
| 1161 | `0x689388` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1162 | `0x68938c` | **CBRANCH** | `` | `(ram, 0x68943b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1163 | `0x689392` | **INT_ADD** | `(unique, 0x10000953, 4)` | `(unique, 0x10000769, 4), (const, 0x14, 4)` | Integer addition |
| 1164 | `0x689392` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1165 | `0x689392` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000953, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1166 | `0x689395` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1167 | `0x689397` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1168 | `0x68939f` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1169 | `0x6893a7` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 1170 | `0x6893aa` | **CBRANCH** | `` | `(ram, 0x6893af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1171 | `0x6893ac` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000769, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 1172 | `0x6893af` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 1173 | `0x6893af` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1174 | `0x6893b4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1175 | `0x6893b9` | **CALL** | `` | `(ram, 0x40fe30, 8), (unique, 0x7600, 4), (register, 0x0, ...` | Direct function call |
| 1176 | `0x6893b9` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x114a, 4)` | Indirect effect: value implicitly modified thro... |
| 1177 | `0x6893b9` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x114a, 4)` | Indirect effect: value implicitly modified thro... |
| 1178 | `0x6893b9` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x114a, 4)` | Indirect effect: value implicitly modified thro... |
| 1179 | `0x6893b9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x114a, 4)` | Indirect effect: value implicitly modified thro... |
| 1180 | `0x6893b9` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x114a, 4)` | Indirect effect: value implicitly modified thro... |
| 1181 | `0x6893b9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x114a, 4)` | Indirect effect: value implicitly modified thro... |
| 1182 | `0x6893b9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x114a, 4)` | Indirect effect: value implicitly modified thro... |
| 1183 | `0x6893b9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x114a, 4)` | Indirect effect: value implicitly modified thro... |
| 1184 | `0x6893b9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x114a, 4)` | Indirect effect: value implicitly modified thro... |
| 1185 | `0x6893b9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x114a, 4)` | Indirect effect: value implicitly modified thro... |
| 1186 | `0x6893b9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x114a, 4)` | Indirect effect: value implicitly modified thro... |
| 1187 | `0x6893b9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x114a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1188 | `0x6893c1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1189 | `0x6893c3` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 1190 | `0x6893c6` | **CBRANCH** | `` | `(ram, 0x6893cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1191 | `0x6893c8` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000769, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 1192 | `0x6893cb` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 1193 | `0x6893cb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1194 | `0x6893d0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1195 | `0x6893d5` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (register, 0x0, ...` | Direct function call |
| 1196 | `0x6893d5` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1179, 4)` | Indirect effect: value implicitly modified thro... |
| 1197 | `0x6893d5` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1179, 4)` | Indirect effect: value implicitly modified thro... |
| 1198 | `0x6893d5` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x1179, 4)` | Indirect effect: value implicitly modified thro... |
| 1199 | `0x6893d5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1179, 4)` | Indirect effect: value implicitly modified thro... |
| 1200 | `0x6893d5` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1179, 4)` | Indirect effect: value implicitly modified thro... |
| 1201 | `0x6893d5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1179, 4)` | Indirect effect: value implicitly modified thro... |
| 1202 | `0x6893d5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1179, 4)` | Indirect effect: value implicitly modified thro... |
| 1203 | `0x6893d5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1179, 4)` | Indirect effect: value implicitly modified thro... |
| 1204 | `0x6893d5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1179, 4)` | Indirect effect: value implicitly modified thro... |
| 1205 | `0x6893d5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1179, 4)` | Indirect effect: value implicitly modified thro... |
| 1206 | `0x6893d5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1179, 4)` | Indirect effect: value implicitly modified thro... |
| 1207 | `0x6893d5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1179, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1208 | `0x6893e6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1209 | `0x6893f2` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6eb690, 8), (stack, 0xfffffffffffffff4, 4), (stac...` | Direct function call |
| 1210 | `0x6893f2` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1199, 4)` | Indirect effect: value implicitly modified thro... |
| 1211 | `0x6893f2` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1199, 4)` | Indirect effect: value implicitly modified thro... |
| 1212 | `0x6893f2` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x1199, 4)` | Indirect effect: value implicitly modified thro... |
| 1213 | `0x6893f2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1199, 4)` | Indirect effect: value implicitly modified thro... |
| 1214 | `0x6893f2` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1199, 4)` | Indirect effect: value implicitly modified thro... |
| 1215 | `0x6893f2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1199, 4)` | Indirect effect: value implicitly modified thro... |
| 1216 | `0x6893f2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1199, 4)` | Indirect effect: value implicitly modified thro... |
| 1217 | `0x6893f2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1199, 4)` | Indirect effect: value implicitly modified thro... |
| 1218 | `0x6893f2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1199, 4)` | Indirect effect: value implicitly modified thro... |
| 1219 | `0x6893f2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1199, 4)` | Indirect effect: value implicitly modified thro... |
| 1220 | `0x6893f2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1199, 4)` | Indirect effect: value implicitly modified thro... |
| 1221 | `0x6893f2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1199, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1222 | `0x6893fa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1223 | `0x6893fc` | **CBRANCH** | `` | `(ram, 0x68943b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1224 | `0x68940a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1225 | `0x689416` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6eb690, 8), (stack, 0xffffffffffffffe8, 4), (stac...` | Direct function call |
| 1226 | `0x689416` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x11cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1227 | `0x689416` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x11cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1228 | `0x689416` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x11cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1229 | `0x689416` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x11cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1230 | `0x689416` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x11cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1231 | `0x689416` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x11cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1232 | `0x689416` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x11cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1233 | `0x689416` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x11cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1234 | `0x689416` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1235 | `0x689416` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1236 | `0x689416` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x11cc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1237 | `0x68941e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1238 | `0x689420` | **CBRANCH** | `` | `(ram, 0x68943b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1239 | `0x689422` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x4, 4)` | P-code operation |
| | | | | | |
| 1240 | `0x689426` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(stack, 0xffffffffffffffe4, 4)` | P-code operation |
| 1241 | `0x689426` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 1242 | `0x68942a` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x4000000000000000, 8)` | P-code operation |
| | | | | | |
| 1243 | `0x689430` | **CALLOTHER** | `(unique, 0x10000957, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 1244 | `0x689430` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x10000957, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1245 | `0x689432` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 1246 | `0x689432` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1247 | `0x689438` | **INT_ADD** | `(unique, 0x10000961, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 1248 | `0x689438` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 1249 | `0x689438` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 1250 | `0x689438` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x120c, 4)` | Indirect effect: value implicitly modified thro... |
| 1251 | `0x689438` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x120c, 4)` | Indirect effect: value implicitly modified thro... |
| 1252 | `0x689438` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x120c, 4)` | Indirect effect: value implicitly modified thro... |
| 1253 | `0x689438` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x120c, 4)` | Indirect effect: value implicitly modified thro... |
| 1254 | `0x689438` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000961, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1255 | `0x68943b` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 1256 | `0x68943b` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 1257 | `0x68943b` | **MULTIEQUAL** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (ram, 0xb6f178, 4), (ram, 0xb6f178, 4...` | SSA phi-node: merge values from multiple contro... |
| 1258 | `0x68943b` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1259 | `0x68943b` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 1260 | `0x68943b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1261 | `0x68943b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1262 | `0x68943b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1263 | `0x68943b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1264 | `0x68943b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1265 | `0x68943b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1266 | `0x68943f` | **CALL** | `(unique, 0x10000965, 10)` | `(ram, 0x60a610, 8), (const, 0x2, 4)` | Direct function call |
| 1267 | `0x68943f` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1268 | `0x68943f` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1269 | `0x68943f` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1270 | `0x68943f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1271 | `0x68943f` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1272 | `0x68943f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1273 | `0x68943f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1274 | `0x68943f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1275 | `0x68943f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1276 | `0x68943f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1277 | `0x68943f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1278 | `0x68943f` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000965, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1279 | `0x689444` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 1280 | `0x689444` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 1281 | `0x68944f` | **CBRANCH** | `` | `(ram, 0x68947c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1282 | `0x689451` | **INT_ADD** | `(unique, 0x1000097f, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 1283 | `0x689451` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 2)` | Store value to memory address |
| 1284 | `0x689451` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1245, 4)` | Indirect effect: value implicitly modified thro... |
| 1285 | `0x689451` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1245, 4)` | Indirect effect: value implicitly modified thro... |
| 1286 | `0x689451` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x1245, 4)` | Indirect effect: value implicitly modified thro... |
| 1287 | `0x689451` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1245, 4)` | Indirect effect: value implicitly modified thro... |
| 1288 | `0x689451` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000097f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1289 | `0x689457` | **BRANCH** | `` | `(ram, 0x6894a0, 1)` | Unconditional jump to target address |
| | | | | | |
| 1290 | `0x689459` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| | | | | | |
| 1291 | `0x68945d` | **CBRANCH** | `` | `(ram, 0x689386, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1292 | `0x689463` | **FLOAT_ABS** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point absolute value |
| | | | | | |
| 1293 | `0x689465` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0xb7cb5c, 4)` | P-code operation |
| 1294 | `0x689465` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1295 | `0x68946b` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3d23d70a, 4)` | P-code operation |
| 1296 | `0x68946b` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1297 | `0x689471` | **INT_ADD** | `(unique, 0x10000943, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 1298 | `0x689471` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1299 | `0x689471` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1300 | `0x689471` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 1301 | `0x689471` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000943, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1302 | `0x689474` | **INT_ADD** | `(unique, 0x10000947, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 1303 | `0x689474` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 1304 | `0x689474` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 1305 | `0x689474` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x12a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1306 | `0x689474` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x12a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1307 | `0x689474` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x12a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1308 | `0x689474` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x12a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1309 | `0x689474` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000947, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1310 | `0x689477` | **BRANCH** | `` | `(ram, 0x689388, 1)` | Unconditional jump to target address |
| | | | | | |
| 1311 | `0x68947c` | **INT_ADD** | `(unique, 0x1000096f, 4)` | `(unique, 0x10000769, 4), (const, 0x480, 4)` | Integer addition |
| 1312 | `0x68947c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1313 | `0x68947c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000096f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1314 | `0x689482` | **INT_ADD** | `(unique, 0x10000973, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1315 | `0x689482` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1316 | `0x689482` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000973, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1317 | `0x68948d` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1318 | `0x689490` | **CBRANCH** | `` | `(ram, 0x68949a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1319 | `0x689492` | **INT_ADD** | `(unique, 0x1000097b, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 1320 | `0x689492` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 2)` | Store value to memory address |
| 1321 | `0x689492` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1281, 4)` | Indirect effect: value implicitly modified thro... |
| 1322 | `0x689492` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1281, 4)` | Indirect effect: value implicitly modified thro... |
| 1323 | `0x689492` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x1281, 4)` | Indirect effect: value implicitly modified thro... |
| 1324 | `0x689492` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1281, 4)` | Indirect effect: value implicitly modified thro... |
| 1325 | `0x689492` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000097b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1326 | `0x689498` | **BRANCH** | `` | `(ram, 0x6894a0, 1)` | Unconditional jump to target address |
| | | | | | |
| 1327 | `0x68949a` | **INT_ADD** | `(unique, 0x10000977, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 1328 | `0x68949a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 1329 | `0x68949a` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 1330 | `0x68949a` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 1331 | `0x68949a` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 1332 | `0x68949a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 1333 | `0x68949a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000977, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1334 | `0x6894a0` | **INT_ADD** | `(unique, 0x10000983, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 1335 | `0x6894a0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1336 | `0x6894a0` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 1337 | `0x6894a0` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 1338 | `0x6894a0` | **MULTIEQUAL** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (ram, 0xb6f178, 4), (ram, 0xb6f178, 4...` | SSA phi-node: merge values from multiple contro... |
| 1339 | `0x6894a0` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1340 | `0x6894a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1341 | `0x6894a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1342 | `0x6894a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1343 | `0x6894a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1344 | `0x6894a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1345 | `0x6894a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1346 | `0x6894a0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000983, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1347 | `0x6894c6` | **INT_ADD** | `(unique, 0x10000987, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 1348 | `0x6894c6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1349 | `0x6894c6` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x3f733333, 4)` | Direct copy/assignment of a value |
| 1350 | `0x6894c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000987, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1351 | `0x6894d1` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3c23d70a, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 1352 | `0x6894d4` | **CBRANCH** | `` | `(ram, 0x6894ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1353 | `0x6894d6` | **INT_ADD** | `(unique, 0x1000098b, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 1354 | `0x6894d6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1355 | `0x6894d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000098b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1356 | `0x6894d9` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0xbc23d70a, 4)` | Floating-point less-than |
| | | | | | |
| 1357 | `0x6894e4` | **CBRANCH** | `` | `(ram, 0x6894ed, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1358 | `0x6894e8` | **INT_ADD** | `(unique, 0x100009a1, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 1359 | `0x6894e8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1360 | `0x6894e8` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 1361 | `0x6894e8` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 1362 | `0x6894e8` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 1363 | `0x6894e8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 1364 | `0x6894e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1365 | `0x6894eb` | **BRANCH** | `` | `(ram, 0x689504, 1)` | Unconditional jump to target address |
| | | | | | |
| 1366 | `0x6894f7` | **CALL** | `(unique, 0x1000098f, 10)` | `(ram, 0x822130, 8)` | Direct function call |
| 1367 | `0x6894f7` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 1368 | `0x6894f7` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 1369 | `0x6894f7` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 1370 | `0x6894f7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 1371 | `0x6894f7` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 1372 | `0x6894f7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 1373 | `0x6894f7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 1374 | `0x6894f7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 1375 | `0x6894f7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 1376 | `0x6894f7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 1377 | `0x6894f7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 1378 | `0x6894f7` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000098f, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1379 | `0x6894fc` | **INT_ADD** | `(unique, 0x10000999, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 1380 | `0x6894fc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1381 | `0x6894fc` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1382 | `0x6894fc` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 1383 | `0x6894fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000999, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1384 | `0x689501` | **INT_ADD** | `(unique, 0x1000099d, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 1385 | `0x689501` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 1386 | `0x689501` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 1387 | `0x689501` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 1388 | `0x689501` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 1389 | `0x689501` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 1390 | `0x689501` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 1391 | `0x689501` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000099d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1392 | `0x689504` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x4, 2)` | Integer inequality comparison (!=) |
| 1393 | `0x689504` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 1394 | `0x689504` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 1395 | `0x689504` | **MULTIEQUAL** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (ram, 0xb6f178, 4)` | SSA phi-node: merge values from multiple contro... |
| 1396 | `0x689504` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1397 | `0x689504` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1398 | `0x689504` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1399 | `0x689504` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1400 | `0x689504` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1401 | `0x689504` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1402 | `0x689504` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1403 | `0x689504` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1404 | `0x689508` | **CBRANCH** | `` | `(ram, 0x68954a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1405 | `0x68950a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 1406 | `0x68950e` | **CBRANCH** | `` | `(ram, 0x68954a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1407 | `0x689510` | **INT_ADD** | `(unique, 0x100009a5, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 1408 | `0x689510` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1409 | `0x689510` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1410 | `0x68951b` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3c23d70a, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 1411 | `0x68951e` | **CBRANCH** | `` | `(ram, 0x689535, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1412 | `0x689520` | **INT_ADD** | `(unique, 0x100009a9, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 1413 | `0x689520` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1414 | `0x689520` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1415 | `0x689523` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0xbc23d70a, 4)` | Floating-point less-than |
| | | | | | |
| 1416 | `0x68952e` | **CBRANCH** | `` | `(ram, 0x689535, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1417 | `0x689530` | **INT_ADD** | `(unique, 0x100009bf, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 1418 | `0x689530` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1419 | `0x689530` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 1420 | `0x689530` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 1421 | `0x689530` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 1422 | `0x689530` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 1423 | `0x689530` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1424 | `0x689533` | **BRANCH** | `` | `(ram, 0x68954a, 1)` | Unconditional jump to target address |
| | | | | | |
| 1425 | `0x68953f` | **CALL** | `(unique, 0x100009ad, 10)` | `(ram, 0x822130, 8)` | Direct function call |
| 1426 | `0x68953f` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1427 | `0x68953f` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1428 | `0x68953f` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1429 | `0x68953f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1430 | `0x68953f` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1431 | `0x68953f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1432 | `0x68953f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1433 | `0x68953f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1434 | `0x68953f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1435 | `0x68953f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1436 | `0x68953f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1437 | `0x68953f` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100009ad, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1438 | `0x689544` | **INT_ADD** | `(unique, 0x100009b7, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 1439 | `0x689544` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1440 | `0x689544` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1441 | `0x689544` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 1442 | `0x689544` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1443 | `0x689547` | **INT_ADD** | `(unique, 0x100009bb, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 1444 | `0x689547` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 1445 | `0x689547` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 1446 | `0x689547` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_3.md)