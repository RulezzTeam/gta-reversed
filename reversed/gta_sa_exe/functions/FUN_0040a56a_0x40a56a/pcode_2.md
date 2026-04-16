_Part 2 of 2_ | [Previous part](pcode.md)

---

| | | | | | |
| 757 | `0x40a9ac` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (register, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 758 | `0x40a9b0` | **CBRANCH** | `` | `(ram, 0x40a9cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 759 | `0x40a9b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 760 | `0x40a9b4` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x15, 4)` | Integer multiplication |
| | | | | | |
| 761 | `0x40a9b7` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 762 | `0x40a9b9` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 763 | `0x40a9b9` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000026c, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 764 | `0x40a9b9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000384, 4)` | Load value from memory address |
| 765 | `0x40a9b9` | **PTRSUB** | `(unique, 0x1000026c, 4)` | `(const, 0x0, 4), (const, 0xc0f358, 4)` | Pointer subtraction or struct field offset access |
| 766 | `0x40a9b9` | **CAST** | `(unique, 0x10000384, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 767 | `0x40a9c4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4087e0, 8), (unique, 0x17100, 2), (const, 0x2, 4)` | Direct function call |
| 768 | `0x40a9c4` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x40a9c4` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x40a9c4` | **INDIRECT** | `(ram, 0x8e4c00, 4)` | `(ram, 0x8e4c00, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x40a9c4` | **INDIRECT** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x40a9c4` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x40a9c4` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x40a9c4` | **INDIRECT** | `(ram, 0x9654cc, 4)` | `(ram, 0x9654cc, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x40a9c4` | **INDIRECT** | `(ram, 0x9654d0, 4)` | `(ram, 0x9654d0, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x40a9c4` | **INDIRECT** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x40a9c4` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 778 | `0x40a9cc` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| 779 | `0x40a9cc` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100002f8, 4), (unique, 0x100002fc, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 780 | `0x40a9cc` | **MULTIEQUAL** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (ram, 0x8e4bac, 2), (ram, 0x8e4bac, 2...` | SSA phi-node: merge values from multiple contro... |
| 781 | `0x40a9cc` | **MULTIEQUAL** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4...` | SSA phi-node: merge values from multiple contro... |
| 782 | `0x40a9cc` | **MULTIEQUAL** | `(ram, 0x8e4c00, 4)` | `(ram, 0x8e4c00, 4), (ram, 0x8e4c00, 4), (ram, 0x8e4c00, 4...` | SSA phi-node: merge values from multiple contro... |
| 783 | `0x40a9cc` | **MULTIEQUAL** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (ram, 0x8e4c20, 4), (ram, 0x8e4c20, 4...` | SSA phi-node: merge values from multiple contro... |
| 784 | `0x40a9cc` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4...` | SSA phi-node: merge values from multiple contro... |
| 785 | `0x40a9cc` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4), (ram, 0x9654b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 786 | `0x40a9cc` | **MULTIEQUAL** | `(ram, 0x9654cc, 4)` | `(ram, 0x9654cc, 4), (ram, 0x9654cc, 4), (ram, 0x9654cc, 4...` | SSA phi-node: merge values from multiple contro... |
| 787 | `0x40a9cc` | **MULTIEQUAL** | `(ram, 0x9654d0, 4)` | `(ram, 0x9654d0, 4), (ram, 0x9654d0, 4), (ram, 0x9654d0, 4...` | SSA phi-node: merge values from multiple contro... |
| 788 | `0x40a9cc` | **MULTIEQUAL** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (ram, 0x9654d4, 4), (ram, 0x9654d4, 4...` | SSA phi-node: merge values from multiple contro... |
| 789 | `0x40a9cc` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 790 | `0x40a9cf` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000388, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 791 | `0x40a9cf` | **CBRANCH** | `` | `(ram, 0x40a7f9, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 792 | `0x40a9cf` | **COPY** | `(unique, 0x10000320, 4)` | `(ram, 0x9654d4, 4)` | Direct copy/assignment of a value |
| 793 | `0x40a9cf` | **CAST** | `(unique, 0x10000388, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 794 | `0x40a9db` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 795 | `0x40a9db` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000318, 4), (unique, 0x1000031c, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 796 | `0x40a9db` | **MULTIEQUAL** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (ram, 0x8e4bac, 2), (ram, 0x8e4bac, 2)` | SSA phi-node: merge values from multiple contro... |
| 797 | `0x40a9db` | **MULTIEQUAL** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 798 | `0x40a9db` | **MULTIEQUAL** | `(ram, 0x8e4c00, 4)` | `(ram, 0x8e4c00, 4), (ram, 0x8e4c00, 4), (ram, 0x8e4c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 799 | `0x40a9db` | **MULTIEQUAL** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (ram, 0x8e4c20, 4), (ram, 0x8e4c20, 4)` | SSA phi-node: merge values from multiple contro... |
| 800 | `0x40a9db` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 801 | `0x40a9db` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4), (ram, 0x9654b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 802 | `0x40a9db` | **MULTIEQUAL** | `(ram, 0x9654cc, 4)` | `(ram, 0x9654cc, 4), (ram, 0x9654cc, 4), (ram, 0x9654cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 803 | `0x40a9db` | **MULTIEQUAL** | `(ram, 0x9654d0, 4)` | `(ram, 0x9654d0, 4), (ram, 0x9654d0, 4), (ram, 0x9654d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 804 | `0x40a9db` | **MULTIEQUAL** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (ram, 0x9654d4, 4), (ram, 0x9654d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 805 | `0x40a9db` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 806 | `0x40a9df` | **PTRADD** | `(register, 0xc, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 807 | `0x40a9e2` | **INT_ADD** | `(register, 0x4, 1)` | `(unique, 0x100001f6, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 808 | `0x40a9f1` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x8d268f, 4), (unique, 0x1000038c, 4)` | Signed integer less-than (<) |
| 809 | `0x40a9f1` | **CBRANCH** | `` | `(ram, 0x40a792, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 810 | `0x40a9f1` | **CAST** | `(unique, 0x1000038c, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 811 | `0x40a9fe` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 812 | `0x40a9fe` | **COPY** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2)` | Direct copy/assignment of a value |
| 813 | `0x40a9fe` | **COPY** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4)` | Direct copy/assignment of a value |
| 814 | `0x40a9fe` | **COPY** | `(ram, 0x8e4c00, 4)` | `(ram, 0x8e4c00, 4)` | Direct copy/assignment of a value |
| 815 | `0x40a9fe` | **COPY** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4)` | Direct copy/assignment of a value |
| 816 | `0x40a9fe` | **COPY** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4)` | Direct copy/assignment of a value |
| 817 | `0x40a9fe` | **COPY** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4)` | Direct copy/assignment of a value |
| 818 | `0x40a9fe` | **COPY** | `(ram, 0x9654cc, 4)` | `(ram, 0x9654cc, 4)` | Direct copy/assignment of a value |
| 819 | `0x40a9fe` | **COPY** | `(ram, 0x9654d0, 4)` | `(ram, 0x9654d0, 4)` | Direct copy/assignment of a value |
| 820 | `0x40a9fe` | **COPY** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4)` | Direct copy/assignment of a value |
| 821 | `0x40a9fe` | **COPY** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 822 | `0x40a9ff` | **INT_SUB** | `(ram, 0x9654d0, 4)` | `(ram, 0x9654d0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 823 | `0x40aa06` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x100002f0, 4)` | Direct copy/assignment of a value |
| 824 | `0x40aa06` | **COPY** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2)` | Direct copy/assignment of a value |
| 825 | `0x40aa06` | **COPY** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4)` | Direct copy/assignment of a value |
| 826 | `0x40aa06` | **COPY** | `(ram, 0x8e4c00, 4)` | `(ram, 0x8e4c00, 4)` | Direct copy/assignment of a value |
| 827 | `0x40aa06` | **COPY** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4)` | Direct copy/assignment of a value |
| 828 | `0x40aa06` | **COPY** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4)` | Direct copy/assignment of a value |
| 829 | `0x40aa06` | **COPY** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4)` | Direct copy/assignment of a value |
| 830 | `0x40aa06` | **COPY** | `(ram, 0x9654cc, 4)` | `(ram, 0x9654cc, 4)` | Direct copy/assignment of a value |
| 831 | `0x40aa06` | **COPY** | `(ram, 0x9654d0, 4)` | `(ram, 0x9654d0, 4)` | Direct copy/assignment of a value |
| 832 | `0x40aa06` | **COPY** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4)` | Direct copy/assignment of a value |
| 833 | `0x40aa06` | **COPY** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4)` | Direct copy/assignment of a value |
| 834 | `0x40aa06` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 835 | `0x40aa06` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 836 | `0x40aa0b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 837 | `0x40aa0b` | **COPY** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2)` | Direct copy/assignment of a value |
| 838 | `0x40aa0b` | **COPY** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4)` | Direct copy/assignment of a value |
| 839 | `0x40aa0b` | **COPY** | `(ram, 0x8e4c00, 4)` | `(ram, 0x8e4c00, 4)` | Direct copy/assignment of a value |
| 840 | `0x40aa0b` | **COPY** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4)` | Direct copy/assignment of a value |
| 841 | `0x40aa0b` | **COPY** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4)` | Direct copy/assignment of a value |
| 842 | `0x40aa0b` | **COPY** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4)` | Direct copy/assignment of a value |
| 843 | `0x40aa0b` | **COPY** | `(ram, 0x9654cc, 4)` | `(ram, 0x9654cc, 4)` | Direct copy/assignment of a value |
| 844 | `0x40aa0b` | **COPY** | `(ram, 0x9654d0, 4)` | `(ram, 0x9654d0, 4)` | Direct copy/assignment of a value |
| 845 | `0x40aa0b` | **COPY** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4)` | Direct copy/assignment of a value |
| 846 | `0x40aa0b` | **COPY** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4)` | Direct copy/assignment of a value |
| 847 | `0x40aa0b` | **COPY** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2)` | Direct copy/assignment of a value |
| 848 | `0x40aa0b` | **COPY** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4)` | Direct copy/assignment of a value |
| 849 | `0x40aa0b` | **COPY** | `(ram, 0x8e4c00, 4)` | `(ram, 0x8e4c00, 4)` | Direct copy/assignment of a value |
| 850 | `0x40aa0b` | **COPY** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4)` | Direct copy/assignment of a value |
| 851 | `0x40aa0b` | **COPY** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4)` | Direct copy/assignment of a value |
| 852 | `0x40aa0b` | **COPY** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4)` | Direct copy/assignment of a value |
| 853 | `0x40aa0b` | **COPY** | `(ram, 0x9654cc, 4)` | `(ram, 0x9654cc, 4)` | Direct copy/assignment of a value |
| 854 | `0x40aa0b` | **COPY** | `(ram, 0x9654d0, 4)` | `(ram, 0x9654d0, 4)` | Direct copy/assignment of a value |
| 855 | `0x40aa0b` | **COPY** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4)` | Direct copy/assignment of a value |
| 856 | `0x40aa0b` | **COPY** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4)` | Direct copy/assignment of a value |
| 857 | `0x40aa0b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 858 | `0x40aa0b` | **COPY** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2)` | Direct copy/assignment of a value |
| 859 | `0x40aa0b` | **COPY** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4)` | Direct copy/assignment of a value |
| 860 | `0x40aa0b` | **COPY** | `(ram, 0x8e4c00, 4)` | `(ram, 0x8e4c00, 4)` | Direct copy/assignment of a value |
| 861 | `0x40aa0b` | **COPY** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4)` | Direct copy/assignment of a value |
| 862 | `0x40aa0b` | **COPY** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4)` | Direct copy/assignment of a value |
| 863 | `0x40aa0b` | **COPY** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4)` | Direct copy/assignment of a value |
| 864 | `0x40aa0b` | **COPY** | `(ram, 0x9654cc, 4)` | `(ram, 0x9654cc, 4)` | Direct copy/assignment of a value |
| 865 | `0x40aa0b` | **COPY** | `(ram, 0x9654d0, 4)` | `(ram, 0x9654d0, 4)` | Direct copy/assignment of a value |
| 866 | `0x40aa0b` | **COPY** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4)` | Direct copy/assignment of a value |
| 867 | `0x40aa0b` | **COPY** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4)` | Direct copy/assignment of a value |
| 868 | `0x40aa0b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **STORE** | Store value to memory address |
| **INT_MULT** | Integer multiplication |
| **BRANCH** | Unconditional jump to target address |
| **INT_SREM** | Signed integer remainder / modulo |
| **INT_LEFT** | Left bit shift |
| **INT_SDIV** | Signed integer division |
| **INT_SUB** | Integer subtraction |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **RETURN** | Return from current function |