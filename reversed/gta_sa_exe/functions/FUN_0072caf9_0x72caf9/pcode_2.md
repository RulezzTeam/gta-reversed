_Part 2 of 3_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 727 | `0x72cf51` | **CBRANCH** | `` | `(ram, 0x72cf55, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 728 | `0x72cf53` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 729 | `0x72cf55` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x72cf55` | **INT2FLOAT** | `(unique, 0x10000383, 4)` | `(stack, 0xc, 4)` | P-code operation |
| | | | | | |
| 731 | `0x72cf59` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer multiplication |
| 732 | `0x72cf59` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 733 | `0x72cf59` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000383, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 734 | `0x72cf59` | **PTRSUB** | `(unique, 0x10000b64, 4)` | `(register, 0x10, 4), (const, 0x40, 4)` | Pointer subtraction or struct field offset access |
| 735 | `0x72cf59` | **INT_ADD** | `(unique, 0x10001001, 4)` | `(unique, 0x10000ffd, 4), (unique, 0x7200, 4)` | Integer addition |
| 736 | `0x72cf59` | **CAST** | `(unique, 0x10000ffd, 4)` | `(unique, 0x10000b64, 4)` | Type cast without changing bit representation |
| 737 | `0x72cf59` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10001001, 4)` | Type cast without changing bit representation |
| | | | | | |
| 738 | `0x72cf62` | **CBRANCH** | `` | `(ram, 0x72cf7f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 739 | `0x72cf64` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer multiplication |
| 740 | `0x72cf64` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 741 | `0x72cf64` | **PTRSUB** | `(unique, 0x10000b74, 4)` | `(register, 0x10, 4), (const, 0x40, 4)` | Pointer subtraction or struct field offset access |
| 742 | `0x72cf64` | **INT_ADD** | `(unique, 0x10001009, 4)` | `(unique, 0x10001005, 4), (unique, 0x7200, 4)` | Integer addition |
| 743 | `0x72cf64` | **CAST** | `(unique, 0x10001005, 4)` | `(unique, 0x10000b74, 4)` | Type cast without changing bit representation |
| 744 | `0x72cf64` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10001009, 4)` | Type cast without changing bit representation |
| | | | | | |
| 745 | `0x72cf6b` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 746 | `0x72cf6e` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 747 | `0x72cf6e` | **INDIRECT** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (const, 0x897, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x72cf6e` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x897, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x72cf6e` | **INDIRECT** | `(stack, 0x30, 4)` | `(register, 0x0, 4), (const, 0x897, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x72cf6e` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x897, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x72cf6e` | **INDIRECT** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (const, 0x897, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x72cf6e` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x897, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x72cf6e` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x897, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 754 | `0x72cf76` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 755 | `0x72cf76` | **INDIRECT** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x72cf76` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x72cf76` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x72cf76` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x72cf76` | **INDIRECT** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x72cf76` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x72cf76` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 762 | `0x72cf7f` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer multiplication |
| 763 | `0x72cf7f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 764 | `0x72cf7f` | **MULTIEQUAL** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (ram, 0xc815b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 765 | `0x72cf7f` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 766 | `0x72cf7f` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 767 | `0x72cf7f` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(register, 0x0, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 768 | `0x72cf7f` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 769 | `0x72cf7f` | **MULTIEQUAL** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (stack, 0x38, 8)` | SSA phi-node: merge values from multiple contro... |
| 770 | `0x72cf7f` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 771 | `0x72cf7f` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 772 | `0x72cf7f` | **PTRSUB** | `(unique, 0x10000b84, 4)` | `(register, 0x10, 4), (const, 0x44, 4)` | Pointer subtraction or struct field offset access |
| 773 | `0x72cf7f` | **INT_ADD** | `(unique, 0x10001011, 4)` | `(unique, 0x1000100d, 4), (unique, 0x7200, 4)` | Integer addition |
| 774 | `0x72cf7f` | **CAST** | `(unique, 0x1000100d, 4)` | `(unique, 0x10000b84, 4)` | Type cast without changing bit representation |
| 775 | `0x72cf7f` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10001011, 4)` | Type cast without changing bit representation |
| | | | | | |
| 776 | `0x72cf86` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 777 | `0x72cf89` | **CALL** | `(unique, 0x10001015, 10)` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 778 | `0x72cf89` | **INDIRECT** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x72cf89` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x72cf89` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x72cf89` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x72cf89` | **INDIRECT** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x72cf89` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x72cf89` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x72cf89` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10001015, 10)` | Type cast without changing bit representation |
| | | | | | |
| 786 | `0x72cf8e` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 787 | `0x72cf8e` | **SUBPIECE** | `(stack, 0x3c, 4)` | `(stack, 0x38, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 788 | `0x72cf8e` | **PIECE** | `(unique, 0x1000101f, 8)` | `(stack, 0x3c, 4), (unique, 0xa900, 4)` | Concatenate two values into a larger one |
| 789 | `0x72cf8e` | **CAST** | `(stack, 0x38, 8)` | `(unique, 0x1000101f, 8)` | Type cast without changing bit representation |
| | | | | | |
| 790 | `0x72cf92` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer multiplication |
| 791 | `0x72cf92` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 792 | `0x72cf92` | **PTRSUB** | `(unique, 0x10000b94, 4)` | `(register, 0x10, 4), (const, 0x44, 4)` | Pointer subtraction or struct field offset access |
| 793 | `0x72cf92` | **INT_ADD** | `(unique, 0x1000102b, 4)` | `(unique, 0x10001027, 4), (unique, 0x7200, 4)` | Integer addition |
| 794 | `0x72cf92` | **CAST** | `(unique, 0x10001027, 4)` | `(unique, 0x10000b94, 4)` | Type cast without changing bit representation |
| 795 | `0x72cf92` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000102b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 796 | `0x72cf96` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 797 | `0x72cf99` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 798 | `0x72cf99` | **INDIRECT** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (const, 0x8f2, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x72cf99` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x8f2, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x72cf99` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x8f2, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x72cf99` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x8f2, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x72cf99` | **INDIRECT** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (const, 0x8f2, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x72cf99` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x8f2, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x72cf99` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x8f2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 805 | `0x72cfa1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 806 | `0x72cfa1` | **INDIRECT** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x72cfa1` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x72cfa1` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x72cfa1` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x72cfa1` | **INDIRECT** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x72cfa1` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x72cfa1` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 813 | `0x72cfac` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 814 | `0x72cfac` | **INDIRECT** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (const, 0x90f, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x72cfac` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x90f, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x72cfac` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x90f, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x72cfac` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x90f, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x72cfac` | **INDIRECT** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (const, 0x90f, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x72cfac` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x90f, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x72cfac` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x90f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 821 | `0x72cfb1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 822 | `0x72cfb3` | **CBRANCH** | `` | `(ram, 0x72cfc1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 823 | `0x72cfbf` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000102f, 4), (stack, 0x20, 4)` | Signed integer less-than (<) |
| 824 | `0x72cfbf` | **CBRANCH** | `` | `(ram, 0x72cf47, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 825 | `0x72cfbf` | **COPY** | `(unique, 0x10000e15, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 826 | `0x72cfbf` | **CAST** | `(unique, 0x1000102f, 4)` | `(stack, 0x30, 4)` | Type cast without changing bit representation |
| | | | | | |
| 827 | `0x72cfc1` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer multiplication |
| 828 | `0x72cfc1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 829 | `0x72cfc1` | **PTRSUB** | `(unique, 0x10000ba4, 4)` | `(register, 0x10, 4), (const, 0x40, 4)` | Pointer subtraction or struct field offset access |
| 830 | `0x72cfc1` | **INT_ADD** | `(unique, 0x10001037, 4)` | `(unique, 0x10001033, 4), (unique, 0x7200, 4)` | Integer addition |
| 831 | `0x72cfc1` | **CAST** | `(unique, 0x10001033, 4)` | `(unique, 0x10000ba4, 4)` | Type cast without changing bit representation |
| 832 | `0x72cfc1` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10001037, 4)` | Type cast without changing bit representation |
| | | | | | |
| 833 | `0x72cfc5` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer multiplication |
| 834 | `0x72cfc5` | **PTRSUB** | `(unique, 0x10000bb4, 4)` | `(register, 0x10, 4), (const, 0x40, 4)` | Pointer subtraction or struct field offset access |
| 835 | `0x72cfc5` | **INT_ADD** | `(unique, 0x1000103f, 4)` | `(unique, 0x1000103b, 4), (unique, 0x7200, 4)` | Integer addition |
| 836 | `0x72cfc5` | **CAST** | `(unique, 0x1000103b, 4)` | `(unique, 0x10000bb4, 4)` | Type cast without changing bit representation |
| 837 | `0x72cfc5` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000103f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 838 | `0x72cfc9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 839 | `0x72cfc9` | **FLOAT_SUB** | `(unique, 0x100003bf, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 840 | `0x72cfcf` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer multiplication |
| 841 | `0x72cfcf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 842 | `0x72cfcf` | **PTRSUB** | `(unique, 0x10000bc4, 4)` | `(register, 0x10, 4), (const, 0x44, 4)` | Pointer subtraction or struct field offset access |
| 843 | `0x72cfcf` | **INT_ADD** | `(unique, 0x10001047, 4)` | `(unique, 0x10001043, 4), (unique, 0x7200, 4)` | Integer addition |
| 844 | `0x72cfcf` | **CAST** | `(unique, 0x10001043, 4)` | `(unique, 0x10000bc4, 4)` | Type cast without changing bit representation |
| 845 | `0x72cfcf` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10001047, 4)` | Type cast without changing bit representation |
| | | | | | |
| 846 | `0x72cfd3` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer multiplication |
| 847 | `0x72cfd3` | **PTRSUB** | `(unique, 0x10000bd4, 4)` | `(register, 0x10, 4), (const, 0x44, 4)` | Pointer subtraction or struct field offset access |
| 848 | `0x72cfd3` | **INT_ADD** | `(unique, 0x1000104f, 4)` | `(unique, 0x1000104b, 4), (unique, 0x7200, 4)` | Integer addition |
| 849 | `0x72cfd3` | **CAST** | `(unique, 0x1000104b, 4)` | `(unique, 0x10000bd4, 4)` | Type cast without changing bit representation |
| 850 | `0x72cfd3` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000104f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 851 | `0x72cfd7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 852 | `0x72cfd7` | **FLOAT_SUB** | `(unique, 0x100003cf, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 853 | `0x72cfd7` | **PTRSUB** | `(unique, 0x10000d88, 4)` | `(register, 0x10, 4), (const, 0x44, 4)` | Pointer subtraction or struct field offset access |
| 854 | `0x72cfd7` | **INT_ADD** | `(unique, 0x10001057, 4)` | `(unique, 0x10001053, 4), (unique, 0x7200, 4)` | Integer addition |
| 855 | `0x72cfd7` | **CAST** | `(unique, 0x10001053, 4)` | `(unique, 0x10000d88, 4)` | Type cast without changing bit representation |
| 856 | `0x72cfd7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001057, 4)` | Type cast without changing bit representation |
| | | | | | |
| 857 | `0x72cfdd` | **FLOAT_DIV** | `(unique, 0x100003c7, 4)` | `(unique, 0x100003bf, 4), (unique, 0x100003cf, 4)` | Floating-point division |
| | | | | | |
| 858 | `0x72cfe3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 859 | `0x72cfe5` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 860 | `0x72cfe8` | **CALL** | `(unique, 0x1000105f, 10)` | `(ram, 0x823820, 8), (unique, 0xaa00, 8)` | Direct function call |
| 861 | `0x72cfe8` | **INDIRECT** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x72cfe8` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x72cfe8` | **INDIRECT** | `(stack, 0x30, 4)` | `(unique, 0x10000e65, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x72cfe8` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x72cfe8` | **INDIRECT** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x72cfe8` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x72cfe8` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x72cfe8` | **COPY** | `(unique, 0x10000e65, 4)` | `(unique, 0x1000105b, 4)` | Direct copy/assignment of a value |
| 869 | `0x72cfe8` | **CAST** | `(unique, 0x1000105b, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 870 | `0x72cfe8` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000105f, 10)` | Type cast without changing bit representation |
| | | | | | |
| 871 | `0x72cff5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 872 | `0x72cff5` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 873 | `0x72cff5` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 874 | `0x72cff7` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 875 | `0x72cff7` | **PTRSUB** | `(unique, 0x10000be8, 4)` | `(register, 0x10, 4), (const, 0x44, 4)` | Pointer subtraction or struct field offset access |
| 876 | `0x72cff7` | **INT_ADD** | `(unique, 0x1000106d, 4)` | `(unique, 0x10001069, 4), (unique, 0x7200, 4)` | Integer addition |
| 877 | `0x72cff7` | **CAST** | `(unique, 0x10001069, 4)` | `(unique, 0x10000be8, 4)` | Type cast without changing bit representation |
| 878 | `0x72cff7` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000106d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 879 | `0x72cffb` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x100003c7, 4)` | P-code operation |
| 880 | `0x72cffb` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 881 | `0x72cfff` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 882 | `0x72cfff` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 883 | `0x72cfff` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 884 | `0x72d001` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 885 | `0x72d001` | **PTRSUB** | `(unique, 0x10000bf8, 4)` | `(register, 0x10, 4), (const, 0x40, 4)` | Pointer subtraction or struct field offset access |
| 886 | `0x72d001` | **INT_ADD** | `(unique, 0x10001075, 4)` | `(unique, 0x10001071, 4), (unique, 0x7200, 4)` | Integer addition |
| 887 | `0x72d001` | **CAST** | `(unique, 0x10001071, 4)` | `(unique, 0x10000bf8, 4)` | Type cast without changing bit representation |
| 888 | `0x72d001` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10001075, 4)` | Type cast without changing bit representation |
| | | | | | |
| 889 | `0x72d005` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 890 | `0x72d009` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 891 | `0x72d009` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 892 | `0x72d009` | **PTRSUB** | `(unique, 0x10000c08, 4)` | `(register, 0x10, 4), (const, 0x40, 4)` | Pointer subtraction or struct field offset access |
| 893 | `0x72d009` | **INT_ADD** | `(unique, 0x1000107d, 4)` | `(unique, 0x10001079, 4), (unique, 0x7200, 4)` | Integer addition |
| 894 | `0x72d009` | **CAST** | `(unique, 0x10001079, 4)` | `(unique, 0x10000c08, 4)` | Type cast without changing bit representation |
| 895 | `0x72d009` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000107d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 896 | `0x72d00d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 897 | `0x72d00d` | **FLOAT_SUB** | `(unique, 0x100003ef, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 898 | `0x72d00f` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 899 | `0x72d00f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 900 | `0x72d00f` | **PTRSUB** | `(unique, 0x10000c18, 4)` | `(register, 0x10, 4), (const, 0x44, 4)` | Pointer subtraction or struct field offset access |
| 901 | `0x72d00f` | **INT_ADD** | `(unique, 0x10001085, 4)` | `(unique, 0x10001081, 4), (unique, 0x7200, 4)` | Integer addition |
| 902 | `0x72d00f` | **CAST** | `(unique, 0x10001081, 4)` | `(unique, 0x10000c18, 4)` | Type cast without changing bit representation |
| 903 | `0x72d00f` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10001085, 4)` | Type cast without changing bit representation |
| | | | | | |
| 904 | `0x72d013` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 905 | `0x72d013` | **FLOAT_SUB** | `(unique, 0x100003ff, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 906 | `0x72d013` | **PTRSUB** | `(unique, 0x10000d94, 4)` | `(register, 0x10, 4), (const, 0x44, 4)` | Pointer subtraction or struct field offset access |
| 907 | `0x72d013` | **INT_ADD** | `(unique, 0x1000108d, 4)` | `(unique, 0x10001089, 4), (unique, 0x7200, 4)` | Integer addition |
| 908 | `0x72d013` | **CAST** | `(unique, 0x10001089, 4)` | `(unique, 0x10000d94, 4)` | Type cast without changing bit representation |
| 909 | `0x72d013` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000108d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 910 | `0x72d016` | **FLOAT_DIV** | `(unique, 0x100003f7, 4)` | `(unique, 0x100003ef, 4), (unique, 0x100003ff, 4)` | Floating-point division |
| | | | | | |
| 911 | `0x72d01c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 912 | `0x72d01e` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 913 | `0x72d021` | **CALL** | `(unique, 0x10001091, 10)` | `(ram, 0x823820, 8), (unique, 0xaa00, 8)` | Direct function call |
| 914 | `0x72d021` | **INDIRECT** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x72d021` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x72d021` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x72d021` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x72d021` | **INDIRECT** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x72d021` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x72d021` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x72d021` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10001091, 10)` | Type cast without changing bit representation |
| | | | | | |
| 922 | `0x72d02e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 923 | `0x72d02e` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 924 | `0x72d02e` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 925 | `0x72d033` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000109b, 4), (stack, 0x34, 4)` | Integer inequality comparison (!=) |
| 926 | `0x72d033` | **CAST** | `(unique, 0x1000109b, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 927 | `0x72d035` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x100003f7, 4)` | P-code operation |
| 928 | `0x72d035` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 929 | `0x72d039` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 930 | `0x72d039` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 931 | `0x72d039` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 932 | `0x72d03b` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 933 | `0x72d03f` | **CBRANCH** | `` | `(ram, 0x72d0d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 934 | `0x72d049` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100003f7, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 935 | `0x72d054` | **CBRANCH** | `` | `(ram, 0x72d08e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 936 | `0x72d05a` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 937 | `0x72d068` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 938 | `0x72d068` | **INDIRECT** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (const, 0xa9c, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x72d068` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xa9c, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x72d068` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xa9c, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0x72d068` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xa9c, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x72d068` | **INDIRECT** | `(stack, 0x38, 8)` | `(unique, 0x10000e85, 8), (const, 0xa9c, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x72d068` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xa9c, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x72d068` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xa9c, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x72d068` | **COPY** | `(unique, 0x10000e85, 8)` | `(unique, 0xaa00, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 946 | `0x72d070` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 947 | `0x72d070` | **INDIRECT** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (const, 0xaa8, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x72d070` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xaa8, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x72d070` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xaa8, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x72d070` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xaa8, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0x72d070` | **INDIRECT** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (const, 0xaa8, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x72d070` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xaa8, 4)` | Indirect effect: value implicitly modified thro... |
| 953 | `0x72d070` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xaa8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 954 | `0x72d079` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 955 | `0x72d079` | **CBRANCH** | `` | `(ram, 0x72d08e, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 956 | `0x72d07d` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 957 | `0x72d07d` | **INDIRECT** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (const, 0xac0, 4)` | Indirect effect: value implicitly modified thro... |
| 958 | `0x72d07d` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xac0, 4)` | Indirect effect: value implicitly modified thro... |
| 959 | `0x72d07d` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xac0, 4)` | Indirect effect: value implicitly modified thro... |
| 960 | `0x72d07d` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xac0, 4)` | Indirect effect: value implicitly modified thro... |
| 961 | `0x72d07d` | **INDIRECT** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (const, 0xac0, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x72d07d` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xac0, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x72d07d` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xac0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 964 | `0x72d085` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 965 | `0x72d085` | **INDIRECT** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (const, 0xacc, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x72d085` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xacc, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x72d085` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xacc, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x72d085` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xacc, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x72d085` | **INDIRECT** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (const, 0xacc, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x72d085` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xacc, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x72d085` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xacc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 972 | `0x72d08e` | **MULTIEQUAL** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (ram, 0xc815b8, 4), (ram, 0xc815b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 973 | `0x72d08e` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 974 | `0x72d08e` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 975 | `0x72d08e` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 976 | `0x72d08e` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 977 | `0x72d08e` | **MULTIEQUAL** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (stack, 0x38, 8), (stack, 0x38, 8)` | SSA phi-node: merge values from multiple contro... |
| 978 | `0x72d08e` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 979 | `0x72d08e` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 980 | `0x72d092` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x100003c7, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 981 | `0x72d09d` | **CBRANCH** | `` | `(ram, 0x72d0d7, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 982 | `0x72d0a3` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 983 | `0x72d0b1` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 984 | `0x72d0b1` | **INDIRECT** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified thro... |
| 985 | `0x72d0b1` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x72d0b1` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x72d0b1` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x72d0b1` | **INDIRECT** | `(stack, 0x38, 8)` | `(unique, 0x10000e8d, 8), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x72d0b1` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x72d0b1` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x72d0b1` | **COPY** | `(unique, 0x10000e8d, 8)` | `(unique, 0xaa00, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 992 | `0x72d0b9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 993 | `0x72d0b9` | **INDIRECT** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (const, 0xb37, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x72d0b9` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xb37, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x72d0b9` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xb37, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x72d0b9` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xb37, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x72d0b9` | **INDIRECT** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (const, 0xb37, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x72d0b9` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xb37, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x72d0b9` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xb37, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1000 | `0x72d0c2` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xc, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 1001 | `0x72d0c2` | **CBRANCH** | `` | `(ram, 0x72d0d7, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1002 | `0x72d0c6` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 1003 | `0x72d0c6` | **INDIRECT** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x72d0c6` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x72d0c6` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x72d0c6` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified thro... |
| 1007 | `0x72d0c6` | **INDIRECT** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified thro... |
| 1008 | `0x72d0c6` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x72d0c6` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1010 | `0x72d0ce` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1011 | `0x72d0ce` | **INDIRECT** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (const, 0xb5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x72d0ce` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xb5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x72d0ce` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xb5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x72d0ce` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xb5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x72d0ce` | **INDIRECT** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (const, 0xb5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x72d0ce` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xb5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x72d0ce` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xb5a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1018 | `0x72d0d7` | **MULTIEQUAL** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (ram, 0xc815b8, 4), (ram, 0xc815b8, 4...` | SSA phi-node: merge values from multiple contro... |
| 1019 | `0x72d0d7` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4), (regis...` | SSA phi-node: merge values from multiple contro... |
| 1020 | `0x72d0d7` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1021 | `0x72d0d7` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1022 | `0x72d0d7` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1023 | `0x72d0d7` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1024 | `0x72d0d7` | **MULTIEQUAL** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (stack, 0x38, 8), (stack, 0x38, 8), (st...` | SSA phi-node: merge values from multiple contro... |
| 1025 | `0x72d0d7` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4), (stack, 0x40, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1026 | `0x72d0d7` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4), (stack, 0x44, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1027 | `0x72d0df` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (unique, 0x1000109f, 4)` | Signed integer less-than-or-equal (<=) |
| 1028 | `0x72d0df` | **CBRANCH** | `` | `(ram, 0x72d593, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 1029 | `0x72d0df` | **CAST** | `(unique, 0x1000109f, 4)` | `(stack, 0x34, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1030 | `0x72d0f0` | **MULTIEQUAL** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (ram, 0xc815b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1031 | `0x72d0f0` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1032 | `0x72d0f0` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 1033 | `0x72d0f0` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (unique, 0x100003f7, 4)` | SSA phi-node: merge values from multiple contro... |
| 1034 | `0x72d0f0` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (unique, 0x100003c7, 4)` | SSA phi-node: merge values from multiple contro... |
| 1035 | `0x72d0f0` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 1036 | `0x72d0f0` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 1037 | `0x72d0f0` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 1038 | `0x72d0f0` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1039 | `0x72d0f0` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1040 | `0x72d0f0` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 1041 | `0x72d0f0` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 1042 | `0x72d0f0` | **MULTIEQUAL** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (stack, 0x38, 8)` | SSA phi-node: merge values from multiple contro... |
| 1043 | `0x72d0f0` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 1044 | `0x72d0f0` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1045 | `0x72d0f8` | **SUBPIECE** | `(stack, 0x3c, 4)` | `(stack, 0x38, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1046 | `0x72d0f8` | **PIECE** | `(unique, 0x100010a3, 8)` | `(stack, 0x3c, 4), (stack, 0x10, 4)` | Concatenate two values into a larger one |
| 1047 | `0x72d0f8` | **CAST** | `(stack, 0x38, 8)` | `(unique, 0x100010a3, 8)` | Type cast without changing bit representation |
| | | | | | |
| 1048 | `0x72d0fc` | **INT_SLESSEQUAL** | `(unique, 0x100008fd, 1)` | `(unique, 0x10000902, 4), (stack, 0xc, 4)` | Signed integer less-than-or-equal (<=) |
| 1049 | `0x72d0fc` | **CBRANCH** | `` | `(ram, 0x72d1b8, 1), (unique, 0x100008fd, 1)` | Conditional branch based on boolean condition |
| 1050 | `0x72d0fc` | **MULTIEQUAL** | `(unique, 0x100008fe, 4)` | `(ram, 0xc815b8, 4), (ram, 0xc815b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1051 | `0x72d0fc` | **MULTIEQUAL** | `(unique, 0x10000902, 4)` | `(unique, 0x10000eb9, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1052 | `0x72d0fc` | **MULTIEQUAL** | `(unique, 0x1000090a, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 1053 | `0x72d0fc` | **MULTIEQUAL** | `(unique, 0x1000090e, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 1054 | `0x72d0fc` | **MULTIEQUAL** | `(unique, 0x10000912, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 1055 | `0x72d0fc` | **MULTIEQUAL** | `(unique, 0x10000916, 8)` | `(stack, 0x38, 8), (stack, 0x38, 8)` | SSA phi-node: merge values from multiple contro... |
| 1056 | `0x72d0fc` | **MULTIEQUAL** | `(unique, 0x1000091e, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 1057 | `0x72d0fc` | **MULTIEQUAL** | `(unique, 0x10000922, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 1058 | `0x72d0fc` | **COPY** | `(unique, 0x10000eb9, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1059 | `0x72d108` | **INT_ADD** | `(unique, 0x100010ab, 4)` | `(register, 0x14, 4), (const, 0x10, 4)` | Integer addition |
| 1060 | `0x72d108` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1061 | `0x72d108` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x10000902, 4), (stack, 0x...` | Indirect (virtual/computed) function call |
| 1062 | `0x72d108` | **INDIRECT** | `(ram, 0xc815b8, 4)` | `(unique, 0x100008fe, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified thro... |
| 1063 | `0x72d108` | **INDIRECT** | `(stack, 0x20, 4)` | `(unique, 0x1000090a, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x72d108` | **INDIRECT** | `(stack, 0x30, 4)` | `(unique, 0x1000090e, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified thro... |
| 1065 | `0x72d108` | **INDIRECT** | `(stack, 0x34, 4)` | `(unique, 0x10000912, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x72d108` | **INDIRECT** | `(stack, 0x38, 8)` | `(unique, 0x10000916, 8), (const, 0xb96, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x72d108` | **INDIRECT** | `(stack, 0x40, 4)` | `(unique, 0x1000091e, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified thro... |
| 1068 | `0x72d108` | **INDIRECT** | `(stack, 0x44, 4)` | `(unique, 0x10000922, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified thro... |
| 1069 | `0x72d108` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100010ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1070 | `0x72d113` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1071 | `0x72d117` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xc815b8, 4)` | Signed integer less-than (<) |
| 1072 | `0x72d117` | **CBRANCH** | `` | `(ram, 0x72d1a7, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1073 | `0x72d11d` | **INT_ADD** | `(unique, 0x6600, 4)` | `(ram, 0xc815b8, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 1074 | `0x72d124` | **BRANCH** | `` | `(ram, 0x72d130, 1)` | Unconditional jump to target address |
| 1075 | `0x72d124` | **COPY** | `(unique, 0x10000dad, 4)` | `(ram, 0xc815b8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1076 | `0x72d130` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1077 | `0x72d130` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000dad, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1078 | `0x72d130` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1079 | `0x72d130` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000902, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1080 | `0x72d130` | **MULTIEQUAL** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (ram, 0xc815b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1081 | `0x72d130` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(unique, 0x6600, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 1082 | `0x72d130` | **PTRSUB** | `(unique, 0x10000938, 4)` | `(const, 0x0, 4), (const, 0xc815a8, 4)` | Pointer subtraction or struct field offset access |
| 1083 | `0x72d130` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000938, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1084 | `0x72d137` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1085 | `0x72d139` | **PTRSUB** | `(unique, 0x1000093c, 4)` | `(const, 0x0, 4), (const, 0xc815a8, 4)` | Pointer subtraction or struct field offset access |
| 1086 | `0x72d139` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000093c, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1087 | `0x72d140` | **CBRANCH** | `` | `(ram, 0x72d1a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1088 | `0x72d140` | **COPY** | `(unique, 0x10000e59, 4)` | `(ram, 0xc815b8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1089 | `0x72d146` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1090 | `0x72d146` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x28, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 1091 | `0x72d146` | **PTRSUB** | `(unique, 0x10000928, 4)` | `(const, 0x0, 4), (const, 0xc81598, 4)` | Pointer subtraction or struct field offset access |
| 1092 | `0x72d146` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000928, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1093 | `0x72d14d` | **PTRSUB** | `(unique, 0x1000092c, 4)` | `(const, 0x0, 4), (const, 0xc81598, 4)` | Pointer subtraction or struct field offset access |
| 1094 | `0x72d14d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000092c, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1095 | `0x72d154` | **CBRANCH** | `` | `(ram, 0x72d1a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1096 | `0x72d154` | **COPY** | `(unique, 0x10000e5d, 4)` | `(ram, 0xc815b8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1097 | `0x72d15a` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x4, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 1098 | `0x72d15a` | **CBRANCH** | `` | `(ram, 0x72d18e, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 1099 | `0x72d15a` | **COPY** | `(unique, 0x10000da5, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1100 | `0x72d15a` | **COPY** | `(unique, 0x10000dd1, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1101 | `0x72d160` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0x10, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 1102 | `0x72d162` | **PTRSUB** | `(unique, 0x10000944, 4)` | `(const, 0x0, 4), (const, 0xc815ac, 4)` | Pointer subtraction or struct field offset access |
| 1103 | `0x72d162` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000944, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1104 | `0x72d169` | **PTRSUB** | `(unique, 0x10000934, 4)` | `(const, 0x0, 4), (const, 0xc8159c, 4)` | Pointer subtraction or struct field offset access |
| 1105 | `0x72d169` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000934, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1106 | `0x72d175` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| 1107 | `0x72d175` | **COPY** | `(unique, 0x10000ded, 4)` | `(unique, 0x6f00, 4)` | Direct copy/assignment of a value |
| 1108 | `0x72d175` | **COPY** | `(unique, 0x10000e09, 4)` | `(unique, 0x6f00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1109 | `0x72d178` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1110 | `0x72d178` | **CBRANCH** | `` | `(ram, 0x72d17a, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 1111 | `0x72d178` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 1112 | `0x72d178` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1113 | `0x72d178` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 1114 | `0x72d178` | **BRANCH** | `` | `(ram, 0x72d178, 1)` | Unconditional jump to target address |
| 1115 | `0x72d178` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1116 | `0x72d178` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000ded, 4), (unique, 0x10000df1, 4)` | SSA phi-node: merge values from multiple contro... |
| 1117 | `0x72d178` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000e09, 4), (unique, 0x10000e0d, 4)` | SSA phi-node: merge values from multiple contro... |
| 1118 | `0x72d178` | **INDIRECT** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified thro... |
| 1119 | `0x72d178` | **MULTIEQUAL** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (ram, 0xc815b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1120 | `0x72d178` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1121 | `0x72d178` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1122 | `0x72d178` | **COPY** | `(unique, 0x10000df1, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 1123 | `0x72d178` | **COPY** | `(unique, 0x10000e0d, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1124 | `0x72d181` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| | | | | | |
| 1125 | `0x72d186` | **COPY** | `(unique, 0x10000dd9, 4)` | `(unique, 0x6f00, 4)` | Direct copy/assignment of a value |
| 1126 | `0x72d186` | **COPY** | `(unique, 0x10000e01, 4)` | `(unique, 0x6f00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1127 | `0x72d188` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1128 | `0x72d188` | **CBRANCH** | `` | `(ram, 0x72d18a, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 1129 | `0x72d188` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 1130 | `0x72d188` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1131 | `0x72d188` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 1132 | `0x72d188` | **BRANCH** | `` | `(ram, 0x72d188, 1)` | Unconditional jump to target address |
| 1133 | `0x72d188` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1134 | `0x72d188` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000dd9, 4), (unique, 0x10000ddd, 4)` | SSA phi-node: merge values from multiple contro... |
| 1135 | `0x72d188` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000e01, 4), (unique, 0x10000e05, 4)` | SSA phi-node: merge values from multiple contro... |
| 1136 | `0x72d188` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1137 | `0x72d188` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1138 | `0x72d188` | **COPY** | `(unique, 0x10000ddd, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 1139 | `0x72d188` | **COPY** | `(unique, 0x10000e05, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1140 | `0x72d18a` | **SUBPIECE** | `(stack, 0x38, 4)` | `(stack, 0x38, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1141 | `0x72d18a` | **COPY** | `(unique, 0x10000da9, 4)` | `(ram, 0xc815b8, 4)` | Direct copy/assignment of a value |
| 1142 | `0x72d18a` | **COPY** | `(unique, 0x10000dd5, 4)` | `(stack, 0x38, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1143 | `0x72d18e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000da5, 4), (unique, 0x10000da9, 4)` | SSA phi-node: merge values from multiple contro... |
| 1144 | `0x72d18e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000dd1, 4), (unique, 0x10000dd5, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1145 | `0x72d192` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 1146 | `0x72d193` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0x10, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 1147 | `0x72d19d` | **COPY** | `(register, 0x4, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 1148 | `0x72d19d` | **COPY** | `(unique, 0x10000e61, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1149 | `0x72d1a2` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 1150 | `0x72d1a2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1151 | `0x72d1a2` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1152 | `0x72d1a2` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 1153 | `0x72d1a2` | **MULTIEQUAL** | `(ram, 0xc815b8, 4)` | `(unique, 0x10000e59, 4), (unique, 0x10000e5d, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1154 | `0x72d1a2` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1155 | `0x72d1a5` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 1156 | `0x72d1a5` | **CBRANCH** | `` | `(ram, 0x72d130, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1157 | `0x72d1a7` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000902, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1158 | `0x72d1a7` | **MULTIEQUAL** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (ram, 0xc815b8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1159 | `0x72d1ab` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1160 | `0x72d1ae` | **SUBPIECE** | `(stack, 0x3c, 4)` | `(stack, 0x38, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1161 | `0x72d1ae` | **PIECE** | `(unique, 0x100010af, 8)` | `(stack, 0x3c, 4), (register, 0x18, 4)` | Concatenate two values into a larger one |
| 1162 | `0x72d1ae` | **CAST** | `(stack, 0x38, 8)` | `(unique, 0x100010af, 8)` | Type cast without changing bit representation |
| | | | | | |
| 1163 | `0x72d1c0` | **FLOAT_ADD** | `(unique, 0x100004d3, 4)` | `(stack, 0x18, 4), (stack, 0x24, 4)` | Floating-point addition |
| | | | | | |
| 1164 | `0x72d1cb` | **INT_ADD** | `(register, 0x18, 4)` | `(stack, 0x28, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1165 | `0x72d1d8` | **FLOAT_ADD** | `(unique, 0x100004e3, 4)` | `(stack, 0x14, 4), (stack, 0x1c, 4)` | Floating-point addition |
| | | | | | |
| 1166 | `0x72d1e0` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0x2c, 4), (const, 0x8, 4)` | Integer multiplication |
| 1167 | `0x72d1e0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1168 | `0x72d1e0` | **PTRSUB** | `(unique, 0x10000c54, 4)` | `(register, 0x10, 4), (const, 0x44, 4)` | Pointer subtraction or struct field offset access |
| 1169 | `0x72d1e0` | **INT_ADD** | `(unique, 0x100010bb, 4)` | `(unique, 0x100010b7, 4), (unique, 0x7200, 4)` | Integer addition |
| 1170 | `0x72d1e0` | **CAST** | `(unique, 0x100010b7, 4)` | `(unique, 0x10000c54, 4)` | Type cast without changing bit representation |
| 1171 | `0x72d1e0` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100010bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1172 | `0x72d1e4` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 1173 | `0x72d1e7` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 1174 | `0x72d1e7` | **INDIRECT** | `(ram, 0xc815b8, 4)` | `(unique, 0x100008fe, 4), (const, 0xd53, 4)` | Indirect effect: value implicitly modified thro... |
| 1175 | `0x72d1e7` | **INDIRECT** | `(stack, 0x20, 4)` | `(unique, 0x1000090a, 4), (const, 0xd53, 4)` | Indirect effect: value implicitly modified thro... |
| 1176 | `0x72d1e7` | **INDIRECT** | `(stack, 0x30, 4)` | `(unique, 0x1000090e, 4), (const, 0xd53, 4)` | Indirect effect: value implicitly modified thro... |
| 1177 | `0x72d1e7` | **INDIRECT** | `(stack, 0x34, 4)` | `(unique, 0x10000912, 4), (const, 0xd53, 4)` | Indirect effect: value implicitly modified thro... |
| 1178 | `0x72d1e7` | **INDIRECT** | `(stack, 0x38, 8)` | `(unique, 0x10000916, 8), (const, 0xd53, 4)` | Indirect effect: value implicitly modified thro... |
| 1179 | `0x72d1e7` | **INDIRECT** | `(stack, 0x40, 4)` | `(unique, 0x1000091e, 4), (const, 0xd53, 4)` | Indirect effect: value implicitly modified thro... |
| 1180 | `0x72d1e7` | **INDIRECT** | `(stack, 0x44, 4)` | `(unique, 0x10000922, 4), (const, 0xd53, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1181 | `0x72d1ef` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1182 | `0x72d1ef` | **INDIRECT** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified thro... |
| 1183 | `0x72d1ef` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified thro... |
| 1184 | `0x72d1ef` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified thro... |
| 1185 | `0x72d1ef` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified thro... |
| 1186 | `0x72d1ef` | **INDIRECT** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified thro... |
| 1187 | `0x72d1ef` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified thro... |
| 1188 | `0x72d1ef` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1189 | `0x72d1f8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1190 | `0x72d1fa` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (stack, 0x14, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1191 | `0x72d200` | **CBRANCH** | `` | `(ram, 0x72d380, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1192 | `0x72d20a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100010bf, 4), (stack, 0x34, 4)` | Integer equality comparison (==) |
| 1193 | `0x72d20a` | **CAST** | `(unique, 0x100010bf, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1194 | `0x72d20e` | **CBRANCH** | `` | `(ram, 0x72d329, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1195 | `0x72d21a` | **CBRANCH** | `` | `(ram, 0x72d222, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1196 | `0x72d21c` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0x2c, 4), (const, 0x8, 4)` | Integer multiplication |
| 1197 | `0x72d21c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1198 | `0x72d21c` | **PTRSUB** | `(unique, 0x10000c64, 4)` | `(register, 0x10, 4), (const, 0x40, 4)` | Pointer subtraction or struct field offset access |
| 1199 | `0x72d21c` | **INT_ADD** | `(unique, 0x100010d7, 4)` | `(unique, 0x100010d3, 4), (unique, 0x7200, 4)` | Integer addition |
| 1200 | `0x72d21c` | **CAST** | `(unique, 0x100010d3, 4)` | `(unique, 0x10000c64, 4)` | Type cast without changing bit representation |
| 1201 | `0x72d21c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100010d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1202 | `0x72d220` | **BRANCH** | `` | `(ram, 0x72d22a, 1)` | Unconditional jump to target address |
| | | | | | |
| 1203 | `0x72d226` | **FLOAT_SUB** | `(unique, 0x10000513, 4)` | `(unique, 0x100004e3, 4), (stack, 0x14, 4)` | Floating-point subtraction |
| | | | | | |
| 1204 | `0x72d22a` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x1000050f, 4)` | P-code operation |
| 1205 | `0x72d22a` | **MULTIEQUAL** | `(unique, 0x1000050f, 4)` | `(unique, 0xa900, 4), (unique, 0x10000513, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1206 | `0x72d22d` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 1207 | `0x72d22d` | **INDIRECT** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1208 | `0x72d22d` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1209 | `0x72d22d` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1210 | `0x72d22d` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1211 | `0x72d22d` | **INDIRECT** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1212 | `0x72d22d` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1213 | `0x72d22d` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1214 | `0x72d235` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1215 | `0x72d235` | **INDIRECT** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (const, 0xddf, 4)` | Indirect effect: value implicitly modified thro... |
| 1216 | `0x72d235` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xddf, 4)` | Indirect effect: value implicitly modified thro... |
| 1217 | `0x72d235` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xddf, 4)` | Indirect effect: value implicitly modified thro... |
| 1218 | `0x72d235` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xddf, 4)` | Indirect effect: value implicitly modified thro... |
| 1219 | `0x72d235` | **INDIRECT** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (const, 0xddf, 4)` | Indirect effect: value implicitly modified thro... |
| 1220 | `0x72d235` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xddf, 4)` | Indirect effect: value implicitly modified thro... |
| 1221 | `0x72d235` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xddf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1222 | `0x72d23e` | **COPY** | `(unique, 0x10000db9, 4)` | `(stack, 0x2c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1223 | `0x72d240` | **MULTIEQUAL** | `(unique, 0x10000dc1, 4)` | `(unique, 0x10000db9, 4), (unique, 0x10000dbd, 4)` | SSA phi-node: merge values from multiple contro... |
| 1224 | `0x72d240` | **MULTIEQUAL** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (ram, 0xc815b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1225 | `0x72d240` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(register, 0x0, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 1226 | `0x72d240` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 1227 | `0x72d240` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 1228 | `0x72d240` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 1229 | `0x72d240` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 1230 | `0x72d240` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 1231 | `0x72d240` | **COPY** | `(register, 0xc, 4)` | `(unique, 0x10000dc1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1232 | `0x72d242` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1233 | `0x72d242` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1234 | `0x72d247` | **CBRANCH** | `` | `(ram, 0x72d252, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1235 | `0x72d24d` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x20, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 1236 | `0x72d252` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 1237 | `0x72d252` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1238 | `0x72d252` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(register, 0xc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1239 | `0x72d252` | **PTRSUB** | `(unique, 0x10000c74, 4)` | `(register, 0x10, 4), (const, 0x40, 4)` | Pointer subtraction or struct field offset access |
| 1240 | `0x72d252` | **INT_ADD** | `(unique, 0x100010df, 4)` | `(unique, 0x100010db, 4), (unique, 0x7200, 4)` | Integer addition |
| 1241 | `0x72d252` | **CAST** | `(unique, 0x100010db, 4)` | `(unique, 0x10000c74, 4)` | Type cast without changing bit representation |
| 1242 | `0x72d252` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100010df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1243 | `0x72d25a` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 1244 | `0x72d268` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 1245 | `0x72d268` | **INDIRECT** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (const, 0xe2c, 4)` | Indirect effect: value implicitly modified thro... |
| 1246 | `0x72d268` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xe2c, 4)` | Indirect effect: value implicitly modified thro... |
| 1247 | `0x72d268` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xe2c, 4)` | Indirect effect: value implicitly modified thro... |
| 1248 | `0x72d268` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xe2c, 4)` | Indirect effect: value implicitly modified thro... |
| 1249 | `0x72d268` | **INDIRECT** | `(stack, 0x38, 8)` | `(unique, 0x10000e95, 8), (const, 0xe2c, 4)` | Indirect effect: value implicitly modified thro... |
| 1250 | `0x72d268` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xe2c, 4)` | Indirect effect: value implicitly modified thro... |
| 1251 | `0x72d268` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xe2c, 4)` | Indirect effect: value implicitly modified thro... |
| 1252 | `0x72d268` | **COPY** | `(unique, 0x10000e95, 8)` | `(unique, 0xaa00, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 1253 | `0x72d270` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1254 | `0x72d270` | **INDIRECT** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (const, 0xe38, 4)` | Indirect effect: value implicitly modified thro... |
| 1255 | `0x72d270` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xe38, 4)` | Indirect effect: value implicitly modified thro... |
| 1256 | `0x72d270` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xe38, 4)` | Indirect effect: value implicitly modified thro... |
| 1257 | `0x72d270` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xe38, 4)` | Indirect effect: value implicitly modified thro... |
| 1258 | `0x72d270` | **INDIRECT** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (const, 0xe38, 4)` | Indirect effect: value implicitly modified thro... |
| 1259 | `0x72d270` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xe38, 4)` | Indirect effect: value implicitly modified thro... |
| 1260 | `0x72d270` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xe38, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1261 | `0x72d279` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 1262 | `0x72d279` | **CBRANCH** | `` | `(ram, 0x72d28e, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1263 | `0x72d27d` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 1264 | `0x72d27d` | **INDIRECT** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (const, 0xe50, 4)` | Indirect effect: value implicitly modified thro... |
| 1265 | `0x72d27d` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xe50, 4)` | Indirect effect: value implicitly modified thro... |
| 1266 | `0x72d27d` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xe50, 4)` | Indirect effect: value implicitly modified thro... |
| 1267 | `0x72d27d` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xe50, 4)` | Indirect effect: value implicitly modified thro... |
| 1268 | `0x72d27d` | **INDIRECT** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (const, 0xe50, 4)` | Indirect effect: value implicitly modified thro... |
| 1269 | `0x72d27d` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xe50, 4)` | Indirect effect: value implicitly modified thro... |
| 1270 | `0x72d27d` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xe50, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1271 | `0x72d285` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1272 | `0x72d285` | **INDIRECT** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (const, 0xe5c, 4)` | Indirect effect: value implicitly modified thro... |
| 1273 | `0x72d285` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xe5c, 4)` | Indirect effect: value implicitly modified thro... |
| 1274 | `0x72d285` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xe5c, 4)` | Indirect effect: value implicitly modified thro... |
| 1275 | `0x72d285` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xe5c, 4)` | Indirect effect: value implicitly modified thro... |
| 1276 | `0x72d285` | **INDIRECT** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (const, 0xe5c, 4)` | Indirect effect: value implicitly modified thro... |
| 1277 | `0x72d285` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xe5c, 4)` | Indirect effect: value implicitly modified thro... |
| 1278 | `0x72d285` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xe5c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1279 | `0x72d28e` | **MULTIEQUAL** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (ram, 0xc815b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1280 | `0x72d28e` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1281 | `0x72d28e` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 1282 | `0x72d28e` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 1283 | `0x72d28e` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 1284 | `0x72d28e` | **MULTIEQUAL** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (stack, 0x38, 8)` | SSA phi-node: merge values from multiple contro... |
| 1285 | `0x72d28e` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 1286 | `0x72d28e` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1287 | `0x72d29c` | **CALL** | `` | `(ram, 0x8219f0, 8)` | Direct function call |
| 1288 | `0x72d29c` | **INDIRECT** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (const, 0xe87, 4)` | Indirect effect: value implicitly modified thro... |
| 1289 | `0x72d29c` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xe87, 4)` | Indirect effect: value implicitly modified thro... |
| 1290 | `0x72d29c` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xe87, 4)` | Indirect effect: value implicitly modified thro... |
| 1291 | `0x72d29c` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xe87, 4)` | Indirect effect: value implicitly modified thro... |
| 1292 | `0x72d29c` | **INDIRECT** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (const, 0xe87, 4)` | Indirect effect: value implicitly modified thro... |
| 1293 | `0x72d29c` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xe87, 4)` | Indirect effect: value implicitly modified thro... |
| 1294 | `0x72d29c` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xe87, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1295 | `0x72d2a4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1296 | `0x72d2a4` | **INDIRECT** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (const, 0xe93, 4)` | Indirect effect: value implicitly modified thro... |
| 1297 | `0x72d2a4` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xe93, 4)` | Indirect effect: value implicitly modified thro... |
| 1298 | `0x72d2a4` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xe93, 4)` | Indirect effect: value implicitly modified thro... |
| 1299 | `0x72d2a4` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xe93, 4)` | Indirect effect: value implicitly modified thro... |
| 1300 | `0x72d2a4` | **INDIRECT** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (const, 0xe93, 4)` | Indirect effect: value implicitly modified thro... |
| 1301 | `0x72d2a4` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xe93, 4)` | Indirect effect: value implicitly modified thro... |
| 1302 | `0x72d2a4` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xe93, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1303 | `0x72d2a9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1304 | `0x72d2ad` | **CBRANCH** | `` | `(ram, 0x72d240, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1305 | `0x72d2ad` | **COPY** | `(unique, 0x10000dbd, 4)` | `(stack, 0x2c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1306 | `0x72d2af` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0x2c, 4), (const, 0x8, 4)` | Integer multiplication |
| 1307 | `0x72d2af` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1308 | `0x72d2af` | **PTRSUB** | `(unique, 0x10000c84, 4)` | `(register, 0x10, 4), (const, 0x40, 4)` | Pointer subtraction or struct field offset access |
| 1309 | `0x72d2af` | **INT_ADD** | `(unique, 0x100010e7, 4)` | `(unique, 0x100010e3, 4), (unique, 0x7200, 4)` | Integer addition |
| 1310 | `0x72d2af` | **CAST** | `(unique, 0x100010e3, 4)` | `(unique, 0x10000c84, 4)` | Type cast without changing bit representation |
| 1311 | `0x72d2af` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100010e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1312 | `0x72d2b6` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 1313 | `0x72d2b6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1314 | `0x72d2b6` | **FLOAT_SUB** | `(unique, 0x1000056f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 1315 | `0x72d2b6` | **PTRSUB** | `(unique, 0x10000c94, 4)` | `(register, 0x10, 4), (const, 0x40, 4)` | Pointer subtraction or struct field offset access |
| 1316 | `0x72d2b6` | **INT_ADD** | `(unique, 0x100010ef, 4)` | `(unique, 0x100010eb, 4), (unique, 0x7200, 4)` | Integer addition |
| 1317 | `0x72d2b6` | **CAST** | `(unique, 0x100010eb, 4)` | `(unique, 0x10000c94, 4)` | Type cast without changing bit representation |
| 1318 | `0x72d2b6` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100010ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1319 | `0x72d2ba` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0x2c, 4), (const, 0x8, 4)` | Integer multiplication |
| 1320 | `0x72d2ba` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1321 | `0x72d2ba` | **PTRSUB** | `(unique, 0x10000ca4, 4)` | `(register, 0x10, 4), (const, 0x44, 4)` | Pointer subtraction or struct field offset access |
| 1322 | `0x72d2ba` | **INT_ADD** | `(unique, 0x100010f7, 4)` | `(unique, 0x100010f3, 4), (unique, 0x7200, 4)` | Integer addition |
| 1323 | `0x72d2ba` | **CAST** | `(unique, 0x100010f3, 4)` | `(unique, 0x10000ca4, 4)` | Type cast without changing bit representation |
| 1324 | `0x72d2ba` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100010f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1325 | `0x72d2be` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 1326 | `0x72d2be` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1327 | `0x72d2be` | **FLOAT_SUB** | `(unique, 0x1000057f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 1328 | `0x72d2be` | **PTRSUB** | `(unique, 0x10000cb4, 4)` | `(register, 0x10, 4), (const, 0x44, 4)` | Pointer subtraction or struct field offset access |
| 1329 | `0x72d2be` | **INT_ADD** | `(unique, 0x100010ff, 4)` | `(unique, 0x100010fb, 4), (unique, 0x7200, 4)` | Integer addition |
| 1330 | `0x72d2be` | **CAST** | `(unique, 0x100010fb, 4)` | `(unique, 0x10000cb4, 4)` | Type cast without changing bit representation |
| 1331 | `0x72d2be` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100010ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1332 | `0x72d2c2` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 1333 | `0x72d2c2` | **PTRSUB** | `(unique, 0x10000cc4, 4)` | `(register, 0x10, 4), (const, 0x44, 4)` | Pointer subtraction or struct field offset access |
| 1334 | `0x72d2c2` | **INT_ADD** | `(unique, 0x10001107, 4)` | `(unique, 0x10001103, 4), (unique, 0x7200, 4)` | Integer addition |
| 1335 | `0x72d2c2` | **CAST** | `(unique, 0x10001103, 4)` | `(unique, 0x10000cc4, 4)` | Type cast without changing bit representation |
| 1336 | `0x72d2c2` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10001107, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1337 | `0x72d2c6` | **FLOAT_DIV** | `(unique, 0x10000577, 4)` | `(unique, 0x1000056f, 4), (unique, 0x1000057f, 4)` | Floating-point division |
| | | | | | |
| 1338 | `0x72d2cc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 1339 | `0x72d2ce` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 1340 | `0x72d2d1` | **CALL** | `(unique, 0x1000110b, 10)` | `(ram, 0x823820, 8), (unique, 0xaa00, 8)` | Direct function call |
| 1341 | `0x72d2d1` | **INDIRECT** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (const, 0xf06, 4)` | Indirect effect: value implicitly modified thro... |
| 1342 | `0x72d2d1` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xf06, 4)` | Indirect effect: value implicitly modified thro... |
| 1343 | `0x72d2d1` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xf06, 4)` | Indirect effect: value implicitly modified thro... |
| 1344 | `0x72d2d1` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xf06, 4)` | Indirect effect: value implicitly modified thro... |
| 1345 | `0x72d2d1` | **INDIRECT** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (const, 0xf06, 4)` | Indirect effect: value implicitly modified thro... |
| 1346 | `0x72d2d1` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xf06, 4)` | Indirect effect: value implicitly modified thro... |
| 1347 | `0x72d2d1` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xf06, 4)` | Indirect effect: value implicitly modified thro... |
| 1348 | `0x72d2d1` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000110b, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1349 | `0x72d2d6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1350 | `0x72d2d6` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1351 | `0x72d2d6` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 1352 | `0x72d2db` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x10000577, 4)` | P-code operation |
| 1353 | `0x72d2db` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1354 | `0x72d2df` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1355 | `0x72d2df` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 1356 | `0x72d2e3` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1357 | `0x72d2eb` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000577, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 1358 | `0x72d2f6` | **CBRANCH** | `` | `(ram, 0x72d3ac, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1359 | `0x72d300` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 1360 | `0x72d30e` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 1361 | `0x72d30e` | **INDIRECT** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (const, 0xf83, 4)` | Indirect effect: value implicitly modified thro... |
| 1362 | `0x72d30e` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xf83, 4)` | Indirect effect: value implicitly modified thro... |
| 1363 | `0x72d30e` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xf83, 4)` | Indirect effect: value implicitly modified thro... |
| 1364 | `0x72d30e` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xf83, 4)` | Indirect effect: value implicitly modified thro... |
| 1365 | `0x72d30e` | **INDIRECT** | `(stack, 0x38, 8)` | `(unique, 0x10000e9d, 8), (const, 0xf83, 4)` | Indirect effect: value implicitly modified thro... |
| 1366 | `0x72d30e` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xf83, 4)` | Indirect effect: value implicitly modified thro... |
| 1367 | `0x72d30e` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xf83, 4)` | Indirect effect: value implicitly modified thro... |
| 1368 | `0x72d30e` | **COPY** | `(unique, 0x10000e9d, 8)` | `(unique, 0xaa00, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 1369 | `0x72d316` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1370 | `0x72d316` | **INDIRECT** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (const, 0xf8f, 4)` | Indirect effect: value implicitly modified thro... |
| 1371 | `0x72d316` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xf8f, 4)` | Indirect effect: value implicitly modified thro... |
| 1372 | `0x72d316` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xf8f, 4)` | Indirect effect: value implicitly modified thro... |
| 1373 | `0x72d316` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xf8f, 4)` | Indirect effect: value implicitly modified thro... |
| 1374 | `0x72d316` | **INDIRECT** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (const, 0xf8f, 4)` | Indirect effect: value implicitly modified thro... |
| 1375 | `0x72d316` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xf8f, 4)` | Indirect effect: value implicitly modified thro... |
| 1376 | `0x72d316` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xf8f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1377 | `0x72d31f` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 1378 | `0x72d31f` | **CBRANCH** | `` | `(ram, 0x72d3ac, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1379 | `0x72d32c` | **CBRANCH** | `` | `(ram, 0x72d376, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1380 | `0x72d330` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 1381 | `0x72d330` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1382 | `0x72d330` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1383 | `0x72d330` | **MULTIEQUAL** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (ram, 0xc815b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1384 | `0x72d330` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 1385 | `0x72d330` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 1386 | `0x72d330` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 1387 | `0x72d330` | **MULTIEQUAL** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (stack, 0x38, 8)` | SSA phi-node: merge values from multiple contro... |
| 1388 | `0x72d330` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 1389 | `0x72d330` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 1390 | `0x72d330` | **PTRSUB** | `(unique, 0x10000cd4, 4)` | `(register, 0x10, 4), (const, 0x40, 4)` | Pointer subtraction or struct field offset access |
| 1391 | `0x72d330` | **INT_ADD** | `(unique, 0x100010c7, 4)` | `(unique, 0x100010c3, 4), (unique, 0x7200, 4)` | Integer addition |
| 1392 | `0x72d330` | **CAST** | `(unique, 0x100010c3, 4)` | `(unique, 0x10000cd4, 4)` | Type cast without changing bit representation |
| 1393 | `0x72d330` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100010c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1394 | `0x72d337` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 1395 | `0x72d33a` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 1396 | `0x72d33a` | **INDIRECT** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (const, 0x13ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1397 | `0x72d33a` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x13ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1398 | `0x72d33a` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x13ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1399 | `0x72d33a` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x13ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1400 | `0x72d33a` | **INDIRECT** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (const, 0x13ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1401 | `0x72d33a` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x13ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1402 | `0x72d33a` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x13ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1403 | `0x72d342` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1404 | `0x72d342` | **INDIRECT** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (const, 0x13fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1405 | `0x72d342` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x13fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1406 | `0x72d342` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x13fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1407 | `0x72d342` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x13fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1408 | `0x72d342` | **INDIRECT** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (const, 0x13fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1409 | `0x72d342` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x13fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1410 | `0x72d342` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x13fb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1411 | `0x72d347` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1412 | `0x72d347` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1413 | `0x72d34e` | **CBRANCH** | `` | `(ram, 0x72d355, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1414 | `0x72d354` | **INT_ADD** | `(register, 0xc, 4)` | `(stack, 0x20, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 1415 | `0x72d355` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 1416 | `0x72d355` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1417 | `0x72d355` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1418 | `0x72d355` | **PTRSUB** | `(unique, 0x10000ce4, 4)` | `(register, 0x10, 4), (const, 0x40, 4)` | Pointer subtraction or struct field offset access |
| 1419 | `0x72d355` | **INT_ADD** | `(unique, 0x100010cf, 4)` | `(unique, 0x100010cb, 4), (unique, 0x7200, 4)` | Integer addition |
| 1420 | `0x72d355` | **CAST** | `(unique, 0x100010cb, 4)` | `(unique, 0x10000ce4, 4)` | Type cast without changing bit representation |
| 1421 | `0x72d355` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100010cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1422 | `0x72d35c` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 1423 | `0x72d35f` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 1424 | `0x72d35f` | **INDIRECT** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (const, 0x1439, 4)` | Indirect effect: value implicitly modified thro... |
| 1425 | `0x72d35f` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1439, 4)` | Indirect effect: value implicitly modified thro... |
| 1426 | `0x72d35f` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1439, 4)` | Indirect effect: value implicitly modified thro... |
| 1427 | `0x72d35f` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x1439, 4)` | Indirect effect: value implicitly modified thro... |
| 1428 | `0x72d35f` | **INDIRECT** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (const, 0x1439, 4)` | Indirect effect: value implicitly modified thro... |
| 1429 | `0x72d35f` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x1439, 4)` | Indirect effect: value implicitly modified thro... |
| 1430 | `0x72d35f` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x1439, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1431 | `0x72d367` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1432 | `0x72d367` | **INDIRECT** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (const, 0x1445, 4)` | Indirect effect: value implicitly modified thro... |
| 1433 | `0x72d367` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1445, 4)` | Indirect effect: value implicitly modified thro... |
| 1434 | `0x72d367` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1445, 4)` | Indirect effect: value implicitly modified thro... |
| 1435 | `0x72d367` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x1445, 4)` | Indirect effect: value implicitly modified thro... |
| 1436 | `0x72d367` | **INDIRECT** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (const, 0x1445, 4)` | Indirect effect: value implicitly modified thro... |
| 1437 | `0x72d367` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x1445, 4)` | Indirect effect: value implicitly modified thro... |
| 1438 | `0x72d367` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x1445, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1439 | `0x72d36e` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 1440 | `0x72d36e` | **CBRANCH** | `` | `(ram, 0x72d330, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1441 | `0x72d37a` | **FLOAT_SUB** | `(unique, 0x100005f3, 4)` | `(unique, 0x100004e3, 4), (stack, 0x14, 4)` | Floating-point subtraction |
| | | | | | |
| 1442 | `0x72d37e` | **BRANCH** | `` | `(ram, 0x72d395, 1)` | Unconditional jump to target address |
| 1443 | `0x72d37e` | **COPY** | `(unique, 0x10000e4d, 4)` | `(unique, 0x100005f3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1444 | `0x72d385` | **CBRANCH** | `` | `(ram, 0x72d38d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 1445 | `0x72d385` | **COPY** | `(unique, 0x10000e55, 4)` | `(unique, 0x100004e3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1446 | `0x72d391` | **FLOAT_SUB** | `(unique, 0x100005fb, 4)` | `(unique, 0x100004e3, 4), (stack, 0x14, 4)` | Floating-point subtraction |
| 1447 | `0x72d391` | **COPY** | `(unique, 0x10000e51, 4)` | `(unique, 0x100005fb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1448 | `0x72d395` | **MULTIEQUAL** | `(unique, 0x100005f7, 4)` | `(unique, 0x10000e4d, 4), (unique, 0x10000e51, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1449 | `0x72d398` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100005f7, 4)` | P-code operation |
| | | | | | |
| 1450 | `0x72d39b` | **CALL** | `` | `(ram, 0x8219f0, 8), (stack, 0xfffffffffffffff8, 8)` | Direct function call |
| 1451 | `0x72d39b` | **INDIRECT** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (const, 0xfa8, 4)` | Indirect effect: value implicitly modified thro... |
| 1452 | `0x72d39b` | **MULTIEQUAL** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (ram, 0xc815b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1453 | `0x72d39b` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (unique, 0x10000577, 4)` | SSA phi-node: merge values from multiple contro... |
| 1454 | `0x72d39b` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(unique, 0x100004e3, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 1455 | `0x72d39b` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xfa8, 4)` | Indirect effect: value implicitly modified thro... |
| 1456 | `0x72d39b` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 1457 | `0x72d39b` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1458 | `0x72d39b` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xfa8, 4)` | Indirect effect: value implicitly modified thro... |
| 1459 | `0x72d39b` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 1460 | `0x72d39b` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xfa8, 4)` | Indirect effect: value implicitly modified thro... |
| 1461 | `0x72d39b` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 1462 | `0x72d39b` | **INDIRECT** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (const, 0xfa8, 4)` | Indirect effect: value implicitly modified thro... |
| 1463 | `0x72d39b` | **MULTIEQUAL** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (stack, 0x38, 8)` | SSA phi-node: merge values from multiple contro... |
| 1464 | `0x72d39b` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xfa8, 4)` | Indirect effect: value implicitly modified thro... |
| 1465 | `0x72d39b` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 1466 | `0x72d39b` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xfa8, 4)` | Indirect effect: value implicitly modified thro... |
| 1467 | `0x72d39b` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 1468 | `0x72d39b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 8)` | `(unique, 0xaa00, 8), (unique, 0xaa00, 8)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1469 | `0x72d3a3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1470 | `0x72d3a3` | **INDIRECT** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (const, 0xfb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1471 | `0x72d3a3` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xfb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1472 | `0x72d3a3` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xfb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1473 | `0x72d3a3` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xfb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1474 | `0x72d3a3` | **INDIRECT** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (const, 0xfb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1475 | `0x72d3a3` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xfb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1476 | `0x72d3a3` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xfb4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1477 | `0x72d3ac` | **MULTIEQUAL** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (ram, 0xc815b8, 4), (ram, 0xc815b8, 4...` | SSA phi-node: merge values from multiple contro... |
| 1478 | `0x72d3ac` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (register, 0x0, 4), (...` | SSA phi-node: merge values from multiple contro... |
| 1479 | `0x72d3ac` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(unique, 0x10000577, 4), (unique, 0x10000577, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 1480 | `0x72d3ac` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4), (stack, 0x1c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1481 | `0x72d3ac` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1482 | `0x72d3ac` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4), (re...` | SSA phi-node: merge values from multiple contro... |
| 1483 | `0x72d3ac` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1484 | `0x72d3ac` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1485 | `0x72d3ac` | **MULTIEQUAL** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (stack, 0x38, 8), (stack, 0x38, 8), (st...` | SSA phi-node: merge values from multiple contro... |
| 1486 | `0x72d3ac` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4), (stack, 0x40, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1487 | `0x72d3ac` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4), (stack, 0x44, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1488 | `0x72d3ac` | **COPY** | `(unique, 0x10000d9d, 4)` | `(unique, 0x10001115, 4)` | Direct copy/assignment of a value |
| 1489 | `0x72d3ac` | **CAST** | `(unique, 0x10001115, 4)` | `(stack, 0x30, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1490 | `0x72d3b0` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x10001119, 4), (const, 0x8, 4)` | Integer multiplication |
| 1491 | `0x72d3b0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1492 | `0x72d3b0` | **PTRSUB** | `(unique, 0x10000cf4, 4)` | `(register, 0x10, 4), (const, 0x44, 4)` | Pointer subtraction or struct field offset access |
| 1493 | `0x72d3b0` | **INT_ADD** | `(unique, 0x10001121, 4)` | `(unique, 0x1000111d, 4), (unique, 0x7200, 4)` | Integer addition |
| 1494 | `0x72d3b0` | **CAST** | `(unique, 0x10001119, 4)` | `(stack, 0x30, 4)` | Type cast without changing bit representation |
| 1495 | `0x72d3b0` | **CAST** | `(unique, 0x1000111d, 4)` | `(unique, 0x10000cf4, 4)` | Type cast without changing bit representation |
| 1496 | `0x72d3b0` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10001121, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1497 | `0x72d3b7` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 1498 | `0x72d3ba` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 1499 | `0x72d3ba` | **INDIRECT** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (const, 0xfdf, 4)` | Indirect effect: value implicitly modified thro... |
| 1500 | `0x72d3ba` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xfdf, 4)` | Indirect effect: value implicitly modified thro... |
| 1501 | `0x72d3ba` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xfdf, 4)` | Indirect effect: value implicitly modified thro... |
| 1502 | `0x72d3ba` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xfdf, 4)` | Indirect effect: value implicitly modified thro... |
| 1503 | `0x72d3ba` | **INDIRECT** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (const, 0xfdf, 4)` | Indirect effect: value implicitly modified thro... |
| 1504 | `0x72d3ba` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xfdf, 4)` | Indirect effect: value implicitly modified thro... |
| 1505 | `0x72d3ba` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xfdf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1506 | `0x72d3c2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1507 | `0x72d3c2` | **INDIRECT** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified thro... |
| 1508 | `0x72d3c2` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified thro... |
| 1509 | `0x72d3c2` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified thro... |
| 1510 | `0x72d3c2` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified thro... |
| 1511 | `0x72d3c2` | **INDIRECT** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified thro... |
| 1512 | `0x72d3c2` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified thro... |
| 1513 | `0x72d3c2` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1514 | `0x72d3cf` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 1515 | `0x72d3d5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1516 | `0x72d3d7` | **CBRANCH** | `` | `(ram, 0x72d559, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1517 | `0x72d3e1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10001125, 4), (stack, 0x34, 4)` | Integer equality comparison (==) |
| 1518 | `0x72d3e1` | **CAST** | `(unique, 0x10001125, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1519 | `0x72d3e5` | **CBRANCH** | `` | `(ram, 0x72d50a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1520 | `0x72d3f1` | **CBRANCH** | `` | `(ram, 0x72d3f9, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1521 | `0x72d3f3` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x10000d9d, 4), (const, 0x8, 4)` | Integer multiplication |
| 1522 | `0x72d3f3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1523 | `0x72d3f3` | **PTRSUB** | `(unique, 0x10000d04, 4)` | `(register, 0x10, 4), (const, 0x40, 4)` | Pointer subtraction or struct field offset access |
| 1524 | `0x72d3f3` | **INT_ADD** | `(unique, 0x10001135, 4)` | `(unique, 0x10001131, 4), (unique, 0x7200, 4)` | Integer addition |
| 1525 | `0x72d3f3` | **CAST** | `(unique, 0x10001131, 4)` | `(unique, 0x10000d04, 4)` | Type cast without changing bit representation |
| 1526 | `0x72d3f3` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10001135, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1527 | `0x72d3f7` | **BRANCH** | `` | `(ram, 0x72d401, 1)` | Unconditional jump to target address |
| | | | | | |
| 1528 | `0x72d3fd` | **FLOAT_SUB** | `(unique, 0x1000064f, 4)` | `(unique, 0x100004d3, 4), (stack, 0x18, 4)` | Floating-point subtraction |
| | | | | | |
| 1529 | `0x72d401` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x1000064b, 4)` | P-code operation |
| 1530 | `0x72d401` | **MULTIEQUAL** | `(unique, 0x1000064b, 4)` | `(unique, 0xa900, 4), (unique, 0x1000064f, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1531 | `0x72d404` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |

---

[Next part →](pcode_3.md)