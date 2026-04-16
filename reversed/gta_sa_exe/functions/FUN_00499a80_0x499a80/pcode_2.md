_Part 2 of 3_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 712 | `0x49a048` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xe86, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x49a048` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0xe86, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x49a048` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xe86, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x49a048` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe86, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x49a048` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe86, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 717 | `0x49a050` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 718 | `0x49a052` | **CBRANCH** | `` | `(ram, 0x49a9bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 719 | `0x49a058` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffed0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 720 | `0x49a062` | **CALL** | `(unique, 0x10000db1, 4)` | `(ram, 0x4997a0, 8), (unique, 0x7f00, 4)` | Direct function call |
| 721 | `0x49a062` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xea3, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x49a062` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xea3, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x49a062` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0xea3, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x49a062` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0xea3, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x49a062` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xea3, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x49a062` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xea3, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x49a062` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xea3, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x49a062` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xea3, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x49a062` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xea3, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x49a062` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xea3, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x49a062` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0xea3, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x49a062` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xea3, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x49a062` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xea3, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x49a062` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xea3, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x49a062` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000db1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 736 | `0x49a067` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 737 | `0x49a067` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 738 | `0x49a06a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 739 | `0x49a070` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x499690, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 740 | `0x49a070` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xeb2, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x49a070` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xeb2, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x49a070` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0xeb2, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x49a070` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0xeb2, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x49a070` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xeb2, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x49a070` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xeb2, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x49a070` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xeb2, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x49a070` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xeb2, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x49a070` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xeb2, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x49a070` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xeb2, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x49a070` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0xeb2, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x49a070` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xeb2, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x49a070` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xeb2, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x49a070` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xeb2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 754 | `0x49a077` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 755 | `0x49a079` | **CBRANCH** | `` | `(ram, 0x49a9bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 756 | `0x49a07f` | **INT_ADD** | `(unique, 0x10000db9, 4)` | `(unique, 0x10000db5, 4), (const, 0x16, 4)` | Integer addition |
| 757 | `0x49a07f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 758 | `0x49a07f` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 759 | `0x49a07f` | **CAST** | `(unique, 0x10000db5, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 760 | `0x49a07f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000db9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 761 | `0x49a083` | **LOAD** | `(unique, 0x10000c0d, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 762 | `0x49a083` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 763 | `0x49a083` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 764 | `0x49a083` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x10000c0d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 765 | `0x49a08e` | **INT2FLOAT** | `(unique, 0x1000052c, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 766 | `0x49a096` | **FLOAT_MULT** | `(unique, 0x10000528, 4)` | `(unique, 0x1000052c, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 767 | `0x49a0a0` | **INT2FLOAT** | `(unique, 0x10000538, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 768 | `0x49a0a4` | **FLOAT_MULT** | `(unique, 0x10000534, 4)` | `(unique, 0x10000538, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 769 | `0x49a0ad` | **CALL** | `(unique, 0x10000dbd, 10)` | `(ram, 0x569660, 8), (unique, 0x10000534, 4), (unique, 0x1...` | Direct function call |
| 770 | `0x49a0ad` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf0b, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x49a0ad` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf0b, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x49a0ad` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0xf0b, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x49a0ad` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0xf0b, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x49a0ad` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xf0b, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x49a0ad` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xf0b, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x49a0ad` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xf0b, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x49a0ad` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xf0b, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x49a0ad` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xf0b, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x49a0ad` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xf0b, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x49a0ad` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0xf0b, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x49a0ad` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf0b, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x49a0ad` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf0b, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x49a0ad` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf0b, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x49a0ad` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000dbd, 10)` | Type cast without changing bit representation |
| | | | | | |
| 785 | `0x49a0b2` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 786 | `0x49a0bc` | **INT_ADD** | `(unique, 0x10000dc7, 4)` | `(register, 0x0, 4), (const, 0x470, 4)` | Integer addition |
| 787 | `0x49a0bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 788 | `0x49a0bc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000dc7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 789 | `0x49a0c2` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2710, 4)` | Integer addition |
| | | | | | |
| 790 | `0x49a0c8` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Bitwise OR |
| | | | | | |
| 791 | `0x49a0cd` | **INT_ADD** | `(unique, 0x10000dcb, 4)` | `(register, 0x0, 4), (const, 0x54c, 4)` | Integer addition |
| 792 | `0x49a0cd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 793 | `0x49a0cd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf32, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x49a0cd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf32, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x49a0cd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000dcb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 796 | `0x49a0d3` | **INT_ADD** | `(unique, 0x10000dcf, 4)` | `(register, 0x0, 4), (const, 0x470, 4)` | Integer addition |
| 797 | `0x49a0d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 798 | `0x49a0d3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf35, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x49a0d3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf35, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x49a0d3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000dcf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 801 | `0x49a0d9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x28, 4)` | Direct function call |
| 802 | `0x49a0d9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf38, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x49a0d9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf38, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x49a0d9` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0xf38, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x49a0d9` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0xf38, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x49a0d9` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xf38, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x49a0d9` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xf38, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x49a0d9` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xf38, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x49a0d9` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xf38, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x49a0d9` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xf38, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x49a0d9` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xf38, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x49a0d9` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0xf38, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x49a0d9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf38, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x49a0d9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf38, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x49a0d9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf38, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 816 | `0x49a0e5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 817 | `0x49a0e7` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 818 | `0x49a0ee` | **CBRANCH** | `` | `(ram, 0x49a144, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 819 | `0x49a0f0` | **INT_ADD** | `(unique, 0x10000dd7, 4)` | `(unique, 0x10000dd3, 4), (const, 0x16, 4)` | Integer addition |
| 820 | `0x49a0f0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 821 | `0x49a0f0` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 822 | `0x49a0f0` | **CAST** | `(unique, 0x10000dd3, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 823 | `0x49a0f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000dd7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 824 | `0x49a0f4` | **LOAD** | `(unique, 0x10000c11, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 825 | `0x49a0f4` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 826 | `0x49a0f4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 827 | `0x49a0f4` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x10000c11, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 828 | `0x49a101` | **INT2FLOAT** | `(unique, 0x10000564, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 829 | `0x49a110` | **FLOAT_MULT** | `(unique, 0x10000558, 4)` | `(unique, 0x10000564, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 830 | `0x49a117` | **INT2FLOAT** | `(unique, 0x10000578, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 831 | `0x49a126` | **FLOAT_MULT** | `(unique, 0x10000574, 4)` | `(unique, 0x10000578, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 832 | `0x49a12c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 833 | `0x49a13d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x668120, 8), (const, 0x6, 4), (unique, 0x7600, 4),...` | Direct function call |
| 834 | `0x49a13d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfb4, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x49a13d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xfb4, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x49a13d` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(unique, 0x10000574, 4), (const, 0xfb4, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x49a13d` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(unique, 0x10000558, 4), (const, 0xfb4, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x49a13d` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(unique, 0x10000c39, 4), (const, 0xfb4, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x49a13d` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xfb4, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x49a13d` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xfb4, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x49a13d` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xfb4, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x49a13d` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xfb4, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x49a13d` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xfb4, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x49a13d` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0xfb4, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x49a13d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xfb4, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x49a13d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xfb4, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x49a13d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfb4, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x49a13d` | **COPY** | `(unique, 0x10000c39, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 849 | `0x49a144` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 850 | `0x49a144` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 851 | `0x49a144` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 852 | `0x49a144` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 853 | `0x49a144` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 854 | `0x49a144` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 855 | `0x49a144` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 856 | `0x49a144` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 857 | `0x49a144` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 858 | `0x49a144` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 859 | `0x49a144` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 860 | `0x49a144` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 861 | `0x49a144` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 862 | `0x49a144` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 863 | `0x49a146` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 864 | `0x49a14d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x50, 4)` | Direct function call |
| 865 | `0x49a14d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfbe, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x49a14d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xfbe, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x49a14d` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0xfbe, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x49a14d` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0xfbe, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x49a14d` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xfbe, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x49a14d` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xfbe, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x49a14d` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xfbe, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x49a14d` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xfbe, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x49a14d` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xfbe, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x49a14d` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xfbe, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x49a14d` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0xfbe, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x49a14d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xfbe, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x49a14d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xfbe, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x49a14d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfbe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 879 | `0x49a159` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 880 | `0x49a15b` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 881 | `0x49a166` | **CBRANCH** | `` | `(ram, 0x49a420, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 882 | `0x49a173` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4993d0, 8), (const, 0x4, 4), (const, 0x0, 4), (re...` | Direct function call |
| 883 | `0x49a173` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfe4, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x49a173` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xfe4, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x49a173` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0xfe4, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x49a173` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0xfe4, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x49a173` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xfe4, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x49a173` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xfe4, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x49a173` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xfe4, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x49a173` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xfe4, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x49a173` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xfe4, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x49a173` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xfe4, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x49a173` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0xfe4, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x49a173` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xfe4, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x49a173` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xfe4, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x49a173` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfe4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 897 | `0x49a178` | **BRANCH** | `` | `(ram, 0x49a422, 1)` | Unconditional jump to target address |
| | | | | | |
| 898 | `0x49a17e` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 899 | `0x49a17e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x49a17e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x49a17e` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x49a17e` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x49a17e` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x49a17e` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x49a17e` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x49a17e` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x49a17e` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x49a17e` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x49a17e` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x49a17e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x49a17e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x49a17e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x49a17e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 914 | `0x49a188` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x41be60, 8)` | Direct function call |
| 915 | `0x49a188` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x49a188` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x49a188` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x49a188` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x49a188` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x49a188` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x49a188` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x49a188` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x49a188` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x49a188` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x49a188` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x49a188` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x49a188` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x49a188` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x49a188` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 930 | `0x49a190` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 931 | `0x49a190` | **CBRANCH** | `` | `(ram, 0x49a9bf, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 932 | `0x49a198` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 933 | `0x49a198` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x49a198` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x49a198` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x49a198` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x49a198` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x49a198` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x49a198` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x49a198` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0x49a198` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x49a198` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x49a198` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x49a198` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x49a198` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x49a198` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified thro... |
| 947 | `0x49a198` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 948 | `0x49a1a0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 949 | `0x49a1a2` | **CBRANCH** | `` | `(ram, 0x49a9bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 950 | `0x49a1a8` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffea0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 951 | `0x49a1b2` | **CALL** | `(unique, 0x10000d61, 4)` | `(ram, 0x4997a0, 8), (unique, 0x7f00, 4)` | Direct function call |
| 952 | `0x49a1b2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb16, 4)` | Indirect effect: value implicitly modified thro... |
| 953 | `0x49a1b2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb16, 4)` | Indirect effect: value implicitly modified thro... |
| 954 | `0x49a1b2` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0xb16, 4)` | Indirect effect: value implicitly modified thro... |
| 955 | `0x49a1b2` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0xb16, 4)` | Indirect effect: value implicitly modified thro... |
| 956 | `0x49a1b2` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xb16, 4)` | Indirect effect: value implicitly modified thro... |
| 957 | `0x49a1b2` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xb16, 4)` | Indirect effect: value implicitly modified thro... |
| 958 | `0x49a1b2` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xb16, 4)` | Indirect effect: value implicitly modified thro... |
| 959 | `0x49a1b2` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xb16, 4)` | Indirect effect: value implicitly modified thro... |
| 960 | `0x49a1b2` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xb16, 4)` | Indirect effect: value implicitly modified thro... |
| 961 | `0x49a1b2` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xb16, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x49a1b2` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0xb16, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x49a1b2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xb16, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x49a1b2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb16, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x49a1b2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb16, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x49a1b2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb16, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x49a1b2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000d61, 4)` | Type cast without changing bit representation |
| | | | | | |
| 968 | `0x49a1b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 969 | `0x49a1b7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 970 | `0x49a1ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 971 | `0x49a1c0` | **CALL** | `(unique, 0x10000d65, 4)` | `(ram, 0x499690, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 972 | `0x49a1c0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb25, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x49a1c0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb25, 4)` | Indirect effect: value implicitly modified thro... |
| 974 | `0x49a1c0` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0xb25, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x49a1c0` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0xb25, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x49a1c0` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xb25, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x49a1c0` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xb25, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x49a1c0` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xb25, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x49a1c0` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xb25, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x49a1c0` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xb25, 4)` | Indirect effect: value implicitly modified thro... |
| 981 | `0x49a1c0` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xb25, 4)` | Indirect effect: value implicitly modified thro... |
| 982 | `0x49a1c0` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0xb25, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x49a1c0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xb25, 4)` | Indirect effect: value implicitly modified thro... |
| 984 | `0x49a1c0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb25, 4)` | Indirect effect: value implicitly modified thro... |
| 985 | `0x49a1c0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb25, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x49a1c0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb25, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x49a1c0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000d65, 4)` | Type cast without changing bit representation |
| | | | | | |
| 988 | `0x49a1c7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 989 | `0x49a1c9` | **CBRANCH** | `` | `(ram, 0x49a9bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 990 | `0x49a1cf` | **INT_ADD** | `(unique, 0x10000d6d, 4)` | `(unique, 0x10000d69, 4), (const, 0x16, 4)` | Integer addition |
| 991 | `0x49a1cf` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 992 | `0x49a1cf` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 993 | `0x49a1cf` | **CAST** | `(unique, 0x10000d69, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 994 | `0x49a1cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d6d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 995 | `0x49a1d3` | **LOAD** | `(unique, 0x10000c15, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 996 | `0x49a1d3` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 997 | `0x49a1d3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 998 | `0x49a1d3` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x10000c15, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 999 | `0x49a1de` | **INT2FLOAT** | `(unique, 0x100005dc, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 1000 | `0x49a1e6` | **FLOAT_MULT** | `(unique, 0x100005d8, 4)` | `(unique, 0x100005dc, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 1001 | `0x49a1f0` | **INT2FLOAT** | `(unique, 0x100005e8, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 1002 | `0x49a1f4` | **FLOAT_MULT** | `(unique, 0x100005e4, 4)` | `(unique, 0x100005e8, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 1003 | `0x49a1fd` | **CALL** | `(unique, 0x10000d71, 10)` | `(ram, 0x569660, 8), (unique, 0x100005e4, 4), (unique, 0x1...` | Direct function call |
| 1004 | `0x49a1fd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb7d, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x49a1fd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb7d, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x49a1fd` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0xb7d, 4)` | Indirect effect: value implicitly modified thro... |
| 1007 | `0x49a1fd` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0xb7d, 4)` | Indirect effect: value implicitly modified thro... |
| 1008 | `0x49a1fd` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xb7d, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x49a1fd` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xb7d, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x49a1fd` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xb7d, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x49a1fd` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xb7d, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x49a1fd` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xb7d, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x49a1fd` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xb7d, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x49a1fd` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0xb7d, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x49a1fd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xb7d, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x49a1fd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb7d, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x49a1fd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb7d, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x49a1fd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb7d, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x49a1fd` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000d71, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1020 | `0x49a202` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1021 | `0x49a20b` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2710, 4)` | Integer addition |
| | | | | | |
| 1022 | `0x49a210` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 1023 | `0x49a210` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb95, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x49a210` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb95, 4)` | Indirect effect: value implicitly modified thro... |
| 1025 | `0x49a210` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x153, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1026 | `0x49a216` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1027 | `0x49a216` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x11c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1028 | `0x49a221` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Bitwise OR |
| | | | | | |
| 1029 | `0x49a225` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 1030 | `0x49a225` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xba8, 4)` | Indirect effect: value implicitly modified thro... |
| 1031 | `0x49a225` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xba8, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x49a225` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x11c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1033 | `0x49a22b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x28, 4)` | Direct function call |
| 1034 | `0x49a22b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbab, 4)` | Indirect effect: value implicitly modified thro... |
| 1035 | `0x49a22b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbab, 4)` | Indirect effect: value implicitly modified thro... |
| 1036 | `0x49a22b` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0xbab, 4)` | Indirect effect: value implicitly modified thro... |
| 1037 | `0x49a22b` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0xbab, 4)` | Indirect effect: value implicitly modified thro... |
| 1038 | `0x49a22b` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xbab, 4)` | Indirect effect: value implicitly modified thro... |
| 1039 | `0x49a22b` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xbab, 4)` | Indirect effect: value implicitly modified thro... |
| 1040 | `0x49a22b` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xbab, 4)` | Indirect effect: value implicitly modified thro... |
| 1041 | `0x49a22b` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xbab, 4)` | Indirect effect: value implicitly modified thro... |
| 1042 | `0x49a22b` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xbab, 4)` | Indirect effect: value implicitly modified thro... |
| 1043 | `0x49a22b` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xbab, 4)` | Indirect effect: value implicitly modified thro... |
| 1044 | `0x49a22b` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0xbab, 4)` | Indirect effect: value implicitly modified thro... |
| 1045 | `0x49a22b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xbab, 4)` | Indirect effect: value implicitly modified thro... |
| 1046 | `0x49a22b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xbab, 4)` | Indirect effect: value implicitly modified thro... |
| 1047 | `0x49a22b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xbab, 4)` | Indirect effect: value implicitly modified thro... |
| 1048 | `0x49a22b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1049 | `0x49a237` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1050 | `0x49a239` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1051 | `0x49a244` | **CBRANCH** | `` | `(ram, 0x49a29e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1052 | `0x49a246` | **INT_ADD** | `(unique, 0x10000d7f, 4)` | `(unique, 0x10000d7b, 4), (const, 0x16, 4)` | Integer addition |
| 1053 | `0x49a246` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1054 | `0x49a246` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1055 | `0x49a246` | **CAST** | `(unique, 0x10000d7b, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 1056 | `0x49a246` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d7f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1057 | `0x49a24a` | **LOAD** | `(unique, 0x10000c19, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1058 | `0x49a24a` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1059 | `0x49a24a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1060 | `0x49a24a` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x10000c19, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1061 | `0x49a258` | **INT2FLOAT** | `(unique, 0x10000610, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 1062 | `0x49a268` | **FLOAT_MULT** | `(unique, 0x10000604, 4)` | `(unique, 0x10000610, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 1063 | `0x49a26f` | **INT2FLOAT** | `(unique, 0x10000624, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 1064 | `0x49a27e` | **FLOAT_MULT** | `(unique, 0x10000620, 4)` | `(unique, 0x10000624, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 1065 | `0x49a284` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1066 | `0x49a295` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x668120, 8), (const, 0x6, 4), (unique, 0x7600, 4),...` | Direct function call |
| 1067 | `0x49a295` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc26, 4)` | Indirect effect: value implicitly modified thro... |
| 1068 | `0x49a295` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc26, 4)` | Indirect effect: value implicitly modified thro... |
| 1069 | `0x49a295` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0xc26, 4)` | Indirect effect: value implicitly modified thro... |
| 1070 | `0x49a295` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0xc26, 4)` | Indirect effect: value implicitly modified thro... |
| 1071 | `0x49a295` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xc26, 4)` | Indirect effect: value implicitly modified thro... |
| 1072 | `0x49a295` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(unique, 0x10000620, 4), (const, 0xc26, 4)` | Indirect effect: value implicitly modified thro... |
| 1073 | `0x49a295` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(unique, 0x10000604, 4), (const, 0xc26, 4)` | Indirect effect: value implicitly modified thro... |
| 1074 | `0x49a295` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(unique, 0x10000c3d, 4), (const, 0xc26, 4)` | Indirect effect: value implicitly modified thro... |
| 1075 | `0x49a295` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xc26, 4)` | Indirect effect: value implicitly modified thro... |
| 1076 | `0x49a295` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xc26, 4)` | Indirect effect: value implicitly modified thro... |
| 1077 | `0x49a295` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0xc26, 4)` | Indirect effect: value implicitly modified thro... |
| 1078 | `0x49a295` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc26, 4)` | Indirect effect: value implicitly modified thro... |
| 1079 | `0x49a295` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc26, 4)` | Indirect effect: value implicitly modified thro... |
| 1080 | `0x49a295` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc26, 4)` | Indirect effect: value implicitly modified thro... |
| 1081 | `0x49a295` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc26, 4)` | Indirect effect: value implicitly modified thro... |
| 1082 | `0x49a295` | **COPY** | `(unique, 0x10000c3d, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1083 | `0x49a29c` | **BRANCH** | `` | `(ram, 0x49a2a0, 1)` | Unconditional jump to target address |
| | | | | | |
| 1084 | `0x49a29e` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1085 | `0x49a2a0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1086 | `0x49a2a0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1087 | `0x49a2a0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1088 | `0x49a2a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1089 | `0x49a2a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1090 | `0x49a2a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1091 | `0x49a2a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1092 | `0x49a2a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1093 | `0x49a2a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1094 | `0x49a2a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1095 | `0x49a2a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1096 | `0x49a2a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1097 | `0x49a2a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1098 | `0x49a2a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1099 | `0x49a2a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1100 | `0x49a2a2` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1101 | `0x49a2ad` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x50, 4)` | Direct function call |
| 1102 | `0x49a2ad` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc31, 4)` | Indirect effect: value implicitly modified thro... |
| 1103 | `0x49a2ad` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc31, 4)` | Indirect effect: value implicitly modified thro... |
| 1104 | `0x49a2ad` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0xc31, 4)` | Indirect effect: value implicitly modified thro... |
| 1105 | `0x49a2ad` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0xc31, 4)` | Indirect effect: value implicitly modified thro... |
| 1106 | `0x49a2ad` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xc31, 4)` | Indirect effect: value implicitly modified thro... |
| 1107 | `0x49a2ad` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xc31, 4)` | Indirect effect: value implicitly modified thro... |
| 1108 | `0x49a2ad` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xc31, 4)` | Indirect effect: value implicitly modified thro... |
| 1109 | `0x49a2ad` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xc31, 4)` | Indirect effect: value implicitly modified thro... |
| 1110 | `0x49a2ad` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xc31, 4)` | Indirect effect: value implicitly modified thro... |
| 1111 | `0x49a2ad` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xc31, 4)` | Indirect effect: value implicitly modified thro... |
| 1112 | `0x49a2ad` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0xc31, 4)` | Indirect effect: value implicitly modified thro... |
| 1113 | `0x49a2ad` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc31, 4)` | Indirect effect: value implicitly modified thro... |
| 1114 | `0x49a2ad` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc31, 4)` | Indirect effect: value implicitly modified thro... |
| 1115 | `0x49a2ad` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc31, 4)` | Indirect effect: value implicitly modified thro... |
| 1116 | `0x49a2ad` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc31, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1117 | `0x49a2b9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1118 | `0x49a2bb` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1119 | `0x49a2c6` | **CBRANCH** | `` | `(ram, 0x49a2d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1120 | `0x49a2cf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4993d0, 8), (const, 0x4, 4), (const, 0x0, 4), (re...` | Direct function call |
| 1121 | `0x49a2cf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc57, 4)` | Indirect effect: value implicitly modified thro... |
| 1122 | `0x49a2cf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc57, 4)` | Indirect effect: value implicitly modified thro... |
| 1123 | `0x49a2cf` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0xc57, 4)` | Indirect effect: value implicitly modified thro... |
| 1124 | `0x49a2cf` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0xc57, 4)` | Indirect effect: value implicitly modified thro... |
| 1125 | `0x49a2cf` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xc57, 4)` | Indirect effect: value implicitly modified thro... |
| 1126 | `0x49a2cf` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xc57, 4)` | Indirect effect: value implicitly modified thro... |
| 1127 | `0x49a2cf` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xc57, 4)` | Indirect effect: value implicitly modified thro... |
| 1128 | `0x49a2cf` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xc57, 4)` | Indirect effect: value implicitly modified thro... |
| 1129 | `0x49a2cf` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xc57, 4)` | Indirect effect: value implicitly modified thro... |
| 1130 | `0x49a2cf` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xc57, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x49a2cf` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0xc57, 4)` | Indirect effect: value implicitly modified thro... |
| 1132 | `0x49a2cf` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc57, 4)` | Indirect effect: value implicitly modified thro... |
| 1133 | `0x49a2cf` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc57, 4)` | Indirect effect: value implicitly modified thro... |
| 1134 | `0x49a2cf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc57, 4)` | Indirect effect: value implicitly modified thro... |
| 1135 | `0x49a2cf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc57, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1136 | `0x49a2d4` | **BRANCH** | `` | `(ram, 0x49a2d8, 1)` | Unconditional jump to target address |
| | | | | | |
| 1137 | `0x49a2d6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1138 | `0x49a2d8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1139 | `0x49a2d8` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1140 | `0x49a2d8` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1141 | `0x49a2d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1142 | `0x49a2d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1143 | `0x49a2d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1144 | `0x49a2d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1145 | `0x49a2d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1146 | `0x49a2d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1147 | `0x49a2d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1148 | `0x49a2d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1149 | `0x49a2d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1150 | `0x49a2d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1151 | `0x49a2d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1152 | `0x49a2d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1153 | `0x49a2e6` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1154 | `0x49a2f1` | **CALL** | `` | `(ram, 0x681af0, 8), (register, 0x0, 4), (const, 0x3, 4), ...` | Direct function call |
| 1155 | `0x49a2f1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 1156 | `0x49a2f1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 1157 | `0x49a2f1` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 1158 | `0x49a2f1` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 1159 | `0x49a2f1` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 1160 | `0x49a2f1` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 1161 | `0x49a2f1` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 1162 | `0x49a2f1` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 1163 | `0x49a2f1` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 1164 | `0x49a2f1` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 1165 | `0x49a2f1` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 1166 | `0x49a2f1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 1167 | `0x49a2f1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 1168 | `0x49a2f1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 1169 | `0x49a2f1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1170 | `0x49a2f6` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffef0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1171 | `0x49a300` | **CALL** | `(unique, 0x10000d83, 4)` | `(ram, 0x4997e0, 8), (unique, 0x7f00, 4)` | Direct function call |
| 1172 | `0x49a300` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc7c, 4)` | Indirect effect: value implicitly modified thro... |
| 1173 | `0x49a300` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc7c, 4)` | Indirect effect: value implicitly modified thro... |
| 1174 | `0x49a300` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0xc7c, 4)` | Indirect effect: value implicitly modified thro... |
| 1175 | `0x49a300` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0xc7c, 4)` | Indirect effect: value implicitly modified thro... |
| 1176 | `0x49a300` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xc7c, 4)` | Indirect effect: value implicitly modified thro... |
| 1177 | `0x49a300` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xc7c, 4)` | Indirect effect: value implicitly modified thro... |
| 1178 | `0x49a300` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xc7c, 4)` | Indirect effect: value implicitly modified thro... |
| 1179 | `0x49a300` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xc7c, 4)` | Indirect effect: value implicitly modified thro... |
| 1180 | `0x49a300` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xc7c, 4)` | Indirect effect: value implicitly modified thro... |
| 1181 | `0x49a300` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xc7c, 4)` | Indirect effect: value implicitly modified thro... |
| 1182 | `0x49a300` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0xc7c, 4)` | Indirect effect: value implicitly modified thro... |
| 1183 | `0x49a300` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc7c, 4)` | Indirect effect: value implicitly modified thro... |
| 1184 | `0x49a300` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc7c, 4)` | Indirect effect: value implicitly modified thro... |
| 1185 | `0x49a300` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc7c, 4)` | Indirect effect: value implicitly modified thro... |
| 1186 | `0x49a300` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc7c, 4)` | Indirect effect: value implicitly modified thro... |
| 1187 | `0x49a300` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000d83, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1188 | `0x49a305` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1189 | `0x49a305` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1190 | `0x49a308` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1191 | `0x49a30e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x499690, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 1192 | `0x49a30e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1193 | `0x49a30e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1194 | `0x49a30e` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1195 | `0x49a30e` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1196 | `0x49a30e` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1197 | `0x49a30e` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1198 | `0x49a30e` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1199 | `0x49a30e` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1200 | `0x49a30e` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1201 | `0x49a30e` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1202 | `0x49a30e` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1203 | `0x49a30e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1204 | `0x49a30e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1205 | `0x49a30e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1206 | `0x49a30e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1207 | `0x49a315` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1208 | `0x49a317` | **CBRANCH** | `` | `(ram, 0x49a459, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1209 | `0x49a31d` | **INT_ADD** | `(unique, 0x10000d8f, 4)` | `(unique, 0x10000d8b, 4), (const, 0x1a, 4)` | Integer addition |
| 1210 | `0x49a31d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1211 | `0x49a31d` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1212 | `0x49a31d` | **CAST** | `(unique, 0x10000d8b, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 1213 | `0x49a31d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d8f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1214 | `0x49a321` | **LOAD** | `(unique, 0x10000c1d, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1215 | `0x49a321` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1216 | `0x49a321` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1217 | `0x49a321` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x10000c1d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1218 | `0x49a32c` | **INT2FLOAT** | `(unique, 0x1000067c, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 1219 | `0x49a334` | **FLOAT_MULT** | `(unique, 0x10000678, 4)` | `(unique, 0x1000067c, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 1220 | `0x49a33e` | **INT2FLOAT** | `(unique, 0x10000688, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 1221 | `0x49a342` | **FLOAT_MULT** | `(unique, 0x10000684, 4)` | `(unique, 0x10000688, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 1222 | `0x49a34b` | **CALL** | `(unique, 0x10000d93, 10)` | `(ram, 0x569660, 8), (unique, 0x10000684, 4), (unique, 0x1...` | Direct function call |
| 1223 | `0x49a34b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xce3, 4)` | Indirect effect: value implicitly modified thro... |
| 1224 | `0x49a34b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xce3, 4)` | Indirect effect: value implicitly modified thro... |
| 1225 | `0x49a34b` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0xce3, 4)` | Indirect effect: value implicitly modified thro... |
| 1226 | `0x49a34b` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0xce3, 4)` | Indirect effect: value implicitly modified thro... |
| 1227 | `0x49a34b` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xce3, 4)` | Indirect effect: value implicitly modified thro... |
| 1228 | `0x49a34b` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xce3, 4)` | Indirect effect: value implicitly modified thro... |
| 1229 | `0x49a34b` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xce3, 4)` | Indirect effect: value implicitly modified thro... |
| 1230 | `0x49a34b` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xce3, 4)` | Indirect effect: value implicitly modified thro... |
| 1231 | `0x49a34b` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xce3, 4)` | Indirect effect: value implicitly modified thro... |
| 1232 | `0x49a34b` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xce3, 4)` | Indirect effect: value implicitly modified thro... |
| 1233 | `0x49a34b` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0xce3, 4)` | Indirect effect: value implicitly modified thro... |
| 1234 | `0x49a34b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xce3, 4)` | Indirect effect: value implicitly modified thro... |
| 1235 | `0x49a34b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xce3, 4)` | Indirect effect: value implicitly modified thro... |
| 1236 | `0x49a34b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xce3, 4)` | Indirect effect: value implicitly modified thro... |
| 1237 | `0x49a34b` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000d93, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1238 | `0x49a350` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1239 | `0x49a35a` | **INT_ADD** | `(unique, 0x10000d9d, 4)` | `(register, 0x0, 4), (const, 0x470, 4)` | Integer addition |
| 1240 | `0x49a35a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1241 | `0x49a35a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d9d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1242 | `0x49a360` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2710, 4)` | Integer addition |
| | | | | | |
| 1243 | `0x49a366` | **INT_OR** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Bitwise OR |
| | | | | | |
| 1244 | `0x49a36a` | **INT_ADD** | `(unique, 0x10000da1, 4)` | `(register, 0x0, 4), (const, 0x54c, 4)` | Integer addition |
| 1245 | `0x49a36a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 1246 | `0x49a36a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd0a, 4)` | Indirect effect: value implicitly modified thro... |
| 1247 | `0x49a36a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd0a, 4)` | Indirect effect: value implicitly modified thro... |
| 1248 | `0x49a36a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000da1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1249 | `0x49a370` | **INT_ADD** | `(unique, 0x10000da5, 4)` | `(register, 0x0, 4), (const, 0x470, 4)` | Integer addition |
| 1250 | `0x49a370` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x14, 4)` | Store value to memory address |
| 1251 | `0x49a370` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd0d, 4)` | Indirect effect: value implicitly modified thro... |
| 1252 | `0x49a370` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd0d, 4)` | Indirect effect: value implicitly modified thro... |
| 1253 | `0x49a370` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000da5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1254 | `0x49a376` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x28, 4)` | Direct function call |
| 1255 | `0x49a376` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd10, 4)` | Indirect effect: value implicitly modified thro... |
| 1256 | `0x49a376` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd10, 4)` | Indirect effect: value implicitly modified thro... |
| 1257 | `0x49a376` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0xd10, 4)` | Indirect effect: value implicitly modified thro... |
| 1258 | `0x49a376` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0xd10, 4)` | Indirect effect: value implicitly modified thro... |
| 1259 | `0x49a376` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xd10, 4)` | Indirect effect: value implicitly modified thro... |
| 1260 | `0x49a376` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xd10, 4)` | Indirect effect: value implicitly modified thro... |
| 1261 | `0x49a376` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xd10, 4)` | Indirect effect: value implicitly modified thro... |
| 1262 | `0x49a376` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xd10, 4)` | Indirect effect: value implicitly modified thro... |
| 1263 | `0x49a376` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xd10, 4)` | Indirect effect: value implicitly modified thro... |
| 1264 | `0x49a376` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xd10, 4)` | Indirect effect: value implicitly modified thro... |
| 1265 | `0x49a376` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0xd10, 4)` | Indirect effect: value implicitly modified thro... |
| 1266 | `0x49a376` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd10, 4)` | Indirect effect: value implicitly modified thro... |
| 1267 | `0x49a376` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd10, 4)` | Indirect effect: value implicitly modified thro... |
| 1268 | `0x49a376` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd10, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1269 | `0x49a382` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1270 | `0x49a384` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1271 | `0x49a38f` | **CBRANCH** | `` | `(ram, 0x49a3e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1272 | `0x49a391` | **INT_ADD** | `(unique, 0x10000dad, 4)` | `(unique, 0x10000da9, 4), (const, 0x16, 4)` | Integer addition |
| 1273 | `0x49a391` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1274 | `0x49a391` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1275 | `0x49a391` | **CAST** | `(unique, 0x10000da9, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 1276 | `0x49a391` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000dad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1277 | `0x49a395` | **LOAD** | `(unique, 0x10000c21, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1278 | `0x49a395` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1279 | `0x49a395` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1280 | `0x49a395` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x10000c21, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1281 | `0x49a3a3` | **INT2FLOAT** | `(unique, 0x100006b0, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 1282 | `0x49a3b3` | **FLOAT_MULT** | `(unique, 0x100006a4, 4)` | `(unique, 0x100006b0, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 1283 | `0x49a3ba` | **INT2FLOAT** | `(unique, 0x100006c4, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 1284 | `0x49a3c9` | **FLOAT_MULT** | `(unique, 0x100006c0, 4)` | `(unique, 0x100006c4, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 1285 | `0x49a3cf` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1286 | `0x49a3e0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x668120, 8), (const, 0x6, 4), (unique, 0x7600, 4),...` | Direct function call |
| 1287 | `0x49a3e0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1288 | `0x49a3e0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1289 | `0x49a3e0` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0xd8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1290 | `0x49a3e0` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0xd8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1291 | `0x49a3e0` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xd8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1292 | `0x49a3e0` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xd8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1293 | `0x49a3e0` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xd8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1294 | `0x49a3e0` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xd8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1295 | `0x49a3e0` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(unique, 0x100006c0, 4), (const, 0xd8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1296 | `0x49a3e0` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(unique, 0x100006a4, 4), (const, 0xd8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1297 | `0x49a3e0` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(unique, 0x10000c41, 4), (const, 0xd8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1298 | `0x49a3e0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1299 | `0x49a3e0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1300 | `0x49a3e0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1301 | `0x49a3e0` | **COPY** | `(unique, 0x10000c41, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1302 | `0x49a3e7` | **BRANCH** | `` | `(ram, 0x49a3eb, 1)` | Unconditional jump to target address |
| | | | | | |
| 1303 | `0x49a3e9` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1304 | `0x49a3eb` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x0, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1305 | `0x49a3eb` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1306 | `0x49a3eb` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1307 | `0x49a3eb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1308 | `0x49a3eb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1309 | `0x49a3eb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1310 | `0x49a3eb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1311 | `0x49a3eb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1312 | `0x49a3eb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1313 | `0x49a3eb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1314 | `0x49a3eb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1315 | `0x49a3eb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1316 | `0x49a3eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1317 | `0x49a3eb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1318 | `0x49a3f0` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1319 | `0x49a3f7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x50, 4)` | Direct function call |
| 1320 | `0x49a3f7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1321 | `0x49a3f7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1322 | `0x49a3f7` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0xd9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1323 | `0x49a3f7` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0xd9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1324 | `0x49a3f7` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xd9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1325 | `0x49a3f7` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xd9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1326 | `0x49a3f7` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xd9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1327 | `0x49a3f7` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xd9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1328 | `0x49a3f7` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xd9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1329 | `0x49a3f7` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xd9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1330 | `0x49a3f7` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0xd9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1331 | `0x49a3f7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1332 | `0x49a3f7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1333 | `0x49a3f7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd9f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1334 | `0x49a403` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1335 | `0x49a405` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1336 | `0x49a410` | **CBRANCH** | `` | `(ram, 0x49a420, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1337 | `0x49a419` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4993d0, 8), (const, 0x4, 4), (const, 0x0, 4), (re...` | Direct function call |
| 1338 | `0x49a419` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1339 | `0x49a419` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1340 | `0x49a419` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1341 | `0x49a419` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1342 | `0x49a419` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1343 | `0x49a419` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1344 | `0x49a419` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1345 | `0x49a419` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1346 | `0x49a419` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1347 | `0x49a419` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1348 | `0x49a419` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1349 | `0x49a419` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1350 | `0x49a419` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1351 | `0x49a419` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1352 | `0x49a41e` | **BRANCH** | `` | `(ram, 0x49a422, 1)` | Unconditional jump to target address |
| | | | | | |
| 1353 | `0x49a420` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1354 | `0x49a420` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1355 | `0x49a420` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1356 | `0x49a420` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1357 | `0x49a420` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1358 | `0x49a420` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1359 | `0x49a420` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1360 | `0x49a420` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1361 | `0x49a420` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1362 | `0x49a420` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1363 | `0x49a420` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1364 | `0x49a420` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1365 | `0x49a420` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1366 | `0x49a420` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1367 | `0x49a422` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1368 | `0x49a422` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1369 | `0x49a422` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1370 | `0x49a422` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1371 | `0x49a422` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1372 | `0x49a422` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1373 | `0x49a422` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1374 | `0x49a422` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1375 | `0x49a422` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1376 | `0x49a422` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1377 | `0x49a422` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1378 | `0x49a422` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1379 | `0x49a422` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1380 | `0x49a422` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1381 | `0x49a430` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1382 | `0x49a437` | **CALL** | `` | `(ram, 0x681af0, 8), (register, 0x0, 4), (const, 0x3, 4), ...` | Direct function call |
| 1383 | `0x49a437` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xde1, 4)` | Indirect effect: value implicitly modified thro... |
| 1384 | `0x49a437` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xde1, 4)` | Indirect effect: value implicitly modified thro... |
| 1385 | `0x49a437` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0xde1, 4)` | Indirect effect: value implicitly modified thro... |
| 1386 | `0x49a437` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0xde1, 4)` | Indirect effect: value implicitly modified thro... |
| 1387 | `0x49a437` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xde1, 4)` | Indirect effect: value implicitly modified thro... |
| 1388 | `0x49a437` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xde1, 4)` | Indirect effect: value implicitly modified thro... |
| 1389 | `0x49a437` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xde1, 4)` | Indirect effect: value implicitly modified thro... |
| 1390 | `0x49a437` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xde1, 4)` | Indirect effect: value implicitly modified thro... |
| 1391 | `0x49a437` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xde1, 4)` | Indirect effect: value implicitly modified thro... |
| 1392 | `0x49a437` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xde1, 4)` | Indirect effect: value implicitly modified thro... |
| 1393 | `0x49a437` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0xde1, 4)` | Indirect effect: value implicitly modified thro... |
| 1394 | `0x49a437` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xde1, 4)` | Indirect effect: value implicitly modified thro... |
| 1395 | `0x49a437` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xde1, 4)` | Indirect effect: value implicitly modified thro... |
| 1396 | `0x49a437` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xde1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1397 | `0x49a441` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 1398 | `0x49a441` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xde4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1399 | `0x49a44a` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1400 | `0x49a458` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1401 | `0x49a458` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1402 | `0x49a458` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1403 | `0x49a45a` | **CALL** | `` | `(ram, 0x563280, 8), (register, 0x0, 4)` | Direct function call |
| 1404 | `0x49a45a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe1a, 4)` | Indirect effect: value implicitly modified thro... |
| 1405 | `0x49a45a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe1a, 4)` | Indirect effect: value implicitly modified thro... |
| 1406 | `0x49a45a` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xe1a, 4)` | Indirect effect: value implicitly modified thro... |
| 1407 | `0x49a45a` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xe1a, 4)` | Indirect effect: value implicitly modified thro... |
| 1408 | `0x49a45a` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xe1a, 4)` | Indirect effect: value implicitly modified thro... |
| 1409 | `0x49a45a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xe1a, 4)` | Indirect effect: value implicitly modified thro... |
| 1410 | `0x49a45a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xe1a, 4)` | Indirect effect: value implicitly modified thro... |
| 1411 | `0x49a45a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe1a, 4)` | Indirect effect: value implicitly modified thro... |
| 1412 | `0x49a45a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe1a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1413 | `0x49a45f` | **LOAD** | `(unique, 0x10000d87, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1414 | `0x49a45f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000d87, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1415 | `0x49a469` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 1416 | `0x49a469` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 1417 | `0x49a469` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1418 | `0x49a469` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1419 | `0x49a469` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xe2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1420 | `0x49a469` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xe2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1421 | `0x49a469` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xe2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1422 | `0x49a469` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xe2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1423 | `0x49a469` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xe2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1424 | `0x49a469` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1425 | `0x49a469` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe2e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1426 | `0x49a472` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1427 | `0x49a480` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1428 | `0x49a480` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1429 | `0x49a480` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1430 | `0x49a482` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1431 | `0x49a482` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1432 | `0x49a482` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1433 | `0x49a482` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1434 | `0x49a482` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1435 | `0x49a482` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1436 | `0x49a48c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x41be60, 8)` | Direct function call |
| 1437 | `0x49a48c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1438 | `0x49a48c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1439 | `0x49a48c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1440 | `0x49a48c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1441 | `0x49a48c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1442 | `0x49a494` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 1443 | `0x49a494` | **CBRANCH** | `` | `(ram, 0x49a9bf, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1444 | `0x49a49c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 1445 | `0x49a49c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1446 | `0x49a49c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1447 | `0x49a49c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1448 | `0x49a49c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1449 | `0x49a49c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1450 | `0x49a4a4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1451 | `0x49a4a6` | **CBRANCH** | `` | `(ram, 0x49a9bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1452 | `0x49a4ac` | **LOAD** | `(unique, 0x10000c25, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1453 | `0x49a4ac` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1454 | `0x49a4ac` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1455 | `0x49a4ac` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x10000c25, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1456 | `0x49a4b0` | **INT_ADD** | `(unique, 0x10000cd9, 4)` | `(unique, 0x10000cd5, 4), (const, 0xe, 4)` | Integer addition |
| 1457 | `0x49a4b0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1458 | `0x49a4b0` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1459 | `0x49a4b0` | **CAST** | `(unique, 0x10000cd5, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 1460 | `0x49a4b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cd9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1461 | `0x49a4b8` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1462 | `0x49a4c0` | **INT2FLOAT** | `(unique, 0x10000738, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 1463 | `0x49a4c9` | **FLOAT_MULT** | `(unique, 0x10000734, 4)` | `(unique, 0x10000738, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 1464 | `0x49a4d3` | **INT2FLOAT** | `(unique, 0x10000744, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 1465 | `0x49a4d7` | **FLOAT_MULT** | `(unique, 0x10000740, 4)` | `(unique, 0x10000744, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 1466 | `0x49a4e1` | **CALL** | `(unique, 0x10000cdd, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 1467 | `0x49a4e1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 1468 | `0x49a4e1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 1469 | `0x49a4e1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 1470 | `0x49a4e1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 1471 | `0x49a4e1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 1472 | `0x49a4e1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000cdd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1473 | `0x49a4e9` | **CALL** | `(unique, 0x10000ce1, 4)` | `(ram, 0x56e090, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1474 | `0x49a4e9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified thro... |
| 1475 | `0x49a4e9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified thro... |
| 1476 | `0x49a4e9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified thro... |
| 1477 | `0x49a4e9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified thro... |
| 1478 | `0x49a4e9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified thro... |
| 1479 | `0x49a4e9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000ce1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1480 | `0x49a4f0` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1481 | `0x49a4f9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 1482 | `0x49a4f9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x854, 4)` | Indirect effect: value implicitly modified thro... |
| 1483 | `0x49a4f9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x854, 4)` | Indirect effect: value implicitly modified thro... |
| 1484 | `0x49a4f9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x854, 4)` | Indirect effect: value implicitly modified thro... |
| 1485 | `0x49a4f9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x854, 4)` | Indirect effect: value implicitly modified thro... |
| 1486 | `0x49a4f9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x854, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1487 | `0x49a4fe` | **INT_ADD** | `(unique, 0x10000ce5, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 1488 | `0x49a4fe` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1489 | `0x49a4fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ce5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1490 | `0x49a501` | **FLOAT_SUB** | `(unique, 0x10000764, 4)` | `(unique, 0xa900, 4), (unique, 0x10000740, 4)` | Floating-point subtraction |
| | | | | | |
| 1491 | `0x49a50a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e090, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1492 | `0x49a50a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x877, 4)` | Indirect effect: value implicitly modified thro... |
| 1493 | `0x49a50a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x877, 4)` | Indirect effect: value implicitly modified thro... |
| 1494 | `0x49a50a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x877, 4)` | Indirect effect: value implicitly modified thro... |
| 1495 | `0x49a50a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x877, 4)` | Indirect effect: value implicitly modified thro... |
| 1496 | `0x49a50a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x877, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1497 | `0x49a513` | **INT_ADD** | `(unique, 0x10000ce9, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 1498 | `0x49a513` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1499 | `0x49a513` | **FLOAT_MULT** | `(unique, 0x10000778, 4)` | `(unique, 0x10000764, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1500 | `0x49a513` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ce9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1501 | `0x49a519` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1502 | `0x49a51d` | **FLOAT_SUB** | `(unique, 0x10000794, 4)` | `(unique, 0xa900, 4), (unique, 0x10000734, 4)` | Floating-point subtraction |
| | | | | | |
| 1503 | `0x49a521` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1504 | `0x49a521` | **FLOAT_MULT** | `(unique, 0x1000078c, 4)` | `(unique, 0x10000794, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 1505 | `0x49a524` | **FLOAT_ADD** | `(unique, 0x10000780, 4)` | `(unique, 0x1000078c, 4), (unique, 0x10000778, 4)` | Floating-point addition |
| | | | | | |
| 1506 | `0x49a526` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000780, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 1507 | `0x49a531` | **CBRANCH** | `` | `(ram, 0x49a5fb, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1508 | `0x49a537` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffeb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1509 | `0x49a541` | **CALL** | `(unique, 0x10000ced, 4)` | `(ram, 0x499820, 8), (unique, 0x7f00, 4)` | Direct function call |
| 1510 | `0x49a541` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1511 | `0x49a541` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1512 | `0x49a541` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1513 | `0x49a541` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1514 | `0x49a541` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1515 | `0x49a541` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000ced, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1516 | `0x49a546` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffee0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1517 | `0x49a552` | **CALL** | `(unique, 0x10000cf1, 4)` | `(ram, 0x4997a0, 8), (unique, 0x7f00, 4)` | Direct function call |
| 1518 | `0x49a552` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8eb, 4)` | Indirect effect: value implicitly modified thro... |
| 1519 | `0x49a552` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8eb, 4)` | Indirect effect: value implicitly modified thro... |
| 1520 | `0x49a552` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8eb, 4)` | Indirect effect: value implicitly modified thro... |
| 1521 | `0x49a552` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8eb, 4)` | Indirect effect: value implicitly modified thro... |
| 1522 | `0x49a552` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8eb, 4)` | Indirect effect: value implicitly modified thro... |
| 1523 | `0x49a552` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000cf1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1524 | `0x49a557` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1525 | `0x49a557` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1526 | `0x49a55a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1527 | `0x49a55d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1528 | `0x49a55d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |

---

[Next part →](pcode_3.md)