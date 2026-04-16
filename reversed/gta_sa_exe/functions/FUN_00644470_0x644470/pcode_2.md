_Part 2 of 3_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| | | | | | |
| 731 | `0x6448a9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 732 | `0x6448ab` | **CBRANCH** | `` | `(ram, 0x64493e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 733 | `0x6448b1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 734 | `0x6448b3` | **CBRANCH** | `` | `(ram, 0x64491a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 735 | `0x6448b7` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x5403f0, 8)` | Direct function call |
| 736 | `0x6448b7` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0x851, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x6448b7` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x851, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x6448b7` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x6448b7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x6448b7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x6448b7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x6448b7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x6448b7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 744 | `0x6448bc` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 745 | `0x6448c3` | **INT2FLOAT** | `(unique, 0x10000362, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 746 | `0x6448c7` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000362, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 747 | `0x6448d2` | **CBRANCH** | `` | `(ram, 0x64497c, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 748 | `0x6448da` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x53fb80, 8)` | Direct function call |
| 749 | `0x6448da` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0x88d, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x6448da` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x88d, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x6448da` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x88d, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x6448da` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x88d, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x6448da` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x88d, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x6448da` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x88d, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x6448da` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x88d, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x6448da` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x88d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 757 | `0x6448df` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 758 | `0x6448e6` | **INT2FLOAT** | `(unique, 0x1000036e, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 759 | `0x6448ea` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000036e, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 760 | `0x6448f5` | **CBRANCH** | `` | `(ram, 0x64497c, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 761 | `0x6448fd` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x540080, 8)` | Direct function call |
| 762 | `0x6448fd` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0x8c9, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x6448fd` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x8c9, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x6448fd` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x8c9, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x6448fd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8c9, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x6448fd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8c9, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x6448fd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8c9, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x6448fd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8c9, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x6448fd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8c9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 770 | `0x644902` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 771 | `0x644909` | **INT2FLOAT** | `(unique, 0x1000037a, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 772 | `0x64490d` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000037a, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 773 | `0x644918` | **CBRANCH** | `` | `(ram, 0x64497c, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 774 | `0x64491a` | **MULTIEQUAL** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (ram, 0x969179, 1)` | SSA phi-node: merge values from multiple contro... |
| 775 | `0x64491a` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 776 | `0x64491a` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 777 | `0x64491a` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 778 | `0x64491a` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 779 | `0x64491a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 780 | `0x64491a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 781 | `0x64491a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 782 | `0x644922` | **CALL** | `` | `(ram, 0x6d3020, 8), (const, 0x1, 4)` | Direct function call |
| 783 | `0x644922` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0x90a, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x644922` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x90a, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x644922` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x644922` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x644922` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x644922` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x644922` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x644922` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 791 | `0x644927` | **INT_ADD** | `(unique, 0x100007d5, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 792 | `0x644927` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 793 | `0x644927` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x20, 1)` | Bitwise OR |
| 794 | `0x644927` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 795 | `0x644927` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0x910, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x644927` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x910, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x644927` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x644927` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x644927` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x644927` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 801 | `0x64492e` | **CALL** | `` | `(ram, 0x642700, 8), (stack, 0x4, 4)` | Direct function call |
| 802 | `0x64492e` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x64492e` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x64492e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x64492e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x64492e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x64492e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x64492e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x64492e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 810 | `0x64493a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 811 | `0x64493c` | **CBRANCH** | `` | `(ram, 0x64497c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 812 | `0x64493e` | **INT_ADD** | `(unique, 0x100007b9, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 813 | `0x64493e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 814 | `0x64493e` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 815 | `0x64493e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 816 | `0x644942` | **INT_ADD** | `(unique, 0x100007bd, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 817 | `0x644942` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 818 | `0x644942` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 819 | `0x644945` | **INT_ADD** | `(unique, 0x100007c1, 4)` | `(unique, 0x17200, 4), (const, 0x384, 4)` | Integer addition |
| 820 | `0x644945` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 821 | `0x644945` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 822 | `0x64494c` | **INT_ADD** | `(unique, 0x100007c5, 4)` | `(unique, 0x17200, 4), (const, 0xde, 4)` | Integer addition |
| 823 | `0x64494c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 824 | `0x64494c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 825 | `0x644954` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x639fc0, 8), (unique, 0x17000, 1), (register, 0x8, 4)` | Direct function call |
| 826 | `0x644954` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0x94a, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x644954` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x94a, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x644954` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x644954` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x644954` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x644954` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x644954` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x644954` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 834 | `0x644959` | **INT_ADD** | `(unique, 0x100007c9, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer addition |
| 835 | `0x644959` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 836 | `0x644959` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 837 | `0x644967` | **INT_ADD** | `(unique, 0x100007cd, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 838 | `0x644967` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 839 | `0x644967` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 840 | `0x64496d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 841 | `0x644979` | **INT_ADD** | `(unique, 0x100007d1, 4)` | `(unique, 0x17200, 4), (const, 0x70, 4)` | Integer addition |
| 842 | `0x644979` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 843 | `0x644979` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4), (const, 0xa, 4), (...` | Indirect (virtual/computed) function call |
| 844 | `0x644979` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0x976, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x644979` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x976, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x644979` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x976, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x644979` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x976, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x644979` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x976, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x644979` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x976, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x644979` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x976, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x644979` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x976, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x644979` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 853 | `0x64497c` | **MULTIEQUAL** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (ram, 0x969179, 1), (ram, 0x969179, 1...` | SSA phi-node: merge values from multiple contro... |
| 854 | `0x64497c` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 855 | `0x64497c` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 856 | `0x64497c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 857 | `0x64497c` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 858 | `0x64497c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 859 | `0x64497c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 860 | `0x64497c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 861 | `0x644981` | **CALL** | `` | `(ram, 0x642e70, 8), (stack, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 862 | `0x644981` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0x934, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x644981` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x934, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x644981` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x934, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x644981` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x934, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x644981` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x934, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x644981` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x934, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x644981` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x934, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x644981` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x934, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 870 | `0x644986` | **BRANCH** | `` | `(ram, 0x644af7, 1)` | Unconditional jump to target address |
| | | | | | |
| 871 | `0x64498b` | **INT_ADD** | `(unique, 0x10000799, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 872 | `0x64498b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 873 | `0x64498b` | **MULTIEQUAL** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (ram, 0x969179, 1)` | SSA phi-node: merge values from multiple contro... |
| 874 | `0x64498b` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 875 | `0x64498b` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 876 | `0x64498b` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 877 | `0x64498b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 878 | `0x64498b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 879 | `0x64498b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 880 | `0x64498b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 881 | `0x64498b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000799, 4)` | Type cast without changing bit representation |
| | | | | | |
| 882 | `0x64498e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 883 | `0x64498e` | **MULTIEQUAL** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (ram, 0x969179, 1)` | SSA phi-node: merge values from multiple contro... |
| 884 | `0x64498e` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 885 | `0x64498e` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 886 | `0x64498e` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 887 | `0x64498e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 888 | `0x64498e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 889 | `0x64498e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 890 | `0x64498e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 891 | `0x644992` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 892 | `0x644996` | **INT_ADD** | `(unique, 0x1000079d, 4)` | `(unique, 0x17200, 4), (const, 0xb8, 4)` | Integer addition |
| 893 | `0x644996` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 894 | `0x644996` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4), (register, 0x0, 1)` | Indirect (virtual/computed) function call |
| 895 | `0x644996` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0x994, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x644996` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x994, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x644996` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x994, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x644996` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x994, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x644996` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x994, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x644996` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x994, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x644996` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x994, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x644996` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x994, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x644996` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000079d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 904 | `0x6449a1` | **CALL** | `` | `(ram, 0x642e70, 8), (stack, 0x4, 4), (const, 0x1, 4)` | Direct function call |
| 905 | `0x6449a1` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0x99e, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x6449a1` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x99e, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x6449a1` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x99e, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x6449a1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x99e, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x6449a1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x99e, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x6449a1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x99e, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x6449a1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x99e, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x6449a1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x99e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 913 | `0x6449a6` | **BRANCH** | `` | `(ram, 0x644af7, 1)` | Unconditional jump to target address |
| | | | | | |
| 914 | `0x6449ab` | **INT_ADD** | `(unique, 0x10000749, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 915 | `0x6449ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 916 | `0x6449ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000749, 4)` | Type cast without changing bit representation |
| | | | | | |
| 917 | `0x6449ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 918 | `0x6449ae` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer inequality comparison (!=) |
| 919 | `0x6449ae` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x17200, 4), (const, 0x118, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 920 | `0x6449b4` | **CBRANCH** | `` | `(ram, 0x64498e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 921 | `0x6449b7` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6d1bd0, 8), (stack, 0x4, 4)` | Direct function call |
| 922 | `0x6449b7` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0x9be, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x6449b7` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x9be, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x6449b7` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x9be, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x6449b7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9be, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x6449b7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9be, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x6449b7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9be, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x6449b7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9be, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x6449b7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 930 | `0x6449bc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 931 | `0x6449be` | **CBRANCH** | `` | `(ram, 0x644af7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 932 | `0x6449c4` | **INT_ADD** | `(unique, 0x1000074d, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 933 | `0x6449c4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 934 | `0x6449c4` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x18, 1)` | Bitwise AND |
| 935 | `0x6449c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 936 | `0x6449c4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000074d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 937 | `0x6449c8` | **CBRANCH** | `` | `(ram, 0x644a01, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 938 | `0x6449ca` | **INT_ADD** | `(unique, 0x10000751, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 939 | `0x6449ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 940 | `0x6449ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000751, 4)` | Type cast without changing bit representation |
| | | | | | |
| 941 | `0x6449cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 942 | `0x6449cf` | **INT_ADD** | `(unique, 0x10000755, 4)` | `(unique, 0x17200, 4), (const, 0xbc, 4)` | Integer addition |
| 943 | `0x6449cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 944 | `0x6449cf` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 945 | `0x6449cf` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0x9e0, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x6449cf` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x9e0, 4)` | Indirect effect: value implicitly modified thro... |
| 947 | `0x6449cf` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x9e0, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x6449cf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9e0, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x6449cf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9e0, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x6449cf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9e0, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0x6449cf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9e0, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x6449cf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9e0, 4)` | Indirect effect: value implicitly modified thro... |
| 953 | `0x6449cf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000755, 4)` | Type cast without changing bit representation |
| | | | | | |
| 954 | `0x6449d5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 955 | `0x6449d7` | **CBRANCH** | `` | `(ram, 0x6449fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 956 | `0x6449d9` | **INT_ADD** | `(unique, 0x10000759, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 957 | `0x6449d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 958 | `0x6449d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000759, 4)` | Type cast without changing bit representation |
| | | | | | |
| 959 | `0x6449dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 960 | `0x6449de` | **INT_ADD** | `(unique, 0x1000075d, 4)` | `(unique, 0x17200, 4), (const, 0xbc, 4)` | Integer addition |
| 961 | `0x6449de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 962 | `0x6449de` | **CALLIND** | `(unique, 0x10000761, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 963 | `0x6449de` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0x9f5, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x6449de` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x9f5, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x6449de` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x9f5, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x6449de` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9f5, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x6449de` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9f5, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x6449de` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9f5, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x6449de` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9f5, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x6449de` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9f5, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x6449de` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000075d, 4)` | Type cast without changing bit representation |
| 972 | `0x6449de` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000761, 4)` | Type cast without changing bit representation |
| | | | | | |
| 973 | `0x6449e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 974 | `0x6449e6` | **INT_ADD** | `(unique, 0x10000765, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 975 | `0x6449e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 976 | `0x6449e6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000765, 4)` | Type cast without changing bit representation |
| | | | | | |
| 977 | `0x6449f5` | **CALL** | `` | `(ram, 0x4d4610, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 978 | `0x6449f5` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0xa09, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x6449f5` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xa09, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x6449f5` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xa09, 4)` | Indirect effect: value implicitly modified thro... |
| 981 | `0x6449f5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa09, 4)` | Indirect effect: value implicitly modified thro... |
| 982 | `0x6449f5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa09, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x6449f5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa09, 4)` | Indirect effect: value implicitly modified thro... |
| 984 | `0x6449f5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa09, 4)` | Indirect effect: value implicitly modified thro... |
| 985 | `0x6449f5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa09, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 986 | `0x6449fd` | **INT_ADD** | `(unique, 0x10000769, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 987 | `0x6449fd` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 988 | `0x6449fd` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x10, 1)` | Bitwise OR |
| 989 | `0x6449fd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 990 | `0x6449fd` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0xa18, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x6449fd` | **MULTIEQUAL** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (ram, 0x969179, 1)` | SSA phi-node: merge values from multiple contro... |
| 992 | `0x6449fd` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xa18, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x6449fd` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 994 | `0x6449fd` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x6449fd` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 996 | `0x6449fd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x6449fd` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 998 | `0x6449fd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x6449fd` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1000 | `0x6449fd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1001 | `0x6449fd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1002 | `0x6449fd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1003 | `0x6449fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000769, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1004 | `0x644a01` | **MULTIEQUAL** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (ram, 0x969179, 1)` | SSA phi-node: merge values from multiple contro... |
| 1005 | `0x644a01` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 1006 | `0x644a01` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1007 | `0x644a01` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1008 | `0x644a01` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1009 | `0x644a01` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1010 | `0x644a01` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1011 | `0x644a01` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1012 | `0x644a06` | **CALL** | `` | `(ram, 0x642e70, 8), (stack, 0x4, 4), (const, 0x1, 4)` | Direct function call |
| 1013 | `0x644a06` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x644a06` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x644a06` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x644a06` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x644a06` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x644a06` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x644a06` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x644a06` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1021 | `0x644a0d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 1022 | `0x644a0d` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x644a0d` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x644a0d` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 1025 | `0x644a0d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x644a0d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 1027 | `0x644a0d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 1028 | `0x644a0d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 1029 | `0x644a0d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1030 | `0x644a12` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1031 | `0x644a14` | **CBRANCH** | `` | `(ram, 0x644af7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1032 | `0x644a1a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x441390, 8)` | Direct function call |
| 1033 | `0x644a1a` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified thro... |
| 1034 | `0x644a1a` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified thro... |
| 1035 | `0x644a1a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified thro... |
| 1036 | `0x644a1a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified thro... |
| 1037 | `0x644a1a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified thro... |
| 1038 | `0x644a1a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified thro... |
| 1039 | `0x644a1a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified thro... |
| 1040 | `0x644a1a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1041 | `0x644a1f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1042 | `0x644a21` | **CBRANCH** | `` | `(ram, 0x644af7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1043 | `0x644a27` | **INT_ADD** | `(unique, 0x1000076d, 4)` | `(stack, 0x4, 4), (const, 0x610, 4)` | Integer addition |
| 1044 | `0x644a27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1045 | `0x644a27` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000076d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1046 | `0x644a2d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1047 | `0x644a2f` | **CBRANCH** | `` | `(ram, 0x644af7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1048 | `0x644a35` | **INT_ADD** | `(unique, 0x10000771, 4)` | `(stack, 0x4, 4), (const, 0x61c, 4)` | Integer addition |
| 1049 | `0x644a35` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1050 | `0x644a35` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000771, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1051 | `0x644a3d` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 1052 | `0x644a3d` | **CBRANCH** | `` | `(ram, 0x644af7, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1053 | `0x644a47` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6d5cf0, 8), (stack, 0x4, 4)` | Direct function call |
| 1054 | `0x644a47` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified thro... |
| 1055 | `0x644a47` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified thro... |
| 1056 | `0x644a47` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified thro... |
| 1057 | `0x644a47` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified thro... |
| 1058 | `0x644a47` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified thro... |
| 1059 | `0x644a47` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x644a47` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified thro... |
| 1061 | `0x644a47` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1062 | `0x644a4c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1063 | `0x644a4e` | **CBRANCH** | `` | `(ram, 0x644af7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1064 | `0x644a54` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0xb6f081, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1065 | `0x644a61` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1066 | `0x644a61` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x31, 2)` | Integer equality comparison (==) |
| 1067 | `0x644a61` | **PTRSUB** | `(unique, 0x10000694, 4)` | `(const, 0x0, 4), (const, 0xb6f1a8, 4)` | Pointer subtraction or struct field offset access |
| 1068 | `0x644a61` | **INT_MULT** | `(unique, 0x100006ac, 4)` | `(register, 0x8, 4), (const, 0x11c, 4)` | Integer multiplication |
| 1069 | `0x644a61` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000694, 4), (unique, 0x100006ac, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1070 | `0x644a69` | **CBRANCH** | `` | `(ram, 0x644af7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1071 | `0x644a6f` | **INT_ADD** | `(unique, 0x10000775, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1072 | `0x644a6f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1073 | `0x644a6f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000775, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1074 | `0x644a72` | **INT_ADD** | `(unique, 0x10000779, 4)` | `(unique, 0x17200, 4), (const, 0x468, 4)` | Integer addition |
| 1075 | `0x644a72` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1076 | `0x644a72` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer inequality comparison (!=) |
| 1077 | `0x644a72` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000779, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1078 | `0x644a86` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x44, 4)` | Direct function call |
| 1079 | `0x644a86` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0xaa9, 4)` | Indirect effect: value implicitly modified thro... |
| 1080 | `0x644a86` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xaa9, 4)` | Indirect effect: value implicitly modified thro... |
| 1081 | `0x644a86` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xaa9, 4)` | Indirect effect: value implicitly modified thro... |
| 1082 | `0x644a86` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xaa9, 4)` | Indirect effect: value implicitly modified thro... |
| 1083 | `0x644a86` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xaa9, 4)` | Indirect effect: value implicitly modified thro... |
| 1084 | `0x644a86` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xaa9, 4)` | Indirect effect: value implicitly modified thro... |
| 1085 | `0x644a86` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xaa9, 4)` | Indirect effect: value implicitly modified thro... |
| 1086 | `0x644a86` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xaa9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1087 | `0x644a92` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1088 | `0x644a94` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1089 | `0x644a9c` | **CBRANCH** | `` | `(ram, 0x644ab9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1090 | `0x644ab2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6217d0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 1091 | `0x644ab2` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0xadb, 4)` | Indirect effect: value implicitly modified thro... |
| 1092 | `0x644ab2` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xadb, 4)` | Indirect effect: value implicitly modified thro... |
| 1093 | `0x644ab2` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified thro... |
| 1094 | `0x644ab2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified thro... |
| 1095 | `0x644ab2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified thro... |
| 1096 | `0x644ab2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified thro... |
| 1097 | `0x644ab2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified thro... |
| 1098 | `0x644ab2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1099 | `0x644ab7` | **BRANCH** | `` | `(ram, 0x644abb, 1)` | Unconditional jump to target address |
| | | | | | |
| 1100 | `0x644ab9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1101 | `0x644abb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1102 | `0x644abb` | **MULTIEQUAL** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (ram, 0x969179, 1)` | SSA phi-node: merge values from multiple contro... |
| 1103 | `0x644abb` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 1104 | `0x644abb` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1105 | `0x644abb` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1106 | `0x644abb` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1107 | `0x644abb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1108 | `0x644abb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1109 | `0x644ac4` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1110 | `0x644ac8` | **CALL** | `` | `(ram, 0x4b0a00, 8), (const, 0x3, 4), (register, 0x0, 4), ...` | Direct function call |
| 1111 | `0x644ac8` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 1112 | `0x644ac8` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 1113 | `0x644ac8` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 1114 | `0x644ac8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 1115 | `0x644ac8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 1116 | `0x644ac8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 1117 | `0x644ac8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 1118 | `0x644ac8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1119 | `0x644ad5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1120 | `0x644add` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1121 | `0x644ae5` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 1122 | `0x644ae5` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0xb00, 4)` | Indirect effect: value implicitly modified thro... |
| 1123 | `0x644ae5` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xb00, 4)` | Indirect effect: value implicitly modified thro... |
| 1124 | `0x644ae5` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xb00, 4)` | Indirect effect: value implicitly modified thro... |
| 1125 | `0x644ae5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb00, 4)` | Indirect effect: value implicitly modified thro... |
| 1126 | `0x644ae5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb00, 4)` | Indirect effect: value implicitly modified thro... |
| 1127 | `0x644ae5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb00, 4)` | Indirect effect: value implicitly modified thro... |
| 1128 | `0x644ae5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb00, 4)` | Indirect effect: value implicitly modified thro... |
| 1129 | `0x644ae5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb00, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1130 | `0x644aee` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1131 | `0x644af2` | **CALL** | `` | `(ram, 0x4b0a50, 8)` | Direct function call |
| 1132 | `0x644af2` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0xb08, 4)` | Indirect effect: value implicitly modified thro... |
| 1133 | `0x644af2` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xb08, 4)` | Indirect effect: value implicitly modified thro... |
| 1134 | `0x644af2` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified thro... |
| 1135 | `0x644af2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified thro... |
| 1136 | `0x644af2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified thro... |
| 1137 | `0x644af2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified thro... |
| 1138 | `0x644af2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified thro... |
| 1139 | `0x644af2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1140 | `0x644af7` | **MULTIEQUAL** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (ram, 0x969179, 1), (ram, 0x969179, 1...` | SSA phi-node: merge values from multiple contro... |
| 1141 | `0x644af7` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 1142 | `0x644af7` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1143 | `0x644af7` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1144 | `0x644af7` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1145 | `0x644af7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1146 | `0x644af7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1147 | `0x644af7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1148 | `0x644af9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5e02e0, 8)` | Direct function call |
| 1149 | `0x644af9` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0x446, 4)` | Indirect effect: value implicitly modified thro... |
| 1150 | `0x644af9` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x446, 4)` | Indirect effect: value implicitly modified thro... |
| 1151 | `0x644af9` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified thro... |
| 1152 | `0x644af9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified thro... |
| 1153 | `0x644af9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified thro... |
| 1154 | `0x644af9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified thro... |
| 1155 | `0x644af9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified thro... |
| 1156 | `0x644af9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1157 | `0x644afe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1158 | `0x644b00` | **CBRANCH** | `` | `(ram, 0x644b6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1159 | `0x644b08` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407f90, 8)` | Direct function call |
| 1160 | `0x644b08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 4)` | Return from current function |
| 1161 | `0x644b08` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0x454, 4)` | Indirect effect: value implicitly modified thro... |
| 1162 | `0x644b08` | **COPY** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1)` | Direct copy/assignment of a value |
| 1163 | `0x644b08` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x454, 4)` | Indirect effect: value implicitly modified thro... |
| 1164 | `0x644b08` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 1165 | `0x644b08` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified thro... |
| 1166 | `0x644b08` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 1167 | `0x644b08` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified thro... |
| 1168 | `0x644b08` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1169 | `0x644b08` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified thro... |
| 1170 | `0x644b08` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 1171 | `0x644b08` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified thro... |
| 1172 | `0x644b08` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified thro... |
| 1173 | `0x644b08` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1174 | `0x644b6c` | **INT_ADD** | `(unique, 0x100007ed, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1175 | `0x644b6c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1176 | `0x644b6c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1177 | `0x644b75` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (const, 0xa9, 4)` | Direct function call |
| 1178 | `0x644b75` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0x461, 4)` | Indirect effect: value implicitly modified thro... |
| 1179 | `0x644b75` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x461, 4)` | Indirect effect: value implicitly modified thro... |
| 1180 | `0x644b75` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified thro... |
| 1181 | `0x644b75` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified thro... |
| 1182 | `0x644b75` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified thro... |
| 1183 | `0x644b75` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified thro... |
| 1184 | `0x644b75` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified thro... |
| 1185 | `0x644b75` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1186 | `0x644b7d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1187 | `0x644b80` | **CBRANCH** | `` | `(ram, 0x644baf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1188 | `0x644b87` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6181a0, 8)` | Direct function call |
| 1189 | `0x644b87` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0x47b, 4)` | Indirect effect: value implicitly modified thro... |
| 1190 | `0x644b87` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x47b, 4)` | Indirect effect: value implicitly modified thro... |
| 1191 | `0x644b87` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified thro... |
| 1192 | `0x644b87` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified thro... |
| 1193 | `0x644b87` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified thro... |
| 1194 | `0x644b87` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified thro... |
| 1195 | `0x644b87` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified thro... |
| 1196 | `0x644b87` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1197 | `0x644b8c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1198 | `0x644b8e` | **CBRANCH** | `` | `(ram, 0x644ba0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1199 | `0x644b9b` | **CALL** | `` | `(ram, 0x618280, 8), (stack, 0x4, 4), (const, 0xfa, 4)` | Direct function call |
| 1200 | `0x644b9b` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 1201 | `0x644b9b` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 1202 | `0x644b9b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 1203 | `0x644b9b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 1204 | `0x644b9b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 1205 | `0x644b9b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 1206 | `0x644b9b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 1207 | `0x644b9b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1208 | `0x644ba0` | **INT_ADD** | `(unique, 0x100007f1, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 1209 | `0x644ba0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1210 | `0x644ba0` | **MULTIEQUAL** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (ram, 0x969179, 1)` | SSA phi-node: merge values from multiple contro... |
| 1211 | `0x644ba0` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 1212 | `0x644ba0` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1213 | `0x644ba0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1214 | `0x644ba0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1215 | `0x644ba0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1216 | `0x644ba0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1217 | `0x644ba0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1218 | `0x644ba0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1219 | `0x644ba6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1220 | `0x644ba8` | **CBRANCH** | `` | `(ram, 0x644bb9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1221 | `0x644baa` | **INT_ADD** | `(unique, 0x100007f5, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 1222 | `0x644baa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 1223 | `0x644baa` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 1224 | `0x644baa` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 1225 | `0x644baa` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 1226 | `0x644baa` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 1227 | `0x644baa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 1228 | `0x644baa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1229 | `0x644bad` | **BRANCH** | `` | `(ram, 0x644bb9, 1)` | Unconditional jump to target address |
| | | | | | |
| 1230 | `0x644bb1` | **CALL** | `` | `(ram, 0x63c500, 8), (stack, 0x4, 4)` | Direct function call |
| 1231 | `0x644bb1` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1232 | `0x644bb1` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1233 | `0x644bb1` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1234 | `0x644bb1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1235 | `0x644bb1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1236 | `0x644bb1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1237 | `0x644bb1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1238 | `0x644bb1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1239 | `0x644bb9` | **INT_ADD** | `(unique, 0x100007f9, 4)` | `(stack, 0x4, 4), (const, 0x484, 4)` | Integer addition |
| 1240 | `0x644bb9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1241 | `0x644bb9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 1242 | `0x644bb9` | **MULTIEQUAL** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (ram, 0x969179, 1), (ram, 0x969179, 1)` | SSA phi-node: merge values from multiple contro... |
| 1243 | `0x644bb9` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 1244 | `0x644bb9` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1245 | `0x644bb9` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1246 | `0x644bb9` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1247 | `0x644bb9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1248 | `0x644bb9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1249 | `0x644bb9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1250 | `0x644bb9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1251 | `0x644bc0` | **CBRANCH** | `` | `(ram, 0x644d00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1252 | `0x644bc7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f7e80, 8), (stack, 0x4, 4)` | Direct function call |
| 1253 | `0x644bc7` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 1254 | `0x644bc7` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 1255 | `0x644bc7` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 1256 | `0x644bc7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 1257 | `0x644bc7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 1258 | `0x644bc7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 1259 | `0x644bc7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 1260 | `0x644bc7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1261 | `0x644bcf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1262 | `0x644bd1` | **CBRANCH** | `` | `(ram, 0x644d00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1263 | `0x644bd7` | **INT_ADD** | `(unique, 0x100007fd, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1264 | `0x644bd7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1265 | `0x644bd7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1266 | `0x644bda` | **INT_ADD** | `(unique, 0x10000801, 4)` | `(unique, 0x17200, 4), (const, 0x460, 4)` | Integer addition |
| 1267 | `0x644bda` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1268 | `0x644bda` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000801, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1269 | `0x644be0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1270 | `0x644be2` | **CBRANCH** | `` | `(ram, 0x644cfc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1271 | `0x644be8` | **INT_ADD** | `(unique, 0x10000805, 4)` | `(unique, 0x17200, 4), (const, 0x464, 4)` | Integer addition |
| 1272 | `0x644be8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1273 | `0x644be8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 1274 | `0x644be8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000805, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1275 | `0x644bee` | **CBRANCH** | `` | `(ram, 0x644cfc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1276 | `0x644bf4` | **INT_ADD** | `(unique, 0x1000080d, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 1277 | `0x644bf4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1278 | `0x644bf4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000080d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1279 | `0x644bf7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1280 | `0x644bf9` | **CBRANCH** | `` | `(ram, 0x644c0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1281 | `0x644c00` | **INT_ADD** | `(unique, 0x10000811, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1282 | `0x644c00` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 1283 | `0x644c00` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0x503, 4)` | Indirect effect: value implicitly modified thro... |
| 1284 | `0x644c00` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x503, 4)` | Indirect effect: value implicitly modified thro... |
| 1285 | `0x644c00` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x503, 4)` | Indirect effect: value implicitly modified thro... |
| 1286 | `0x644c00` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x503, 4)` | Indirect effect: value implicitly modified thro... |
| 1287 | `0x644c00` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x503, 4)` | Indirect effect: value implicitly modified thro... |
| 1288 | `0x644c00` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000811, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1289 | `0x644c03` | **INT_ADD** | `(unique, 0x10000815, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1290 | `0x644c03` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfa0, 4)` | Store value to memory address |
| 1291 | `0x644c03` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 1292 | `0x644c03` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 1293 | `0x644c03` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 1294 | `0x644c03` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 1295 | `0x644c03` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 1296 | `0x644c03` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000815, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1297 | `0x644c0a` | **INT_ADD** | `(unique, 0x10000819, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 1298 | `0x644c0a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 1299 | `0x644c0a` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0x509, 4)` | Indirect effect: value implicitly modified thro... |
| 1300 | `0x644c0a` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x509, 4)` | Indirect effect: value implicitly modified thro... |
| 1301 | `0x644c0a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified thro... |
| 1302 | `0x644c0a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified thro... |
| 1303 | `0x644c0a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified thro... |
| 1304 | `0x644c0a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000819, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1305 | `0x644c0e` | **MULTIEQUAL** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (ram, 0x969179, 1)` | SSA phi-node: merge values from multiple contro... |
| 1306 | `0x644c0e` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 1307 | `0x644c0e` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1308 | `0x644c0e` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1309 | `0x644c0e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1310 | `0x644c11` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x420e30, 8)` | Direct function call |
| 1311 | `0x644c11` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 1312 | `0x644c11` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 1313 | `0x644c11` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 1314 | `0x644c11` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 1315 | `0x644c11` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 1316 | `0x644c11` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 1317 | `0x644c11` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 1318 | `0x644c11` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1319 | `0x644c16` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1320 | `0x644c18` | **CBRANCH** | `` | `(ram, 0x644d00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1321 | `0x644c20` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x40, 4)` | Direct function call |
| 1322 | `0x644c20` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 1323 | `0x644c20` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 1324 | `0x644c20` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 1325 | `0x644c20` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 1326 | `0x644c20` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 1327 | `0x644c20` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 1328 | `0x644c20` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 1329 | `0x644c20` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1330 | `0x644c2c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1331 | `0x644c2e` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1332 | `0x644c36` | **CBRANCH** | `` | `(ram, 0x644c43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1333 | `0x644c3a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x632bd0, 8)` | Direct function call |
| 1334 | `0x644c3a` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| 1335 | `0x644c3a` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| 1336 | `0x644c3a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| 1337 | `0x644c3a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| 1338 | `0x644c3a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| 1339 | `0x644c3a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| 1340 | `0x644c3a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| 1341 | `0x644c3a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1342 | `0x644c41` | **BRANCH** | `` | `(ram, 0x644c45, 1)` | Unconditional jump to target address |
| | | | | | |
| 1343 | `0x644c43` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1344 | `0x644c45` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x0, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1345 | `0x644c45` | **MULTIEQUAL** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (ram, 0x969179, 1)` | SSA phi-node: merge values from multiple contro... |
| 1346 | `0x644c45` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 1347 | `0x644c45` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1348 | `0x644c45` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1349 | `0x644c45` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1350 | `0x644c45` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1351 | `0x644c45` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1352 | `0x644c47` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1353 | `0x644c4b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x34, 4)` | Direct function call |
| 1354 | `0x644c4b` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| 1355 | `0x644c4b` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| 1356 | `0x644c4b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| 1357 | `0x644c4b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| 1358 | `0x644c4b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| 1359 | `0x644c4b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| 1360 | `0x644c4b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| 1361 | `0x644c4b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1362 | `0x644c57` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1363 | `0x644c59` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1364 | `0x644c61` | **CBRANCH** | `` | `(ram, 0x644c78, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1365 | `0x644c63` | **INT_ADD** | `(unique, 0x1000081d, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1366 | `0x644c63` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1367 | `0x644c63` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000081d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1368 | `0x644c71` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x63b8c0, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 1369 | `0x644c71` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 1370 | `0x644c71` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 1371 | `0x644c71` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 1372 | `0x644c71` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 1373 | `0x644c71` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 1374 | `0x644c71` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 1375 | `0x644c71` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 1376 | `0x644c71` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1377 | `0x644c76` | **BRANCH** | `` | `(ram, 0x644c7a, 1)` | Unconditional jump to target address |
| | | | | | |
| 1378 | `0x644c78` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1379 | `0x644c7a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1380 | `0x644c7a` | **MULTIEQUAL** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (ram, 0x969179, 1)` | SSA phi-node: merge values from multiple contro... |
| 1381 | `0x644c7a` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 1382 | `0x644c7a` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1383 | `0x644c7a` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1384 | `0x644c7a` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1385 | `0x644c7a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1386 | `0x644c7a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1387 | `0x644c7d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1388 | `0x644c81` | **CALL** | `` | `(ram, 0x632d10, 8), (register, 0x0, 4)` | Direct function call |
| 1389 | `0x644c81` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| 1390 | `0x644c81` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| 1391 | `0x644c81` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| 1392 | `0x644c81` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| 1393 | `0x644c81` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| 1394 | `0x644c81` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| 1395 | `0x644c81` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| 1396 | `0x644c81` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1397 | `0x644c88` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x24, 4)` | Direct function call |
| 1398 | `0x644c88` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 1399 | `0x644c88` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 1400 | `0x644c88` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 1401 | `0x644c88` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 1402 | `0x644c88` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 1403 | `0x644c88` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 1404 | `0x644c88` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 1405 | `0x644c88` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1406 | `0x644c94` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1407 | `0x644c96` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1408 | `0x644c9e` | **CBRANCH** | `` | `(ram, 0x644cb4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1409 | `0x644ca0` | **INT_ADD** | `(unique, 0x10000821, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1410 | `0x644ca0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1411 | `0x644ca0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000821, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1412 | `0x644cad` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x63cb10, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 1413 | `0x644cad` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0x5af, 4)` | Indirect effect: value implicitly modified thro... |
| 1414 | `0x644cad` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x5af, 4)` | Indirect effect: value implicitly modified thro... |
| 1415 | `0x644cad` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified thro... |
| 1416 | `0x644cad` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified thro... |
| 1417 | `0x644cad` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified thro... |
| 1418 | `0x644cad` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified thro... |
| 1419 | `0x644cad` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified thro... |
| 1420 | `0x644cad` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1421 | `0x644cb2` | **BRANCH** | `` | `(ram, 0x644cb6, 1)` | Unconditional jump to target address |
| | | | | | |
| 1422 | `0x644cb4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1423 | `0x644cb6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1424 | `0x644cb6` | **MULTIEQUAL** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (ram, 0x969179, 1)` | SSA phi-node: merge values from multiple contro... |
| 1425 | `0x644cb6` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 1426 | `0x644cb6` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1427 | `0x644cb6` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1428 | `0x644cb6` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1429 | `0x644cb6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1430 | `0x644cb6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1431 | `0x644cb9` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1432 | `0x644cbd` | **CALL** | `` | `(ram, 0x632d10, 8), (register, 0x0, 4)` | Direct function call |
| 1433 | `0x644cbd` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1434 | `0x644cbd` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1435 | `0x644cbd` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1436 | `0x644cbd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1437 | `0x644cbd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1438 | `0x644cbd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1439 | `0x644cbd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1440 | `0x644cbd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1441 | `0x644ccb` | **CALL** | `` | `(ram, 0x4b0a00, 8), (const, 0x3, 4), (register, 0x14, 4),...` | Direct function call |
| 1442 | `0x644ccb` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 1443 | `0x644ccb` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 1444 | `0x644ccb` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 1445 | `0x644ccb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 1446 | `0x644ccb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 1447 | `0x644ccb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 1448 | `0x644ccb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 1449 | `0x644ccb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1450 | `0x644cd8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1451 | `0x644ce0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1452 | `0x644ce8` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 1453 | `0x644ce8` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 1454 | `0x644ce8` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 1455 | `0x644ce8` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 1456 | `0x644ce8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 1457 | `0x644ce8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 1458 | `0x644ce8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 1459 | `0x644ce8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 1460 | `0x644ce8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1461 | `0x644cf1` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1462 | `0x644cf5` | **CALL** | `` | `(ram, 0x4b0a50, 8)` | Direct function call |
| 1463 | `0x644cf5` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1464 | `0x644cf5` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1465 | `0x644cf5` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1466 | `0x644cf5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1467 | `0x644cf5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1468 | `0x644cf5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1469 | `0x644cf5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1470 | `0x644cf5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1471 | `0x644cfa` | **BRANCH** | `` | `(ram, 0x644d00, 1)` | Unconditional jump to target address |
| | | | | | |
| 1472 | `0x644cfc` | **INT_ADD** | `(unique, 0x10000809, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 1473 | `0x644cfc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 1474 | `0x644cfc` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0x7b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1475 | `0x644cfc` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x7b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1476 | `0x644cfc` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x7b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1477 | `0x644cfc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1478 | `0x644cfc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1479 | `0x644cfc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000809, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1480 | `0x644d00` | **MULTIEQUAL** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (ram, 0x969179, 1), (ram, 0x969179, 1...` | SSA phi-node: merge values from multiple contro... |
| 1481 | `0x644d00` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 1482 | `0x644d00` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1483 | `0x644d00` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1484 | `0x644d00` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1485 | `0x644d00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1486 | `0x644d00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1487 | `0x644d00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1488 | `0x644d08` | **INT_ADD** | `(unique, 0x10000825, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 1489 | `0x644d08` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1490 | `0x644d08` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 1491 | `0x644d08` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000825, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1492 | `0x644d0c` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (ram, 0xb7cb4c, 4)` | Integer addition |
| | | | | | |
| 1493 | `0x644d0e` | **INT_AND** | `(unique, 0xade00, 4)` | `(register, 0x8, 4), (const, 0x3fff, 4)` | Bitwise AND |
| 1494 | `0x644d0e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1495 | `0x644d14` | **CBRANCH** | `` | `(ram, 0x644dd2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1496 | `0x644d1a` | **INT_ADD** | `(unique, 0x10000829, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1497 | `0x644d1a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1498 | `0x644d1a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000829, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1499 | `0x644d1d` | **INT_ADD** | `(unique, 0x1000082d, 4)` | `(unique, 0x17200, 4), (const, 0x460, 4)` | Integer addition |
| 1500 | `0x644d1d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1501 | `0x644d1d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000082d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1502 | `0x644d23` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1503 | `0x644d25` | **CBRANCH** | `` | `(ram, 0x644dd2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1504 | `0x644d2b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1505 | `0x644d2d` | **CBRANCH** | `` | `(ram, 0x644dd2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1506 | `0x644d33` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 1507 | `0x644d33` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0x623, 4)` | Indirect effect: value implicitly modified thro... |
| 1508 | `0x644d33` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x623, 4)` | Indirect effect: value implicitly modified thro... |
| 1509 | `0x644d33` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified thro... |
| 1510 | `0x644d33` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified thro... |
| 1511 | `0x644d33` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified thro... |
| 1512 | `0x644d33` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified thro... |
| 1513 | `0x644d33` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified thro... |
| 1514 | `0x644d33` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1515 | `0x644d38` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1516 | `0x644d3a` | **CBRANCH** | `` | `(ram, 0x644dd2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1517 | `0x644d40` | **INT_ADD** | `(unique, 0x10000831, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1518 | `0x644d40` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1519 | `0x644d40` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000831, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1520 | `0x644d43` | **INT_ADD** | `(unique, 0x10000835, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 1521 | `0x644d43` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1522 | `0x644d43` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000835, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1523 | `0x644d46` | **INT_ADD** | `(unique, 0x10000839, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 1524 | `0x644d46` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000839, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1525 | `0x644d49` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1526 | `0x644d4d` | **FLOAT_MULT** | `(unique, 0x10000565, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 1527 | `0x644d51` | **FLOAT_MULT** | `(unique, 0x10000541, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 1528 | `0x644d53` | **FLOAT_ADD** | `(unique, 0x10000545, 4)` | `(unique, 0x10000541, 4), (unique, 0x10000565, 4)` | Floating-point addition |
| | | | | | |
| 1529 | `0x644d55` | **FLOAT_SQRT** | `(unique, 0x1000054d, 4)` | `(unique, 0x10000545, 4)` | Floating-point square root |
| | | | | | |

---

[Next part →](pcode_3.md)