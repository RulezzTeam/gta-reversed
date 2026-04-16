_Part 2 of 2_ | [Previous part](pcode.md)

---

| | | | | | |
| 695 | `0x4274c6` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 696 | `0x4274cb` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 697 | `0x4274ce` | **INT_ZEXT** | `(register, 0x14, 4)` | `(unique, 0x1000021c, 2)` | Zero-extend integer to a larger bit-width |
| 698 | `0x4274ce` | **INT_RIGHT** | `(unique, 0x1000021c, 2)` | `(register, 0xc, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 699 | `0x4274d1` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer multiplication |
| 700 | `0x4274d1` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100003f6, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 701 | `0x4274d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100005f6, 4)` | Load value from memory address |
| 702 | `0x4274d1` | **PTRSUB** | `(unique, 0x100003f6, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 703 | `0x4274d1` | **CAST** | `(unique, 0x100005f6, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 704 | `0x4274d8` | **INT_ADD** | `(unique, 0x100005fa, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 705 | `0x4274d8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 706 | `0x4274d8` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 707 | `0x4274d8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 708 | `0x4274e2` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 709 | `0x4274e8` | **INT2FLOAT** | `(unique, 0x10000302, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 710 | `0x4274ec` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 711 | `0x4274ef` | **FLOAT_MULT** | `(unique, 0x1000022a, 4)` | `(unique, 0x10000302, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 712 | `0x4274f5` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000306, 2)` | Zero-extend integer to a larger bit-width |
| 713 | `0x4274f5` | **INT_RIGHT** | `(unique, 0x10000306, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 714 | `0x4274f8` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 715 | `0x4274f8` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100003fa, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 716 | `0x4274f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100005fe, 4)` | Load value from memory address |
| 717 | `0x4274f8` | **PTRSUB** | `(unique, 0x100003fa, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 718 | `0x4274f8` | **CAST** | `(unique, 0x100005fe, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 719 | `0x4274ff` | **INT_ADD** | `(unique, 0x10000602, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer addition |
| 720 | `0x4274ff` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 721 | `0x4274ff` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 722 | `0x4274ff` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000602, 4)` | Type cast without changing bit representation |
| | | | | | |
| 723 | `0x427503` | **INT_ZEXT** | `(register, 0x8, 4)` | `(register, 0xc, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 724 | `0x427508` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000308, 2)` | Zero-extend integer to a larger bit-width |
| 725 | `0x427508` | **INT_RIGHT** | `(unique, 0x10000308, 2)` | `(register, 0xc, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 726 | `0x42750f` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 727 | `0x42750f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100003fe, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 728 | `0x42750f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000606, 4)` | Load value from memory address |
| 729 | `0x42750f` | **PTRSUB** | `(unique, 0x100003fe, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 730 | `0x42750f` | **CAST** | `(unique, 0x10000606, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 731 | `0x427516` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 732 | `0x42751c` | **INT2FLOAT** | `(unique, 0x100002fe, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 733 | `0x427520` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 734 | `0x427523` | **FLOAT_MULT** | `(unique, 0x100002f6, 4)` | `(unique, 0x100002fe, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 735 | `0x427529` | **INT_ADD** | `(unique, 0x1000060a, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer addition |
| 736 | `0x427529` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 737 | `0x427529` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 738 | `0x427529` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000060a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 739 | `0x42752f` | **INT_AND** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 740 | `0x427535` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000312, 2)` | Zero-extend integer to a larger bit-width |
| 741 | `0x427535` | **INT_RIGHT** | `(unique, 0x10000312, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 742 | `0x427538` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 743 | `0x42753b` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 744 | `0x42753b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000402, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 745 | `0x42753b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000060e, 4)` | Load value from memory address |
| 746 | `0x42753b` | **PTRSUB** | `(unique, 0x10000402, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 747 | `0x42753b` | **CAST** | `(unique, 0x1000060e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 748 | `0x42754a` | **INT_ADD** | `(unique, 0x10000612, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer addition |
| 749 | `0x42754a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 750 | `0x42754a` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 751 | `0x42754a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000612, 4)` | Type cast without changing bit representation |
| | | | | | |
| 752 | `0x427550` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x14, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 753 | `0x427555` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 754 | `0x427558` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x100003c0, 2)` | Zero-extend integer to a larger bit-width |
| 755 | `0x427558` | **INT_RIGHT** | `(unique, 0x100003c0, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 756 | `0x42755b` | **FLOAT_SUB** | `(unique, 0x10000232, 4)` | `(unique, 0x1000022a, 4), (unique, 0x100002f6, 4)` | Floating-point subtraction |
| | | | | | |
| 757 | `0x42755d` | **INT_ZEXT** | `(register, 0xc, 4)` | `(register, 0xc, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 758 | `0x427560` | **INT2FLOAT** | `(unique, 0x100002f2, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 759 | `0x427568` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 760 | `0x427568` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000406, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 761 | `0x427568` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000616, 4)` | Load value from memory address |
| 762 | `0x427568` | **PTRSUB** | `(unique, 0x10000406, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 763 | `0x427568` | **CAST** | `(unique, 0x10000616, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 764 | `0x42756f` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 765 | `0x42756f` | **INT_ADD** | `(unique, 0x1000061a, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 766 | `0x42756f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 767 | `0x42756f` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 768 | `0x42756f` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000061a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 769 | `0x427574` | **FLOAT_MULT** | `(unique, 0x100002ea, 4)` | `(unique, 0x100002f2, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 770 | `0x42757a` | **INT2FLOAT** | `(unique, 0x100002e2, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 771 | `0x427586` | **FLOAT_MULT** | `(unique, 0x100002da, 4)` | `(unique, 0x100002e2, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 772 | `0x42758e` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x14, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 773 | `0x427593` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x100003c2, 2)` | Zero-extend integer to a larger bit-width |
| 774 | `0x427593` | **INT_RIGHT** | `(unique, 0x100003c2, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 775 | `0x427596` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 776 | `0x427599` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 777 | `0x427599` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000040a, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 778 | `0x427599` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000061e, 4)` | Load value from memory address |
| 779 | `0x427599` | **PTRSUB** | `(unique, 0x1000040a, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 780 | `0x427599` | **CAST** | `(unique, 0x1000061e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 781 | `0x4275a0` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 782 | `0x4275a0` | **INT_ADD** | `(unique, 0x10000622, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 783 | `0x4275a0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 784 | `0x4275a0` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 785 | `0x4275a0` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000622, 4)` | Type cast without changing bit representation |
| | | | | | |
| 786 | `0x4275a5` | **FLOAT_SUB** | `(unique, 0x100002d6, 4)` | `(unique, 0x100002ea, 4), (unique, 0x100002da, 4)` | Floating-point subtraction |
| | | | | | |
| 787 | `0x4275a7` | **FLOAT_MULT** | `(unique, 0x10000246, 4)` | `(unique, 0x100002d6, 4), (unique, 0x10000232, 4)` | Floating-point multiplication |
| | | | | | |
| 788 | `0x4275a9` | **INT2FLOAT** | `(unique, 0x100002aa, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 789 | `0x4275b1` | **FLOAT_MULT** | `(unique, 0x100002a2, 4)` | `(unique, 0x100002aa, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 790 | `0x4275b7` | **INT2FLOAT** | `(unique, 0x1000029a, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 791 | `0x4275bb` | **FLOAT_MULT** | `(unique, 0x10000292, 4)` | `(unique, 0x1000029a, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 792 | `0x4275c1` | **FLOAT_SUB** | `(unique, 0x1000028e, 4)` | `(unique, 0x100002a2, 4), (unique, 0x10000292, 4)` | Floating-point subtraction |
| | | | | | |
| 793 | `0x4275c5` | **INT_AND** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 794 | `0x4275cb` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 795 | `0x4275ce` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x10000334, 2)` | Zero-extend integer to a larger bit-width |
| 796 | `0x4275ce` | **INT_RIGHT** | `(unique, 0x10000334, 2)` | `(register, 0xc, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 797 | `0x4275d1` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 798 | `0x4275d1` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000040e, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 799 | `0x4275d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000626, 4)` | Load value from memory address |
| 800 | `0x4275d1` | **PTRSUB** | `(unique, 0x1000040e, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 801 | `0x4275d1` | **CAST** | `(unique, 0x10000626, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 802 | `0x4275d8` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 803 | `0x4275d8` | **INT_ADD** | `(unique, 0x1000062a, 4)` | `(unique, 0x7100, 4), (register, 0xc, 4)` | Integer addition |
| 804 | `0x4275d8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 805 | `0x4275d8` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 806 | `0x4275d8` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000062a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 807 | `0x4275e7` | **INT2FLOAT** | `(unique, 0x100002ce, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 808 | `0x4275eb` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x1000062e, 4), (const, 0x3ff, 4)` | Bitwise AND |
| 809 | `0x4275eb` | **CAST** | `(unique, 0x1000062e, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 810 | `0x4275f0` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 811 | `0x4275f3` | **FLOAT_MULT** | `(unique, 0x100002c6, 4)` | `(unique, 0x100002ce, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 812 | `0x4275f9` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x100003c4, 2)` | Zero-extend integer to a larger bit-width |
| 813 | `0x4275f9` | **INT_RIGHT** | `(unique, 0x100003c4, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 814 | `0x4275fc` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 815 | `0x4275fc` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000412, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 816 | `0x4275fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000632, 4)` | Load value from memory address |
| 817 | `0x4275fc` | **PTRSUB** | `(unique, 0x10000412, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 818 | `0x4275fc` | **CAST** | `(unique, 0x10000632, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 819 | `0x427603` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 820 | `0x427603` | **INT_ADD** | `(unique, 0x10000636, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 821 | `0x427603` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 822 | `0x427603` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 823 | `0x427603` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000636, 4)` | Type cast without changing bit representation |
| | | | | | |
| 824 | `0x42760c` | **INT2FLOAT** | `(unique, 0x100002be, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 825 | `0x427610` | **FLOAT_MULT** | `(unique, 0x100002b6, 4)` | `(unique, 0x100002be, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 826 | `0x427616` | **FLOAT_SUB** | `(unique, 0x100002b2, 4)` | `(unique, 0x100002c6, 4), (unique, 0x100002b6, 4)` | Floating-point subtraction |
| | | | | | |
| 827 | `0x427618` | **FLOAT_MULT** | `(unique, 0x1000027a, 4)` | `(unique, 0x100002b2, 4), (unique, 0x1000028e, 4)` | Floating-point multiplication |
| | | | | | |
| 828 | `0x42761a` | **FLOAT_ADD** | `(unique, 0x1000026a, 4)` | `(unique, 0x1000027a, 4), (unique, 0x10000246, 4)` | Floating-point addition |
| | | | | | |
| 829 | `0x427624` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x43800000, 4), (unique, 0x1000026a, 4)` | Floating-point less-than |
| | | | | | |
| 830 | `0x427627` | **CBRANCH** | `` | `(ram, 0x427684, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 831 | `0x427629` | **INT_ADD** | `(unique, 0x1000063a, 4)` | `(unique, 0x10000456, 4), (const, 0x3ba, 4)` | Integer addition |
| 832 | `0x427629` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 833 | `0x427629` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000063a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 834 | `0x42762f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 835 | `0x427631` | **CBRANCH** | `` | `(ram, 0x427684, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 836 | `0x427633` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 837 | `0x427635` | **CBRANCH** | `` | `(ram, 0x427684, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 838 | `0x427637` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 839 | `0x427639` | **CBRANCH** | `` | `(ram, 0x427684, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 840 | `0x42763b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x34, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 841 | `0x42763d` | **CBRANCH** | `` | `(ram, 0x427684, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 842 | `0x42763f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x11, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 843 | `0x427641` | **CBRANCH** | `` | `(ram, 0x427684, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 844 | `0x427643` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x36, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 845 | `0x427645` | **CBRANCH** | `` | `(ram, 0x427684, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 846 | `0x427647` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2b, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 847 | `0x427649` | **CBRANCH** | `` | `(ram, 0x427684, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 848 | `0x42764b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3d, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 849 | `0x42764d` | **CBRANCH** | `` | `(ram, 0x427684, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 850 | `0x42764f` | **INT_ADD** | `(unique, 0x1000063e, 4)` | `(unique, 0x10000456, 4), (const, 0x3e0, 4)` | Integer addition |
| 851 | `0x42764f` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 852 | `0x42764f` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xff, 1)` | Integer addition |
| 853 | `0x42764f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 854 | `0x42764f` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 855 | `0x42764f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xa100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 856 | `0x42764f` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x42764f` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x42764f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000063e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 859 | `0x427655` | **CBRANCH** | `` | `(ram, 0x427684, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 860 | `0x427657` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 861 | `0x427657` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x427657` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x427657` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x427657` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x427657` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x427657` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x427657` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x427657` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x14, 4), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x427657` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x427657` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x427657` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x427657` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x427657` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x427657` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 875 | `0x42765c` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Bitwise AND |
| 876 | `0x42765c` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 877 | `0x42765e` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x4, 1)` | Integer addition |
| | | | | | |
| 878 | `0x427660` | **INT_ADD** | `(unique, 0x10000642, 4)` | `(unique, 0x10000456, 4), (const, 0x3e0, 4)` | Integer addition |
| 879 | `0x427660` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 880 | `0x427660` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x427660` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x427660` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000642, 4)` | Type cast without changing bit representation |
| | | | | | |
| 883 | `0x427666` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 884 | `0x427666` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x427666` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x427666` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x427666` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x427666` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x427666` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x427666` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x427666` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x427666` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x427666` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x427666` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x427666` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x427666` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x427666` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 898 | `0x427670` | **INT_ADD** | `(unique, 0x10000646, 4)` | `(unique, 0x10000456, 4), (const, 0x3b8, 4)` | Integer addition |
| 899 | `0x427670` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 900 | `0x427670` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000646, 4)` | Type cast without changing bit representation |
| | | | | | |
| 901 | `0x427676` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x3fff, 4)` | Signed integer less-than (<) |
| 902 | `0x427676` | **CBRANCH** | `` | `(ram, 0x42767c, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 903 | `0x427678` | **INT_ADD** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 904 | `0x42767a` | **BRANCH** | `` | `(ram, 0x42767e, 1)` | Unconditional jump to target address |
| | | | | | |
| 905 | `0x42767c` | **INT_ADD** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xff, 1)` | Integer addition |
| | | | | | |
| 906 | `0x42767e` | **INT_ADD** | `(unique, 0x1000064a, 4)` | `(unique, 0x10000456, 4), (const, 0x3b8, 4)` | Integer addition |
| 907 | `0x42767e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 908 | `0x42767e` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 909 | `0x42767e` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x906, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x42767e` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x906, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x42767e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000064a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 912 | `0x427684` | **MULTIEQUAL** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (ram, 0x8a5f44, 4), (ram, 0x8a5f44, 4...` | SSA phi-node: merge values from multiple contro... |
| 913 | `0x427684` | **MULTIEQUAL** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (ram, 0xc81314, 2), (ram, 0xc81314, 2...` | SSA phi-node: merge values from multiple contro... |
| 914 | `0x427684` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 915 | `0x427684` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 916 | `0x427684` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 917 | `0x427684` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 918 | `0x427684` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 919 | `0x427684` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 920 | `0x427684` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 921 | `0x427684` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 922 | `0x427684` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 923 | `0x427684` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 924 | `0x427684` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 925 | `0x427684` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 926 | `0x427688` | **INT_ADD** | `(unique, 0x1000064e, 4)` | `(unique, 0x10000456, 4), (const, 0x3b8, 4)` | Integer addition |
| 927 | `0x427688` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 928 | `0x427688` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 929 | `0x427688` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000064e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 930 | `0x42768f` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x10000652, 2)` | Sign-extend integer to a larger bit-width |
| 931 | `0x42768f` | **INT_ZEXT** | `(register, 0x0, 2)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| 932 | `0x42768f` | **CAST** | `(unique, 0x10000652, 2)` | `(register, 0x0, 2)` | Type cast without changing bit representation |
| | | | | | |
| 933 | `0x427692` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 934 | `0x427695` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(register, 0x8, 4), (register, 0x4, 4)` | Signed integer less-than-or-equal (<=) |
| 935 | `0x427695` | **CBRANCH** | `` | `(ram, 0x427699, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 936 | `0x427695` | **COPY** | `(unique, 0x1000045a, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 937 | `0x427697` | **COPY** | `(unique, 0x1000045e, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 938 | `0x427699` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 939 | `0x427699` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000045a, 4), (unique, 0x1000045e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 940 | `0x42769b` | **INT_ADD** | `(unique, 0x10000654, 4)` | `(unique, 0x10000456, 4), (const, 0x3b8, 4)` | Integer addition |
| 941 | `0x42769b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 1)` | Store value to memory address |
| 942 | `0x42769b` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x42769b` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x92e, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x42769b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000654, 4)` | Type cast without changing bit representation |
| | | | | | |
| 945 | `0x4276a1` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x4, 1), (const, 0x1, 1)` | Signed integer less-than (<) |
| 946 | `0x4276a1` | **CBRANCH** | `` | `(ram, 0x4276a8, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 947 | `0x4276a8` | **COPY** | `(register, 0x4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 948 | `0x4276aa` | **INT_ADD** | `(unique, 0x10000658, 4)` | `(unique, 0x10000456, 4), (const, 0x3b8, 4)` | Integer addition |
| 949 | `0x4276aa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 1)` | Store value to memory address |
| 950 | `0x4276aa` | **MULTIEQUAL** | `(register, 0x4, 1)` | `(register, 0x4, 1), (register, 0x4, 1)` | SSA phi-node: merge values from multiple contro... |
| 951 | `0x4276aa` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x4276aa` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 953 | `0x4276aa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000658, 4)` | Type cast without changing bit representation |
| | | | | | |
| 954 | `0x4276b0` | **INT_ADD** | `(unique, 0x1000065c, 4)` | `(unique, 0x10000456, 4), (const, 0x3db, 4)` | Integer addition |
| 955 | `0x4276b0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 956 | `0x4276b0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000065c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 957 | `0x4276b6` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 958 | `0x4276b6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 959 | `0x4276b9` | **CBRANCH** | `` | `(ram, 0x4276c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 960 | `0x4276bb` | **INT_ADD** | `(unique, 0x1000066a, 4)` | `(unique, 0x10000456, 4), (const, 0x3b8, 4)` | Integer addition |
| 961 | `0x4276bb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 962 | `0x4276bb` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x4276bb` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x43f, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x4276bb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000066a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 965 | `0x4276c2` | **BRANCH** | `` | `(ram, 0x4276e8, 1)` | Unconditional jump to target address |
| | | | | | |
| 966 | `0x4276c4` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 967 | `0x4276c4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 968 | `0x4276c7` | **CBRANCH** | `` | `(ram, 0x4276d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 969 | `0x4276c9` | **INT_ADD** | `(unique, 0x10000660, 4)` | `(unique, 0x10000456, 4), (const, 0x594, 4)` | Integer addition |
| 970 | `0x4276c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 971 | `0x4276c9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| 972 | `0x4276c9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000660, 4)` | Type cast without changing bit representation |
| | | | | | |
| 973 | `0x4276d0` | **CBRANCH** | `` | `(ram, 0x4276e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 974 | `0x4276d2` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x10000664, 2)` | Sign-extend integer to a larger bit-width |
| 975 | `0x4276d2` | **CAST** | `(unique, 0x10000664, 2)` | `(register, 0x0, 2)` | Type cast without changing bit representation |
| | | | | | |
| 976 | `0x4276d5` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 977 | `0x4276da` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x6600, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 978 | `0x4276df` | **INT_SUB** | `(unique, 0x10000368, 1)` | `(register, 0x207, 1), (const, 0x1, 1)` | Integer subtraction |
| | | | | | |
| 979 | `0x4276e0` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x10000368, 1), (unique, 0x10000369, 1)` | Bitwise AND |
| | | | | | |
| 980 | `0x4276e2` | **INT_ADD** | `(unique, 0x10000666, 4)` | `(unique, 0x10000456, 4), (const, 0x3b8, 4)` | Integer addition |
| 981 | `0x4276e2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 982 | `0x4276e2` | **SUBPIECE** | `(unique, 0x10000369, 1)` | `(unique, 0x6600, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 983 | `0x4276e2` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 984 | `0x4276e2` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 985 | `0x4276e2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000666, 4)` | Type cast without changing bit representation |
| | | | | | |
| 986 | `0x4276e8` | **MULTIEQUAL** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (ram, 0x8a5f44, 4), (ram, 0x8a5f44, 4)` | SSA phi-node: merge values from multiple contro... |
| 987 | `0x4276e8` | **MULTIEQUAL** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (ram, 0xc81314, 2), (ram, 0xc81314, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 988 | `0x427704` | **CALL** | `` | `(ram, 0x44db00, 8)` | Direct function call |
| 989 | `0x427704` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x427704` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x427704` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x427704` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x427704` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x427704` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x427704` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x427704` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x427704` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x427704` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x427704` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0x427704` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0x427704` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0x427704` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1003 | `0x427727` | **CALL** | `` | `(ram, 0x44db00, 8)` | Direct function call |
| 1004 | `0x427727` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x427727` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x427727` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 1007 | `0x427727` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 1008 | `0x427727` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x427727` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x427727` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x427727` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x427727` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x427727` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x427727` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x427727` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x427727` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x427727` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1018 | `0x427731` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1019 | `0x427737` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1020 | `0x427737` | **COPY** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4)` | Direct copy/assignment of a value |
| 1021 | `0x427737` | **COPY** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_MULT** | Integer multiplication |
| **INT_AND** | Bitwise AND |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **PIECE** | Concatenate two values into a larger one |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT2FLOAT** | P-code operation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **RETURN** | Return from current function |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **INT_SUB** | Integer subtraction |