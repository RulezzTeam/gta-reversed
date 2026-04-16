_Part 2 of 2_ | [Previous part](pcode.md)

---

| 684 | `0x42a1e9` | **COPY** | `(unique, 0x10000715, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 685 | `0x42a1ef` | **BRANCH** | `` | `(ram, 0x42a15c, 1)` | Unconditional jump to target address |
| | | | | | |
| 686 | `0x42a1f4` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x1000074d, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 687 | `0x42a1ff` | **CBRANCH** | `` | `(ram, 0x42a209, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 688 | `0x42a203` | **COPY** | `(unique, 0x10000779, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 689 | `0x42a209` | **INT_ADD** | `(unique, 0x10000de6, 4)` | `(stack, 0x4, 4), (const, 0x98c, 4)` | Integer addition |
| 690 | `0x42a209` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100007...` | Store value to memory address |
| 691 | `0x42a209` | **MULTIEQUAL** | `(unique, 0x10000775, 4)` | `(unique, 0x1000077d, 4), (unique, 0x1000074d, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x42a209` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xade, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x42a209` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xade, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x42a209` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xade, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x42a209` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000de6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 696 | `0x42a21e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x42700000, 4), (stack, 0xc, 4)` | Floating-point less-than |
| | | | | | |
| 697 | `0x42a221` | **CBRANCH** | `` | `(ram, 0x42a2c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 698 | `0x42a22e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 699 | `0x42a230` | **CBRANCH** | `` | `(ram, 0x42a2c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 700 | `0x42a236` | **INT_ADD** | `(unique, 0x10000dee, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 701 | `0x42a236` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 702 | `0x42a236` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000dee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 703 | `0x42a239` | **INT_ADD** | `(unique, 0x10000df2, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 704 | `0x42a239` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 705 | `0x42a239` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000df2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 706 | `0x42a23c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 707 | `0x42a23e` | **FLOAT_MULT** | `(unique, 0x100007c1, 4)` | `(unique, 0xa900, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| | | | | | |
| 708 | `0x42a244` | **INT_ADD** | `(unique, 0x10000df6, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 709 | `0x42a244` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 710 | `0x42a244` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000df6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 711 | `0x42a247` | **FLOAT_MULT** | `(unique, 0x100007f1, 4)` | `(unique, 0xa900, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| | | | | | |
| 712 | `0x42a251` | **CBRANCH** | `` | `(ram, 0x42a258, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 713 | `0x42a253` | **INT_ADD** | `(unique, 0x10000dfe, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 714 | `0x42a253` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000dfe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 715 | `0x42a256` | **BRANCH** | `` | `(ram, 0x42a25b, 1)` | Unconditional jump to target address |
| | | | | | |
| 716 | `0x42a258` | **INT_ADD** | `(unique, 0x10000dfa, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 717 | `0x42a258` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000dfa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 718 | `0x42a25b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 719 | `0x42a25b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x42a25b` | **FLOAT_ADD** | `(unique, 0x100007cd, 4)` | `(unique, 0x100007c1, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 721 | `0x42a261` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 722 | `0x42a261` | **FLOAT_ADD** | `(unique, 0x100007fd, 4)` | `(unique, 0x100007f1, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 723 | `0x42a261` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 724 | `0x42a264` | **INT_ADD** | `(unique, 0x10000e02, 4)` | `(stack, 0x4, 4), (const, 0x3df, 4)` | Integer addition |
| 725 | `0x42a264` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 726 | `0x42a264` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 727 | `0x42a264` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e02, 4)` | Type cast without changing bit representation |
| | | | | | |
| 728 | `0x42a271` | **INT_ADD** | `(unique, 0x10000e06, 4)` | `(stack, 0x4, 4), (const, 0x3ec, 4)` | Integer addition |
| 729 | `0x42a271` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 730 | `0x42a271` | **FLOAT_SUB** | `(unique, 0x100007d9, 4)` | `(unique, 0x100007cd, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 731 | `0x42a271` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e06, 4)` | Type cast without changing bit representation |
| | | | | | |
| 732 | `0x42a27b` | **INT_ADD** | `(unique, 0x10000e0a, 4)` | `(stack, 0x4, 4), (const, 0x3f0, 4)` | Integer addition |
| 733 | `0x42a27b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 734 | `0x42a27b` | **FLOAT_SUB** | `(unique, 0x1000080d, 4)` | `(unique, 0x100007fd, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 735 | `0x42a27b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e0a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 736 | `0x42a281` | **INT2FLOAT** | `(unique, 0x1000087d, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 737 | `0x42a28b` | **FLOAT_MULT** | `(unique, 0x10000821, 4)` | `(unique, 0x1000080d, 4), (unique, 0x1000080d, 4)` | Floating-point multiplication |
| | | | | | |
| 738 | `0x42a291` | **FLOAT_MULT** | `(unique, 0x10000865, 4)` | `(unique, 0x100007d9, 4), (unique, 0x100007d9, 4)` | Floating-point multiplication |
| | | | | | |
| 739 | `0x42a295` | **FLOAT_ADD** | `(unique, 0x1000082d, 4)` | `(unique, 0x10000865, 4), (unique, 0x10000821, 4)` | Floating-point addition |
| | | | | | |
| 740 | `0x42a297` | **FLOAT_SQRT** | `(unique, 0x10000835, 4)` | `(unique, 0x1000082d, 4)` | Floating-point square root |
| | | | | | |
| 741 | `0x42a299` | **FLOAT_SUB** | `(unique, 0x10000839, 4)` | `(unique, 0x10000835, 4), (unique, 0x1000087d, 4)` | Floating-point subtraction |
| | | | | | |
| 742 | `0x42a29d` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x10000839, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 743 | `0x42a2a8` | **CBRANCH** | `` | `(ram, 0x42a2d0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 744 | `0x42a2aa` | **FLOAT_MULT** | `(unique, 0x1000083d, 4)` | `(unique, 0x10000839, 4), (const, 0xbf4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 745 | `0x42a2b6` | **FLOAT_SUB** | `(unique, 0x1000084d, 4)` | `(const, 0x41f00000, 4), (unique, 0x1000087d, 4)` | Floating-point subtraction |
| | | | | | |
| 746 | `0x42a2ba` | **FLOAT_DIV** | `(unique, 0x10000845, 4)` | `(unique, 0x1000083d, 4), (unique, 0x1000084d, 4)` | Floating-point division |
| | | | | | |
| 747 | `0x42a2bc` | **INT_ADD** | `(unique, 0x10000e0e, 4)` | `(stack, 0x4, 4), (const, 0x990, 4)` | Integer addition |
| 748 | `0x42a2bc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100008...` | Store value to memory address |
| 749 | `0x42a2bc` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x42a2bc` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x42a2bc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x42a2bc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e0e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 753 | `0x42a2c2` | **BRANCH** | `` | `(ram, 0x42a2d2, 1)` | Unconditional jump to target address |
| | | | | | |
| 754 | `0x42a2c4` | **INT_ADD** | `(unique, 0x10000dea, 4)` | `(stack, 0x4, 4), (const, 0x990, 4)` | Integer addition |
| 755 | `0x42a2c4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xbf4cccc...` | Store value to memory address |
| 756 | `0x42a2c4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1333, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x42a2c4` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1333, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x42a2c4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1333, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x42a2c4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000dea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 760 | `0x42a2ce` | **BRANCH** | `` | `(ram, 0x42a2d2, 1)` | Unconditional jump to target address |
| | | | | | |
| 761 | `0x42a2d2` | **INT_ADD** | `(unique, 0x10000e12, 4)` | `(stack, 0x4, 4), (const, 0x990, 4)` | Integer addition |
| 762 | `0x42a2d2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 763 | `0x42a2d2` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 764 | `0x42a2d2` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 765 | `0x42a2d2` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 766 | `0x42a2d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100007f1, 4), (stack, 0xffffffffffffffcc, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 767 | `0x42a2d2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e12, 4)` | Type cast without changing bit representation |
| | | | | | |
| 768 | `0x42a2d8` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 769 | `0x42a2e3` | **CBRANCH** | `` | `(ram, 0x42a3b3, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 770 | `0x42a2ed` | **FLOAT_SUB** | `(unique, 0x1000088d, 4)` | `(unique, 0xa900, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| | | | | | |
| 771 | `0x42a2f4` | **FLOAT_LESS** | `(unique, 0x10000c5c, 1)` | `(unique, 0x10000c5d, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| | | | | | |
| 772 | `0x42a2ff` | **CBRANCH** | `` | `(ram, 0x42a314, 1), (unique, 0x10000c5c, 1)` | Conditional branch based on boolean condition |
| 773 | `0x42a2ff` | **MULTIEQUAL** | `(unique, 0x10000c5d, 4)` | `(unique, 0x1000088d, 4), (unique, 0x10000909, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 774 | `0x42a301` | **FLOAT_ADD** | `(unique, 0x10000909, 4)` | `(unique, 0x10000c5d, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| | | | | | |
| 775 | `0x42a31c` | **FLOAT_LESS** | `(unique, 0x10000c61, 1)` | `(const, 0x40490fdb, 4), (unique, 0x10000c66, 4)` | Floating-point less-than |
| | | | | | |
| 776 | `0x42a31f` | **CBRANCH** | `` | `(ram, 0x42a334, 1), (unique, 0x10000c61, 1)` | Conditional branch based on boolean condition |
| 777 | `0x42a31f` | **MULTIEQUAL** | `(unique, 0x10000c66, 4)` | `(unique, 0x100008f9, 4), (unique, 0x10000c5d, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 778 | `0x42a321` | **FLOAT_SUB** | `(unique, 0x100008f9, 4)` | `(unique, 0x10000c66, 4), (const, 0x40c90fdb, 4)` | Floating-point subtraction |
| | | | | | |
| 779 | `0x42a334` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000c66, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 780 | `0x42a33f` | **CBRANCH** | `` | `(ram, 0x42a343, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 781 | `0x42a341` | **FLOAT_NEG** | `(unique, 0x100008a5, 4)` | `(unique, 0x10000c66, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 782 | `0x42a343` | **MULTIEQUAL** | `(unique, 0x100008a1, 4)` | `(unique, 0x10000c66, 4), (unique, 0x100008a5, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 783 | `0x42a349` | **FLOAT_MULT** | `(unique, 0x100008ad, 4)` | `(unique, 0x100008a1, 4), (const, 0x4007cfed, 4)` | Floating-point multiplication |
| | | | | | |
| 784 | `0x42a34b` | **FLOAT_SUB** | `(unique, 0x100008cd, 4)` | `(const, 0x3f800000, 4), (unique, 0x100008ad, 4)` | Floating-point subtraction |
| | | | | | |
| 785 | `0x42a35b` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100008cd, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 786 | `0x42a35e` | **CBRANCH** | `` | `(ram, 0x42a368, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 787 | `0x42a362` | **COPY** | `(unique, 0x100008e5, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 788 | `0x42a368` | **INT_ADD** | `(unique, 0x10000e16, 4)` | `(stack, 0x4, 4), (const, 0x990, 4)` | Integer addition |
| 789 | `0x42a368` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 790 | `0x42a368` | **MULTIEQUAL** | `(unique, 0x100008d9, 4)` | `(unique, 0x100008cd, 4), (unique, 0x100008e5, 4)` | SSA phi-node: merge values from multiple contro... |
| 791 | `0x42a368` | **FLOAT_MULT** | `(unique, 0x100008dd, 4)` | `(unique, 0x100008d9, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 792 | `0x42a368` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e16, 4)` | Type cast without changing bit representation |
| | | | | | |
| 793 | `0x42a36e` | **INT_ADD** | `(unique, 0x10000e1a, 4)` | `(stack, 0x4, 4), (const, 0x990, 4)` | Integer addition |
| 794 | `0x42a36e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100008...` | Store value to memory address |
| 795 | `0x42a36e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd82, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x42a36e` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xd82, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x42a36e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd82, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x42a36e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e1a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 799 | `0x42a37c` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3fc90fdb, 4), (unique, 0x100008a1, 4)` | Floating-point less-than |
| | | | | | |
| 800 | `0x42a37f` | **CBRANCH** | `` | `(ram, 0x42a3b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 801 | `0x42a381` | **INT_ADD** | `(unique, 0x10000e1e, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 802 | `0x42a381` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 803 | `0x42a381` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e1e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 804 | `0x42a384` | **INT_ADD** | `(unique, 0x10000e22, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 805 | `0x42a384` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 806 | `0x42a384` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e22, 4)` | Type cast without changing bit representation |
| | | | | | |
| 807 | `0x42a387` | **INT_ADD** | `(unique, 0x10000e26, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 808 | `0x42a387` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 809 | `0x42a387` | **FLOAT_MULT** | `(unique, 0x10000931, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 810 | `0x42a387` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e26, 4)` | Type cast without changing bit representation |
| | | | | | |
| 811 | `0x42a38a` | **INT_ADD** | `(unique, 0x10000e2a, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 812 | `0x42a38a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000e2a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 813 | `0x42a38d` | **INT_ADD** | `(unique, 0x10000e2e, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 814 | `0x42a38d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 815 | `0x42a38d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e2e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 816 | `0x42a390` | **INT_ADD** | `(unique, 0x10000e32, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 817 | `0x42a390` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 818 | `0x42a390` | **FLOAT_MULT** | `(unique, 0x1000095d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 819 | `0x42a390` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e32, 4)` | Type cast without changing bit representation |
| | | | | | |
| 820 | `0x42a393` | **FLOAT_ADD** | `(unique, 0x10000939, 4)` | `(unique, 0x1000095d, 4), (unique, 0x10000931, 4)` | Floating-point addition |
| | | | | | |
| 821 | `0x42a395` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 822 | `0x42a397` | **INT_ADD** | `(unique, 0x10000e36, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 823 | `0x42a397` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 824 | `0x42a397` | **FLOAT_MULT** | `(unique, 0x10000951, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 825 | `0x42a397` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e36, 4)` | Type cast without changing bit representation |
| | | | | | |
| 826 | `0x42a39a` | **FLOAT_ADD** | `(unique, 0x10000945, 4)` | `(unique, 0x10000951, 4), (unique, 0x10000939, 4)` | Floating-point addition |
| | | | | | |
| 827 | `0x42a3a4` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x10000945, 4)` | Floating-point less-than |
| | | | | | |
| 828 | `0x42a3a7` | **CBRANCH** | `` | `(ram, 0x42a3b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 829 | `0x42a3a9` | **INT_ADD** | `(unique, 0x10000e3a, 4)` | `(stack, 0x4, 4), (const, 0x990, 4)` | Integer addition |
| 830 | `0x42a3a9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3e99999...` | Store value to memory address |
| 831 | `0x42a3a9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x42a3a9` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x42a3a9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x42a3a9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e3a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 835 | `0x42a3b3` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 836 | `0x42a3b3` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4...` | SSA phi-node: merge values from multiple contro... |
| 837 | `0x42a3b3` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 838 | `0x42a3bf` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x100006e9, 4)` | Floating-point less-than |
| | | | | | |
| 839 | `0x42a3c2` | **CBRANCH** | `` | `(ram, 0x42a3f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 840 | `0x42a3c8` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x100006e9, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 841 | `0x42a3d3` | **CBRANCH** | `` | `(ram, 0x42a3db, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 842 | `0x42a3d3` | **COPY** | `(unique, 0x10000cf8, 4)` | `(unique, 0x100006e9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 843 | `0x42a3db` | **COPY** | `(unique, 0x100009a1, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 844 | `0x42a3db` | **COPY** | `(unique, 0x10000cf4, 4)` | `(unique, 0x100009a1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 845 | `0x42a3e1` | **MULTIEQUAL** | `(unique, 0x10000989, 4)` | `(unique, 0x10000cf4, 4), (unique, 0x10000cf8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 846 | `0x42a3e7` | **FLOAT_SUB** | `(unique, 0x10000991, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000989, 4)` | Floating-point subtraction |
| | | | | | |
| 847 | `0x42a3e9` | **INT_ADD** | `(unique, 0x10000e3e, 4)` | `(stack, 0x4, 4), (const, 0x990, 4)` | Integer addition |
| 848 | `0x42a3e9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 849 | `0x42a3e9` | **FLOAT_MULT** | `(unique, 0x10000995, 4)` | `(unique, 0x10000991, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 850 | `0x42a3e9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e3e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 851 | `0x42a3ef` | **INT_ADD** | `(unique, 0x10000e42, 4)` | `(stack, 0x4, 4), (const, 0x990, 4)` | Integer addition |
| 852 | `0x42a3ef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100009...` | Store value to memory address |
| 853 | `0x42a3ef` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xebc, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x42a3ef` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xebc, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x42a3ef` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xebc, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x42a3ef` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e42, 4)` | Type cast without changing bit representation |
| | | | | | |
| 857 | `0x42a3f7` | **INT_ADD** | `(unique, 0x10000e46, 4)` | `(stack, 0x4, 4), (const, 0x990, 4)` | Integer addition |
| 858 | `0x42a3f7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 859 | `0x42a3f7` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 860 | `0x42a3f7` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 861 | `0x42a3f7` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 862 | `0x42a3f7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e46, 4)` | Type cast without changing bit representation |
| | | | | | |
| 863 | `0x42a3fd` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 864 | `0x42a408` | **CBRANCH** | `` | `(ram, 0x42a551, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 865 | `0x42a40e` | **INT_ADD** | `(unique, 0x10000e4a, 4)` | `(stack, 0x4, 4), (const, 0x3d0, 4)` | Integer addition |
| 866 | `0x42a40e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 867 | `0x42a40e` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 868 | `0x42a40e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e4a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 869 | `0x42a415` | **INT_ADD** | `(unique, 0x10000e4e, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 870 | `0x42a415` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 871 | `0x42a415` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e4e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 872 | `0x42a41c` | **INT2FLOAT** | `(unique, 0x10000a51, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 873 | `0x42a420` | **INT_ADD** | `(unique, 0x10000e52, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 874 | `0x42a420` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 875 | `0x42a420` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e52, 4)` | Type cast without changing bit representation |
| | | | | | |
| 876 | `0x42a423` | **INT_ADD** | `(unique, 0x10000e56, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 877 | `0x42a423` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 878 | `0x42a423` | **FLOAT_MULT** | `(unique, 0x100009b1, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 879 | `0x42a423` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e56, 4)` | Type cast without changing bit representation |
| | | | | | |
| 880 | `0x42a426` | **INT_ADD** | `(unique, 0x10000e5a, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 881 | `0x42a426` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 882 | `0x42a426` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e5a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 883 | `0x42a429` | **INT_ADD** | `(unique, 0x10000e5e, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 884 | `0x42a429` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 885 | `0x42a429` | **FLOAT_MULT** | `(unique, 0x10000a65, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 886 | `0x42a429` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e5e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 887 | `0x42a42c` | **FLOAT_ADD** | `(unique, 0x100009b9, 4)` | `(unique, 0x10000a65, 4), (unique, 0x100009b1, 4)` | Floating-point addition |
| | | | | | |
| 888 | `0x42a42e` | **INT_ADD** | `(unique, 0x10000e62, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 889 | `0x42a42e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 890 | `0x42a42e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e62, 4)` | Type cast without changing bit representation |
| | | | | | |
| 891 | `0x42a431` | **INT_ADD** | `(unique, 0x10000e66, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 892 | `0x42a431` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 893 | `0x42a431` | **FLOAT_MULT** | `(unique, 0x10000a59, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 894 | `0x42a431` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e66, 4)` | Type cast without changing bit representation |
| | | | | | |
| 895 | `0x42a434` | **FLOAT_ADD** | `(unique, 0x100009c5, 4)` | `(unique, 0x10000a59, 4), (unique, 0x100009b9, 4)` | Floating-point addition |
| | | | | | |
| 896 | `0x42a436` | **FLOAT_MULT** | `(unique, 0x100009cd, 4)` | `(unique, 0x100009c5, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| | | | | | |
| 897 | `0x42a43c` | **FLOAT_SUB** | `(unique, 0x100009d1, 4)` | `(unique, 0x10000a51, 4), (unique, 0x100009cd, 4)` | Floating-point subtraction |
| | | | | | |
| 898 | `0x42a43e` | **FLOAT_MULT** | `(unique, 0x100009d9, 4)` | `(unique, 0x100009d1, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 899 | `0x42a44a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x100009d9, 4)` | Floating-point less-than |
| | | | | | |
| 900 | `0x42a451` | **CBRANCH** | `` | `(ram, 0x42a470, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 901 | `0x42a461` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x100009d9, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 902 | `0x42a464` | **CBRANCH** | `` | `(ram, 0x42a470, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 903 | `0x42a468` | **COPY** | `(unique, 0x10000a2d, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 904 | `0x42a46e` | **BRANCH** | `` | `(ram, 0x42a487, 1)` | Unconditional jump to target address |
| | | | | | |
| 905 | `0x42a476` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x100009d9, 4)` | Floating-point less-than |
| | | | | | |
| 906 | `0x42a47d` | **CBRANCH** | `` | `(ram, 0x42a487, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 907 | `0x42a481` | **COPY** | `(unique, 0x10000a29, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 908 | `0x42a487` | **MULTIEQUAL** | `(unique, 0x10000a11, 4)` | `(unique, 0x10000a2d, 4), (unique, 0x100009d9, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 909 | `0x42a487` | **FLOAT_NEG** | `(unique, 0x10000a15, 4)` | `(unique, 0x10000a11, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 910 | `0x42a489` | **INT_ADD** | `(unique, 0x10000e6a, 4)` | `(stack, 0x4, 4), (const, 0x990, 4)` | Integer addition |
| 911 | `0x42a489` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 912 | `0x42a489` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000a15, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 913 | `0x42a489` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e6a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 914 | `0x42a494` | **CBRANCH** | `` | `(ram, 0x42a49e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 915 | `0x42a498` | **INT_ADD** | `(unique, 0x10000e6e, 4)` | `(stack, 0x4, 4), (const, 0x990, 4)` | Integer addition |
| 916 | `0x42a498` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 917 | `0x42a498` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e6e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 918 | `0x42a49e` | **INT_ADD** | `(unique, 0x10000e72, 4)` | `(stack, 0x4, 4), (const, 0x3d9, 4)` | Integer addition |
| 919 | `0x42a49e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 920 | `0x42a49e` | **MULTIEQUAL** | `(unique, 0x10000a19, 4)` | `(unique, 0x10000a15, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 921 | `0x42a49e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e72, 4)` | Type cast without changing bit representation |
| | | | | | |
| 922 | `0x42a4a4` | **INT_ADD** | `(unique, 0x10000e76, 4)` | `(stack, 0x4, 4), (const, 0x990, 4)` | Integer addition |
| 923 | `0x42a4a4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10000a...` | Store value to memory address |
| 924 | `0x42a4a4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1039, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x42a4a4` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1039, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x42a4a4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1039, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x42a4a4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e76, 4)` | Type cast without changing bit representation |
| | | | | | |
| 928 | `0x42a4aa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 929 | `0x42a4ac` | **CBRANCH** | `` | `(ram, 0x42a54f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 930 | `0x42a4b2` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0xbe4ccccd, 4), (unique, 0x10000a19, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 931 | `0x42a4bd` | **CBRANCH** | `` | `(ram, 0x42a551, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 932 | `0x42a4c3` | **INT_ADD** | `(unique, 0x10000e7a, 4)` | `(stack, 0x4, 4), (const, 0x9b8, 4)` | Integer addition |
| 933 | `0x42a4c3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 934 | `0x42a4c3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e7a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 935 | `0x42a4c9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 936 | `0x42a4cb` | **CBRANCH** | `` | `(ram, 0x42a55b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 937 | `0x42a4d1` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 938 | `0x42a4d8` | **INT_ADD** | `(unique, 0x10000e7e, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 939 | `0x42a4d8` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000e7e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 940 | `0x42a4db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 941 | `0x42a4dd` | **INT2FLOAT** | `(unique, 0x10000c50, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 942 | `0x42a4e5` | **INT_ADD** | `(unique, 0x10000e82, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 943 | `0x42a4e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 944 | `0x42a4e5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e82, 4)` | Type cast without changing bit representation |
| | | | | | |
| 945 | `0x42a4eb` | **FLOAT_MULT** | `(unique, 0x10000c24, 4)` | `(unique, 0x10000c50, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 946 | `0x42a4f9` | **FLOAT_MULT** | `(unique, 0x10000c28, 4)` | `(unique, 0x10000c24, 4), (const, 0x3a83126f, 4)` | Floating-point multiplication |
| | | | | | |
| 947 | `0x42a503` | **FLOAT_MULT** | `(unique, 0x10000c2c, 4)` | `(unique, 0x17200, 4), (unique, 0x10000c28, 4)` | Floating-point multiplication |
| | | | | | |
| 948 | `0x42a509` | **FLOAT_MULT** | `(unique, 0x10000c30, 4)` | `(unique, 0x17200, 4), (unique, 0x10000c28, 4)` | Floating-point multiplication |
| | | | | | |
| 949 | `0x42a511` | **FLOAT_MULT** | `(unique, 0x10000c34, 4)` | `(unique, 0x10000c28, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 950 | `0x42a51b` | **INT_ADD** | `(unique, 0x10000e86, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 951 | `0x42a51b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 952 | `0x42a51b` | **FLOAT_ADD** | `(unique, 0x10000c40, 4)` | `(unique, 0x10000c2c, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 953 | `0x42a51b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e86, 4)` | Type cast without changing bit representation |
| | | | | | |
| 954 | `0x42a52a` | **INT_ADD** | `(unique, 0x10000e8a, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 955 | `0x42a52a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 956 | `0x42a52a` | **FLOAT_ADD** | `(unique, 0x10000a7d, 4)` | `(unique, 0x10000c30, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 957 | `0x42a52a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e8a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 958 | `0x42a539` | **INT_ADD** | `(unique, 0x10000e8e, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 959 | `0x42a539` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 960 | `0x42a539` | **FLOAT_ADD** | `(unique, 0x10000a89, 4)` | `(unique, 0x10000c34, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 961 | `0x42a539` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e8e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 962 | `0x42a53c` | **INT_ADD** | `(unique, 0x10000e92, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 963 | `0x42a53c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000c...` | Store value to memory address |
| 964 | `0x42a53c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x42a53c` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x42a53c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x42a53c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e92, 4)` | Type cast without changing bit representation |
| | | | | | |
| 968 | `0x42a53f` | **INT_ADD** | `(unique, 0x10000e96, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 969 | `0x42a53f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000a...` | Store value to memory address |
| 970 | `0x42a53f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x112f, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x42a53f` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x112f, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x42a53f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x112f, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x42a53f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e96, 4)` | Type cast without changing bit representation |
| | | | | | |
| 974 | `0x42a54a` | **INT_ADD** | `(unique, 0x10000e9a, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 975 | `0x42a54a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000a...` | Store value to memory address |
| 976 | `0x42a54a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1140, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x42a54a` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1140, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x42a54a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1140, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x42a54a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e9a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 980 | `0x42a54d` | **BRANCH** | `` | `(ram, 0x42a551, 1)` | Unconditional jump to target address |
| | | | | | |
| 981 | `0x42a551` | **INT_ADD** | `(unique, 0x10000e9e, 4)` | `(stack, 0x4, 4), (const, 0x9b8, 4)` | Integer addition |
| 982 | `0x42a551` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 983 | `0x42a551` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 984 | `0x42a551` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4...` | SSA phi-node: merge values from multiple contro... |
| 985 | `0x42a551` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 986 | `0x42a551` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e9e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 987 | `0x42a557` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 988 | `0x42a559` | **CBRANCH** | `` | `(ram, 0x42a5a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 989 | `0x42a55b` | **INT_ADD** | `(unique, 0x10000ea2, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 990 | `0x42a55b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 991 | `0x42a55b` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 992 | `0x42a55b` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 993 | `0x42a55b` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 994 | `0x42a55b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ea2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 995 | `0x42a55e` | **INT_ADD** | `(unique, 0x10000ea6, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 996 | `0x42a55e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000ea6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 997 | `0x42a561` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 998 | `0x42a567` | **INT_ADD** | `(unique, 0x10000eaa, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 999 | `0x42a567` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1000 | `0x42a567` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000eaa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1001 | `0x42a581` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 1002 | `0x42a581` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1173, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x42a581` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1173, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x42a581` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1173, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x42a581` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x100006e9, 4), (const, 0x1173, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x42a581` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1173, 4)` | Indirect effect: value implicitly modified thro... |
| 1007 | `0x42a581` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1173, 4)` | Indirect effect: value implicitly modified thro... |
| 1008 | `0x42a581` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1173, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x42a581` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1173, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x42a581` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1173, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x42a581` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1173, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x42a581` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1173, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x42a581` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1173, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x42a581` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1173, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x42a581` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1173, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x42a581` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1173, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x42a581` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1173, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x42a581` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1173, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x42a581` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1173, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1020 | `0x42a58a` | **INT_ADD** | `(unique, 0x10000eae, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 1021 | `0x42a58a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1022 | `0x42a58a` | **FLOAT_MULT** | `(unique, 0x10000a99, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1023 | `0x42a58a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000eae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1024 | `0x42a591` | **INT_ADD** | `(unique, 0x10000eb2, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 1025 | `0x42a591` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1026 | `0x42a591` | **FLOAT_MULT** | `(unique, 0x10000ac5, 4)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 1027 | `0x42a591` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000eb2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1028 | `0x42a594` | **FLOAT_ADD** | `(unique, 0x10000aa1, 4)` | `(unique, 0x10000ac5, 4), (unique, 0x10000a99, 4)` | Floating-point addition |
| | | | | | |
| 1029 | `0x42a59a` | **INT_ADD** | `(unique, 0x10000eb6, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 1030 | `0x42a59a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1031 | `0x42a59a` | **FLOAT_MULT** | `(unique, 0x10000ab9, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1032 | `0x42a59a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000eb6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1033 | `0x42a59d` | **FLOAT_ADD** | `(unique, 0x10000aad, 4)` | `(unique, 0x10000ab9, 4), (unique, 0x10000aa1, 4)` | Floating-point addition |
| | | | | | |
| 1034 | `0x42a59f` | **FLOAT_ADD** | `(unique, 0x10000ab5, 4)` | `(unique, 0x10000aad, 4), (unique, 0x10000aad, 4)` | Floating-point addition |
| | | | | | |
| 1035 | `0x42a5a1` | **INT_ADD** | `(unique, 0x10000eba, 4)` | `(stack, 0x4, 4), (const, 0x990, 4)` | Integer addition |
| 1036 | `0x42a5a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10000a...` | Store value to memory address |
| 1037 | `0x42a5a1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1038 | `0x42a5a1` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1039 | `0x42a5a1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1040 | `0x42a5a1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000eba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1041 | `0x42a5a7` | **INT_ADD** | `(unique, 0x10000ebe, 4)` | `(stack, 0x4, 4), (const, 0x990, 4)` | Integer addition |
| 1042 | `0x42a5a7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1043 | `0x42a5a7` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1044 | `0x42a5a7` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 1045 | `0x42a5a7` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1046 | `0x42a5a7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ebe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1047 | `0x42a5ad` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 1048 | `0x42a5b8` | **CBRANCH** | `` | `(ram, 0x42a5e5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1049 | `0x42a5ba` | **INT_ADD** | `(unique, 0x10000ec2, 4)` | `(stack, 0x4, 4), (const, 0x990, 4)` | Integer addition |
| 1050 | `0x42a5ba` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1051 | `0x42a5ba` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ec2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1052 | `0x42a5cc` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0xbf800000, 4)` | Floating-point less-than |
| | | | | | |
| 1053 | `0x42a5cf` | **CBRANCH** | `` | `(ram, 0x42a5e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1054 | `0x42a5d2` | **INT_ADD** | `(unique, 0x10000ec6, 4)` | `(stack, 0x4, 4), (const, 0x990, 4)` | Integer addition |
| 1055 | `0x42a5d2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xbf80000...` | Store value to memory address |
| 1056 | `0x42a5d2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified thro... |
| 1057 | `0x42a5d2` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified thro... |
| 1058 | `0x42a5d2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified thro... |
| 1059 | `0x42a5d2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ec6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1060 | `0x42a5e4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1061 | `0x42a5e4` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 1062 | `0x42a5e4` | **COPY** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4)` | Direct copy/assignment of a value |
| 1063 | `0x42a5e4` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1064 | `0x42a5e5` | **INT_ADD** | `(unique, 0x10000eca, 4)` | `(stack, 0x4, 4), (const, 0x990, 4)` | Integer addition |
| 1065 | `0x42a5e5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1066 | `0x42a5e5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000eca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1067 | `0x42a5eb` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1068 | `0x42a5f6` | **CBRANCH** | `` | `(ram, 0x42a60e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1069 | `0x42a5f8` | **INT_ADD** | `(unique, 0x10000ece, 4)` | `(stack, 0x4, 4), (const, 0x990, 4)` | Integer addition |
| 1070 | `0x42a5f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1071 | `0x42a5f8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ece, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1072 | `0x42a5ff` | **INT_ADD** | `(unique, 0x10000ed2, 4)` | `(stack, 0x4, 4), (const, 0x990, 4)` | Integer addition |
| 1073 | `0x42a5ff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1074 | `0x42a5ff` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x129d, 4)` | Indirect effect: value implicitly modified thro... |
| 1075 | `0x42a5ff` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x129d, 4)` | Indirect effect: value implicitly modified thro... |
| 1076 | `0x42a5ff` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x129d, 4)` | Indirect effect: value implicitly modified thro... |
| 1077 | `0x42a5ff` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ed2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1078 | `0x42a60d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1079 | `0x42a60d` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 1080 | `0x42a60d` | **COPY** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4)` | Direct copy/assignment of a value |
| 1081 | `0x42a60d` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1082 | `0x42a60f` | **INT_ADD** | `(unique, 0x10000ed6, 4)` | `(stack, 0x4, 4), (const, 0x990, 4)` | Integer addition |
| 1083 | `0x42a60f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 1084 | `0x42a60f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x12b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1085 | `0x42a60f` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x12b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1086 | `0x42a60f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x12b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1087 | `0x42a60f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ed6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1088 | `0x42a621` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1089 | `0x42a621` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 1090 | `0x42a621` | **COPY** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4)` | Direct copy/assignment of a value |
| 1091 | `0x42a621` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_REM** | Unsigned integer remainder / modulo |
| **INT_LESS** | Unsigned integer less-than (<) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT2FLOAT** | P-code operation |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_AND** | Bitwise AND |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **RETURN** | Return from current function |