_Part 2 of 3_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 700 | `0x42e3b2` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 701 | `0x42e3b2` | **INT_ADD** | `(unique, 0x100008d6, 4)` | `(unique, 0x7100, 4), (unique, 0x100008d2, 4)` | Integer addition |
| 702 | `0x42e3b2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 703 | `0x42e3b2` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 704 | `0x42e3b2` | **CAST** | `(unique, 0x100008d2, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 705 | `0x42e3b2` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100008d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 706 | `0x42e3b7` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 707 | `0x42e3b9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100006c3, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 708 | `0x42e3b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100008da, 4)` | Load value from memory address |
| 709 | `0x42e3b9` | **PTRSUB** | `(unique, 0x100006c3, 4)` | `(const, 0x0, 4), (const, 0x96fdf4, 4)` | Pointer subtraction or struct field offset access |
| 710 | `0x42e3b9` | **CAST** | `(unique, 0x100008da, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 711 | `0x42e3bf` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 712 | `0x42e3bf` | **INT_ADD** | `(unique, 0x100008de, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 713 | `0x42e3bf` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 714 | `0x42e3bf` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100008de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 715 | `0x42e3c3` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 716 | `0x42e3cd` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000168, 2)` | Zero-extend integer to a larger bit-width |
| 717 | `0x42e3cd` | **INT_RIGHT** | `(unique, 0x10000168, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 718 | `0x42e3d0` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 719 | `0x42e3d3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000627, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 720 | `0x42e3d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100008e2, 4)` | Load value from memory address |
| 721 | `0x42e3d3` | **PTRSUB** | `(unique, 0x10000627, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 722 | `0x42e3d3` | **CAST** | `(unique, 0x100008e2, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 723 | `0x42e3db` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 724 | `0x42e3dd` | **CBRANCH** | `` | `(ram, 0x42e438, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 725 | `0x42e3dd` | **COPY** | `(unique, 0x10000701, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 726 | `0x42e3df` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000066f, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 727 | `0x42e3df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100008e6, 4)` | Load value from memory address |
| 728 | `0x42e3df` | **PTRSUB** | `(unique, 0x1000066f, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 729 | `0x42e3df` | **CAST** | `(unique, 0x100008e6, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 730 | `0x42e3ea` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 731 | `0x42e3f0` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 732 | `0x42e3f3` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 733 | `0x42e3f5` | **INT_ADD** | `(unique, 0x100008ea, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 734 | `0x42e3f5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 735 | `0x42e3f5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (stack, 0xffffffffffffffc8, 2)` | Integer equality comparison (==) |
| 736 | `0x42e3f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 737 | `0x42e3f9` | **CBRANCH** | `` | `(ram, 0x42e40c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 738 | `0x42e400` | **INT_ADD** | `(unique, 0x100008ee, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Integer addition |
| 739 | `0x42e400` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 740 | `0x42e400` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (stack, 0xffffffffffffffca, 2)` | Integer equality comparison (==) |
| 741 | `0x42e400` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 742 | `0x42e404` | **CBRANCH** | `` | `(ram, 0x42e40c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 743 | `0x42e406` | **INT_ADD** | `(unique, 0x100008f6, 4)` | `(register, 0x4, 4), (const, 0xb, 4)` | Integer addition |
| 744 | `0x42e406` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 745 | `0x42e406` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x38, 1)` | Bitwise AND |
| 746 | `0x42e406` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 747 | `0x42e406` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 748 | `0x42e40a` | **BRANCH** | `` | `(ram, 0x42e410, 1)` | Unconditional jump to target address |
| | | | | | |
| 749 | `0x42e40c` | **INT_ADD** | `(unique, 0x100008f2, 4)` | `(register, 0x4, 4), (const, 0xb, 4)` | Integer addition |
| 750 | `0x42e40c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 751 | `0x42e40c` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| 752 | `0x42e40c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 753 | `0x42e410` | **MULTIEQUAL** | `(unique, 0xada00, 1)` | `(unique, 0xada00, 1), (unique, 0xada00, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 754 | `0x42e419` | **INT_ADD** | `(unique, 0x100008fa, 4)` | `(stack, 0x4, 4), (const, 0x394, 4)` | Integer addition |
| 755 | `0x42e419` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 756 | `0x42e419` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffc4, 2), (unique, 0x17100, 2)` | Integer inequality comparison (!=) |
| 757 | `0x42e419` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 758 | `0x42e420` | **CBRANCH** | `` | `(ram, 0x42e430, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 759 | `0x42e427` | **INT_ADD** | `(unique, 0x100008fe, 4)` | `(stack, 0x4, 4), (const, 0x396, 4)` | Integer addition |
| 760 | `0x42e427` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 761 | `0x42e427` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffc6, 2), (unique, 0x17100, 2)` | Integer inequality comparison (!=) |
| 762 | `0x42e427` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 763 | `0x42e42e` | **CBRANCH** | `` | `(ram, 0x42e438, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 764 | `0x42e42e` | **COPY** | `(unique, 0x10000705, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 765 | `0x42e432` | **CBRANCH** | `` | `(ram, 0x42e463, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 766 | `0x42e432` | **COPY** | `(unique, 0x10000709, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 767 | `0x42e438` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x100006fd, 4), (unique, 0x10000701, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 768 | `0x42e440` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 769 | `0x42e447` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (unique, 0x10000902, 4)` | Signed integer less-than (<) |
| 770 | `0x42e447` | **CBRANCH** | `` | `(ram, 0x42e34a, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 771 | `0x42e447` | **CAST** | `(unique, 0x10000902, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 772 | `0x42e44d` | **MULTIEQUAL** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (ram, 0x969070, 1)` | SSA phi-node: merge values from multiple contro... |
| 773 | `0x42e44d` | **MULTIEQUAL** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (ram, 0x969074, 4)` | SSA phi-node: merge values from multiple contro... |
| 774 | `0x42e44d` | **MULTIEQUAL** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (ram, 0x969078, 4)` | SSA phi-node: merge values from multiple contro... |
| 775 | `0x42e44d` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 776 | `0x42e44d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 777 | `0x42e451` | **INT_ADD** | `(unique, 0x10000906, 4)` | `(stack, 0x4, 4), (const, 0x3a6, 4)` | Integer addition |
| 778 | `0x42e451` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 779 | `0x42e451` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000906, 4)` | Type cast without changing bit representation |
| | | | | | |
| 780 | `0x42e458` | **INT_ADD** | `(unique, 0x1000090a, 4)` | `(stack, 0x4, 4), (const, 0x394, 4)` | Integer addition |
| 781 | `0x42e458` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 782 | `0x42e458` | **INDIRECT** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (const, 0x816, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x42e458` | **INDIRECT** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (const, 0x816, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x42e458` | **INDIRECT** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (const, 0x816, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x42e458` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x816, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x42e458` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000090a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 787 | `0x42e468` | **MULTIEQUAL** | `(register, 0x14, 2)` | `(unique, 0x17100, 2), (unique, 0x17100, 2), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 788 | `0x42e468` | **MULTIEQUAL** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (ram, 0x969070, 1), (ram, 0x969070, 1...` | SSA phi-node: merge values from multiple contro... |
| 789 | `0x42e468` | **MULTIEQUAL** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (ram, 0x969074, 4), (ram, 0x969074, 4...` | SSA phi-node: merge values from multiple contro... |
| 790 | `0x42e468` | **MULTIEQUAL** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (ram, 0x969078, 4), (ram, 0x969078, 4...` | SSA phi-node: merge values from multiple contro... |
| 791 | `0x42e468` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 792 | `0x42e468` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbf, 1)` | `(stack, 0xffffffffffffffbf, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 793 | `0x42e468` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 794 | `0x42e468` | **SUBPIECE** | `(stack, 0xffffffffffffffc4, 2)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 795 | `0x42e468` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 796 | `0x42e468` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 797 | `0x42e468` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 798 | `0x42e468` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 799 | `0x42e468` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 800 | `0x42e468` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 801 | `0x42e46d` | **INT_ADD** | `(unique, 0x1000090e, 4)` | `(stack, 0x4, 4), (const, 0x394, 4)` | Integer addition |
| 802 | `0x42e46d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 803 | `0x42e46d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffc4, 2), (unique, 0x17100, 2)` | Integer equality comparison (==) |
| 804 | `0x42e46d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000090e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 805 | `0x42e474` | **CBRANCH** | `` | `(ram, 0x42e4c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 806 | `0x42e476` | **SUBPIECE** | `(stack, 0xffffffffffffffc6, 2)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 807 | `0x42e47b` | **INT_ADD** | `(unique, 0x10000912, 4)` | `(stack, 0x4, 4), (const, 0x396, 4)` | Integer addition |
| 808 | `0x42e47b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 809 | `0x42e47b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffc6, 2), (unique, 0x17100, 2)` | Integer equality comparison (==) |
| 810 | `0x42e47b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000912, 4)` | Type cast without changing bit representation |
| | | | | | |
| 811 | `0x42e482` | **CBRANCH** | `` | `(ram, 0x42e4c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 812 | `0x42e484` | **INT_ADD** | `(unique, 0x10000916, 4)` | `(stack, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 813 | `0x42e484` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 814 | `0x42e484` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000916, 4)` | Type cast without changing bit representation |
| | | | | | |
| 815 | `0x42e489` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 816 | `0x42e48c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x18, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 817 | `0x42e48f` | **CBRANCH** | `` | `(ram, 0x42e4c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 818 | `0x42e491` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 819 | `0x42e493` | **INT_OR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x18, 1)` | Bitwise OR |
| | | | | | |
| 820 | `0x42e495` | **INT_ADD** | `(unique, 0x1000091a, 4)` | `(stack, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 821 | `0x42e495` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 822 | `0x42e495` | **INDIRECT** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (const, 0x86b, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x42e495` | **INDIRECT** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x42e495` | **INDIRECT** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x42e495` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x42e495` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000091a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 827 | `0x42e498` | **INT_ADD** | `(unique, 0x1000091e, 4)` | `(stack, 0x4, 4), (const, 0x3bb, 4)` | Integer addition |
| 828 | `0x42e498` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 829 | `0x42e498` | **INDIRECT** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (const, 0x86e, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x42e498` | **INDIRECT** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x42e498` | **INDIRECT** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x42e498` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x42e498` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000091e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 834 | `0x42e4a5` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7d0, 4)` | Integer addition |
| | | | | | |
| 835 | `0x42e4ab` | **INT_ADD** | `(unique, 0x10000922, 4)` | `(stack, 0x4, 4), (const, 0x3ac, 4)` | Integer addition |
| 836 | `0x42e4ab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 837 | `0x42e4ab` | **INDIRECT** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (const, 0x87b, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x42e4ab` | **INDIRECT** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (const, 0x87b, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x42e4ab` | **INDIRECT** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (const, 0x87b, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x42e4ab` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x87b, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x42e4ab` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000922, 4)` | Type cast without changing bit representation |
| | | | | | |
| 842 | `0x42e4b6` | **INT_ADD** | `(unique, 0x10000926, 4)` | `(stack, 0x4, 4), (const, 0x3b0, 4)` | Integer addition |
| 843 | `0x42e4b6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 844 | `0x42e4b6` | **INDIRECT** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (const, 0x87f, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x42e4b6` | **INDIRECT** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x42e4b6` | **INDIRECT** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x42e4b6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x42e4b6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000926, 4)` | Type cast without changing bit representation |
| | | | | | |
| 849 | `0x42e4bc` | **INT_ADD** | `(unique, 0x1000092a, 4)` | `(stack, 0x4, 4), (const, 0xb8, 4)` | Integer addition |
| 850 | `0x42e4bc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 851 | `0x42e4bc` | **INDIRECT** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x42e4bc` | **INDIRECT** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x42e4bc` | **INDIRECT** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x42e4bc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x42e4bc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000092a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 856 | `0x42e4c3` | **INT_ADD** | `(unique, 0x1000092e, 4)` | `(stack, 0x4, 4), (const, 0x394, 4)` | Integer addition |
| 857 | `0x42e4c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 858 | `0x42e4c3` | **MULTIEQUAL** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (ram, 0x969070, 1), (ram, 0x969070, 1...` | SSA phi-node: merge values from multiple contro... |
| 859 | `0x42e4c3` | **MULTIEQUAL** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (ram, 0x969074, 4), (ram, 0x969074, 4...` | SSA phi-node: merge values from multiple contro... |
| 860 | `0x42e4c3` | **MULTIEQUAL** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (ram, 0x969078, 4), (ram, 0x969078, 4...` | SSA phi-node: merge values from multiple contro... |
| 861 | `0x42e4c3` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 862 | `0x42e4c3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000092e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 863 | `0x42e4cb` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 864 | `0x42e4ce` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 865 | `0x42e4d1` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 866 | `0x42e4d8` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 867 | `0x42e4d8` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000062b, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 868 | `0x42e4d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000932, 4)` | Load value from memory address |
| 869 | `0x42e4d8` | **PTRSUB** | `(unique, 0x1000062b, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 870 | `0x42e4d8` | **CAST** | `(unique, 0x10000932, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 871 | `0x42e4df` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x1a, 4)` | Integer addition |
| 872 | `0x42e4df` | **INT_ADD** | `(unique, 0x10000936, 4)` | `(unique, 0x7100, 4), (register, 0x8, 4)` | Integer addition |
| 873 | `0x42e4df` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 874 | `0x42e4df` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000936, 4)` | Type cast without changing bit representation |
| | | | | | |
| 875 | `0x42e4e4` | **INT_RIGHT** | `(unique, 0x10000193, 1)` | `(unique, 0x17000, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 876 | `0x42e4e7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000193, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 877 | `0x42e4e8` | **CBRANCH** | `` | `(ram, 0x42e55f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 878 | `0x42e4ea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000193, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 879 | `0x42e4eb` | **CBRANCH** | `` | `(ram, 0x42e52d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 880 | `0x42e4ed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000193, 1), (const, 0xa, 1)` | Integer equality comparison (==) |
| | | | | | |
| 881 | `0x42e4f0` | **CBRANCH** | `` | `(ram, 0x42e5a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 882 | `0x42e4f6` | **INT_ADD** | `(unique, 0x1000096e, 4)` | `(stack, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 883 | `0x42e4f6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 884 | `0x42e4f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000096e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 885 | `0x42e4f9` | **INT_ADD** | `(unique, 0x10000972, 4)` | `(stack, 0x4, 4), (const, 0x3bb, 4)` | Integer addition |
| 886 | `0x42e4f9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 887 | `0x42e4f9` | **INDIRECT** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (const, 0x908, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x42e4f9` | **INDIRECT** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (const, 0x908, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x42e4f9` | **INDIRECT** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (const, 0x908, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x42e4f9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x908, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x42e4f9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000972, 4)` | Type cast without changing bit representation |
| | | | | | |
| 892 | `0x42e506` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2710, 4)` | Integer addition |
| | | | | | |
| 893 | `0x42e50c` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 894 | `0x42e50f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| | | | | | |
| 895 | `0x42e512` | **INT_ADD** | `(unique, 0x10000976, 4)` | `(stack, 0x4, 4), (const, 0x3bc, 4)` | Integer addition |
| 896 | `0x42e512` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 897 | `0x42e512` | **INDIRECT** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x42e512` | **INDIRECT** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x42e512` | **INDIRECT** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x42e512` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x42e512` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000976, 4)` | Type cast without changing bit representation |
| | | | | | |
| 902 | `0x42e518` | **CBRANCH** | `` | `(ram, 0x42e5a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 903 | `0x42e526` | **CALL** | `` | `(ram, 0x41b980, 8), (const, 0x0, 4)` | Direct function call |
| 904 | `0x42e526` | **INDIRECT** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (const, 0x932, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x42e526` | **INDIRECT** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x42e526` | **INDIRECT** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x42e526` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x42e526` | **INDIRECT** | `(stack, 0xffffffffffffffbf, 1)` | `(stack, 0xffffffffffffffbf, 1), (const, 0x932, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x42e526` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x42e526` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x42e526` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x42e526` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x42e526` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x42e526` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x42e526` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 916 | `0x42e52b` | **BRANCH** | `` | `(ram, 0x42e5a3, 1)` | Unconditional jump to target address |
| | | | | | |
| 917 | `0x42e52d` | **INT_ADD** | `(unique, 0x1000094e, 4)` | `(stack, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 918 | `0x42e52d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 919 | `0x42e52d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000094e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 920 | `0x42e530` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 921 | `0x42e532` | **INT_OR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x18, 1)` | Bitwise OR |
| | | | | | |
| 922 | `0x42e534` | **INT_ADD** | `(unique, 0x10000952, 4)` | `(stack, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 923 | `0x42e534` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 924 | `0x42e534` | **INDIRECT** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (const, 0x1599, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x42e534` | **INDIRECT** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (const, 0x1599, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x42e534` | **INDIRECT** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (const, 0x1599, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x42e534` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1599, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x42e534` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000952, 4)` | Type cast without changing bit representation |
| | | | | | |
| 929 | `0x42e537` | **INT_ADD** | `(unique, 0x10000956, 4)` | `(stack, 0x4, 4), (const, 0x3bb, 4)` | Integer addition |
| 930 | `0x42e537` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 931 | `0x42e537` | **INDIRECT** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (const, 0x159c, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x42e537` | **INDIRECT** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (const, 0x159c, 4)` | Indirect effect: value implicitly modified thro... |
| 933 | `0x42e537` | **INDIRECT** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (const, 0x159c, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x42e537` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x159c, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x42e537` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000956, 4)` | Type cast without changing bit representation |
| | | | | | |
| 936 | `0x42e544` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7d0, 4)` | Integer addition |
| | | | | | |
| 937 | `0x42e54a` | **INT_ADD** | `(unique, 0x1000095a, 4)` | `(stack, 0x4, 4), (const, 0x3ac, 4)` | Integer addition |
| 938 | `0x42e54a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 939 | `0x42e54a` | **INDIRECT** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (const, 0x15a9, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x42e54a` | **INDIRECT** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (const, 0x15a9, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0x42e54a` | **INDIRECT** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (const, 0x15a9, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x42e54a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x15a9, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x42e54a` | **COPY** | `(unique, 0x100006dd, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 944 | `0x42e54a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000095a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 945 | `0x42e556` | **INT_ADD** | `(unique, 0x1000095e, 4)` | `(stack, 0x4, 4), (const, 0x3ba, 4)` | Integer addition |
| 946 | `0x42e556` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x2d, 1)` | Store value to memory address |
| 947 | `0x42e556` | **INDIRECT** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (const, 0x15ad, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x42e556` | **INDIRECT** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (const, 0x15ad, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x42e556` | **INDIRECT** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (const, 0x15ad, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x42e556` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x15ad, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0x42e556` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000095e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 952 | `0x42e55d` | **BRANCH** | `` | `(ram, 0x42e58f, 1)` | Unconditional jump to target address |
| | | | | | |
| 953 | `0x42e55f` | **INT_ADD** | `(unique, 0x1000093a, 4)` | `(stack, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 954 | `0x42e55f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 955 | `0x42e55f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000093a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 956 | `0x42e562` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 957 | `0x42e564` | **INT_OR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x18, 1)` | Bitwise OR |
| | | | | | |
| 958 | `0x42e566` | **INT_ADD** | `(unique, 0x1000093e, 4)` | `(stack, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 959 | `0x42e566` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 960 | `0x42e566` | **INDIRECT** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (const, 0x15cf, 4)` | Indirect effect: value implicitly modified thro... |
| 961 | `0x42e566` | **INDIRECT** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (const, 0x15cf, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x42e566` | **INDIRECT** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (const, 0x15cf, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x42e566` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x15cf, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x42e566` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000093e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 965 | `0x42e569` | **INT_ADD** | `(unique, 0x10000942, 4)` | `(stack, 0x4, 4), (const, 0x3bb, 4)` | Integer addition |
| 966 | `0x42e569` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 967 | `0x42e569` | **INDIRECT** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (const, 0x15d2, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x42e569` | **INDIRECT** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (const, 0x15d2, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x42e569` | **INDIRECT** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (const, 0x15d2, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x42e569` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x15d2, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x42e569` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000942, 4)` | Type cast without changing bit representation |
| | | | | | |
| 972 | `0x42e576` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7d0, 4)` | Integer addition |
| | | | | | |
| 973 | `0x42e57c` | **INT_ADD** | `(unique, 0x10000946, 4)` | `(stack, 0x4, 4), (const, 0x3ac, 4)` | Integer addition |
| 974 | `0x42e57c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 975 | `0x42e57c` | **INDIRECT** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (const, 0x15df, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x42e57c` | **INDIRECT** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (const, 0x15df, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x42e57c` | **INDIRECT** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (const, 0x15df, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x42e57c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x15df, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x42e57c` | **COPY** | `(unique, 0x100006e1, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 980 | `0x42e57c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000946, 4)` | Type cast without changing bit representation |
| | | | | | |
| 981 | `0x42e588` | **INT_ADD** | `(unique, 0x1000094a, 4)` | `(stack, 0x4, 4), (const, 0x3ba, 4)` | Integer addition |
| 982 | `0x42e588` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x2e, 1)` | Store value to memory address |
| 983 | `0x42e588` | **INDIRECT** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (const, 0x15e3, 4)` | Indirect effect: value implicitly modified thro... |
| 984 | `0x42e588` | **INDIRECT** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (const, 0x15e3, 4)` | Indirect effect: value implicitly modified thro... |
| 985 | `0x42e588` | **INDIRECT** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (const, 0x15e3, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x42e588` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x15e3, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x42e588` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000094a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 988 | `0x42e58f` | **INT_ADD** | `(unique, 0x10000962, 4)` | `(stack, 0x4, 4), (const, 0x3b0, 4)` | Integer addition |
| 989 | `0x42e58f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 990 | `0x42e58f` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x100006dd, 4), (unique, 0x100006e1, 4)` | SSA phi-node: merge values from multiple contro... |
| 991 | `0x42e58f` | **INDIRECT** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (const, 0x15b1, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x42e58f` | **MULTIEQUAL** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (ram, 0x969070, 1)` | SSA phi-node: merge values from multiple contro... |
| 993 | `0x42e58f` | **INDIRECT** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (const, 0x15b1, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x42e58f` | **MULTIEQUAL** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (ram, 0x969074, 4)` | SSA phi-node: merge values from multiple contro... |
| 995 | `0x42e58f` | **INDIRECT** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (const, 0x15b1, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x42e58f` | **MULTIEQUAL** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (ram, 0x969078, 4)` | SSA phi-node: merge values from multiple contro... |
| 997 | `0x42e58f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x15b1, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x42e58f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 999 | `0x42e58f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000962, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1000 | `0x42e595` | **INT_ADD** | `(unique, 0x10000966, 4)` | `(stack, 0x4, 4), (const, 0xb8, 4)` | Integer addition |
| 1001 | `0x42e595` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 1002 | `0x42e595` | **INDIRECT** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (const, 0x15b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x42e595` | **INDIRECT** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (const, 0x15b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x42e595` | **INDIRECT** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (const, 0x15b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x42e595` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x15b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x42e595` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000966, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1007 | `0x42e59c` | **INT_ADD** | `(unique, 0x1000096a, 4)` | `(stack, 0x4, 4), (const, 0x3b9, 4)` | Integer addition |
| 1008 | `0x42e59c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 1009 | `0x42e59c` | **INDIRECT** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (const, 0x15b7, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x42e59c` | **INDIRECT** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (const, 0x15b7, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x42e59c` | **INDIRECT** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (const, 0x15b7, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x42e59c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x15b7, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x42e59c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000096a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1014 | `0x42e5a3` | **INT_ADD** | `(unique, 0x1000097a, 4)` | `(stack, 0x4, 4), (const, 0x390, 4)` | Integer addition |
| 1015 | `0x42e5a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1016 | `0x42e5a3` | **MULTIEQUAL** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (ram, 0x969070, 1), (ram, 0x969070, 1...` | SSA phi-node: merge values from multiple contro... |
| 1017 | `0x42e5a3` | **MULTIEQUAL** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (ram, 0x969074, 4), (ram, 0x969074, 4...` | SSA phi-node: merge values from multiple contro... |
| 1018 | `0x42e5a3` | **MULTIEQUAL** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (ram, 0x969078, 4), (ram, 0x969078, 4...` | SSA phi-node: merge values from multiple contro... |
| 1019 | `0x42e5a3` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1020 | `0x42e5a3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbf, 1)` | `(stack, 0xffffffffffffffbf, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1021 | `0x42e5a3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1022 | `0x42e5a3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1023 | `0x42e5a3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1024 | `0x42e5a3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1025 | `0x42e5a3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1026 | `0x42e5a3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1027 | `0x42e5a3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1028 | `0x42e5a3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000097a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1029 | `0x42e5b7` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1030 | `0x42e5ba` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 1031 | `0x42e5bd` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 1032 | `0x42e5c0` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1033 | `0x42e5c0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000062f, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1034 | `0x42e5c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000097e, 4)` | Load value from memory address |
| 1035 | `0x42e5c0` | **PTRSUB** | `(unique, 0x1000062f, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 1036 | `0x42e5c0` | **CAST** | `(unique, 0x1000097e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1037 | `0x42e5c7` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x1a, 4)` | Integer addition |
| 1038 | `0x42e5c7` | **INT_ADD** | `(unique, 0x10000982, 4)` | `(unique, 0x7100, 4), (register, 0x8, 4)` | Integer addition |
| 1039 | `0x42e5c7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1040 | `0x42e5c7` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000982, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1041 | `0x42e5cb` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xf0, 1)` | Bitwise AND |
| | | | | | |
| 1042 | `0x42e5ce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x90, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1043 | `0x42e5d1` | **CBRANCH** | `` | `(ram, 0x42e605, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1044 | `0x42e5d3` | **INT_ADD** | `(unique, 0x10000986, 4)` | `(stack, 0x4, 4), (const, 0x4a4, 4)` | Integer addition |
| 1045 | `0x42e5d3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1046 | `0x42e5d3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 1047 | `0x42e5d3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000986, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1048 | `0x42e5da` | **CBRANCH** | `` | `(ram, 0x42e605, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1049 | `0x42e5dc` | **INT_ADD** | `(unique, 0x1000098a, 4)` | `(stack, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 1050 | `0x42e5dc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1051 | `0x42e5dc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000098a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1052 | `0x42e5df` | **INT_ADD** | `(unique, 0x1000098e, 4)` | `(stack, 0x4, 4), (const, 0x3bb, 4)` | Integer addition |
| 1053 | `0x42e5df` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 1054 | `0x42e5df` | **INDIRECT** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (const, 0x99d, 4)` | Indirect effect: value implicitly modified thro... |
| 1055 | `0x42e5df` | **INDIRECT** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified thro... |
| 1056 | `0x42e5df` | **INDIRECT** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified thro... |
| 1057 | `0x42e5df` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified thro... |
| 1058 | `0x42e5df` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000098e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1059 | `0x42e5eb` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1194, 4)` | Integer addition |
| | | | | | |
| 1060 | `0x42e5f0` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 1061 | `0x42e5f3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1062 | `0x42e5f6` | **INT_ADD** | `(unique, 0x10000992, 4)` | `(stack, 0x4, 4), (const, 0x3bc, 4)` | Integer addition |
| 1063 | `0x42e5f6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 1064 | `0x42e5f6` | **INDIRECT** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (const, 0x9bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1065 | `0x42e5f6` | **INDIRECT** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (const, 0x9bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x42e5f6` | **INDIRECT** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (const, 0x9bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x42e5f6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1068 | `0x42e5f6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000992, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1069 | `0x42e5fc` | **CBRANCH** | `` | `(ram, 0x42e605, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1070 | `0x42e600` | **CALL** | `` | `(ram, 0x41b980, 8), (const, 0x0, 4)` | Direct function call |
| 1071 | `0x42e600` | **INDIRECT** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (const, 0x9c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1072 | `0x42e600` | **INDIRECT** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (const, 0x9c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1073 | `0x42e600` | **INDIRECT** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (const, 0x9c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1074 | `0x42e600` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1075 | `0x42e600` | **INDIRECT** | `(stack, 0xffffffffffffffbf, 1)` | `(stack, 0xffffffffffffffbf, 1), (const, 0x9c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1076 | `0x42e600` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x9c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1077 | `0x42e600` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x9c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1078 | `0x42e600` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x9c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1079 | `0x42e600` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x9c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1080 | `0x42e600` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x9c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1081 | `0x42e600` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x9c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1082 | `0x42e600` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x9c5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1083 | `0x42e605` | **INT_ADD** | `(unique, 0x10000996, 4)` | `(stack, 0x4, 4), (const, 0x3a4, 4)` | Integer addition |
| 1084 | `0x42e605` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1085 | `0x42e605` | **MULTIEQUAL** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (ram, 0x969070, 1), (ram, 0x969070, 1...` | SSA phi-node: merge values from multiple contro... |
| 1086 | `0x42e605` | **MULTIEQUAL** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (ram, 0x969074, 4), (ram, 0x969074, 4...` | SSA phi-node: merge values from multiple contro... |
| 1087 | `0x42e605` | **MULTIEQUAL** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (ram, 0x969078, 4), (ram, 0x969078, 4...` | SSA phi-node: merge values from multiple contro... |
| 1088 | `0x42e605` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1089 | `0x42e605` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbf, 1)` | `(stack, 0xffffffffffffffbf, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1090 | `0x42e605` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1091 | `0x42e605` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1092 | `0x42e605` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1093 | `0x42e605` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1094 | `0x42e605` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000996, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1095 | `0x42e60c` | **INT_ADD** | `(unique, 0x1000099a, 4)` | `(stack, 0x4, 4), (const, 0x3a0, 4)` | Integer addition |
| 1096 | `0x42e60c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1097 | `0x42e60c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000099a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1098 | `0x42e612` | **INT_ADD** | `(unique, 0x1000099e, 4)` | `(stack, 0x4, 4), (const, 0x3a6, 4)` | Integer addition |
| 1099 | `0x42e612` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1100 | `0x42e612` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000099e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1101 | `0x42e619` | **INT_ADD** | `(unique, 0x100009a2, 4)` | `(stack, 0x4, 4), (const, 0x39c, 4)` | Integer addition |
| 1102 | `0x42e619` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1103 | `0x42e619` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1104 | `0x42e61f` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 1105 | `0x42e621` | **INT_ADD** | `(unique, 0x100009a6, 4)` | `(stack, 0x4, 4), (const, 0x3b5, 4)` | Integer addition |
| 1106 | `0x42e621` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1107 | `0x42e621` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1108 | `0x42e627` | **INT_ADD** | `(unique, 0x100009aa, 4)` | `(stack, 0x4, 4), (const, 0x3a8, 4)` | Integer addition |
| 1109 | `0x42e627` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 1110 | `0x42e627` | **INDIRECT** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (const, 0x9e0, 4)` | Indirect effect: value implicitly modified thro... |
| 1111 | `0x42e627` | **INDIRECT** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (const, 0x9e0, 4)` | Indirect effect: value implicitly modified thro... |
| 1112 | `0x42e627` | **INDIRECT** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (const, 0x9e0, 4)` | Indirect effect: value implicitly modified thro... |
| 1113 | `0x42e627` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9e0, 4)` | Indirect effect: value implicitly modified thro... |
| 1114 | `0x42e627` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1115 | `0x42e62e` | **INT_ADD** | `(unique, 0x100009ae, 4)` | `(stack, 0x4, 4), (const, 0x3b6, 4)` | Integer addition |
| 1116 | `0x42e62e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1117 | `0x42e62e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1118 | `0x42e634` | **INT_ADD** | `(unique, 0x100009b2, 4)` | `(stack, 0x4, 4), (const, 0x3a4, 4)` | Integer addition |
| 1119 | `0x42e634` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 1120 | `0x42e634` | **INDIRECT** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1121 | `0x42e634` | **INDIRECT** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1122 | `0x42e634` | **INDIRECT** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1123 | `0x42e634` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1124 | `0x42e634` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1125 | `0x42e63b` | **INT_ADD** | `(unique, 0x100009b6, 4)` | `(stack, 0x4, 4), (const, 0x3b8, 4)` | Integer addition |
| 1126 | `0x42e63b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1127 | `0x42e63b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1128 | `0x42e641` | **INT_ADD** | `(unique, 0x100009ba, 4)` | `(stack, 0x4, 4), (const, 0x3b5, 4)` | Integer addition |
| 1129 | `0x42e641` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 1130 | `0x42e641` | **INDIRECT** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (const, 0x9ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x42e641` | **INDIRECT** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (const, 0x9ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1132 | `0x42e641` | **INDIRECT** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (const, 0x9ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1133 | `0x42e641` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1134 | `0x42e641` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1135 | `0x42e64b` | **INT_ADD** | `(unique, 0x100009be, 4)` | `(stack, 0x4, 4), (const, 0x39c, 4)` | Integer addition |
| 1136 | `0x42e64b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x1c, 4)` | Store value to memory address |
| 1137 | `0x42e64b` | **INDIRECT** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (const, 0x9f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1138 | `0x42e64b` | **INDIRECT** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (const, 0x9f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1139 | `0x42e64b` | **INDIRECT** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (const, 0x9f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1140 | `0x42e64b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1141 | `0x42e64b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1142 | `0x42e651` | **INT_ADD** | `(unique, 0x100009c2, 4)` | `(stack, 0x4, 4), (const, 0x3b4, 4)` | Integer addition |
| 1143 | `0x42e651` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 1144 | `0x42e651` | **INDIRECT** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (const, 0x9f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1145 | `0x42e651` | **INDIRECT** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (const, 0x9f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1146 | `0x42e651` | **INDIRECT** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (const, 0x9f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1147 | `0x42e651` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1148 | `0x42e651` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1149 | `0x42e657` | **INT_ADD** | `(unique, 0x100009c6, 4)` | `(stack, 0x4, 4), (const, 0x3b7, 4)` | Integer addition |
| 1150 | `0x42e657` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 1151 | `0x42e657` | **INDIRECT** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (const, 0x9f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1152 | `0x42e657` | **INDIRECT** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (const, 0x9f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1153 | `0x42e657` | **INDIRECT** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (const, 0x9f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1154 | `0x42e657` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1155 | `0x42e657` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1156 | `0x42e65d` | **INT_ADD** | `(unique, 0x100009ca, 4)` | `(stack, 0x4, 4), (const, 0x3a6, 4)` | Integer addition |
| 1157 | `0x42e65d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x14, 2)` | Store value to memory address |
| 1158 | `0x42e65d` | **INDIRECT** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (const, 0x9fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1159 | `0x42e65d` | **INDIRECT** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (const, 0x9fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1160 | `0x42e65d` | **INDIRECT** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (const, 0x9fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1161 | `0x42e65d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1162 | `0x42e65d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1163 | `0x42e664` | **INT_ADD** | `(unique, 0x100009ce, 4)` | `(stack, 0x4, 4), (const, 0x394, 4)` | Integer addition |
| 1164 | `0x42e664` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1165 | `0x42e664` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1166 | `0x42e66b` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 2), (unique, 0x17100, 2)` | Unsigned integer less-than (<) |
| 1167 | `0x42e66b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 2), (unique, 0x17100, 2)` | Integer equality comparison (==) |
| 1168 | `0x42e66b` | **SUBPIECE** | `(register, 0x4, 2)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1169 | `0x42e66e` | **CBRANCH** | `` | `(ram, 0x42e680, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1170 | `0x42e670` | **CBRANCH** | `` | `(ram, 0x42e6bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1171 | `0x42e672` | **SUBPIECE** | `(stack, 0xffffffffffffffca, 2)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1172 | `0x42e677` | **INT_ADD** | `(unique, 0x100009d2, 4)` | `(stack, 0x4, 4), (const, 0x396, 4)` | Integer addition |
| 1173 | `0x42e677` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1174 | `0x42e677` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xffffffffffffffca, 2), (unique, 0x17100, 2)` | Unsigned integer less-than (<) |
| 1175 | `0x42e677` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1176 | `0x42e67e` | **CBRANCH** | `` | `(ram, 0x42e6bb, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1177 | `0x42e680` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x14, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1178 | `0x42e685` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x100001be, 2)` | Zero-extend integer to a larger bit-width |
| 1179 | `0x42e685` | **INT_RIGHT** | `(unique, 0x100001be, 2)` | `(register, 0x14, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1180 | `0x42e688` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 1181 | `0x42e68b` | **INT_ADD** | `(unique, 0x100009d6, 4)` | `(stack, 0x4, 4), (const, 0x3b6, 4)` | Integer addition |
| 1182 | `0x42e68b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xff, 1)` | Store value to memory address |
| 1183 | `0x42e68b` | **INDIRECT** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified thro... |
| 1184 | `0x42e68b` | **INDIRECT** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified thro... |
| 1185 | `0x42e68b` | **INDIRECT** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified thro... |
| 1186 | `0x42e68b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified thro... |
| 1187 | `0x42e68b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1188 | `0x42e692` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000633, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1189 | `0x42e692` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100009da, 4)` | Load value from memory address |
| 1190 | `0x42e692` | **PTRSUB** | `(unique, 0x10000633, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 1191 | `0x42e692` | **CAST** | `(unique, 0x100009da, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1192 | `0x42e698` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1193 | `0x42e69a` | **CBRANCH** | `` | `(ram, 0x42e6f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1194 | `0x42e69c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000673, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1195 | `0x42e69c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100009de, 4)` | Load value from memory address |
| 1196 | `0x42e69c` | **PTRSUB** | `(unique, 0x10000673, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 1197 | `0x42e69c` | **CAST** | `(unique, 0x100009de, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1198 | `0x42e6a4` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 1199 | `0x42e6aa` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 1200 | `0x42e6af` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0xb, 4)` | Integer addition |
| 1201 | `0x42e6af` | **INT_ADD** | `(unique, 0x100009e2, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 1202 | `0x42e6af` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1203 | `0x42e6af` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 1204 | `0x42e6af` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100009e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1205 | `0x42e6b6` | **INT_RIGHT** | `(register, 0xc, 4)` | `(unique, 0x100001cc, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1206 | `0x42e6b6` | **INT_AND** | `(unique, 0x100001cc, 4)` | `(register, 0xc, 4), (const, 0x38, 4)` | Bitwise AND |
| | | | | | |
| 1207 | `0x42e6b9` | **BRANCH** | `` | `(ram, 0x42e6f8, 1)` | Unconditional jump to target address |
| | | | | | |
| 1208 | `0x42e6bb` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x14, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1209 | `0x42e6c0` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x100001d0, 2)` | Zero-extend integer to a larger bit-width |
| 1210 | `0x42e6c0` | **INT_RIGHT** | `(unique, 0x100001d0, 2)` | `(register, 0x14, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1211 | `0x42e6c3` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 1212 | `0x42e6c6` | **INT_ADD** | `(unique, 0x100009e6, 4)` | `(stack, 0x4, 4), (const, 0x3b6, 4)` | Integer addition |
| 1213 | `0x42e6c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 1214 | `0x42e6c6` | **INDIRECT** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (const, 0x1547, 4)` | Indirect effect: value implicitly modified thro... |
| 1215 | `0x42e6c6` | **INDIRECT** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified thro... |
| 1216 | `0x42e6c6` | **INDIRECT** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified thro... |
| 1217 | `0x42e6c6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified thro... |
| 1218 | `0x42e6c6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1219 | `0x42e6cd` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000657, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1220 | `0x42e6cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100009ea, 4)` | Load value from memory address |
| 1221 | `0x42e6cd` | **PTRSUB** | `(unique, 0x10000657, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 1222 | `0x42e6cd` | **CAST** | `(unique, 0x100009ea, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1223 | `0x42e6d3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1224 | `0x42e6d5` | **CBRANCH** | `` | `(ram, 0x42e6f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1225 | `0x42e6d7` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100006a3, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1226 | `0x42e6d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100009ee, 4)` | Load value from memory address |
| 1227 | `0x42e6d7` | **PTRSUB** | `(unique, 0x100006a3, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 1228 | `0x42e6d7` | **CAST** | `(unique, 0x100009ee, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1229 | `0x42e6df` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 1230 | `0x42e6e5` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 1231 | `0x42e6ea` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0xb, 4)` | Integer addition |
| 1232 | `0x42e6ea` | **INT_ADD** | `(unique, 0x100009f2, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 1233 | `0x42e6ea` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1234 | `0x42e6ea` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 1235 | `0x42e6ea` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100009f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1236 | `0x42e6ee` | **INT_AND** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x7, 4)` | Bitwise AND |
| | | | | | |
| 1237 | `0x42e6f1` | **BRANCH** | `` | `(ram, 0x42e6f8, 1)` | Unconditional jump to target address |
| | | | | | |
| 1238 | `0x42e6f3` | **COPY** | `(register, 0xc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1239 | `0x42e6f3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1240 | `0x42e6f3` | **MULTIEQUAL** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (ram, 0x969070, 1)` | SSA phi-node: merge values from multiple contro... |
| 1241 | `0x42e6f3` | **MULTIEQUAL** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (ram, 0x969074, 4)` | SSA phi-node: merge values from multiple contro... |
| 1242 | `0x42e6f3` | **MULTIEQUAL** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (ram, 0x969078, 4)` | SSA phi-node: merge values from multiple contro... |
| 1243 | `0x42e6f3` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1244 | `0x42e6f8` | **INT_ADD** | `(unique, 0x100009f6, 4)` | `(stack, 0x4, 4), (const, 0x3a4, 4)` | Integer addition |
| 1245 | `0x42e6f8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1246 | `0x42e6f8` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x14, 2)` | Zero-extend integer to a larger bit-width |
| 1247 | `0x42e6f8` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1248 | `0x42e6f8` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1249 | `0x42e6f8` | **MULTIEQUAL** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (ram, 0x969070, 1), (ram, 0x969070, 1)` | SSA phi-node: merge values from multiple contro... |
| 1250 | `0x42e6f8` | **MULTIEQUAL** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (ram, 0x969074, 4), (ram, 0x969074, 4)` | SSA phi-node: merge values from multiple contro... |
| 1251 | `0x42e6f8` | **MULTIEQUAL** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (ram, 0x969078, 4), (ram, 0x969078, 4)` | SSA phi-node: merge values from multiple contro... |
| 1252 | `0x42e6f8` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1253 | `0x42e6f8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1254 | `0x42e6ff` | **INT_ADD** | `(unique, 0x100009fa, 4)` | `(stack, 0x4, 4), (const, 0x3b5, 4)` | Integer addition |
| 1255 | `0x42e6ff` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1256 | `0x42e6ff` | **INT_SEXT** | `(register, 0x14, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 1257 | `0x42e6ff` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1258 | `0x42e706` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1259 | `0x42e70f` | **INT2FLOAT** | `(unique, 0x1000020c, 4)` | `(register, 0x14, 4)` | P-code operation |
| | | | | | |
| 1260 | `0x42e713` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 1261 | `0x42e719` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 1262 | `0x42e71c` | **INT_ZEXT** | `(register, 0x14, 4)` | `(unique, 0x100001e2, 2)` | Zero-extend integer to a larger bit-width |
| 1263 | `0x42e71c` | **INT_RIGHT** | `(unique, 0x100001e2, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1264 | `0x42e71f` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer multiplication |
| 1265 | `0x42e71f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000677, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1266 | `0x42e71f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100009fe, 4)` | Load value from memory address |
| 1267 | `0x42e71f` | **PTRSUB** | `(unique, 0x10000677, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 1268 | `0x42e71f` | **CAST** | `(unique, 0x100009fe, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1269 | `0x42e726` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 1270 | `0x42e726` | **INT_ADD** | `(unique, 0x10000a02, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 1271 | `0x42e726` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1272 | `0x42e726` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 1273 | `0x42e726` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000a02, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1274 | `0x42e72f` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1275 | `0x42e732` | **INT2FLOAT** | `(unique, 0x10000210, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 1276 | `0x42e738` | **FLOAT_MULT** | `(unique, 0x100001e8, 4)` | `(unique, 0x10000210, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 1277 | `0x42e73e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000067b, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1278 | `0x42e73e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a06, 4)` | Load value from memory address |
| 1279 | `0x42e73e` | **PTRSUB** | `(unique, 0x1000067b, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 1280 | `0x42e73e` | **CAST** | `(unique, 0x10000a06, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1281 | `0x42e744` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 1282 | `0x42e74a` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 1283 | `0x42e74d` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x1000021c, 2)` | Zero-extend integer to a larger bit-width |
| 1284 | `0x42e74d` | **INT_RIGHT** | `(unique, 0x1000021c, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1285 | `0x42e750` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 1286 | `0x42e750` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000067f, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1287 | `0x42e750` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a0a, 4)` | Load value from memory address |
| 1288 | `0x42e750` | **PTRSUB** | `(unique, 0x1000067f, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 1289 | `0x42e750` | **CAST** | `(unique, 0x10000a0a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1290 | `0x42e757` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer addition |
| 1291 | `0x42e757` | **INT_ADD** | `(unique, 0x10000a0e, 4)` | `(unique, 0x7100, 4), (register, 0x8, 4)` | Integer addition |
| 1292 | `0x42e757` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1293 | `0x42e757` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 1294 | `0x42e757` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000a0e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1295 | `0x42e760` | **FLOAT_MULT** | `(unique, 0x100001ec, 4)` | `(unique, 0x100001e8, 4), (unique, 0x1000020c, 4)` | Floating-point multiplication |
| | | | | | |
| 1296 | `0x42e762` | **INT_ADD** | `(unique, 0x10000a12, 4)` | `(stack, 0x4, 4), (const, 0x3b6, 4)` | Integer addition |
| 1297 | `0x42e762` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1298 | `0x42e762` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 1299 | `0x42e762` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a12, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1300 | `0x42e769` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 1301 | `0x42e772` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 1302 | `0x42e775` | **INT2FLOAT** | `(unique, 0x10000208, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 1303 | `0x42e779` | **FLOAT_MULT** | `(unique, 0x10000200, 4)` | `(unique, 0x10000208, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 1304 | `0x42e77f` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 1305 | `0x42e783` | **FLOAT_MULT** | `(unique, 0x100001fc, 4)` | `(unique, 0x10000200, 4), (unique, 0x1000020c, 4)` | Floating-point multiplication |
| | | | | | |
| 1306 | `0x42e785` | **INT_ADD** | `(unique, 0x10000a16, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 1307 | `0x42e785` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1308 | `0x42e785` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 1309 | `0x42e785` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a16, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1310 | `0x42e791` | **INT_ADD** | `(unique, 0x10000a1a, 4)` | `(register, 0x0, 4), (const, 0x9, 4)` | Integer addition |
| 1311 | `0x42e791` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1312 | `0x42e791` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 1313 | `0x42e791` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a1a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1314 | `0x42e797` | **INT2FLOAT** | `(unique, 0x1000024e, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 1315 | `0x42e79f` | **INT2FLOAT** | `(unique, 0x10000252, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 1316 | `0x42e7a7` | **FLOAT_MULT** | `(unique, 0x1000022a, 4)` | `(unique, 0x10000252, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 1317 | `0x42e7ad` | **FLOAT_MULT** | `(unique, 0x1000022e, 4)` | `(unique, 0x1000022a, 4), (unique, 0x1000024e, 4)` | Floating-point multiplication |
| | | | | | |
| 1318 | `0x42e7b3` | **INT2FLOAT** | `(unique, 0x1000024a, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 1319 | `0x42e7b7` | **FLOAT_MULT** | `(unique, 0x10000242, 4)` | `(unique, 0x1000024a, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 1320 | `0x42e7bd` | **FLOAT_MULT** | `(unique, 0x1000023e, 4)` | `(unique, 0x10000242, 4), (unique, 0x1000024e, 4)` | Floating-point multiplication |
| | | | | | |
| 1321 | `0x42e7cb` | **INT_ADD** | `(unique, 0x10000a1e, 4)` | `(stack, 0x4, 4), (const, 0x394, 4)` | Integer addition |
| 1322 | `0x42e7cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1323 | `0x42e7cb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a1e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1324 | `0x42e7d3` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1325 | `0x42e7d6` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 1326 | `0x42e7d9` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 1327 | `0x42e7dc` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 1328 | `0x42e7dc` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000637, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1329 | `0x42e7dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a22, 4)` | Load value from memory address |
| 1330 | `0x42e7dc` | **PTRSUB** | `(unique, 0x10000637, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 1331 | `0x42e7dc` | **CAST** | `(unique, 0x10000a22, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1332 | `0x42e7e3` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 1333 | `0x42e7e3` | **INT_ADD** | `(unique, 0x10000a26, 4)` | `(unique, 0x7100, 4), (register, 0x8, 4)` | Integer addition |
| 1334 | `0x42e7e3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1335 | `0x42e7e3` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1336 | `0x42e7e3` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000a26, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1337 | `0x42e7e8` | **INT_ADD** | `(unique, 0x10000a2a, 4)` | `(stack, 0x4, 4), (const, 0x390, 4)` | Integer addition |
| 1338 | `0x42e7e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1339 | `0x42e7e8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a2a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1340 | `0x42e7f0` | **INT_RIGHT** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1341 | `0x42e7f3` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 1342 | `0x42e7fe` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 1343 | `0x42e801` | **INT2FLOAT** | `(unique, 0x100003b2, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 1344 | `0x42e805` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1345 | `0x42e805` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000063b, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1346 | `0x42e805` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a2e, 4)` | Load value from memory address |
| 1347 | `0x42e805` | **PTRSUB** | `(unique, 0x1000063b, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 1348 | `0x42e805` | **CAST** | `(unique, 0x10000a2e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1349 | `0x42e80c` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 1350 | `0x42e80c` | **INT_ADD** | `(unique, 0x10000a32, 4)` | `(unique, 0x7100, 4), (register, 0x1c, 4)` | Integer addition |
| 1351 | `0x42e80c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1352 | `0x42e80c` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1353 | `0x42e80c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000a32, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1354 | `0x42e811` | **FLOAT_MULT** | `(unique, 0x1000026a, 4)` | `(unique, 0x100003b2, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 1355 | `0x42e819` | **INT_RIGHT** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1356 | `0x42e81c` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 1357 | `0x42e827` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 1358 | `0x42e82a` | **INT2FLOAT** | `(unique, 0x100003ae, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 1359 | `0x42e82e` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1360 | `0x42e82e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000063f, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1361 | `0x42e82e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a36, 4)` | Load value from memory address |
| 1362 | `0x42e82e` | **PTRSUB** | `(unique, 0x1000063f, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 1363 | `0x42e82e` | **CAST** | `(unique, 0x10000a36, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1364 | `0x42e835` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 1365 | `0x42e835` | **INT_ADD** | `(unique, 0x10000a3a, 4)` | `(unique, 0x7100, 4), (register, 0x1c, 4)` | Integer addition |
| 1366 | `0x42e835` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1367 | `0x42e835` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1368 | `0x42e835` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000a3a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1369 | `0x42e83a` | **FLOAT_MULT** | `(unique, 0x100003a6, 4)` | `(unique, 0x100003ae, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 1370 | `0x42e842` | **INT_RIGHT** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1371 | `0x42e845` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 1372 | `0x42e850` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 1373 | `0x42e853` | **INT2FLOAT** | `(unique, 0x1000037e, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 1374 | `0x42e857` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1375 | `0x42e857` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000643, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1376 | `0x42e857` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a3e, 4)` | Load value from memory address |
| 1377 | `0x42e857` | **PTRSUB** | `(unique, 0x10000643, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 1378 | `0x42e857` | **CAST** | `(unique, 0x10000a3e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1379 | `0x42e85e` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 1380 | `0x42e85e` | **INT_ADD** | `(unique, 0x10000a42, 4)` | `(unique, 0x7100, 4), (register, 0x1c, 4)` | Integer addition |
| 1381 | `0x42e85e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1382 | `0x42e85e` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1383 | `0x42e85e` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000a42, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1384 | `0x42e863` | **FLOAT_MULT** | `(unique, 0x10000376, 4)` | `(unique, 0x1000037e, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 1385 | `0x42e86b` | **INT_RIGHT** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1386 | `0x42e86e` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 1387 | `0x42e879` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 1388 | `0x42e87c` | **INT2FLOAT** | `(unique, 0x1000034e, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 1389 | `0x42e880` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1390 | `0x42e880` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000647, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1391 | `0x42e880` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a46, 4)` | Load value from memory address |
| 1392 | `0x42e880` | **PTRSUB** | `(unique, 0x10000647, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 1393 | `0x42e880` | **CAST** | `(unique, 0x10000a46, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1394 | `0x42e887` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer addition |
| 1395 | `0x42e887` | **INT_ADD** | `(unique, 0x10000a4a, 4)` | `(unique, 0x7100, 4), (register, 0x1c, 4)` | Integer addition |
| 1396 | `0x42e887` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1397 | `0x42e887` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1398 | `0x42e887` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000a4a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1399 | `0x42e88c` | **FLOAT_MULT** | `(unique, 0x10000346, 4)` | `(unique, 0x1000034e, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 1400 | `0x42e894` | **INT_RIGHT** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1401 | `0x42e897` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 1402 | `0x42e8a2` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 1403 | `0x42e8a5` | **INT2FLOAT** | `(unique, 0x1000031a, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 1404 | `0x42e8a9` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1405 | `0x42e8a9` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000064b, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1406 | `0x42e8a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a4e, 4)` | Load value from memory address |
| 1407 | `0x42e8a9` | **PTRSUB** | `(unique, 0x1000064b, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 1408 | `0x42e8a9` | **CAST** | `(unique, 0x10000a4e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1409 | `0x42e8b0` | **FLOAT_MULT** | `(unique, 0x10000312, 4)` | `(unique, 0x1000031a, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 1410 | `0x42e8b6` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer addition |
| 1411 | `0x42e8b6` | **INT_ADD** | `(unique, 0x10000a52, 4)` | `(unique, 0x7100, 4), (register, 0x1c, 4)` | Integer addition |
| 1412 | `0x42e8b6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1413 | `0x42e8b6` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1414 | `0x42e8b6` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000a52, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1415 | `0x42e8c3` | **INT2FLOAT** | `(unique, 0x100003de, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 1416 | `0x42e8cf` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1417 | `0x42e8d2` | **FLOAT_MULT** | `(unique, 0x100003da, 4)` | `(unique, 0x100003de, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 1418 | `0x42e8d8` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 1419 | `0x42e8db` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 1420 | `0x42e8de` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1421 | `0x42e8de` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000064f, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1422 | `0x42e8de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a56, 4)` | Load value from memory address |
| 1423 | `0x42e8de` | **PTRSUB** | `(unique, 0x1000064f, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 1424 | `0x42e8de` | **CAST** | `(unique, 0x10000a56, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1425 | `0x42e8e5` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer addition |
| 1426 | `0x42e8e5` | **INT_ADD** | `(unique, 0x10000a5a, 4)` | `(unique, 0x7100, 4), (register, 0x8, 4)` | Integer addition |
| 1427 | `0x42e8e5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1428 | `0x42e8e5` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1429 | `0x42e8e5` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000a5a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1430 | `0x42e8f2` | **INT2FLOAT** | `(unique, 0x100003f2, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 1431 | `0x42e8f6` | **FLOAT_MULT** | `(unique, 0x100003ee, 4)` | `(unique, 0x100003f2, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 1432 | `0x42e8fc` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 1433 | `0x42e8ff` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1434 | `0x42e8ff` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000653, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1435 | `0x42e8ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a5e, 4)` | Load value from memory address |
| 1436 | `0x42e8ff` | **PTRSUB** | `(unique, 0x10000653, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 1437 | `0x42e8ff` | **CAST** | `(unique, 0x10000a5e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1438 | `0x42e90a` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1439 | `0x42e90d` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 1440 | `0x42e910` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer addition |
| 1441 | `0x42e910` | **INT_ADD** | `(unique, 0x10000a62, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| 1442 | `0x42e910` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1443 | `0x42e910` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1444 | `0x42e910` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000a62, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1445 | `0x42e91d` | **INT2FLOAT** | `(unique, 0x10000406, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 1446 | `0x42e921` | **FLOAT_MULT** | `(unique, 0x10000402, 4)` | `(unique, 0x10000406, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |

---

[Next part →](pcode_3.md)