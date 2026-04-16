_Part 2 of 2_ | [Previous part](pcode.md)

---

| 679 | `0x7eec2a` | **INT_ADD** | `(unique, 0x100011ae, 4)` | `(stack, 0x4, 4), (const, 0x178, 4)` | Integer addition |
| 680 | `0x7eec2a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 681 | `0x7eec2a` | **FLOAT_SUB** | `(unique, 0x10000bac, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 682 | `0x7eec2a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100011ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 683 | `0x7eec2d` | **INT_ADD** | `(unique, 0x100011b2, 4)` | `(stack, 0x4, 4), (const, 0x158, 4)` | Integer addition |
| 684 | `0x7eec2d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 685 | `0x7eec2d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100011b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 686 | `0x7eec30` | **INT_ADD** | `(unique, 0x100011b6, 4)` | `(stack, 0x4, 4), (const, 0x17c, 4)` | Integer addition |
| 687 | `0x7eec30` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 688 | `0x7eec30` | **FLOAT_SUB** | `(unique, 0x10000cf0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 689 | `0x7eec30` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100011b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 690 | `0x7eec33` | **INT_ADD** | `(unique, 0x100011ba, 4)` | `(stack, 0x4, 4), (const, 0x15c, 4)` | Integer addition |
| 691 | `0x7eec33` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 692 | `0x7eec33` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100011ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 693 | `0x7eec36` | **INT_ADD** | `(unique, 0x100011be, 4)` | `(stack, 0x4, 4), (const, 0x180, 4)` | Integer addition |
| 694 | `0x7eec36` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 695 | `0x7eec36` | **FLOAT_SUB** | `(unique, 0x10000cd8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 696 | `0x7eec36` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100011be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 697 | `0x7eec3d` | **FLOAT_MULT** | `(unique, 0x10000c98, 4)` | `(unique, 0x10000b94, 4), (unique, 0x10000cd8, 4)` | Floating-point multiplication |
| | | | | | |
| 698 | `0x7eec41` | **FLOAT_MULT** | `(unique, 0x10000c88, 4)` | `(unique, 0x10000cf0, 4), (unique, 0x10000ba0, 4)` | Floating-point multiplication |
| | | | | | |
| 699 | `0x7eec45` | **FLOAT_SUB** | `(unique, 0x10000c8c, 4)` | `(unique, 0x10000c98, 4), (unique, 0x10000c88, 4)` | Floating-point subtraction |
| | | | | | |
| 700 | `0x7eec4b` | **INT_ADD** | `(unique, 0x100011c2, 4)` | `(stack, 0x4, 4), (const, 0xe4, 4)` | Integer addition |
| 701 | `0x7eec4b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000c...` | Store value to memory address |
| 702 | `0x7eec4b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100011c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 703 | `0x7eec50` | **FLOAT_MULT** | `(unique, 0x10000cc8, 4)` | `(unique, 0x10000bac, 4), (unique, 0x10000ba0, 4)` | Floating-point multiplication |
| | | | | | |
| 704 | `0x7eec56` | **FLOAT_MULT** | `(unique, 0x10000cb4, 4)` | `(unique, 0x10000cd8, 4), (unique, 0x10000b88, 4)` | Floating-point multiplication |
| | | | | | |
| 705 | `0x7eec5a` | **FLOAT_SUB** | `(unique, 0x10000cb8, 4)` | `(unique, 0x10000cc8, 4), (unique, 0x10000cb4, 4)` | Floating-point subtraction |
| | | | | | |
| 706 | `0x7eec60` | **INT_ADD** | `(unique, 0x100011c6, 4)` | `(stack, 0x4, 4), (const, 0xe8, 4)` | Integer addition |
| 707 | `0x7eec60` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000c...` | Store value to memory address |
| 708 | `0x7eec60` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100011c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 709 | `0x7eec63` | **FLOAT_MULT** | `(unique, 0x10000c5c, 4)` | `(unique, 0x10000cf0, 4), (unique, 0x10000b88, 4)` | Floating-point multiplication |
| | | | | | |
| 710 | `0x7eec69` | **FLOAT_MULT** | `(unique, 0x10000bdc, 4)` | `(unique, 0x10000bac, 4), (unique, 0x10000b94, 4)` | Floating-point multiplication |
| | | | | | |
| 711 | `0x7eec6d` | **FLOAT_SUB** | `(unique, 0x10000be0, 4)` | `(unique, 0x10000c5c, 4), (unique, 0x10000bdc, 4)` | Floating-point subtraction |
| | | | | | |
| 712 | `0x7eec6f` | **INT_ADD** | `(unique, 0x100011ca, 4)` | `(stack, 0x4, 4), (const, 0xec, 4)` | Integer addition |
| 713 | `0x7eec6f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000b...` | Store value to memory address |
| 714 | `0x7eec6f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100011ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 715 | `0x7eec7c` | **FLOAT_MULT** | `(unique, 0x10000c20, 4)` | `(unique, 0x10000c8c, 4), (unique, 0x10000c8c, 4)` | Floating-point multiplication |
| | | | | | |
| 716 | `0x7eec80` | **FLOAT_MULT** | `(unique, 0x10000c34, 4)` | `(unique, 0x10000cb8, 4), (unique, 0x10000cb8, 4)` | Floating-point multiplication |
| | | | | | |
| 717 | `0x7eec82` | **FLOAT_ADD** | `(unique, 0x10000c18, 4)` | `(unique, 0x10000c34, 4), (unique, 0x10000c20, 4)` | Floating-point addition |
| | | | | | |
| 718 | `0x7eec86` | **FLOAT_MULT** | `(unique, 0x10000c04, 4)` | `(unique, 0x10000be0, 4), (unique, 0x10000be0, 4)` | Floating-point multiplication |
| | | | | | |
| 719 | `0x7eec88` | **FLOAT_ADD** | `(unique, 0x10000c08, 4)` | `(unique, 0x10000c04, 4), (unique, 0x10000c18, 4)` | Floating-point addition |
| | | | | | |
| 720 | `0x7eec99` | **CALL** | `(unique, 0x100011ce, 10)` | `(ram, 0x7edb90, 8), (unique, 0x10000c08, 4)` | Direct function call |
| 721 | `0x7eec99` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100011ce, 10)` | Type cast without changing bit representation |
| | | | | | |
| 722 | `0x7eec9e` | **INT_ADD** | `(unique, 0x100011d8, 4)` | `(stack, 0x4, 4), (const, 0xe4, 4)` | Integer addition |
| 723 | `0x7eec9e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 724 | `0x7eec9e` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 725 | `0x7eec9e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100011d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 726 | `0x7eeca1` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 727 | `0x7eeca3` | **INT_ADD** | `(unique, 0x100011dc, 4)` | `(stack, 0x4, 4), (const, 0xe4, 4)` | Integer addition |
| 728 | `0x7eeca3` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 729 | `0x7eeca3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 730 | `0x7eeca3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100011dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 731 | `0x7eeca6` | **INT_ADD** | `(unique, 0x100011e0, 4)` | `(stack, 0x4, 4), (const, 0xe8, 4)` | Integer addition |
| 732 | `0x7eeca6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 733 | `0x7eeca6` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 734 | `0x7eeca6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100011e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 735 | `0x7eeca9` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 736 | `0x7eecab` | **INT_ADD** | `(unique, 0x100011e4, 4)` | `(stack, 0x4, 4), (const, 0xe8, 4)` | Integer addition |
| 737 | `0x7eecab` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 738 | `0x7eecab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 739 | `0x7eecab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100011e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 740 | `0x7eecae` | **INT_ADD** | `(unique, 0x100011e8, 4)` | `(stack, 0x4, 4), (const, 0xec, 4)` | Integer addition |
| 741 | `0x7eecae` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 742 | `0x7eecae` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 743 | `0x7eecae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100011e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 744 | `0x7eecb1` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 745 | `0x7eecb3` | **INT_ADD** | `(unique, 0x100011ec, 4)` | `(stack, 0x4, 4), (const, 0xec, 4)` | Integer addition |
| 746 | `0x7eecb3` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 747 | `0x7eecb3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 748 | `0x7eecb3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100011ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 749 | `0x7eecb6` | **INT_ADD** | `(unique, 0x100011f0, 4)` | `(stack, 0x4, 4), (const, 0x14c, 4)` | Integer addition |
| 750 | `0x7eecb6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 751 | `0x7eecb6` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 752 | `0x7eecb6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100011f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 753 | `0x7eecb9` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 754 | `0x7eecbb` | **INT_ADD** | `(unique, 0x100011f4, 4)` | `(stack, 0x4, 4), (const, 0xe4, 4)` | Integer addition |
| 755 | `0x7eecbb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 756 | `0x7eecbb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100011f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 757 | `0x7eecbe` | **INT_ADD** | `(unique, 0x100011f8, 4)` | `(stack, 0x4, 4), (const, 0xe8, 4)` | Integer addition |
| 758 | `0x7eecbe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 759 | `0x7eecbe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100011f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 760 | `0x7eecc1` | **INT_ADD** | `(unique, 0x100011fc, 4)` | `(stack, 0x4, 4), (const, 0x148, 4)` | Integer addition |
| 761 | `0x7eecc1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 762 | `0x7eecc1` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 763 | `0x7eecc1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100011fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 764 | `0x7eecc4` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 765 | `0x7eecc6` | **INT_ADD** | `(unique, 0x10001200, 4)` | `(stack, 0x4, 4), (const, 0xec, 4)` | Integer addition |
| 766 | `0x7eecc6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 767 | `0x7eecc6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 768 | `0x7eecc9` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 769 | `0x7eecd1` | **INT_ADD** | `(unique, 0x10001204, 4)` | `(stack, 0x4, 4), (const, 0x150, 4)` | Integer addition |
| 770 | `0x7eecd1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 771 | `0x7eecd1` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 772 | `0x7eecd1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001204, 4)` | Type cast without changing bit representation |
| | | | | | |
| 773 | `0x7eecd4` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 774 | `0x7eecd6` | **INT_ADD** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Integer addition |
| 775 | `0x7eecd6` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x10000f12, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 776 | `0x7eecd6` | **INT_SRIGHT** | `(unique, 0x10000f12, 4)` | `(unique, 0x10001208, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 777 | `0x7eecd6` | **CAST** | `(unique, 0x10001208, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 778 | `0x7eecd8` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Integer addition |
| 779 | `0x7eecd8` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x10000f16, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 780 | `0x7eecd8` | **INT_SRIGHT** | `(unique, 0x10000f16, 4)` | `(unique, 0x1000120c, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 781 | `0x7eecd8` | **CAST** | `(unique, 0x1000120c, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 782 | `0x7eecda` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point addition |
| | | | | | |
| 783 | `0x7eecdf` | **INT_ADD** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x1, 1)` | Integer addition |
| 784 | `0x7eecdf` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x10000f1a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 785 | `0x7eecdf` | **INT_SRIGHT** | `(unique, 0x10000f1a, 4)` | `(unique, 0x10001210, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 786 | `0x7eecdf` | **CAST** | `(unique, 0x10001210, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 787 | `0x7eece1` | **INT_ADD** | `(unique, 0x10001214, 4)` | `(stack, 0x4, 4), (const, 0xf4, 4)` | Integer addition |
| 788 | `0x7eece1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 789 | `0x7eece1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001214, 4)` | Type cast without changing bit representation |
| | | | | | |
| 790 | `0x7eece4` | **INT_ADD** | `(unique, 0x10001218, 4)` | `(stack, 0x4, 4), (const, 0xf0, 4)` | Integer addition |
| 791 | `0x7eece4` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| 792 | `0x7eece4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 793 | `0x7eece4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001218, 4)` | Type cast without changing bit representation |
| | | | | | |
| 794 | `0x7eece7` | **INT_ADD** | `(unique, 0x1000121c, 4)` | `(stack, 0x4, 4), (const, 0xf5, 4)` | Integer addition |
| 795 | `0x7eece7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 796 | `0x7eece7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000121c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 797 | `0x7eecea` | **INT_ADD** | `(unique, 0x10001220, 4)` | `(stack, 0x4, 4), (const, 0xf6, 4)` | Integer addition |
| 798 | `0x7eecea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 799 | `0x7eecea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001220, 4)` | Type cast without changing bit representation |
| | | | | | |
| 800 | `0x7eecf5` | **INT_ADD** | `(unique, 0x10001224, 4)` | `(stack, 0x4, 4), (const, 0x16c, 4)` | Integer addition |
| 801 | `0x7eecf5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 802 | `0x7eecf5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001224, 4)` | Type cast without changing bit representation |
| | | | | | |
| 803 | `0x7eecf8` | **INT_ADD** | `(unique, 0x10001228, 4)` | `(stack, 0x4, 4), (const, 0x178, 4)` | Integer addition |
| 804 | `0x7eecf8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 805 | `0x7eecf8` | **FLOAT_SUB** | `(unique, 0x10000d10, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 806 | `0x7eecf8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001228, 4)` | Type cast without changing bit representation |
| | | | | | |
| 807 | `0x7eecfb` | **INT_ADD** | `(unique, 0x1000122c, 4)` | `(stack, 0x4, 4), (const, 0x170, 4)` | Integer addition |
| 808 | `0x7eecfb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 809 | `0x7eecfb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000122c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 810 | `0x7eecfe` | **INT_ADD** | `(unique, 0x10001230, 4)` | `(stack, 0x4, 4), (const, 0x17c, 4)` | Integer addition |
| 811 | `0x7eecfe` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 812 | `0x7eecfe` | **FLOAT_SUB** | `(unique, 0x10000e68, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 813 | `0x7eecfe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001230, 4)` | Type cast without changing bit representation |
| | | | | | |
| 814 | `0x7eed01` | **INT_ADD** | `(unique, 0x10001234, 4)` | `(stack, 0x4, 4), (const, 0x174, 4)` | Integer addition |
| 815 | `0x7eed01` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 816 | `0x7eed01` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001234, 4)` | Type cast without changing bit representation |
| | | | | | |
| 817 | `0x7eed04` | **INT_ADD** | `(unique, 0x10001238, 4)` | `(stack, 0x4, 4), (const, 0x180, 4)` | Integer addition |
| 818 | `0x7eed04` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 819 | `0x7eed04` | **FLOAT_SUB** | `(unique, 0x10000e58, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 820 | `0x7eed04` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001238, 4)` | Type cast without changing bit representation |
| | | | | | |
| 821 | `0x7eed09` | **FLOAT_MULT** | `(unique, 0x10000e08, 4)` | `(unique, 0x10000e68, 4), (unique, 0x10000ba0, 4)` | Floating-point multiplication |
| | | | | | |
| 822 | `0x7eed0f` | **FLOAT_MULT** | `(unique, 0x10000e18, 4)` | `(unique, 0x10000e58, 4), (unique, 0x10000b94, 4)` | Floating-point multiplication |
| | | | | | |
| 823 | `0x7eed13` | **FLOAT_SUB** | `(unique, 0x10000e10, 4)` | `(unique, 0x10000e08, 4), (unique, 0x10000e18, 4)` | Floating-point subtraction |
| | | | | | |
| 824 | `0x7eed19` | **INT_ADD** | `(unique, 0x1000123c, 4)` | `(stack, 0x4, 4), (const, 0xf8, 4)` | Integer addition |
| 825 | `0x7eed19` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000e...` | Store value to memory address |
| 826 | `0x7eed19` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000123c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 827 | `0x7eed1c` | **FLOAT_MULT** | `(unique, 0x10000e38, 4)` | `(unique, 0x10000e58, 4), (unique, 0x10000b88, 4)` | Floating-point multiplication |
| | | | | | |
| 828 | `0x7eed22` | **FLOAT_MULT** | `(unique, 0x10000e48, 4)` | `(unique, 0x10000d10, 4), (unique, 0x10000ba0, 4)` | Floating-point multiplication |
| | | | | | |
| 829 | `0x7eed26` | **FLOAT_SUB** | `(unique, 0x10000e40, 4)` | `(unique, 0x10000e38, 4), (unique, 0x10000e48, 4)` | Floating-point subtraction |
| | | | | | |
| 830 | `0x7eed2c` | **INT_ADD** | `(unique, 0x10001240, 4)` | `(stack, 0x4, 4), (const, 0xfc, 4)` | Integer addition |
| 831 | `0x7eed2c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000e...` | Store value to memory address |
| 832 | `0x7eed2c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001240, 4)` | Type cast without changing bit representation |
| | | | | | |
| 833 | `0x7eed31` | **FLOAT_MULT** | `(unique, 0x10000d40, 4)` | `(unique, 0x10000d10, 4), (unique, 0x10000b94, 4)` | Floating-point multiplication |
| | | | | | |
| 834 | `0x7eed37` | **FLOAT_MULT** | `(unique, 0x10000dc8, 4)` | `(unique, 0x10000e68, 4), (unique, 0x10000b88, 4)` | Floating-point multiplication |
| | | | | | |
| 835 | `0x7eed3b` | **FLOAT_SUB** | `(unique, 0x10000d48, 4)` | `(unique, 0x10000d40, 4), (unique, 0x10000dc8, 4)` | Floating-point subtraction |
| | | | | | |
| 836 | `0x7eed41` | **INT_ADD** | `(unique, 0x10001244, 4)` | `(stack, 0x4, 4), (const, 0x100, 4)` | Integer addition |
| 837 | `0x7eed41` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000d...` | Store value to memory address |
| 838 | `0x7eed41` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001244, 4)` | Type cast without changing bit representation |
| | | | | | |
| 839 | `0x7eed4e` | **FLOAT_MULT** | `(unique, 0x10000d94, 4)` | `(unique, 0x10000e10, 4), (unique, 0x10000e10, 4)` | Floating-point multiplication |
| | | | | | |
| 840 | `0x7eed52` | **FLOAT_MULT** | `(unique, 0x10000da8, 4)` | `(unique, 0x10000e40, 4), (unique, 0x10000e40, 4)` | Floating-point multiplication |
| | | | | | |
| 841 | `0x7eed54` | **FLOAT_ADD** | `(unique, 0x10000d8c, 4)` | `(unique, 0x10000da8, 4), (unique, 0x10000d94, 4)` | Floating-point addition |
| | | | | | |
| 842 | `0x7eed58` | **FLOAT_MULT** | `(unique, 0x10000d78, 4)` | `(unique, 0x10000d48, 4), (unique, 0x10000d48, 4)` | Floating-point multiplication |
| | | | | | |
| 843 | `0x7eed5a` | **FLOAT_ADD** | `(unique, 0x10000d7c, 4)` | `(unique, 0x10000d78, 4), (unique, 0x10000d8c, 4)` | Floating-point addition |
| | | | | | |
| 844 | `0x7eed6b` | **CALL** | `(unique, 0x10001248, 10)` | `(ram, 0x7edb90, 8), (unique, 0x10000d7c, 4)` | Direct function call |
| 845 | `0x7eed6b` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10001248, 10)` | Type cast without changing bit representation |
| | | | | | |
| 846 | `0x7eed70` | **INT_ADD** | `(unique, 0x10001252, 4)` | `(stack, 0x4, 4), (const, 0xf8, 4)` | Integer addition |
| 847 | `0x7eed70` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 848 | `0x7eed70` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 849 | `0x7eed70` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001252, 4)` | Type cast without changing bit representation |
| | | | | | |
| 850 | `0x7eed73` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 851 | `0x7eed75` | **INT_ADD** | `(unique, 0x10001256, 4)` | `(stack, 0x4, 4), (const, 0xf8, 4)` | Integer addition |
| 852 | `0x7eed75` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 853 | `0x7eed75` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 854 | `0x7eed75` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001256, 4)` | Type cast without changing bit representation |
| | | | | | |
| 855 | `0x7eed78` | **INT_ADD** | `(unique, 0x1000125a, 4)` | `(stack, 0x4, 4), (const, 0xfc, 4)` | Integer addition |
| 856 | `0x7eed78` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 857 | `0x7eed78` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 858 | `0x7eed78` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000125a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 859 | `0x7eed7b` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 860 | `0x7eed7d` | **INT_ADD** | `(unique, 0x1000125e, 4)` | `(stack, 0x4, 4), (const, 0xfc, 4)` | Integer addition |
| 861 | `0x7eed7d` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 862 | `0x7eed7d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 863 | `0x7eed7d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000125e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 864 | `0x7eed80` | **INT_ADD** | `(unique, 0x10001262, 4)` | `(stack, 0x4, 4), (const, 0x100, 4)` | Integer addition |
| 865 | `0x7eed80` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 866 | `0x7eed80` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 867 | `0x7eed80` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001262, 4)` | Type cast without changing bit representation |
| | | | | | |
| 868 | `0x7eed83` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 869 | `0x7eed85` | **INT_ADD** | `(unique, 0x10001266, 4)` | `(stack, 0x4, 4), (const, 0x100, 4)` | Integer addition |
| 870 | `0x7eed85` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 871 | `0x7eed85` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 872 | `0x7eed85` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001266, 4)` | Type cast without changing bit representation |
| | | | | | |
| 873 | `0x7eed88` | **INT_ADD** | `(unique, 0x1000126a, 4)` | `(stack, 0x4, 4), (const, 0x14c, 4)` | Integer addition |
| 874 | `0x7eed88` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 875 | `0x7eed88` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 876 | `0x7eed88` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000126a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 877 | `0x7eed8b` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 878 | `0x7eed8d` | **INT_ADD** | `(unique, 0x1000126e, 4)` | `(stack, 0x4, 4), (const, 0x148, 4)` | Integer addition |
| 879 | `0x7eed8d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 880 | `0x7eed8d` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 881 | `0x7eed8d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000126e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 882 | `0x7eed90` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 883 | `0x7eed95` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 884 | `0x7eed97` | **INT_ADD** | `(unique, 0x10001272, 4)` | `(stack, 0x4, 4), (const, 0x150, 4)` | Integer addition |
| 885 | `0x7eed97` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 886 | `0x7eed97` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 887 | `0x7eed97` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001272, 4)` | Type cast without changing bit representation |
| | | | | | |
| 888 | `0x7eed9a` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 889 | `0x7eed9c` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point addition |
| | | | | | |
| 890 | `0x7eed9e` | **INT_ADD** | `(unique, 0x10001276, 4)` | `(stack, 0x4, 4), (const, 0x104, 4)` | Integer addition |
| 891 | `0x7eed9e` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| 892 | `0x7eed9e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 893 | `0x7eed9e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001276, 4)` | Type cast without changing bit representation |
| | | | | | |
| 894 | `0x7eeda7` | **INT_ADD** | `(unique, 0x1000127a, 4)` | `(stack, 0x4, 4), (const, 0xf8, 4)` | Integer addition |
| 895 | `0x7eeda7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 896 | `0x7eeda7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000127a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 897 | `0x7eedaa` | **INT_ADD** | `(unique, 0x1000127e, 4)` | `(stack, 0x4, 4), (const, 0xfc, 4)` | Integer addition |
| 898 | `0x7eedaa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 899 | `0x7eedaa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000127e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 900 | `0x7eedad` | **INT_ADD** | `(unique, 0x10001282, 4)` | `(stack, 0x4, 4), (const, 0x100, 4)` | Integer addition |
| 901 | `0x7eedad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 902 | `0x7eedad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001282, 4)` | Type cast without changing bit representation |
| | | | | | |
| 903 | `0x7eedb7` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Integer addition |
| 904 | `0x7eedb7` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x10000f1e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 905 | `0x7eedb7` | **INT_SRIGHT** | `(unique, 0x10000f1e, 4)` | `(unique, 0x10001286, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 906 | `0x7eedb7` | **CAST** | `(unique, 0x10001286, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 907 | `0x7eedb9` | **INT_ADD** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x1, 1)` | Integer addition |
| 908 | `0x7eedb9` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x10000f22, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 909 | `0x7eedb9` | **INT_SRIGHT** | `(unique, 0x10000f22, 4)` | `(unique, 0x1000128a, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 910 | `0x7eedb9` | **CAST** | `(unique, 0x1000128a, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 911 | `0x7eedbe` | **INT_ADD** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Integer addition |
| 912 | `0x7eedbe` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x10000f26, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 913 | `0x7eedbe` | **INT_SRIGHT** | `(unique, 0x10000f26, 4)` | `(unique, 0x1000128e, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 914 | `0x7eedbe` | **CAST** | `(unique, 0x1000128e, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 915 | `0x7eedc0` | **INT_ADD** | `(unique, 0x10001292, 4)` | `(stack, 0x4, 4), (const, 0x108, 4)` | Integer addition |
| 916 | `0x7eedc0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 917 | `0x7eedc0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001292, 4)` | Type cast without changing bit representation |
| | | | | | |
| 918 | `0x7eedc3` | **INT_ADD** | `(unique, 0x10001296, 4)` | `(stack, 0x4, 4), (const, 0x109, 4)` | Integer addition |
| 919 | `0x7eedc3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 920 | `0x7eedc3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001296, 4)` | Type cast without changing bit representation |
| | | | | | |
| 921 | `0x7eedc6` | **INT_ADD** | `(unique, 0x1000129a, 4)` | `(stack, 0x4, 4), (const, 0x10a, 4)` | Integer addition |
| 922 | `0x7eedc6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 923 | `0x7eedc6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000129a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 924 | `0x7eedd1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **STORE** | Store value to memory address |
| **FLOAT_SUB** | Floating-point subtraction |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **CALL** | Direct function call |
| **FLOAT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |