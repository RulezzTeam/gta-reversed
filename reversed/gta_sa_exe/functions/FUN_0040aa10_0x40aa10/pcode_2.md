_Part 2 of 2_ | [Previous part](pcode.md)

---

| 733 | `0x40ae08` | **COPY** | `(unique, 0x10000330, 4)` | `(ram, 0x8e4c60, 4)` | Direct copy/assignment of a value |
| 734 | `0x40ae08` | **COPY** | `(unique, 0x10000338, 4)` | `(ram, 0x9654b4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 735 | `0x40ae0b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000263, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 736 | `0x40ae0b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 737 | `0x40ae0b` | **PTRSUB** | `(unique, 0x10000263, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 738 | `0x40ae11` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 739 | `0x40ae11` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 740 | `0x40ae14` | **CBRANCH** | `` | `(ram, 0x40ae8b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 741 | `0x40ae16` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000293, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 742 | `0x40ae16` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 743 | `0x40ae16` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 744 | `0x40ae16` | **PTRSUB** | `(unique, 0x10000293, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 745 | `0x40ae1d` | **CBRANCH** | `` | `(ram, 0x40ae7d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 746 | `0x40ae1f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 747 | `0x40ae1f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 748 | `0x40ae23` | **CBRANCH** | `` | `(ram, 0x40ae8b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 749 | `0x40ae33` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x100003c4, 4), (ram, 0x9654b4, 4)` | Integer subtraction |
| 750 | `0x40ae33` | **CAST** | `(unique, 0x100003c4, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 751 | `0x40ae3a` | **INT_SEXT** | `(unique, 0x78300, 8)` | `(register, 0x8, 4)` | Sign-extend integer to a larger bit-width |
| 752 | `0x40ae3a` | **INT_MULT** | `(unique, 0x78500, 8)` | `(unique, 0x78300, 8), (const, 0x66666667, 8)` | Integer multiplication |
| | | | | | |
| 753 | `0x40ae3c` | **INT_ADD** | `(unique, 0x100001c0, 2)` | `(unique, 0x100001f0, 2), (unique, 0x100001f2, 2)` | Integer addition |
| 754 | `0x40ae3c` | **INT_SDIV** | `(unique, 0x100001da, 4)` | `(register, 0x8, 4), (const, 0x14, 4)` | Signed integer division |
| | | | | | |
| 755 | `0x40ae44` | **INT_SUB** | `(register, 0x18, 2)` | `(unique, 0x100001c0, 2), (unique, 0x100001c6, 2)` | Integer subtraction |
| | | | | | |
| 756 | `0x40ae48` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (ram, 0x8e4c60, 4)` | Load value from memory address |
| | | | | | |
| 757 | `0x40ae4b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 758 | `0x40ae4b` | **INDIRECT** | `(ram, 0x8e4ba8, 2)` | `(ram, 0x8e4ba8, 2), (const, 0x544, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x40ae4b` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x544, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x40ae4b` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x40ae4b` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x40ae4b` | **INDIRECT** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x40ae4b` | **INDIRECT** | `(ram, 0x96915b, 1)` | `(ram, 0x96915b, 1), (const, 0x544, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x40ae4b` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 765 | `0x40ae50` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x100003c8, 4), (unique, 0x10000338, 4)` | Integer subtraction |
| 766 | `0x40ae50` | **CAST** | `(unique, 0x100003c8, 4)` | `(unique, 0x10000330, 4)` | Type cast without changing bit representation |
| | | | | | |
| 767 | `0x40ae57` | **INT_SEXT** | `(unique, 0x78300, 8)` | `(register, 0x8, 4)` | Sign-extend integer to a larger bit-width |
| 768 | `0x40ae57` | **INT_MULT** | `(unique, 0x78500, 8)` | `(unique, 0x78300, 8), (const, 0x66666667, 8)` | Integer multiplication |
| | | | | | |
| 769 | `0x40ae59` | **INT_ADD** | `(unique, 0x1000017b, 2)` | `(unique, 0x100001ea, 2), (unique, 0x100001ec, 2)` | Integer addition |
| 770 | `0x40ae59` | **INT_SDIV** | `(unique, 0x100001e2, 4)` | `(register, 0x8, 4), (const, 0x14, 4)` | Signed integer division |
| | | | | | |
| 771 | `0x40ae61` | **INT_SUB** | `(register, 0x8, 2)` | `(unique, 0x1000017b, 2), (unique, 0x100001bc, 2)` | Integer subtraction |
| | | | | | |
| 772 | `0x40ae63` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000257, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 773 | `0x40ae63` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003cc, 4), (register, 0x...` | Store value to memory address |
| 774 | `0x40ae63` | **SUBPIECE** | `(unique, 0x100001bc, 2)` | `(unique, 0x10000300, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 775 | `0x40ae63` | **SUBPIECE** | `(unique, 0x100001ea, 2)` | `(unique, 0x100001e2, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 776 | `0x40ae63` | **SUBPIECE** | `(unique, 0x100001ec, 2)` | `(unique, 0x10000308, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 777 | `0x40ae63` | **INDIRECT** | `(ram, 0x8e4ba8, 2)` | `(ram, 0x8e4ba8, 2), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x40ae63` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x40ae63` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x40ae63` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x40ae63` | **INDIRECT** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x40ae63` | **INDIRECT** | `(ram, 0x96915b, 1)` | `(ram, 0x96915b, 1), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x40ae63` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x40ae63` | **PTRSUB** | `(unique, 0x10000257, 4)` | `(const, 0x0, 4), (const, 0x8e4cc2, 4)` | Pointer subtraction or struct field offset access |
| 785 | `0x40ae63` | **INT_SRIGHT** | `(unique, 0x10000300, 8)` | `(unique, 0x78500, 8), (const, 0x3f, 4)` | Signed (arithmetic) right bit shift |
| 786 | `0x40ae63` | **INT_SRIGHT** | `(unique, 0x10000308, 4)` | `(register, 0x8, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 787 | `0x40ae63` | **CAST** | `(unique, 0x100003cc, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 788 | `0x40ae67` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000330, 4), (register, 0x...` | Store value to memory address |
| 789 | `0x40ae67` | **SUBPIECE** | `(unique, 0x100001c6, 2)` | `(unique, 0x1000030c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 790 | `0x40ae67` | **SUBPIECE** | `(unique, 0x100001f0, 2)` | `(unique, 0x100001da, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 791 | `0x40ae67` | **SUBPIECE** | `(unique, 0x100001f2, 2)` | `(unique, 0x10000314, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 792 | `0x40ae67` | **INDIRECT** | `(ram, 0x8e4ba8, 2)` | `(ram, 0x8e4ba8, 2), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x40ae67` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x40ae67` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x40ae67` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x40ae67` | **INDIRECT** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x40ae67` | **INDIRECT** | `(ram, 0x96915b, 1)` | `(ram, 0x96915b, 1), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x40ae67` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x40ae67` | **INT_SRIGHT** | `(unique, 0x1000030c, 8)` | `(unique, 0x78500, 8), (const, 0x3f, 4)` | Signed (arithmetic) right bit shift |
| 800 | `0x40ae67` | **INT_SRIGHT** | `(unique, 0x10000314, 4)` | `(register, 0x8, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 801 | `0x40ae6a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 802 | `0x40ae6a` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 803 | `0x40ae76` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0x9654b4, 4), (const, 0x2, 4)` | Integer addition |
| 804 | `0x40ae76` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 805 | `0x40ae76` | **INT_ADD** | `(unique, 0x100003d0, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 806 | `0x40ae76` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x18, 2)` | Store value to memory address |
| 807 | `0x40ae76` | **INDIRECT** | `(ram, 0x8e4ba8, 2)` | `(ram, 0x8e4ba8, 2), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x40ae76` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x40ae76` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x40ae76` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x40ae76` | **INDIRECT** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x40ae76` | **INDIRECT** | `(ram, 0x96915b, 1)` | `(ram, 0x96915b, 1), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x40ae76` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x40ae76` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100003d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 815 | `0x40ae7b` | **BRANCH** | `` | `(ram, 0x40ae8b, 1)` | Unconditional jump to target address |
| | | | | | |
| 816 | `0x40ae7d` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 817 | `0x40ae7d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 818 | `0x40ae80` | **CBRANCH** | `` | `(ram, 0x40ae8b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 819 | `0x40ae83` | **CALL** | `` | `(ram, 0x4089a0, 8), (register, 0x0, 4)` | Direct function call |
| 820 | `0x40ae83` | **INDIRECT** | `(ram, 0x8e4ba8, 2)` | `(ram, 0x8e4ba8, 2), (const, 0x758, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x40ae83` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x758, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x40ae83` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x40ae83` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x40ae83` | **INDIRECT** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x40ae83` | **INDIRECT** | `(ram, 0x96915b, 1)` | `(ram, 0x96915b, 1), (const, 0x758, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x40ae83` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x40ae83` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x40ae83` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x40ae83` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x40ae83` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x40ae83` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x40ae83` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x40ae83` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 834 | `0x40ae8b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 835 | `0x40ae8b` | **MULTIEQUAL** | `(ram, 0x8e4ba8, 2)` | `(ram, 0x8e4ba8, 2), (ram, 0x8e4ba8, 2), (ram, 0x8e4ba8, 2...` | SSA phi-node: merge values from multiple contro... |
| 836 | `0x40ae8b` | **MULTIEQUAL** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (ram, 0x8e4bac, 2), (ram, 0x8e4bac, 2...` | SSA phi-node: merge values from multiple contro... |
| 837 | `0x40ae8b` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4...` | SSA phi-node: merge values from multiple contro... |
| 838 | `0x40ae8b` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4), (ram, 0x9654b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 839 | `0x40ae8b` | **MULTIEQUAL** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (ram, 0x9654d4, 4), (ram, 0x9654d4, 4...` | SSA phi-node: merge values from multiple contro... |
| 840 | `0x40ae8b` | **MULTIEQUAL** | `(ram, 0x96915b, 1)` | `(ram, 0x96915b, 1), (ram, 0x96915b, 1), (ram, 0x96915b, 1...` | SSA phi-node: merge values from multiple contro... |
| 841 | `0x40ae8b` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4...` | SSA phi-node: merge values from multiple contro... |
| 842 | `0x40ae8b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 843 | `0x40ae8b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 844 | `0x40ae8b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 845 | `0x40ae8b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 846 | `0x40ae8b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 847 | `0x40ae8b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 848 | `0x40ae8b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 849 | `0x40ae8b` | **PTRSUB** | `(unique, 0x100002a3, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 850 | `0x40ae8b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002a3, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 851 | `0x40ae92` | **INT_ADD** | `(unique, 0x100003d4, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer addition |
| 852 | `0x40ae92` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 853 | `0x40ae92` | **INT_SEXT** | `(register, 0x18, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 854 | `0x40ae92` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 855 | `0x40ae96` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4e20, 4)` | Integer addition |
| | | | | | |
| 856 | `0x40ae9f` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 857 | `0x40aea2` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000267, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 858 | `0x40aea2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 859 | `0x40aea2` | **PTRSUB** | `(unique, 0x10000267, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 860 | `0x40aea8` | **PTRADD** | `(unique, 0x100003d8, 4)` | `(unique, 0x1000024b, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 861 | `0x40aea8` | **PTRSUB** | `(unique, 0x1000024b, 4)` | `(const, 0x0, 4), (const, 0x8e4cc0, 4)` | Pointer subtraction or struct field offset access |
| 862 | `0x40aea8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 863 | `0x40aeae` | **INT_AND** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (const, 0xfd, 1)` | Bitwise AND |
| | | | | | |
| 864 | `0x40aeb1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000028b, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 865 | `0x40aeb1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 1)` | Store value to memory address |
| 866 | `0x40aeb1` | **INDIRECT** | `(ram, 0x8e4ba8, 2)` | `(ram, 0x8e4ba8, 2), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x40aeb1` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x40aeb1` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x40aeb1` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x40aeb1` | **INDIRECT** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x40aeb1` | **INDIRECT** | `(ram, 0x96915b, 1)` | `(ram, 0x96915b, 1), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x40aeb1` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x40aeb1` | **PTRSUB** | `(unique, 0x1000028b, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| 874 | `0x40aeb1` | **COPY** | `(unique, 0x10000334, 4)` | `(ram, 0x8e4c60, 4)` | Direct copy/assignment of a value |
| 875 | `0x40aeb1` | **COPY** | `(unique, 0x1000033c, 4)` | `(ram, 0x9654b4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 876 | `0x40aeb4` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000026b, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 877 | `0x40aeb4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 878 | `0x40aeb4` | **PTRSUB** | `(unique, 0x1000026b, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 879 | `0x40aeba` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 880 | `0x40aeba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 881 | `0x40aebd` | **CBRANCH** | `` | `(ram, 0x40af34, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 882 | `0x40aebf` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000297, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 883 | `0x40aebf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 884 | `0x40aebf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 885 | `0x40aebf` | **PTRSUB** | `(unique, 0x10000297, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 886 | `0x40aec6` | **CBRANCH** | `` | `(ram, 0x40af26, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 887 | `0x40aec8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 888 | `0x40aec8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 889 | `0x40aecc` | **CBRANCH** | `` | `(ram, 0x40af34, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 890 | `0x40aedc` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x100003dc, 4), (ram, 0x9654b4, 4)` | Integer subtraction |
| 891 | `0x40aedc` | **CAST** | `(unique, 0x100003dc, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 892 | `0x40aee3` | **INT_SEXT** | `(unique, 0x78300, 8)` | `(register, 0x8, 4)` | Sign-extend integer to a larger bit-width |
| 893 | `0x40aee3` | **INT_MULT** | `(unique, 0x78500, 8)` | `(unique, 0x78300, 8), (const, 0x66666667, 8)` | Integer multiplication |
| | | | | | |
| 894 | `0x40aee5` | **INT_ADD** | `(unique, 0x100001d0, 2)` | `(unique, 0x1000020c, 2), (unique, 0x1000020e, 2)` | Integer addition |
| 895 | `0x40aee5` | **INT_SDIV** | `(unique, 0x100001f6, 4)` | `(register, 0x8, 4), (const, 0x14, 4)` | Signed integer division |
| | | | | | |
| 896 | `0x40aeed` | **INT_SUB** | `(register, 0x18, 2)` | `(unique, 0x100001d0, 2), (unique, 0x100001d6, 2)` | Integer subtraction |
| | | | | | |
| 897 | `0x40aef1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (ram, 0x8e4c60, 4)` | Load value from memory address |
| | | | | | |
| 898 | `0x40aef4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 899 | `0x40aef4` | **INDIRECT** | `(ram, 0x8e4ba8, 2)` | `(ram, 0x8e4ba8, 2), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x40aef4` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x40aef4` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x40aef4` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x40aef4` | **INDIRECT** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x40aef4` | **INDIRECT** | `(ram, 0x96915b, 1)` | `(ram, 0x96915b, 1), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x40aef4` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 906 | `0x40aef9` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x100003e0, 4), (unique, 0x1000033c, 4)` | Integer subtraction |
| 907 | `0x40aef9` | **CAST** | `(unique, 0x100003e0, 4)` | `(unique, 0x10000334, 4)` | Type cast without changing bit representation |
| | | | | | |
| 908 | `0x40af00` | **INT_SEXT** | `(unique, 0x78300, 8)` | `(register, 0x8, 4)` | Sign-extend integer to a larger bit-width |
| 909 | `0x40af00` | **INT_MULT** | `(unique, 0x78500, 8)` | `(unique, 0x78300, 8), (const, 0x66666667, 8)` | Integer multiplication |
| | | | | | |
| 910 | `0x40af02` | **INT_ADD** | `(unique, 0x1000019a, 2)` | `(unique, 0x10000206, 2), (unique, 0x10000208, 2)` | Integer addition |
| 911 | `0x40af02` | **INT_SDIV** | `(unique, 0x100001fe, 4)` | `(register, 0x8, 4), (const, 0x14, 4)` | Signed integer division |
| | | | | | |
| 912 | `0x40af0a` | **INT_SUB** | `(register, 0x8, 2)` | `(unique, 0x1000019a, 2), (unique, 0x100001cc, 2)` | Integer subtraction |
| | | | | | |
| 913 | `0x40af0c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000025b, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 914 | `0x40af0c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003e4, 4), (register, 0x...` | Store value to memory address |
| 915 | `0x40af0c` | **SUBPIECE** | `(unique, 0x100001cc, 2)` | `(unique, 0x10000318, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 916 | `0x40af0c` | **SUBPIECE** | `(unique, 0x10000206, 2)` | `(unique, 0x100001fe, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 917 | `0x40af0c` | **SUBPIECE** | `(unique, 0x10000208, 2)` | `(unique, 0x10000320, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 918 | `0x40af0c` | **INDIRECT** | `(ram, 0x8e4ba8, 2)` | `(ram, 0x8e4ba8, 2), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x40af0c` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x40af0c` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x40af0c` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x40af0c` | **INDIRECT** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x40af0c` | **INDIRECT** | `(ram, 0x96915b, 1)` | `(ram, 0x96915b, 1), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x40af0c` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x40af0c` | **PTRSUB** | `(unique, 0x1000025b, 4)` | `(const, 0x0, 4), (const, 0x8e4cc2, 4)` | Pointer subtraction or struct field offset access |
| 926 | `0x40af0c` | **INT_SRIGHT** | `(unique, 0x10000318, 8)` | `(unique, 0x78500, 8), (const, 0x3f, 4)` | Signed (arithmetic) right bit shift |
| 927 | `0x40af0c` | **INT_SRIGHT** | `(unique, 0x10000320, 4)` | `(register, 0x8, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 928 | `0x40af0c` | **CAST** | `(unique, 0x100003e4, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 929 | `0x40af10` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000334, 4), (register, 0x...` | Store value to memory address |
| 930 | `0x40af10` | **SUBPIECE** | `(unique, 0x100001d6, 2)` | `(unique, 0x10000324, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 931 | `0x40af10` | **SUBPIECE** | `(unique, 0x1000020c, 2)` | `(unique, 0x100001f6, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 932 | `0x40af10` | **SUBPIECE** | `(unique, 0x1000020e, 2)` | `(unique, 0x1000032c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 933 | `0x40af10` | **INDIRECT** | `(ram, 0x8e4ba8, 2)` | `(ram, 0x8e4ba8, 2), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x40af10` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x40af10` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x40af10` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x40af10` | **INDIRECT** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x40af10` | **INDIRECT** | `(ram, 0x96915b, 1)` | `(ram, 0x96915b, 1), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x40af10` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x40af10` | **INT_SRIGHT** | `(unique, 0x10000324, 8)` | `(unique, 0x78500, 8), (const, 0x3f, 4)` | Signed (arithmetic) right bit shift |
| 941 | `0x40af10` | **INT_SRIGHT** | `(unique, 0x1000032c, 4)` | `(register, 0x8, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 942 | `0x40af13` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 943 | `0x40af13` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 944 | `0x40af1f` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0x9654b4, 4), (const, 0x2, 4)` | Integer addition |
| 945 | `0x40af1f` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 946 | `0x40af1f` | **INT_ADD** | `(unique, 0x100003e8, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 947 | `0x40af1f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x18, 2)` | Store value to memory address |
| 948 | `0x40af1f` | **INDIRECT** | `(ram, 0x8e4ba8, 2)` | `(ram, 0x8e4ba8, 2), (const, 0x70a, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x40af1f` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x70a, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x40af1f` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x70a, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0x40af1f` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x70a, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x40af1f` | **INDIRECT** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (const, 0x70a, 4)` | Indirect effect: value implicitly modified thro... |
| 953 | `0x40af1f` | **INDIRECT** | `(ram, 0x96915b, 1)` | `(ram, 0x96915b, 1), (const, 0x70a, 4)` | Indirect effect: value implicitly modified thro... |
| 954 | `0x40af1f` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x70a, 4)` | Indirect effect: value implicitly modified thro... |
| 955 | `0x40af1f` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100003e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 956 | `0x40af24` | **BRANCH** | `` | `(ram, 0x40af34, 1)` | Unconditional jump to target address |
| | | | | | |
| 957 | `0x40af26` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 958 | `0x40af26` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 959 | `0x40af29` | **CBRANCH** | `` | `(ram, 0x40af34, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 960 | `0x40af2c` | **CALL** | `` | `(ram, 0x4089a0, 8), (register, 0x18, 4)` | Direct function call |
| 961 | `0x40af2c` | **INDIRECT** | `(ram, 0x8e4ba8, 2)` | `(ram, 0x8e4ba8, 2), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x40af2c` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x40af2c` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x40af2c` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x40af2c` | **INDIRECT** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x40af2c` | **INDIRECT** | `(ram, 0x96915b, 1)` | `(ram, 0x96915b, 1), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x40af2c` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x40af2c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x40af2c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x40af2c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x40af2c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x40af2c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x40af2c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 974 | `0x40af2c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 975 | `0x40af34` | **MULTIEQUAL** | `(ram, 0x8e4ba8, 2)` | `(ram, 0x8e4ba8, 2), (ram, 0x8e4ba8, 2), (ram, 0x8e4ba8, 2...` | SSA phi-node: merge values from multiple contro... |
| 976 | `0x40af34` | **MULTIEQUAL** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (ram, 0x8e4bac, 2), (ram, 0x8e4bac, 2...` | SSA phi-node: merge values from multiple contro... |
| 977 | `0x40af34` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4...` | SSA phi-node: merge values from multiple contro... |
| 978 | `0x40af34` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4), (ram, 0x9654b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 979 | `0x40af34` | **MULTIEQUAL** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (ram, 0x9654d4, 4), (ram, 0x9654d4, 4...` | SSA phi-node: merge values from multiple contro... |
| 980 | `0x40af34` | **MULTIEQUAL** | `(ram, 0x96915b, 1)` | `(ram, 0x96915b, 1), (ram, 0x96915b, 1), (ram, 0x96915b, 1...` | SSA phi-node: merge values from multiple contro... |
| 981 | `0x40af34` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4...` | SSA phi-node: merge values from multiple contro... |
| 982 | `0x40af34` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 983 | `0x40af34` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 984 | `0x40af34` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 985 | `0x40af34` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 986 | `0x40af34` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 987 | `0x40af34` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 988 | `0x40af34` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 989 | `0x40af38` | **INT_ADD** | `(register, 0x18, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 990 | `0x40af41` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x611c30, 8)` | Direct function call |
| 991 | `0x40af41` | **INDIRECT** | `(ram, 0x8e4ba8, 2)` | `(ram, 0x8e4ba8, 2), (const, 0x71e, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x40af41` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x71e, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x40af41` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x40af41` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x40af41` | **INDIRECT** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x40af41` | **INDIRECT** | `(ram, 0x96915b, 1)` | `(ram, 0x96915b, 1), (const, 0x71e, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x40af41` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x40af41` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x40af41` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0x40af41` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x10000378, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0x40af41` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0x40af41` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x40af41` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x40af41` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x40af41` | **COPY** | `(unique, 0x10000378, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1006 | `0x40af48` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 1007 | `0x40af48` | **CBRANCH** | `` | `(ram, 0x40ad42, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 1008 | `0x40af48` | **COPY** | `(unique, 0x10000364, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1009 | `0x40af52` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x1000034c, 4), (unique, 0x10000350, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1010 | `0x40af52` | **MULTIEQUAL** | `(ram, 0x8e4ba8, 2)` | `(ram, 0x8e4ba8, 2), (ram, 0x8e4ba8, 2), (ram, 0x8e4ba8, 2...` | SSA phi-node: merge values from multiple contro... |
| 1011 | `0x40af52` | **MULTIEQUAL** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (ram, 0x8e4bac, 2), (ram, 0x8e4bac, 2...` | SSA phi-node: merge values from multiple contro... |
| 1012 | `0x40af52` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4...` | SSA phi-node: merge values from multiple contro... |
| 1013 | `0x40af52` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4), (ram, 0x9654b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 1014 | `0x40af52` | **MULTIEQUAL** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (ram, 0x9654d4, 4), (ram, 0x9654d4, 4...` | SSA phi-node: merge values from multiple contro... |
| 1015 | `0x40af52` | **MULTIEQUAL** | `(ram, 0x96915b, 1)` | `(ram, 0x96915b, 1), (ram, 0x96915b, 1), (ram, 0x96915b, 1...` | SSA phi-node: merge values from multiple contro... |
| 1016 | `0x40af52` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4...` | SSA phi-node: merge values from multiple contro... |
| 1017 | `0x40af52` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1018 | `0x40af52` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1019 | `0x40af52` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1020 | `0x40af52` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1021 | `0x40af52` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1022 | `0x40af52` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1023 | `0x40af5e` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1024 | `0x40af61` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1025 | `0x40af62` | **INT_ADD** | `(register, 0x18, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x17, 4)` | Integer addition |
| | | | | | |
| 1026 | `0x40af65` | **INT_ADD** | `(unique, 0x100003f2, 4)` | `(unique, 0x100003ee, 4), (const, 0x2e, 4)` | Integer addition |
| 1027 | `0x40af65` | **CAST** | `(unique, 0x100003ee, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Type cast without changing bit representation |
| 1028 | `0x40af65` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100003f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1029 | `0x40af7e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100003f6, 4), (const, 0x8d2690, 4)` | Signed integer less-than (<) |
| 1030 | `0x40af7e` | **CBRANCH** | `` | `(ram, 0x40ab09, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 1031 | `0x40af7e` | **CAST** | `(unique, 0x100003f6, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1032 | `0x40af84` | **SUBPIECE** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1033 | `0x40af8b` | **COPY** | `(ram, 0x8e4ba8, 2)` | `(stack, 0xffffffffffffffcc, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 1034 | `0x40af92` | **MULTIEQUAL** | `(ram, 0x8e4ba8, 2)` | `(ram, 0x8e4ba8, 2), (ram, 0x8e4ba8, 2), (ram, 0x8e4ba8, 2)` | SSA phi-node: merge values from multiple contro... |
| 1035 | `0x40af92` | **MULTIEQUAL** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (ram, 0x8e4bac, 2), (ram, 0x8e4bac, 2)` | SSA phi-node: merge values from multiple contro... |
| 1036 | `0x40af92` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 1037 | `0x40af92` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4), (ram, 0x9654b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1038 | `0x40af92` | **MULTIEQUAL** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (ram, 0x9654d4, 4), (ram, 0x9654d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1039 | `0x40af92` | **MULTIEQUAL** | `(ram, 0x96915b, 1)` | `(ram, 0x96915b, 1), (ram, 0x96915b, 1), (ram, 0x96915b, 1)` | SSA phi-node: merge values from multiple contro... |
| 1040 | `0x40af92` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1041 | `0x40af96` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1042 | `0x40af96` | **COPY** | `(ram, 0x8e4ba8, 2)` | `(ram, 0x8e4ba8, 2)` | Direct copy/assignment of a value |
| 1043 | `0x40af96` | **COPY** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2)` | Direct copy/assignment of a value |
| 1044 | `0x40af96` | **COPY** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4)` | Direct copy/assignment of a value |
| 1045 | `0x40af96` | **COPY** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4)` | Direct copy/assignment of a value |
| 1046 | `0x40af96` | **COPY** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4)` | Direct copy/assignment of a value |
| 1047 | `0x40af96` | **COPY** | `(ram, 0x96915b, 1)` | `(ram, 0x96915b, 1)` | Direct copy/assignment of a value |
| 1048 | `0x40af96` | **COPY** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_MULT** | Integer multiplication |
| **INT_SREM** | Signed integer remainder / modulo |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **STORE** | Store value to memory address |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_SUB** | Integer subtraction |
| **INT_SDIV** | Signed integer division |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **RETURN** | Return from current function |