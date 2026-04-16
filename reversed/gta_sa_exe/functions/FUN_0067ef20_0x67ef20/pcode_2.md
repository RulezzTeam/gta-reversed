_Part 2 of 2_ | [Previous part](pcode.md)

---

| 687 | `0x67f5ae` | **INDIRECT** | `(ram, 0x8d2f44, 4)` | `(ram, 0x8d2f44, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x67f5ae` | **INDIRECT** | `(ram, 0x8d2f58, 4)` | `(ram, 0x8d2f58, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x67f5ae` | **INDIRECT** | `(ram, 0x8d2f5c, 4)` | `(ram, 0x8d2f5c, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x67f5ae` | **INDIRECT** | `(ram, 0x8d2f60, 4)` | `(ram, 0x8d2f60, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x67f5ae` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x67f5ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 693 | `0x67f5b1` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(ram, 0x8d2f58, 4)` | P-code operation |
| | | | | | |
| 694 | `0x67f5b9` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 695 | `0x67f5bc` | **CBRANCH** | `` | `(ram, 0x67f5c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 696 | `0x67f5c3` | **INT_ADD** | `(unique, 0x100006ba, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 697 | `0x67f5c3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0x8d2f58, 4)` | Store value to memory address |
| 698 | `0x67f5c3` | **INDIRECT** | `(ram, 0x8d2f38, 4)` | `(ram, 0x8d2f38, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x67f5c3` | **INDIRECT** | `(ram, 0x8d2f3c, 4)` | `(ram, 0x8d2f3c, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x67f5c3` | **INDIRECT** | `(ram, 0x8d2f40, 4)` | `(ram, 0x8d2f40, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x67f5c3` | **INDIRECT** | `(ram, 0x8d2f44, 4)` | `(ram, 0x8d2f44, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x67f5c3` | **INDIRECT** | `(ram, 0x8d2f58, 4)` | `(ram, 0x8d2f58, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x67f5c3` | **INDIRECT** | `(ram, 0x8d2f5c, 4)` | `(ram, 0x8d2f5c, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x67f5c3` | **INDIRECT** | `(ram, 0x8d2f60, 4)` | `(ram, 0x8d2f60, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x67f5c3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x67f5c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 707 | `0x67f5c6` | **BRANCH** | `` | `(ram, 0x67f5e4, 1)` | Unconditional jump to target address |
| | | | | | |
| 708 | `0x67f5ce` | **FLOAT_NEG** | `(unique, 0x10000539, 4)` | `(ram, 0x8d2f58, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 709 | `0x67f5d4` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0x10000539, 4)` | Floating-point less-than |
| | | | | | |
| 710 | `0x67f5db` | **CBRANCH** | `` | `(ram, 0x67f5e2, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 711 | `0x67f5dd` | **INT_ADD** | `(unique, 0x100006b6, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 712 | `0x67f5dd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100005...` | Store value to memory address |
| 713 | `0x67f5dd` | **INDIRECT** | `(ram, 0x8d2f38, 4)` | `(ram, 0x8d2f38, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x67f5dd` | **INDIRECT** | `(ram, 0x8d2f3c, 4)` | `(ram, 0x8d2f3c, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x67f5dd` | **INDIRECT** | `(ram, 0x8d2f40, 4)` | `(ram, 0x8d2f40, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x67f5dd` | **INDIRECT** | `(ram, 0x8d2f44, 4)` | `(ram, 0x8d2f44, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x67f5dd` | **INDIRECT** | `(ram, 0x8d2f58, 4)` | `(ram, 0x8d2f58, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x67f5dd` | **INDIRECT** | `(ram, 0x8d2f5c, 4)` | `(ram, 0x8d2f5c, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x67f5dd` | **INDIRECT** | `(ram, 0x8d2f60, 4)` | `(ram, 0x8d2f60, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x67f5dd` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x67f5dd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 722 | `0x67f5e0` | **BRANCH** | `` | `(ram, 0x67f5e4, 1)` | Unconditional jump to target address |
| | | | | | |
| 723 | `0x67f5e4` | **INT_ADD** | `(unique, 0x100006be, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 724 | `0x67f5e4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 725 | `0x67f5e4` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 726 | `0x67f5e4` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 727 | `0x67f5e4` | **MULTIEQUAL** | `(ram, 0x8d2f38, 4)` | `(ram, 0x8d2f38, 4), (ram, 0x8d2f38, 4), (ram, 0x8d2f38, 4)` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x67f5e4` | **MULTIEQUAL** | `(ram, 0x8d2f3c, 4)` | `(ram, 0x8d2f3c, 4), (ram, 0x8d2f3c, 4), (ram, 0x8d2f3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x67f5e4` | **MULTIEQUAL** | `(ram, 0x8d2f40, 4)` | `(ram, 0x8d2f40, 4), (ram, 0x8d2f40, 4), (ram, 0x8d2f40, 4)` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x67f5e4` | **MULTIEQUAL** | `(ram, 0x8d2f44, 4)` | `(ram, 0x8d2f44, 4), (ram, 0x8d2f44, 4), (ram, 0x8d2f44, 4)` | SSA phi-node: merge values from multiple contro... |
| 731 | `0x67f5e4` | **MULTIEQUAL** | `(ram, 0x8d2f58, 4)` | `(ram, 0x8d2f58, 4), (ram, 0x8d2f58, 4), (ram, 0x8d2f58, 4)` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x67f5e4` | **MULTIEQUAL** | `(ram, 0x8d2f5c, 4)` | `(ram, 0x8d2f5c, 4), (ram, 0x8d2f5c, 4), (ram, 0x8d2f5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x67f5e4` | **MULTIEQUAL** | `(ram, 0x8d2f60, 4)` | `(ram, 0x8d2f60, 4), (ram, 0x8d2f60, 4), (ram, 0x8d2f60, 4)` | SSA phi-node: merge values from multiple contro... |
| 734 | `0x67f5e4` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 735 | `0x67f5e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 736 | `0x67f5e7` | **INT_ADD** | `(unique, 0x100006c2, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 737 | `0x67f5e7` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 738 | `0x67f5e7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 739 | `0x67f5e7` | **INDIRECT** | `(ram, 0x8d2f38, 4)` | `(ram, 0x8d2f38, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x67f5e7` | **INDIRECT** | `(ram, 0x8d2f3c, 4)` | `(ram, 0x8d2f3c, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x67f5e7` | **INDIRECT** | `(ram, 0x8d2f40, 4)` | `(ram, 0x8d2f40, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x67f5e7` | **INDIRECT** | `(ram, 0x8d2f44, 4)` | `(ram, 0x8d2f44, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x67f5e7` | **INDIRECT** | `(ram, 0x8d2f58, 4)` | `(ram, 0x8d2f58, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x67f5e7` | **INDIRECT** | `(ram, 0x8d2f5c, 4)` | `(ram, 0x8d2f5c, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x67f5e7` | **INDIRECT** | `(ram, 0x8d2f60, 4)` | `(ram, 0x8d2f60, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x67f5e7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x67f5e7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 748 | `0x67f624` | **CALL** | `(unique, 0x100006c6, 10)` | `(ram, 0x822130, 8)` | Direct function call |
| 749 | `0x67f624` | **INDIRECT** | `(ram, 0x8d2f38, 4)` | `(ram, 0x8d2f38, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x67f624` | **INDIRECT** | `(ram, 0x8d2f3c, 4)` | `(ram, 0x8d2f3c, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x67f624` | **INDIRECT** | `(ram, 0x8d2f40, 4)` | `(ram, 0x8d2f40, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x67f624` | **INDIRECT** | `(ram, 0x8d2f44, 4)` | `(ram, 0x8d2f44, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x67f624` | **INDIRECT** | `(ram, 0x8d2f58, 4)` | `(ram, 0x8d2f58, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x67f624` | **INDIRECT** | `(ram, 0x8d2f5c, 4)` | `(ram, 0x8d2f5c, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x67f624` | **INDIRECT** | `(ram, 0x8d2f60, 4)` | `(ram, 0x8d2f60, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x67f624` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x67f624` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100006c6, 10)` | Type cast without changing bit representation |
| | | | | | |
| 758 | `0x67f62b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 759 | `0x67f62b` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 760 | `0x67f62b` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 761 | `0x67f62d` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 762 | `0x67f637` | **INT_ADD** | `(unique, 0x100006d0, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 763 | `0x67f637` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 764 | `0x67f637` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 765 | `0x67f637` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 766 | `0x67f637` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 767 | `0x67f63a` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 768 | `0x67f642` | **INT_ADD** | `(unique, 0x100006d4, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 769 | `0x67f642` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 770 | `0x67f642` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 771 | `0x67f642` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 772 | `0x67f642` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 773 | `0x67f645` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 774 | `0x67f645` | **INDIRECT** | `(ram, 0x8d2f38, 4)` | `(ram, 0x8d2f38, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x67f645` | **INDIRECT** | `(ram, 0x8d2f3c, 4)` | `(ram, 0x8d2f3c, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x67f645` | **INDIRECT** | `(ram, 0x8d2f40, 4)` | `(ram, 0x8d2f40, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x67f645` | **INDIRECT** | `(ram, 0x8d2f44, 4)` | `(ram, 0x8d2f44, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x67f645` | **INDIRECT** | `(ram, 0x8d2f58, 4)` | `(ram, 0x8d2f58, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x67f645` | **INDIRECT** | `(ram, 0x8d2f5c, 4)` | `(ram, 0x8d2f5c, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x67f645` | **INDIRECT** | `(ram, 0x8d2f60, 4)` | `(ram, 0x8d2f60, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x67f645` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 782 | `0x67f647` | **INT_ADD** | `(unique, 0x100006d8, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 783 | `0x67f647` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 784 | `0x67f647` | **INDIRECT** | `(ram, 0x8d2f38, 4)` | `(ram, 0x8d2f38, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x67f647` | **INDIRECT** | `(ram, 0x8d2f3c, 4)` | `(ram, 0x8d2f3c, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x67f647` | **INDIRECT** | `(ram, 0x8d2f40, 4)` | `(ram, 0x8d2f40, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x67f647` | **INDIRECT** | `(ram, 0x8d2f44, 4)` | `(ram, 0x8d2f44, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x67f647` | **INDIRECT** | `(ram, 0x8d2f58, 4)` | `(ram, 0x8d2f58, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x67f647` | **INDIRECT** | `(ram, 0x8d2f5c, 4)` | `(ram, 0x8d2f5c, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x67f647` | **INDIRECT** | `(ram, 0x8d2f60, 4)` | `(ram, 0x8d2f60, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x67f647` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x67f647` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 793 | `0x67f64a` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 794 | `0x67f652` | **INT_ADD** | `(unique, 0x100006dc, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 795 | `0x67f652` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 796 | `0x67f652` | **INDIRECT** | `(ram, 0x8d2f38, 4)` | `(ram, 0x8d2f38, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x67f652` | **INDIRECT** | `(ram, 0x8d2f3c, 4)` | `(ram, 0x8d2f3c, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x67f652` | **INDIRECT** | `(ram, 0x8d2f40, 4)` | `(ram, 0x8d2f40, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x67f652` | **INDIRECT** | `(ram, 0x8d2f44, 4)` | `(ram, 0x8d2f44, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x67f652` | **INDIRECT** | `(ram, 0x8d2f58, 4)` | `(ram, 0x8d2f58, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x67f652` | **INDIRECT** | `(ram, 0x8d2f5c, 4)` | `(ram, 0x8d2f5c, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x67f652` | **INDIRECT** | `(ram, 0x8d2f60, 4)` | `(ram, 0x8d2f60, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x67f652` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x67f652` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 805 | `0x67f655` | **INT_ADD** | `(unique, 0x100006e0, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 806 | `0x67f655` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 807 | `0x67f655` | **INDIRECT** | `(ram, 0x8d2f38, 4)` | `(ram, 0x8d2f38, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x67f655` | **INDIRECT** | `(ram, 0x8d2f3c, 4)` | `(ram, 0x8d2f3c, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x67f655` | **INDIRECT** | `(ram, 0x8d2f40, 4)` | `(ram, 0x8d2f40, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x67f655` | **INDIRECT** | `(ram, 0x8d2f44, 4)` | `(ram, 0x8d2f44, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x67f655` | **INDIRECT** | `(ram, 0x8d2f58, 4)` | `(ram, 0x8d2f58, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x67f655` | **INDIRECT** | `(ram, 0x8d2f5c, 4)` | `(ram, 0x8d2f5c, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x67f655` | **INDIRECT** | `(ram, 0x8d2f60, 4)` | `(ram, 0x8d2f60, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x67f655` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x67f655` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 816 | `0x67f658` | **INT_ADD** | `(unique, 0x100006e4, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 817 | `0x67f658` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 818 | `0x67f658` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 819 | `0x67f65b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 820 | `0x67f65d` | **INT_ADD** | `(unique, 0x100006e8, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 821 | `0x67f65d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 822 | `0x67f65d` | **INDIRECT** | `(ram, 0x8d2f38, 4)` | `(ram, 0x8d2f38, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x67f65d` | **INDIRECT** | `(ram, 0x8d2f3c, 4)` | `(ram, 0x8d2f3c, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x67f65d` | **INDIRECT** | `(ram, 0x8d2f40, 4)` | `(ram, 0x8d2f40, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x67f65d` | **INDIRECT** | `(ram, 0x8d2f44, 4)` | `(ram, 0x8d2f44, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x67f65d` | **INDIRECT** | `(ram, 0x8d2f58, 4)` | `(ram, 0x8d2f58, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x67f65d` | **INDIRECT** | `(ram, 0x8d2f5c, 4)` | `(ram, 0x8d2f5c, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x67f65d` | **INDIRECT** | `(ram, 0x8d2f60, 4)` | `(ram, 0x8d2f60, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x67f65d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x67f65d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 831 | `0x67f660` | **INT_ADD** | `(unique, 0x100006ec, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 832 | `0x67f660` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 833 | `0x67f660` | **INDIRECT** | `(ram, 0x8d2f38, 4)` | `(ram, 0x8d2f38, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x67f660` | **INDIRECT** | `(ram, 0x8d2f3c, 4)` | `(ram, 0x8d2f3c, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x67f660` | **INDIRECT** | `(ram, 0x8d2f40, 4)` | `(ram, 0x8d2f40, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x67f660` | **INDIRECT** | `(ram, 0x8d2f44, 4)` | `(ram, 0x8d2f44, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x67f660` | **INDIRECT** | `(ram, 0x8d2f58, 4)` | `(ram, 0x8d2f58, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x67f660` | **INDIRECT** | `(ram, 0x8d2f5c, 4)` | `(ram, 0x8d2f5c, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x67f660` | **INDIRECT** | `(ram, 0x8d2f60, 4)` | `(ram, 0x8d2f60, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x67f660` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x67f660` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 842 | `0x67f663` | **CBRANCH** | `` | `(ram, 0x67f68d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 843 | `0x67f66d` | **CALL** | `` | `(ram, 0x4e28a0, 8)` | Direct function call |
| 844 | `0x67f66d` | **INDIRECT** | `(ram, 0x8d2f38, 4)` | `(ram, 0x8d2f38, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x67f66d` | **INDIRECT** | `(ram, 0x8d2f3c, 4)` | `(ram, 0x8d2f3c, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x67f66d` | **INDIRECT** | `(ram, 0x8d2f40, 4)` | `(ram, 0x8d2f40, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x67f66d` | **INDIRECT** | `(ram, 0x8d2f44, 4)` | `(ram, 0x8d2f44, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x67f66d` | **INDIRECT** | `(ram, 0x8d2f58, 4)` | `(ram, 0x8d2f58, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x67f66d` | **INDIRECT** | `(ram, 0x8d2f5c, 4)` | `(ram, 0x8d2f5c, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x67f66d` | **INDIRECT** | `(ram, 0x8d2f60, 4)` | `(ram, 0x8d2f60, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x67f66d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 852 | `0x67f672` | **INT_ADD** | `(unique, 0x100006f0, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Integer addition |
| 853 | `0x67f672` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 854 | `0x67f672` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 855 | `0x67f672` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 856 | `0x67f676` | **INT_ADD** | `(unique, 0x100006f4, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 857 | `0x67f676` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 858 | `0x67f676` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 859 | `0x67f67f` | **INT2FLOAT** | `(unique, 0x1000030a, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 860 | `0x67f688` | **CALL** | `` | `(ram, 0x4e0ee0, 8), (unique, 0x1000030a, 4), (unique, 0x1...` | Direct function call |
| 861 | `0x67f688` | **INDIRECT** | `(ram, 0x8d2f38, 4)` | `(ram, 0x8d2f38, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x67f688` | **INDIRECT** | `(ram, 0x8d2f3c, 4)` | `(ram, 0x8d2f3c, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x67f688` | **INDIRECT** | `(ram, 0x8d2f40, 4)` | `(ram, 0x8d2f40, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x67f688` | **INDIRECT** | `(ram, 0x8d2f44, 4)` | `(ram, 0x8d2f44, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x67f688` | **INDIRECT** | `(ram, 0x8d2f58, 4)` | `(ram, 0x8d2f58, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x67f688` | **INDIRECT** | `(ram, 0x8d2f5c, 4)` | `(ram, 0x8d2f5c, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x67f688` | **INDIRECT** | `(ram, 0x8d2f60, 4)` | `(ram, 0x8d2f60, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x67f688` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 869 | `0x67f68d` | **MULTIEQUAL** | `(ram, 0x8d2f38, 4)` | `(ram, 0x8d2f38, 4), (ram, 0x8d2f38, 4)` | SSA phi-node: merge values from multiple contro... |
| 870 | `0x67f68d` | **MULTIEQUAL** | `(ram, 0x8d2f3c, 4)` | `(ram, 0x8d2f3c, 4), (ram, 0x8d2f3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 871 | `0x67f68d` | **MULTIEQUAL** | `(ram, 0x8d2f40, 4)` | `(ram, 0x8d2f40, 4), (ram, 0x8d2f40, 4)` | SSA phi-node: merge values from multiple contro... |
| 872 | `0x67f68d` | **MULTIEQUAL** | `(ram, 0x8d2f44, 4)` | `(ram, 0x8d2f44, 4), (ram, 0x8d2f44, 4)` | SSA phi-node: merge values from multiple contro... |
| 873 | `0x67f68d` | **MULTIEQUAL** | `(ram, 0x8d2f58, 4)` | `(ram, 0x8d2f58, 4), (ram, 0x8d2f58, 4)` | SSA phi-node: merge values from multiple contro... |
| 874 | `0x67f68d` | **MULTIEQUAL** | `(ram, 0x8d2f5c, 4)` | `(ram, 0x8d2f5c, 4), (ram, 0x8d2f5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 875 | `0x67f68d` | **MULTIEQUAL** | `(ram, 0x8d2f60, 4)` | `(ram, 0x8d2f60, 4), (ram, 0x8d2f60, 4)` | SSA phi-node: merge values from multiple contro... |
| 876 | `0x67f68d` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 877 | `0x67f694` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 878 | `0x67f694` | **COPY** | `(ram, 0x8d2f38, 4)` | `(ram, 0x8d2f38, 4)` | Direct copy/assignment of a value |
| 879 | `0x67f694` | **COPY** | `(ram, 0x8d2f3c, 4)` | `(ram, 0x8d2f3c, 4)` | Direct copy/assignment of a value |
| 880 | `0x67f694` | **COPY** | `(ram, 0x8d2f40, 4)` | `(ram, 0x8d2f40, 4)` | Direct copy/assignment of a value |
| 881 | `0x67f694` | **COPY** | `(ram, 0x8d2f44, 4)` | `(ram, 0x8d2f44, 4)` | Direct copy/assignment of a value |
| 882 | `0x67f694` | **COPY** | `(ram, 0x8d2f58, 4)` | `(ram, 0x8d2f58, 4)` | Direct copy/assignment of a value |
| 883 | `0x67f694` | **COPY** | `(ram, 0x8d2f5c, 4)` | `(ram, 0x8d2f5c, 4)` | Direct copy/assignment of a value |
| 884 | `0x67f694` | **COPY** | `(ram, 0x8d2f60, 4)` | `(ram, 0x8d2f60, 4)` | Direct copy/assignment of a value |
| 885 | `0x67f694` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_MULT** | Floating-point multiplication |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_DIV** | Floating-point division |
| **INT_SLESS** | Signed integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT2FLOAT** | P-code operation |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |