_Part 2 of 4_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 774 | `0x4fbed6` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x833, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x4fbed6` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x833, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x4fbed6` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x833, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x4fbed6` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x833, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x4fbed6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x833, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 779 | `0x4fbedb` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 780 | `0x4fbedc` | **SUBPIECE** | `(register, 0x1c, 2)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 781 | `0x4fbee0` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 2), (const, 0xc, 2)` | Signed integer less-than (<) |
| 782 | `0x4fbee0` | **CBRANCH** | `` | `(ram, 0x4fbed3, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 783 | `0x4fbee5` | **INT_ADD** | `(unique, 0x10000c51, 4)` | `(register, 0x4, 4), (const, 0xa9, 4)` | Integer addition |
| 784 | `0x4fbee5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 785 | `0x4fbee5` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x856, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x4fbee5` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x856, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x4fbee5` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x4fbee5` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x4fbee5` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x4fbee5` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x4fbee5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x4fbee5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c51, 4)` | Type cast without changing bit representation |
| | | | | | |
| 793 | `0x4fbeee` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 794 | `0x4fbeee` | **COPY** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2)` | Direct copy/assignment of a value |
| 795 | `0x4fbeee` | **COPY** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2)` | Direct copy/assignment of a value |
| 796 | `0x4fbeee` | **COPY** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4)` | Direct copy/assignment of a value |
| 797 | `0x4fbeee` | **COPY** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4)` | Direct copy/assignment of a value |
| 798 | `0x4fbeee` | **COPY** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4)` | Direct copy/assignment of a value |
| 799 | `0x4fbeee` | **COPY** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4)` | Direct copy/assignment of a value |
| 800 | `0x4fbeee` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 801 | `0x4fbef3` | **CBRANCH** | `` | `(ram, 0x4fbf37, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 802 | `0x4fbef5` | **INT_ADD** | `(unique, 0x10000d07, 4)` | `(register, 0x4, 4), (const, 0x100, 4)` | Integer addition |
| 803 | `0x4fbef5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 804 | `0x4fbef5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d07, 4)` | Type cast without changing bit representation |
| | | | | | |
| 805 | `0x4fbefb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 806 | `0x4fbefd` | **CBRANCH** | `` | `(ram, 0x4fbf1d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 807 | `0x4fbf03` | **CALL** | `` | `(ram, 0x4ef2b0, 8), (const, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 808 | `0x4fbf03` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x4fbf03` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x4fbf03` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x4fbf03` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x4fbf03` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x4fbf03` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x4fbf03` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 815 | `0x4fbf0e` | **CALL** | `` | `(ram, 0x4ef1c0, 8)` | Direct function call |
| 816 | `0x4fbf0e` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x4fbf0e` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x4fbf0e` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x4fbf0e` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x4fbf0e` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x4fbf0e` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x4fbf0e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 823 | `0x4fbf13` | **INT_ADD** | `(unique, 0x10000d0b, 4)` | `(register, 0x4, 4), (const, 0x100, 4)` | Integer addition |
| 824 | `0x4fbf13` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 825 | `0x4fbf13` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x88b, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x4fbf13` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x88b, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x4fbf13` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x4fbf13` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x4fbf13` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x4fbf13` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x4fbf13` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x4fbf13` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d0b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 833 | `0x4fbf1d` | **INT_ADD** | `(unique, 0x10000d0f, 4)` | `(register, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 834 | `0x4fbf1d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 835 | `0x4fbf1d` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x4fbf1d` | **MULTIEQUAL** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (ram, 0x8cbc54, 2)` | SSA phi-node: merge values from multiple contro... |
| 837 | `0x4fbf1d` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x4fbf1d` | **MULTIEQUAL** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (ram, 0x8cbc8c, 2)` | SSA phi-node: merge values from multiple contro... |
| 839 | `0x4fbf1d` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x4fbf1d` | **MULTIEQUAL** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (ram, 0x8cbc90, 4)` | SSA phi-node: merge values from multiple contro... |
| 841 | `0x4fbf1d` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x4fbf1d` | **MULTIEQUAL** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (ram, 0x8cbd30, 4)` | SSA phi-node: merge values from multiple contro... |
| 843 | `0x4fbf1d` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x4fbf1d` | **MULTIEQUAL** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (ram, 0x8cbd34, 4)` | SSA phi-node: merge values from multiple contro... |
| 845 | `0x4fbf1d` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x4fbf1d` | **MULTIEQUAL** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (ram, 0x8cbd38, 4)` | SSA phi-node: merge values from multiple contro... |
| 847 | `0x4fbf1d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x4fbf1d` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 849 | `0x4fbf1d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d0f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 850 | `0x4fbf27` | **INT_ADD** | `(unique, 0x10000d13, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 851 | `0x4fbf27` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 852 | `0x4fbf27` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d13, 4)` | Type cast without changing bit representation |
| | | | | | |
| 853 | `0x4fbf2b` | **INT_SBORROW** | `(register, 0x20b, 1)` | `(unique, 0x17100, 2), (ram, 0x8cbc54, 2)` | Produce signed borrow flag from subtraction |
| 854 | `0x4fbf2b` | **INT_SUB** | `(unique, 0x67200, 2)` | `(unique, 0x17100, 2), (ram, 0x8cbc54, 2)` | Integer subtraction |
| 855 | `0x4fbf2b` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x67200, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 856 | `0x4fbf2b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (ram, 0x8cbc54, 2)` | Integer equality comparison (==) |
| | | | | | |
| 857 | `0x4fbf32` | **BRANCH** | `` | `(ram, 0x4fc54a, 1)` | Unconditional jump to target address |
| | | | | | |
| 858 | `0x4fbf37` | **INT_ADD** | `(unique, 0x10000c55, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 859 | `0x4fbf37` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 860 | `0x4fbf37` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c55, 4)` | Type cast without changing bit representation |
| | | | | | |
| 861 | `0x4fbf3c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 862 | `0x4fbf3c` | **CBRANCH** | `` | `(ram, 0x4fc1ab, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 863 | `0x4fbf45` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4f4f70, 8), (stack, 0x4, 4)` | Direct function call |
| 864 | `0x4fbf45` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x922, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x4fbf45` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x922, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x4fbf45` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x922, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x4fbf45` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x922, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x4fbf45` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x922, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x4fbf45` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x922, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x4fbf45` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x922, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 871 | `0x4fbf4a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 872 | `0x4fbf4c` | **CBRANCH** | `` | `(ram, 0x4fc177, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 873 | `0x4fbf55` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4f4ff0, 8), (stack, 0x4, 4)` | Direct function call |
| 874 | `0x4fbf55` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x934, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x4fbf55` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x934, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x4fbf55` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x934, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x4fbf55` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x934, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x4fbf55` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x934, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x4fbf55` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x934, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x4fbf55` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x934, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 881 | `0x4fbf5a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 882 | `0x4fbf5c` | **CBRANCH** | `` | `(ram, 0x4fc177, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 883 | `0x4fbf63` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4f4ff0, 8), (stack, 0x4, 4)` | Direct function call |
| 884 | `0x4fbf63` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x4fbf63` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x4fbf63` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x4fbf63` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x4fbf63` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x4fbf63` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x4fbf63` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 891 | `0x4fbf68` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 892 | `0x4fbf6a` | **CBRANCH** | `` | `(ram, 0x4fc143, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 893 | `0x4fbf70` | **INT_ADD** | `(unique, 0x10000c65, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 894 | `0x4fbf70` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 895 | `0x4fbf70` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c65, 4)` | Type cast without changing bit representation |
| | | | | | |
| 896 | `0x4fbf7b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(ram, 0x8cbc54, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 897 | `0x4fbf7b` | **CBRANCH** | `` | `(ram, 0x4fc143, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 898 | `0x4fbf87` | **INT_ADD** | `(unique, 0x10000c69, 4)` | `(stack, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 899 | `0x4fbf87` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 900 | `0x4fbf87` | **FLOAT_ADD** | `(unique, 0x100009bb, 4)` | `(ram, 0x8cbd30, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 901 | `0x4fbf87` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c69, 4)` | Type cast without changing bit representation |
| | | | | | |
| 902 | `0x4fbf8a` | **INT_ADD** | `(unique, 0x10000c6d, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 903 | `0x4fbf8a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 904 | `0x4fbf8a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100009bb, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 905 | `0x4fbf8a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c6d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 906 | `0x4fbf92` | **CBRANCH** | `` | `(ram, 0x4fc0ab, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 907 | `0x4fbf98` | **INT_ADD** | `(unique, 0x10000c71, 4)` | `(stack, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 908 | `0x4fbf98` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 909 | `0x4fbf98` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c71, 4)` | Type cast without changing bit representation |
| | | | | | |
| 910 | `0x4fbf9c` | **INT_ADD** | `(unique, 0x10000c75, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 911 | `0x4fbf9c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 912 | `0x4fbf9c` | **INT_ZEXT** | `(register, 0x4, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 913 | `0x4fbf9c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c75, 4)` | Type cast without changing bit representation |
| | | | | | |
| 914 | `0x4fbfa0` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000c79, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 915 | `0x4fbfa0` | **CBRANCH** | `` | `(ram, 0x4fc0ab, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 916 | `0x4fbfa0` | **CAST** | `(unique, 0x10000c79, 2)` | `(register, 0x4, 2)` | Type cast without changing bit representation |
| | | | | | |
| 917 | `0x4fbfa6` | **INT_ADD** | `(unique, 0x10000c7b, 4)` | `(register, 0x4, 4), (const, 0xd0, 4)` | Integer addition |
| 918 | `0x4fbfa6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 919 | `0x4fbfa6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c7b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 920 | `0x4fbfac` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(ram, 0xb7cb84, 4), (unique, 0x17200, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 921 | `0x4fbfb2` | **CBRANCH** | `` | `(ram, 0x4fc0ab, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 922 | `0x4fbfb8` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x72ddd0, 8)` | Direct function call |
| 923 | `0x4fbfb8` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x4fbfb8` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x4fbfb8` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x4fbfb8` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x4fbfb8` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x4fbfb8` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x4fbfb8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 930 | `0x4fbfbd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 931 | `0x4fbfbf` | **CBRANCH** | `` | `(ram, 0x4fc0ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 932 | `0x4fbfc7` | **INT_ADD** | `(unique, 0x10000c7f, 4)` | `(register, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 933 | `0x4fbfc7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 934 | `0x4fbfc7` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x4fbfc7` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x4fbfc7` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x4fbfc7` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x4fbfc7` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x4fbfc7` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x4fbfc7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0x4fbfc7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c7f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 942 | `0x4fbfcd` | **INT_ADD** | `(unique, 0x10000c83, 4)` | `(register, 0x4, 4), (const, 0x100, 4)` | Integer addition |
| 943 | `0x4fbfcd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 944 | `0x4fbfcd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c83, 4)` | Type cast without changing bit representation |
| | | | | | |
| 945 | `0x4fbfd3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 946 | `0x4fbfd5` | **CBRANCH** | `` | `(ram, 0x4fbff0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 947 | `0x4fbfda` | **CALL** | `` | `(ram, 0x4ef2b0, 8), (const, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 948 | `0x4fbfda` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x4fbfda` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x4fbfda` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0x4fbfda` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x4fbfda` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified thro... |
| 953 | `0x4fbfda` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified thro... |
| 954 | `0x4fbfda` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 955 | `0x4fbfe5` | **CALL** | `` | `(ram, 0x4ef1c0, 8)` | Direct function call |
| 956 | `0x4fbfe5` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x9ef, 4)` | Indirect effect: value implicitly modified thro... |
| 957 | `0x4fbfe5` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x9ef, 4)` | Indirect effect: value implicitly modified thro... |
| 958 | `0x4fbfe5` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x9ef, 4)` | Indirect effect: value implicitly modified thro... |
| 959 | `0x4fbfe5` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x9ef, 4)` | Indirect effect: value implicitly modified thro... |
| 960 | `0x4fbfe5` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x9ef, 4)` | Indirect effect: value implicitly modified thro... |
| 961 | `0x4fbfe5` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x9ef, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x4fbfe5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 963 | `0x4fbfea` | **INT_ADD** | `(unique, 0x10000c87, 4)` | `(register, 0x4, 4), (const, 0x100, 4)` | Integer addition |
| 964 | `0x4fbfea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 965 | `0x4fbfea` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x9f2, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x4fbfea` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x9f2, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x4fbfea` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x9f2, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x4fbfea` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x9f2, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x4fbfea` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x9f2, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x4fbfea` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x9f2, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x4fbfea` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9f2, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x4fbfea` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c87, 4)` | Type cast without changing bit representation |
| | | | | | |
| 973 | `0x4fbff0` | **INT_ADD** | `(unique, 0x10000c8b, 4)` | `(register, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 974 | `0x4fbff0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 975 | `0x4fbff0` | **MULTIEQUAL** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (ram, 0x8cbc54, 2)` | SSA phi-node: merge values from multiple contro... |
| 976 | `0x4fbff0` | **MULTIEQUAL** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (ram, 0x8cbc8c, 2)` | SSA phi-node: merge values from multiple contro... |
| 977 | `0x4fbff0` | **MULTIEQUAL** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (ram, 0x8cbc90, 4)` | SSA phi-node: merge values from multiple contro... |
| 978 | `0x4fbff0` | **MULTIEQUAL** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (ram, 0x8cbd30, 4)` | SSA phi-node: merge values from multiple contro... |
| 979 | `0x4fbff0` | **MULTIEQUAL** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (ram, 0x8cbd34, 4)` | SSA phi-node: merge values from multiple contro... |
| 980 | `0x4fbff0` | **MULTIEQUAL** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (ram, 0x8cbd38, 4)` | SSA phi-node: merge values from multiple contro... |
| 981 | `0x4fbff0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 982 | `0x4fbff0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c8b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 983 | `0x4fbff6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 984 | `0x4fbff8` | **CBRANCH** | `` | `(ram, 0x4fc003, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 985 | `0x4fbffa` | **INT_ADD** | `(unique, 0x10000ca7, 4)` | `(register, 0x4, 4), (const, 0xaa, 4)` | Integer addition |
| 986 | `0x4fbffa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 987 | `0x4fbffa` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0xa02, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x4fbffa` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0xa02, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x4fbffa` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0xa02, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x4fbffa` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0xa02, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x4fbffa` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0xa02, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x4fbffa` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0xa02, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x4fbffa` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa02, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x4fbffa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ca7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 995 | `0x4fc001` | **BRANCH** | `` | `(ram, 0x4fc067, 1)` | Unconditional jump to target address |
| | | | | | |
| 996 | `0x4fc003` | **INT_ADD** | `(unique, 0x10000c8f, 4)` | `(stack, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 997 | `0x4fc003` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 998 | `0x4fc003` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c8f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 999 | `0x4fc008` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1000 | `0x4fc00b` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Unsigned integer less-than (<) |
| 1001 | `0x4fc00b` | **CBRANCH** | `` | `(ram, 0x4fc012, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1002 | `0x4fc00d` | **COPY** | `(register, 0x4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1003 | `0x4fc012` | **INT_ADD** | `(unique, 0x10000c93, 4)` | `(register, 0x4, 4), (const, 0xaa, 4)` | Integer addition |
| 1004 | `0x4fc012` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1005 | `0x4fc012` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 1006 | `0x4fc012` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1007 | `0x4fc012` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c93, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1008 | `0x4fc01b` | **INT_LESS** | `(unique, 0x18900, 1)` | `(register, 0x4, 4), (register, 0xc, 4)` | Unsigned integer less-than (<) |
| 1009 | `0x4fc01b` | **CBRANCH** | `` | `(ram, 0x4fc02d, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 1010 | `0x4fc01b` | **COPY** | `(unique, 0x10000adb, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1011 | `0x4fc01f` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Unsigned integer less-than (<) |
| 1012 | `0x4fc01f` | **CBRANCH** | `` | `(ram, 0x4fc026, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1013 | `0x4fc021` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1014 | `0x4fc024` | **BRANCH** | `` | `(ram, 0x4fc02f, 1)` | Unconditional jump to target address |
| 1015 | `0x4fc024` | **COPY** | `(unique, 0x10000ad3, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1016 | `0x4fc026` | **COPY** | `(register, 0x8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1017 | `0x4fc02b` | **BRANCH** | `` | `(ram, 0x4fc02f, 1)` | Unconditional jump to target address |
| 1018 | `0x4fc02b` | **COPY** | `(unique, 0x10000ad7, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1019 | `0x4fc02f` | **INT_ADD** | `(unique, 0x10000c97, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1020 | `0x4fc02f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1021 | `0x4fc02f` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000ad3, 4), (unique, 0x10000ad7, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1022 | `0x4fc02f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c97, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1023 | `0x4fc032` | **INT_ADD** | `(unique, 0x10000c9b, 4)` | `(unique, 0x17200, 4), (const, 0x4a, 4)` | Integer addition |
| 1024 | `0x4fc032` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1025 | `0x4fc032` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 1026 | `0x4fc032` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c9b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1027 | `0x4fc036` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 1028 | `0x4fc039` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000c9f, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 1029 | `0x4fc039` | **CBRANCH** | `` | `(ram, 0x4fc05f, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 1030 | `0x4fc039` | **CAST** | `(unique, 0x10000c9f, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1031 | `0x4fc03d` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1032 | `0x4fc040` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Unsigned integer less-than (<) |
| 1033 | `0x4fc040` | **CBRANCH** | `` | `(ram, 0x4fc047, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1034 | `0x4fc042` | **COPY** | `(register, 0x4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1035 | `0x4fc047` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1036 | `0x4fc049` | **INT_LESS** | `(unique, 0x18900, 1)` | `(register, 0x4, 4), (register, 0xc, 4)` | Unsigned integer less-than (<) |
| 1037 | `0x4fc049` | **CBRANCH** | `` | `(ram, 0x4fc05b, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 1038 | `0x4fc049` | **COPY** | `(unique, 0x10000ae1, 1)` | `(unique, 0x17000, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1039 | `0x4fc04d` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Unsigned integer less-than (<) |
| 1040 | `0x4fc04d` | **CBRANCH** | `` | `(ram, 0x4fc054, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 1041 | `0x4fc04d` | **COPY** | `(unique, 0x10000ae2, 1)` | `(unique, 0x17000, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1042 | `0x4fc054` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1043 | `0x4fc059` | **BRANCH** | `` | `(ram, 0x4fc061, 1)` | Unconditional jump to target address |
| 1044 | `0x4fc059` | **COPY** | `(unique, 0x10000adf, 1)` | `(register, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1045 | `0x4fc05f` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1046 | `0x4fc05f` | **COPY** | `(unique, 0x10000ae0, 1)` | `(register, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1047 | `0x4fc061` | **INT_ADD** | `(unique, 0x10000ca3, 4)` | `(register, 0x4, 4), (const, 0xaa, 4)` | Integer addition |
| 1048 | `0x4fc061` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 1049 | `0x4fc061` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(unique, 0x10000adf, 1), (unique, 0x10000ae0, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1050 | `0x4fc061` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0xad0, 4)` | Indirect effect: value implicitly modified thro... |
| 1051 | `0x4fc061` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0xad0, 4)` | Indirect effect: value implicitly modified thro... |
| 1052 | `0x4fc061` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified thro... |
| 1053 | `0x4fc061` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified thro... |
| 1054 | `0x4fc061` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified thro... |
| 1055 | `0x4fc061` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified thro... |
| 1056 | `0x4fc061` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified thro... |
| 1057 | `0x4fc061` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ca3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1058 | `0x4fc067` | **MULTIEQUAL** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (ram, 0x8cbc54, 2)` | SSA phi-node: merge values from multiple contro... |
| 1059 | `0x4fc067` | **MULTIEQUAL** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (ram, 0x8cbc8c, 2)` | SSA phi-node: merge values from multiple contro... |
| 1060 | `0x4fc067` | **MULTIEQUAL** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (ram, 0x8cbc90, 4)` | SSA phi-node: merge values from multiple contro... |
| 1061 | `0x4fc067` | **MULTIEQUAL** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (ram, 0x8cbd30, 4)` | SSA phi-node: merge values from multiple contro... |
| 1062 | `0x4fc067` | **MULTIEQUAL** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (ram, 0x8cbd34, 4)` | SSA phi-node: merge values from multiple contro... |
| 1063 | `0x4fc067` | **MULTIEQUAL** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (ram, 0x8cbd38, 4)` | SSA phi-node: merge values from multiple contro... |
| 1064 | `0x4fc067` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1065 | `0x4fc06c` | **CALL** | `(unique, 0x10000cab, 10)` | `(ram, 0x4f5d00, 8), (stack, 0x4, 4), (const, 0x4, 4)` | Direct function call |
| 1066 | `0x4fc06c` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x4fc06c` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified thro... |
| 1068 | `0x4fc06c` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified thro... |
| 1069 | `0x4fc06c` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified thro... |
| 1070 | `0x4fc06c` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified thro... |
| 1071 | `0x4fc06c` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified thro... |
| 1072 | `0x4fc06c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified thro... |
| 1073 | `0x4fc06c` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000cab, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1074 | `0x4fc072` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1075 | `0x4fc078` | **CALL** | `(unique, 0x10000cb5, 10)` | `(ram, 0x4f8070, 8), (stack, 0x4, 4), (const, 0x4, 4)` | Direct function call |
| 1076 | `0x4fc078` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0xa23, 4)` | Indirect effect: value implicitly modified thro... |
| 1077 | `0x4fc078` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0xa23, 4)` | Indirect effect: value implicitly modified thro... |
| 1078 | `0x4fc078` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0xa23, 4)` | Indirect effect: value implicitly modified thro... |
| 1079 | `0x4fc078` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0xa23, 4)` | Indirect effect: value implicitly modified thro... |
| 1080 | `0x4fc078` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0xa23, 4)` | Indirect effect: value implicitly modified thro... |
| 1081 | `0x4fc078` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0xa23, 4)` | Indirect effect: value implicitly modified thro... |
| 1082 | `0x4fc078` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa23, 4)` | Indirect effect: value implicitly modified thro... |
| 1083 | `0x4fc078` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0xa900, 4), (const, 0xa23, 4)` | Indirect effect: value implicitly modified thro... |
| 1084 | `0x4fc078` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000cb5, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1085 | `0x4fc07e` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1086 | `0x4fc085` | **CALL** | `` | `(ram, 0x4f7a50, 8), (const, 0x4, 4), (unique, 0xa900, 4),...` | Direct function call |
| 1087 | `0x4fc085` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0xa37, 4)` | Indirect effect: value implicitly modified thro... |
| 1088 | `0x4fc085` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0xa37, 4)` | Indirect effect: value implicitly modified thro... |
| 1089 | `0x4fc085` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0xa37, 4)` | Indirect effect: value implicitly modified thro... |
| 1090 | `0x4fc085` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0xa37, 4)` | Indirect effect: value implicitly modified thro... |
| 1091 | `0x4fc085` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0xa37, 4)` | Indirect effect: value implicitly modified thro... |
| 1092 | `0x4fc085` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0xa37, 4)` | Indirect effect: value implicitly modified thro... |
| 1093 | `0x4fc085` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa37, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1094 | `0x4fc092` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7d0, 4)` | Integer addition |
| | | | | | |
| 1095 | `0x4fc099` | **INT_ADD** | `(unique, 0x10000cbf, 4)` | `(register, 0x4, 4), (const, 0xd4, 4)` | Integer addition |
| 1096 | `0x4fc099` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 1097 | `0x4fc099` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| 1098 | `0x4fc099` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| 1099 | `0x4fc099` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| 1100 | `0x4fc099` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| 1101 | `0x4fc099` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| 1102 | `0x4fc099` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| 1103 | `0x4fc099` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| 1104 | `0x4fc099` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000cbf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1105 | `0x4fc09f` | **INT_ADD** | `(unique, 0x10000cc3, 4)` | `(register, 0x4, 4), (const, 0xa9, 4)` | Integer addition |
| 1106 | `0x4fc09f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3, 1)` | Store value to memory address |
| 1107 | `0x4fc09f` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0xa53, 4)` | Indirect effect: value implicitly modified thro... |
| 1108 | `0x4fc09f` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0xa53, 4)` | Indirect effect: value implicitly modified thro... |
| 1109 | `0x4fc09f` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0xa53, 4)` | Indirect effect: value implicitly modified thro... |
| 1110 | `0x4fc09f` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0xa53, 4)` | Indirect effect: value implicitly modified thro... |
| 1111 | `0x4fc09f` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0xa53, 4)` | Indirect effect: value implicitly modified thro... |
| 1112 | `0x4fc09f` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0xa53, 4)` | Indirect effect: value implicitly modified thro... |
| 1113 | `0x4fc09f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa53, 4)` | Indirect effect: value implicitly modified thro... |
| 1114 | `0x4fc09f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000cc3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1115 | `0x4fc0a8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1116 | `0x4fc0a8` | **COPY** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2)` | Direct copy/assignment of a value |
| 1117 | `0x4fc0a8` | **COPY** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2)` | Direct copy/assignment of a value |
| 1118 | `0x4fc0a8` | **COPY** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4)` | Direct copy/assignment of a value |
| 1119 | `0x4fc0a8` | **COPY** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4)` | Direct copy/assignment of a value |
| 1120 | `0x4fc0a8` | **COPY** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4)` | Direct copy/assignment of a value |
| 1121 | `0x4fc0a8` | **COPY** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4)` | Direct copy/assignment of a value |
| 1122 | `0x4fc0a8` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1123 | `0x4fc0ab` | **INT_ADD** | `(unique, 0x10000cc7, 4)` | `(stack, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 1124 | `0x4fc0ab` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1125 | `0x4fc0ab` | **MULTIEQUAL** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (ram, 0x8cbc54, 2), (ram, 0x8cbc54, 2...` | SSA phi-node: merge values from multiple contro... |
| 1126 | `0x4fc0ab` | **MULTIEQUAL** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (ram, 0x8cbc8c, 2), (ram, 0x8cbc8c, 2...` | SSA phi-node: merge values from multiple contro... |
| 1127 | `0x4fc0ab` | **MULTIEQUAL** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (ram, 0x8cbc90, 4), (ram, 0x8cbc90, 4...` | SSA phi-node: merge values from multiple contro... |
| 1128 | `0x4fc0ab` | **MULTIEQUAL** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (ram, 0x8cbd30, 4), (ram, 0x8cbd30, 4...` | SSA phi-node: merge values from multiple contro... |
| 1129 | `0x4fc0ab` | **MULTIEQUAL** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (ram, 0x8cbd34, 4), (ram, 0x8cbd34, 4...` | SSA phi-node: merge values from multiple contro... |
| 1130 | `0x4fc0ab` | **MULTIEQUAL** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (ram, 0x8cbd38, 4), (ram, 0x8cbd38, 4...` | SSA phi-node: merge values from multiple contro... |
| 1131 | `0x4fc0ab` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1132 | `0x4fc0ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cc7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1133 | `0x4fc0ae` | **FLOAT_SUB** | `(unique, 0x100009d2, 4)` | `(unique, 0xa900, 4), (ram, 0x8cbc90, 4)` | Floating-point subtraction |
| | | | | | |
| 1134 | `0x4fc0b4` | **INT_ADD** | `(unique, 0x10000ccb, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 1135 | `0x4fc0b4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1136 | `0x4fc0b4` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0x100009d2, 4)` | Floating-point less-than-or-equal |
| 1137 | `0x4fc0b4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ccb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1138 | `0x4fc0b7` | **INT_ADD** | `(unique, 0x10000ccf, 4)` | `(register, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 1139 | `0x4fc0b7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1140 | `0x4fc0b7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ccf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1141 | `0x4fc0c2` | **CBRANCH** | `` | `(ram, 0x4fc0f0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1142 | `0x4fc0c4` | **INT_SEXT** | `(register, 0x0, 4)` | `(ram, 0x8cbc8c, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 1143 | `0x4fc0cb` | **FLOAT_ADD** | `(unique, 0x1000050b, 4)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 1144 | `0x4fc0d5` | **INT2FLOAT** | `(unique, 0x10000533, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 1145 | `0x4fc0dd` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000533, 4), (unique, 0x1000050b, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1146 | `0x4fc0e6` | **CBRANCH** | `` | `(ram, 0x4fc10b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 1147 | `0x4fc0e6` | **COPY** | `(unique, 0x10000ae3, 4)` | `(unique, 0x1000050b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1148 | `0x4fc0ee` | **BRANCH** | `` | `(ram, 0x4fc10b, 1)` | Unconditional jump to target address |
| 1149 | `0x4fc0ee` | **COPY** | `(unique, 0x10000ae7, 4)` | `(unique, 0x10000533, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1150 | `0x4fc0f0` | **FLOAT_SUB** | `(unique, 0x10000507, 4)` | `(unique, 0xa900, 4), (const, 0x3e800000, 4)` | Floating-point subtraction |
| | | | | | |
| 1151 | `0x4fc0fe` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000507, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1152 | `0x4fc101` | **CBRANCH** | `` | `(ram, 0x4fc10b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1153 | `0x4fc105` | **COPY** | `(unique, 0x1000051b, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1154 | `0x4fc10b` | **MULTIEQUAL** | `(unique, 0x10000517, 4)` | `(unique, 0x10000ae3, 4), (unique, 0x10000ae7, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1155 | `0x4fc10d` | **INT_ADD** | `(unique, 0x10000cd3, 4)` | `(register, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 1156 | `0x4fc10d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100005...` | Store value to memory address |
| 1157 | `0x4fc10d` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0xb7e, 4)` | Indirect effect: value implicitly modified thro... |
| 1158 | `0x4fc10d` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0xb7e, 4)` | Indirect effect: value implicitly modified thro... |
| 1159 | `0x4fc10d` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0xb7e, 4)` | Indirect effect: value implicitly modified thro... |
| 1160 | `0x4fc10d` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0xb7e, 4)` | Indirect effect: value implicitly modified thro... |
| 1161 | `0x4fc10d` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0xb7e, 4)` | Indirect effect: value implicitly modified thro... |
| 1162 | `0x4fc10d` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0xb7e, 4)` | Indirect effect: value implicitly modified thro... |
| 1163 | `0x4fc10d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb7e, 4)` | Indirect effect: value implicitly modified thro... |
| 1164 | `0x4fc10d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000cd3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1165 | `0x4fc116` | **CALL** | `(unique, 0x10000cd7, 10)` | `(ram, 0x4f5d00, 8), (stack, 0x4, 4), (const, 0x3, 4)` | Direct function call |
| 1166 | `0x4fc116` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0xb8c, 4)` | Indirect effect: value implicitly modified thro... |
| 1167 | `0x4fc116` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0xb8c, 4)` | Indirect effect: value implicitly modified thro... |
| 1168 | `0x4fc116` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0xb8c, 4)` | Indirect effect: value implicitly modified thro... |
| 1169 | `0x4fc116` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0xb8c, 4)` | Indirect effect: value implicitly modified thro... |
| 1170 | `0x4fc116` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0xb8c, 4)` | Indirect effect: value implicitly modified thro... |
| 1171 | `0x4fc116` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0xb8c, 4)` | Indirect effect: value implicitly modified thro... |
| 1172 | `0x4fc116` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb8c, 4)` | Indirect effect: value implicitly modified thro... |
| 1173 | `0x4fc116` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000cd7, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1174 | `0x4fc11c` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1175 | `0x4fc122` | **CALL** | `(unique, 0x10000ce1, 10)` | `(ram, 0x4f8070, 8), (stack, 0x4, 4), (const, 0x3, 4)` | Direct function call |
| 1176 | `0x4fc122` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0xba2, 4)` | Indirect effect: value implicitly modified thro... |
| 1177 | `0x4fc122` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0xba2, 4)` | Indirect effect: value implicitly modified thro... |
| 1178 | `0x4fc122` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0xba2, 4)` | Indirect effect: value implicitly modified thro... |
| 1179 | `0x4fc122` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0xba2, 4)` | Indirect effect: value implicitly modified thro... |
| 1180 | `0x4fc122` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0xba2, 4)` | Indirect effect: value implicitly modified thro... |
| 1181 | `0x4fc122` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0xba2, 4)` | Indirect effect: value implicitly modified thro... |
| 1182 | `0x4fc122` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xba2, 4)` | Indirect effect: value implicitly modified thro... |
| 1183 | `0x4fc122` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0xa900, 4), (const, 0xba2, 4)` | Indirect effect: value implicitly modified thro... |
| 1184 | `0x4fc122` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000ce1, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1185 | `0x4fc128` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1186 | `0x4fc12f` | **CALL** | `` | `(ram, 0x4f56d0, 8), (const, 0x3, 4), (unique, 0xa900, 4),...` | Direct function call |
| 1187 | `0x4fc12f` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0xbb6, 4)` | Indirect effect: value implicitly modified thro... |
| 1188 | `0x4fc12f` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0xbb6, 4)` | Indirect effect: value implicitly modified thro... |
| 1189 | `0x4fc12f` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0xbb6, 4)` | Indirect effect: value implicitly modified thro... |
| 1190 | `0x4fc12f` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0xbb6, 4)` | Indirect effect: value implicitly modified thro... |
| 1191 | `0x4fc12f` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0xbb6, 4)` | Indirect effect: value implicitly modified thro... |
| 1192 | `0x4fc12f` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0xbb6, 4)` | Indirect effect: value implicitly modified thro... |
| 1193 | `0x4fc12f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbb6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1194 | `0x4fc137` | **INT_ADD** | `(unique, 0x10000ceb, 4)` | `(register, 0x4, 4), (const, 0xa9, 4)` | Integer addition |
| 1195 | `0x4fc137` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x5, 1)` | Store value to memory address |
| 1196 | `0x4fc137` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0xbc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1197 | `0x4fc137` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0xbc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1198 | `0x4fc137` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0xbc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1199 | `0x4fc137` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0xbc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1200 | `0x4fc137` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0xbc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1201 | `0x4fc137` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0xbc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1202 | `0x4fc137` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1203 | `0x4fc137` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ceb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1204 | `0x4fc140` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1205 | `0x4fc140` | **COPY** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2)` | Direct copy/assignment of a value |
| 1206 | `0x4fc140` | **COPY** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2)` | Direct copy/assignment of a value |
| 1207 | `0x4fc140` | **COPY** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4)` | Direct copy/assignment of a value |
| 1208 | `0x4fc140` | **COPY** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4)` | Direct copy/assignment of a value |
| 1209 | `0x4fc140` | **COPY** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4)` | Direct copy/assignment of a value |
| 1210 | `0x4fc140` | **COPY** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4)` | Direct copy/assignment of a value |
| 1211 | `0x4fc140` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1212 | `0x4fc145` | **INT_ADD** | `(unique, 0x10000cef, 4)` | `(register, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 1213 | `0x4fc145` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 1214 | `0x4fc145` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0xc14, 4)` | Indirect effect: value implicitly modified thro... |
| 1215 | `0x4fc145` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0xc14, 4)` | Indirect effect: value implicitly modified thro... |
| 1216 | `0x4fc145` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0xc14, 4)` | Indirect effect: value implicitly modified thro... |
| 1217 | `0x4fc145` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0xc14, 4)` | Indirect effect: value implicitly modified thro... |
| 1218 | `0x4fc145` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0xc14, 4)` | Indirect effect: value implicitly modified thro... |
| 1219 | `0x4fc145` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0xc14, 4)` | Indirect effect: value implicitly modified thro... |
| 1220 | `0x4fc145` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc14, 4)` | Indirect effect: value implicitly modified thro... |
| 1221 | `0x4fc145` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000cef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1222 | `0x4fc14b` | **INT_ADD** | `(unique, 0x10000cf3, 4)` | `(register, 0x4, 4), (const, 0x100, 4)` | Integer addition |
| 1223 | `0x4fc14b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1224 | `0x4fc14b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000cf3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1225 | `0x4fc151` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1226 | `0x4fc153` | **CBRANCH** | `` | `(ram, 0x4fc997, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1227 | `0x4fc15c` | **CALL** | `` | `(ram, 0x4ef2b0, 8), (const, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 1228 | `0x4fc15c` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified thro... |
| 1229 | `0x4fc15c` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified thro... |
| 1230 | `0x4fc15c` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified thro... |
| 1231 | `0x4fc15c` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified thro... |
| 1232 | `0x4fc15c` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified thro... |
| 1233 | `0x4fc15c` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified thro... |
| 1234 | `0x4fc15c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1235 | `0x4fc167` | **CALL** | `` | `(ram, 0x4ef1c0, 8)` | Direct function call |
| 1236 | `0x4fc167` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0xc31, 4)` | Indirect effect: value implicitly modified thro... |
| 1237 | `0x4fc167` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0xc31, 4)` | Indirect effect: value implicitly modified thro... |
| 1238 | `0x4fc167` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0xc31, 4)` | Indirect effect: value implicitly modified thro... |
| 1239 | `0x4fc167` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0xc31, 4)` | Indirect effect: value implicitly modified thro... |
| 1240 | `0x4fc167` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0xc31, 4)` | Indirect effect: value implicitly modified thro... |
| 1241 | `0x4fc167` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0xc31, 4)` | Indirect effect: value implicitly modified thro... |
| 1242 | `0x4fc167` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc31, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1243 | `0x4fc16c` | **INT_ADD** | `(unique, 0x10000cf7, 4)` | `(register, 0x4, 4), (const, 0x100, 4)` | Integer addition |
| 1244 | `0x4fc16c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 1245 | `0x4fc16c` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0xc34, 4)` | Indirect effect: value implicitly modified thro... |
| 1246 | `0x4fc16c` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0xc34, 4)` | Indirect effect: value implicitly modified thro... |
| 1247 | `0x4fc16c` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0xc34, 4)` | Indirect effect: value implicitly modified thro... |
| 1248 | `0x4fc16c` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0xc34, 4)` | Indirect effect: value implicitly modified thro... |
| 1249 | `0x4fc16c` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0xc34, 4)` | Indirect effect: value implicitly modified thro... |
| 1250 | `0x4fc16c` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0xc34, 4)` | Indirect effect: value implicitly modified thro... |
| 1251 | `0x4fc16c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc34, 4)` | Indirect effect: value implicitly modified thro... |
| 1252 | `0x4fc16c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000cf7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1253 | `0x4fc172` | **BRANCH** | `` | `(ram, 0x4fc997, 1)` | Unconditional jump to target address |
| | | | | | |
| 1254 | `0x4fc177` | **MULTIEQUAL** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (ram, 0x8cbc54, 2)` | SSA phi-node: merge values from multiple contro... |
| 1255 | `0x4fc177` | **MULTIEQUAL** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (ram, 0x8cbc8c, 2)` | SSA phi-node: merge values from multiple contro... |
| 1256 | `0x4fc177` | **MULTIEQUAL** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (ram, 0x8cbc90, 4)` | SSA phi-node: merge values from multiple contro... |
| 1257 | `0x4fc177` | **MULTIEQUAL** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (ram, 0x8cbd30, 4)` | SSA phi-node: merge values from multiple contro... |
| 1258 | `0x4fc177` | **MULTIEQUAL** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (ram, 0x8cbd34, 4)` | SSA phi-node: merge values from multiple contro... |
| 1259 | `0x4fc177` | **MULTIEQUAL** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (ram, 0x8cbd38, 4)` | SSA phi-node: merge values from multiple contro... |
| 1260 | `0x4fc177` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1261 | `0x4fc179` | **INT_ADD** | `(unique, 0x10000c59, 4)` | `(register, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 1262 | `0x4fc179` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 1263 | `0x4fc179` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0xc42, 4)` | Indirect effect: value implicitly modified thro... |
| 1264 | `0x4fc179` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0xc42, 4)` | Indirect effect: value implicitly modified thro... |
| 1265 | `0x4fc179` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0xc42, 4)` | Indirect effect: value implicitly modified thro... |
| 1266 | `0x4fc179` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0xc42, 4)` | Indirect effect: value implicitly modified thro... |
| 1267 | `0x4fc179` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0xc42, 4)` | Indirect effect: value implicitly modified thro... |
| 1268 | `0x4fc179` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0xc42, 4)` | Indirect effect: value implicitly modified thro... |
| 1269 | `0x4fc179` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc42, 4)` | Indirect effect: value implicitly modified thro... |
| 1270 | `0x4fc179` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c59, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1271 | `0x4fc17f` | **INT_ADD** | `(unique, 0x10000c5d, 4)` | `(register, 0x4, 4), (const, 0x100, 4)` | Integer addition |
| 1272 | `0x4fc17f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1273 | `0x4fc17f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c5d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1274 | `0x4fc185` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1275 | `0x4fc187` | **CBRANCH** | `` | `(ram, 0x4fc53f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1276 | `0x4fc190` | **CALL** | `` | `(ram, 0x4ef2b0, 8), (const, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 1277 | `0x4fc190` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0xc59, 4)` | Indirect effect: value implicitly modified thro... |
| 1278 | `0x4fc190` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0xc59, 4)` | Indirect effect: value implicitly modified thro... |
| 1279 | `0x4fc190` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0xc59, 4)` | Indirect effect: value implicitly modified thro... |
| 1280 | `0x4fc190` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0xc59, 4)` | Indirect effect: value implicitly modified thro... |
| 1281 | `0x4fc190` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0xc59, 4)` | Indirect effect: value implicitly modified thro... |
| 1282 | `0x4fc190` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0xc59, 4)` | Indirect effect: value implicitly modified thro... |
| 1283 | `0x4fc190` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc59, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1284 | `0x4fc19b` | **CALL** | `` | `(ram, 0x4ef1c0, 8)` | Direct function call |
| 1285 | `0x4fc19b` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0xc5f, 4)` | Indirect effect: value implicitly modified thro... |
| 1286 | `0x4fc19b` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0xc5f, 4)` | Indirect effect: value implicitly modified thro... |
| 1287 | `0x4fc19b` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0xc5f, 4)` | Indirect effect: value implicitly modified thro... |
| 1288 | `0x4fc19b` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0xc5f, 4)` | Indirect effect: value implicitly modified thro... |
| 1289 | `0x4fc19b` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0xc5f, 4)` | Indirect effect: value implicitly modified thro... |
| 1290 | `0x4fc19b` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0xc5f, 4)` | Indirect effect: value implicitly modified thro... |
| 1291 | `0x4fc19b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc5f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1292 | `0x4fc1a0` | **INT_ADD** | `(unique, 0x10000c61, 4)` | `(register, 0x4, 4), (const, 0x100, 4)` | Integer addition |
| 1293 | `0x4fc1a0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 1294 | `0x4fc1a0` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 1295 | `0x4fc1a0` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 1296 | `0x4fc1a0` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 1297 | `0x4fc1a0` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 1298 | `0x4fc1a0` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 1299 | `0x4fc1a0` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 1300 | `0x4fc1a0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 1301 | `0x4fc1a0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c61, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1302 | `0x4fc1a6` | **BRANCH** | `` | `(ram, 0x4fc53f, 1)` | Unconditional jump to target address |
| | | | | | |
| 1303 | `0x4fc1ab` | **INT_ADD** | `(unique, 0x10000cfb, 4)` | `(register, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 1304 | `0x4fc1ab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 1305 | `0x4fc1ab` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 1306 | `0x4fc1ab` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 1307 | `0x4fc1ab` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 1308 | `0x4fc1ab` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 1309 | `0x4fc1ab` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 1310 | `0x4fc1ab` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 1311 | `0x4fc1ab` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 1312 | `0x4fc1ab` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000cfb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1313 | `0x4fc1b5` | **INT_ADD** | `(unique, 0x10000cff, 4)` | `(register, 0x4, 4), (const, 0x100, 4)` | Integer addition |
| 1314 | `0x4fc1b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1315 | `0x4fc1b5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000cff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1316 | `0x4fc1bb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1317 | `0x4fc1bd` | **CBRANCH** | `` | `(ram, 0x4fc997, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1318 | `0x4fc1c7` | **CALL** | `` | `(ram, 0x4ef2b0, 8), (const, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 1319 | `0x4fc1c7` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0xc89, 4)` | Indirect effect: value implicitly modified thro... |
| 1320 | `0x4fc1c7` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0xc89, 4)` | Indirect effect: value implicitly modified thro... |
| 1321 | `0x4fc1c7` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0xc89, 4)` | Indirect effect: value implicitly modified thro... |
| 1322 | `0x4fc1c7` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0xc89, 4)` | Indirect effect: value implicitly modified thro... |
| 1323 | `0x4fc1c7` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0xc89, 4)` | Indirect effect: value implicitly modified thro... |
| 1324 | `0x4fc1c7` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0xc89, 4)` | Indirect effect: value implicitly modified thro... |
| 1325 | `0x4fc1c7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc89, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1326 | `0x4fc1d2` | **CALL** | `` | `(ram, 0x4ef1c0, 8)` | Direct function call |
| 1327 | `0x4fc1d2` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0xc8f, 4)` | Indirect effect: value implicitly modified thro... |
| 1328 | `0x4fc1d2` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0xc8f, 4)` | Indirect effect: value implicitly modified thro... |
| 1329 | `0x4fc1d2` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0xc8f, 4)` | Indirect effect: value implicitly modified thro... |
| 1330 | `0x4fc1d2` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0xc8f, 4)` | Indirect effect: value implicitly modified thro... |
| 1331 | `0x4fc1d2` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0xc8f, 4)` | Indirect effect: value implicitly modified thro... |
| 1332 | `0x4fc1d2` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0xc8f, 4)` | Indirect effect: value implicitly modified thro... |
| 1333 | `0x4fc1d2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc8f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1334 | `0x4fc1d7` | **INT_ADD** | `(unique, 0x10000d03, 4)` | `(register, 0x4, 4), (const, 0x100, 4)` | Integer addition |
| 1335 | `0x4fc1d7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 1336 | `0x4fc1d7` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0xc92, 4)` | Indirect effect: value implicitly modified thro... |
| 1337 | `0x4fc1d7` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0xc92, 4)` | Indirect effect: value implicitly modified thro... |
| 1338 | `0x4fc1d7` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0xc92, 4)` | Indirect effect: value implicitly modified thro... |
| 1339 | `0x4fc1d7` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0xc92, 4)` | Indirect effect: value implicitly modified thro... |
| 1340 | `0x4fc1d7` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0xc92, 4)` | Indirect effect: value implicitly modified thro... |
| 1341 | `0x4fc1d7` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0xc92, 4)` | Indirect effect: value implicitly modified thro... |
| 1342 | `0x4fc1d7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc92, 4)` | Indirect effect: value implicitly modified thro... |
| 1343 | `0x4fc1d7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d03, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1344 | `0x4fc1e1` | **BRANCH** | `` | `(ram, 0x4fc997, 1)` | Unconditional jump to target address |
| | | | | | |
| 1345 | `0x4fc1e6` | **INT_ADD** | `(unique, 0x10000ba3, 4)` | `(unique, 0x17200, 4), (const, 0x428, 4)` | Integer addition |
| 1346 | `0x4fc1e6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1347 | `0x4fc1e6` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 1348 | `0x4fc1e6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1349 | `0x4fc1e6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ba3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1350 | `0x4fc1ed` | **CBRANCH** | `` | `(ram, 0x4fc20f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1351 | `0x4fc1ef` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1352 | `0x4fc1f1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1353 | `0x4fc1f1` | **MULTIEQUAL** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (ram, 0x8cbc54, 2)` | SSA phi-node: merge values from multiple contro... |
| 1354 | `0x4fc1f1` | **MULTIEQUAL** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (ram, 0x8cbc8c, 2)` | SSA phi-node: merge values from multiple contro... |
| 1355 | `0x4fc1f1` | **MULTIEQUAL** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (ram, 0x8cbc90, 4)` | SSA phi-node: merge values from multiple contro... |
| 1356 | `0x4fc1f1` | **MULTIEQUAL** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (ram, 0x8cbd30, 4)` | SSA phi-node: merge values from multiple contro... |
| 1357 | `0x4fc1f1` | **MULTIEQUAL** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (ram, 0x8cbd34, 4)` | SSA phi-node: merge values from multiple contro... |
| 1358 | `0x4fc1f1` | **MULTIEQUAL** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (ram, 0x8cbd38, 4)` | SSA phi-node: merge values from multiple contro... |
| 1359 | `0x4fc1f1` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1360 | `0x4fc1f4` | **CALL** | `` | `(ram, 0x4f55c0, 8), (register, 0x1c, 4)` | Direct function call |
| 1361 | `0x4fc1f4` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1362 | `0x4fc1f4` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1363 | `0x4fc1f4` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1364 | `0x4fc1f4` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1365 | `0x4fc1f4` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1366 | `0x4fc1f4` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1367 | `0x4fc1f4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1368 | `0x4fc1f9` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1369 | `0x4fc1fa` | **SUBPIECE** | `(register, 0x1c, 2)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1370 | `0x4fc1fe` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 2), (const, 0xc, 2)` | Signed integer less-than (<) |
| 1371 | `0x4fc1fe` | **CBRANCH** | `` | `(ram, 0x4fc1f1, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1372 | `0x4fc203` | **INT_ADD** | `(unique, 0x10000ba7, 4)` | `(register, 0x4, 4), (const, 0xa9, 4)` | Integer addition |
| 1373 | `0x4fc203` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 1374 | `0x4fc203` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 1375 | `0x4fc203` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 1376 | `0x4fc203` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 1377 | `0x4fc203` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 1378 | `0x4fc203` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 1379 | `0x4fc203` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 1380 | `0x4fc203` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 1381 | `0x4fc203` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ba7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1382 | `0x4fc20c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1383 | `0x4fc20c` | **COPY** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2)` | Direct copy/assignment of a value |
| 1384 | `0x4fc20c` | **COPY** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2)` | Direct copy/assignment of a value |
| 1385 | `0x4fc20c` | **COPY** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4)` | Direct copy/assignment of a value |
| 1386 | `0x4fc20c` | **COPY** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4)` | Direct copy/assignment of a value |
| 1387 | `0x4fc20c` | **COPY** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4)` | Direct copy/assignment of a value |
| 1388 | `0x4fc20c` | **COPY** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4)` | Direct copy/assignment of a value |
| 1389 | `0x4fc20c` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1390 | `0x4fc211` | **CBRANCH** | `` | `(ram, 0x4fc27d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1391 | `0x4fc213` | **INT_ADD** | `(unique, 0x10000c21, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 1392 | `0x4fc213` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1393 | `0x4fc213` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c21, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1394 | `0x4fc21e` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(unique, 0x17100, 2), (ram, 0x8cbc54, 2)` | Signed integer less-than-or-equal (<=) |
| 1395 | `0x4fc21e` | **CBRANCH** | `` | `(ram, 0x4fc471, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1396 | `0x4fc224` | **INT_ADD** | `(unique, 0x10000c3d, 4)` | `(register, 0x4, 4), (const, 0xf8, 4)` | Integer addition |
| 1397 | `0x4fc224` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1398 | `0x4fc224` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c3d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1399 | `0x4fc22a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1400 | `0x4fc22c` | **CBRANCH** | `` | `(ram, 0x4fc24c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1401 | `0x4fc232` | **CALL** | `` | `(ram, 0x4ef2b0, 8), (const, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 1402 | `0x4fc232` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 1403 | `0x4fc232` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 1404 | `0x4fc232` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 1405 | `0x4fc232` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 1406 | `0x4fc232` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 1407 | `0x4fc232` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 1408 | `0x4fc232` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1409 | `0x4fc23d` | **CALL** | `` | `(ram, 0x4ef1c0, 8)` | Direct function call |
| 1410 | `0x4fc23d` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 1411 | `0x4fc23d` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 1412 | `0x4fc23d` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 1413 | `0x4fc23d` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 1414 | `0x4fc23d` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 1415 | `0x4fc23d` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 1416 | `0x4fc23d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1417 | `0x4fc242` | **INT_ADD** | `(unique, 0x10000c41, 4)` | `(register, 0x4, 4), (const, 0xf8, 4)` | Integer addition |
| 1418 | `0x4fc242` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 1419 | `0x4fc242` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 1420 | `0x4fc242` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 1421 | `0x4fc242` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 1422 | `0x4fc242` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 1423 | `0x4fc242` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 1424 | `0x4fc242` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 1425 | `0x4fc242` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 1426 | `0x4fc242` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c41, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1427 | `0x4fc24c` | **INT_ADD** | `(unique, 0x10000c45, 4)` | `(register, 0x4, 4), (const, 0x110, 4)` | Integer addition |
| 1428 | `0x4fc24c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1429 | `0x4fc24c` | **MULTIEQUAL** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (ram, 0x8cbc54, 2)` | SSA phi-node: merge values from multiple contro... |
| 1430 | `0x4fc24c` | **MULTIEQUAL** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (ram, 0x8cbc8c, 2)` | SSA phi-node: merge values from multiple contro... |
| 1431 | `0x4fc24c` | **MULTIEQUAL** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (ram, 0x8cbc90, 4)` | SSA phi-node: merge values from multiple contro... |
| 1432 | `0x4fc24c` | **MULTIEQUAL** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (ram, 0x8cbd30, 4)` | SSA phi-node: merge values from multiple contro... |
| 1433 | `0x4fc24c` | **MULTIEQUAL** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (ram, 0x8cbd34, 4)` | SSA phi-node: merge values from multiple contro... |
| 1434 | `0x4fc24c` | **MULTIEQUAL** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (ram, 0x8cbd38, 4)` | SSA phi-node: merge values from multiple contro... |
| 1435 | `0x4fc24c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1436 | `0x4fc24c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c45, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1437 | `0x4fc252` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1438 | `0x4fc254` | **CBRANCH** | `` | `(ram, 0x4fbd9c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1439 | `0x4fc25e` | **CALL** | `` | `(ram, 0x4ef2b0, 8), (const, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 1440 | `0x4fc25e` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 1441 | `0x4fc25e` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 1442 | `0x4fc25e` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 1443 | `0x4fc25e` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 1444 | `0x4fc25e` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 1445 | `0x4fc25e` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 1446 | `0x4fc25e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1447 | `0x4fc269` | **CALL** | `` | `(ram, 0x4ef1c0, 8)` | Direct function call |
| 1448 | `0x4fc269` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x478, 4)` | Indirect effect: value implicitly modified thro... |
| 1449 | `0x4fc269` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x478, 4)` | Indirect effect: value implicitly modified thro... |
| 1450 | `0x4fc269` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified thro... |
| 1451 | `0x4fc269` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified thro... |
| 1452 | `0x4fc269` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified thro... |
| 1453 | `0x4fc269` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified thro... |
| 1454 | `0x4fc269` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1455 | `0x4fc26e` | **INT_ADD** | `(unique, 0x10000c49, 4)` | `(register, 0x4, 4), (const, 0x110, 4)` | Integer addition |
| 1456 | `0x4fc26e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 1457 | `0x4fc26e` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x47b, 4)` | Indirect effect: value implicitly modified thro... |
| 1458 | `0x4fc26e` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x47b, 4)` | Indirect effect: value implicitly modified thro... |
| 1459 | `0x4fc26e` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified thro... |
| 1460 | `0x4fc26e` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified thro... |
| 1461 | `0x4fc26e` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified thro... |
| 1462 | `0x4fc26e` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified thro... |
| 1463 | `0x4fc26e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified thro... |
| 1464 | `0x4fc26e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c49, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1465 | `0x4fc278` | **BRANCH** | `` | `(ram, 0x4fbd9c, 1)` | Unconditional jump to target address |
| | | | | | |
| 1466 | `0x4fc27d` | **INT_ADD** | `(unique, 0x10000bab, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 1467 | `0x4fc27d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1468 | `0x4fc27d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1469 | `0x4fc284` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 1470 | `0x4fc284` | **CBRANCH** | `` | `(ram, 0x4fc4a2, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1471 | `0x4fc28b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4f4f70, 8), (stack, 0x4, 4)` | Direct function call |
| 1472 | `0x4fc28b` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 1473 | `0x4fc28b` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 1474 | `0x4fc28b` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 1475 | `0x4fc28b` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 1476 | `0x4fc28b` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 1477 | `0x4fc28b` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 1478 | `0x4fc28b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 1479 | `0x4fc28b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0xc, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1480 | `0x4fc290` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1481 | `0x4fc292` | **CBRANCH** | `` | `(ram, 0x4fc413, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1482 | `0x4fc29b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4f4ff0, 8), (stack, 0x4, 4)` | Direct function call |
| 1483 | `0x4fc29b` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 1484 | `0x4fc29b` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 1485 | `0x4fc29b` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 1486 | `0x4fc29b` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 1487 | `0x4fc29b` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 1488 | `0x4fc29b` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 1489 | `0x4fc29b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 1490 | `0x4fc29b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1491 | `0x4fc2a0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1492 | `0x4fc2a2` | **CBRANCH** | `` | `(ram, 0x4fc413, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1493 | `0x4fc2a9` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4f4ff0, 8), (stack, 0x4, 4)` | Direct function call |
| 1494 | `0x4fc2a9` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x554, 4)` | Indirect effect: value implicitly modified thro... |
| 1495 | `0x4fc2a9` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x554, 4)` | Indirect effect: value implicitly modified thro... |
| 1496 | `0x4fc2a9` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified thro... |
| 1497 | `0x4fc2a9` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified thro... |
| 1498 | `0x4fc2a9` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified thro... |
| 1499 | `0x4fc2a9` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified thro... |
| 1500 | `0x4fc2a9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified thro... |
| 1501 | `0x4fc2a9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1502 | `0x4fc2ae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1503 | `0x4fc2b0` | **CBRANCH** | `` | `(ram, 0x4fc471, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1504 | `0x4fc2b6` | **INT_ADD** | `(unique, 0x10000bdb, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 1505 | `0x4fc2b6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1506 | `0x4fc2b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bdb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1507 | `0x4fc2c1` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(ram, 0x8cbc54, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 1508 | `0x4fc2c1` | **CBRANCH** | `` | `(ram, 0x4fc471, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1509 | `0x4fc2c7` | **INT_ADD** | `(unique, 0x10000bdf, 4)` | `(stack, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 1510 | `0x4fc2c7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1511 | `0x4fc2c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bdf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1512 | `0x4fc2cb` | **INT_ADD** | `(unique, 0x10000be3, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 1513 | `0x4fc2cb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1514 | `0x4fc2cb` | **INT_ZEXT** | `(register, 0x4, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 1515 | `0x4fc2cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000be3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1516 | `0x4fc2cf` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(unique, 0x17100, 2), (unique, 0x10000be7, 2)` | Signed integer less-than-or-equal (<=) |
| 1517 | `0x4fc2cf` | **CBRANCH** | `` | `(ram, 0x4fc34f, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 1518 | `0x4fc2cf` | **CAST** | `(unique, 0x10000be7, 2)` | `(register, 0x4, 2)` | Type cast without changing bit representation |
| | | | | | |
| 1519 | `0x4fc2d7` | **INT_ADD** | `(unique, 0x10000be9, 4)` | `(stack, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 1520 | `0x4fc2d7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1521 | `0x4fc2d7` | **FLOAT_ADD** | `(unique, 0x100009ed, 4)` | `(ram, 0x8cbd34, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 1522 | `0x4fc2d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000be9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1523 | `0x4fc2da` | **INT_ADD** | `(unique, 0x10000bed, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 1524 | `0x4fc2da` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1525 | `0x4fc2da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1526 | `0x4fc2df` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100009ed, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1527 | `0x4fc2e2` | **CBRANCH** | `` | `(ram, 0x4fc34f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1528 | `0x4fc2e4` | **INT_ADD** | `(unique, 0x10000bf1, 4)` | `(stack, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 1529 | `0x4fc2e4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1530 | `0x4fc2e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bf1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1531 | `0x4fc2ef` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (ram, 0x8cbd38, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1532 | `0x4fc2f2` | **CBRANCH** | `` | `(ram, 0x4fc34f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1533 | `0x4fc2f4` | **INT_ADD** | `(unique, 0x10000c09, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 1534 | `0x4fc2f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1535 | `0x4fc2f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c09, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1536 | `0x4fc2f7` | **INT_ADD** | `(unique, 0x10000c0d, 4)` | `(unique, 0x17200, 4), (const, 0x42b, 4)` | Integer addition |
| 1537 | `0x4fc2f7` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1538 | `0x4fc2f7` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x20, 1)` | Bitwise OR |
| 1539 | `0x4fc2f7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 1540 | `0x4fc2f7` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1541 | `0x4fc2f7` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1542 | `0x4fc2f7` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1543 | `0x4fc2f7` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1544 | `0x4fc2f7` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1545 | `0x4fc2f7` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1546 | `0x4fc2f7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1547 | `0x4fc2f7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c0d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1548 | `0x4fc2fe` | **INT_ADD** | `(unique, 0x10000c11, 4)` | `(register, 0x4, 4), (const, 0x110, 4)` | Integer addition |
| 1549 | `0x4fc2fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1550 | `0x4fc2fe` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c11, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1551 | `0x4fc306` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1552 | `0x4fc308` | **CBRANCH** | `` | `(ram, 0x4fc323, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1553 | `0x4fc30d` | **CALL** | `` | `(ram, 0x4ef2b0, 8), (const, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 1554 | `0x4fc30d` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 1555 | `0x4fc30d` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 1556 | `0x4fc30d` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 1557 | `0x4fc30d` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 1558 | `0x4fc30d` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 1559 | `0x4fc30d` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 1560 | `0x4fc30d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1561 | `0x4fc318` | **CALL** | `` | `(ram, 0x4ef1c0, 8)` | Direct function call |
| 1562 | `0x4fc318` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 1563 | `0x4fc318` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 1564 | `0x4fc318` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 1565 | `0x4fc318` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 1566 | `0x4fc318` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 1567 | `0x4fc318` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 1568 | `0x4fc318` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1569 | `0x4fc31d` | **INT_ADD** | `(unique, 0x10000c15, 4)` | `(register, 0x4, 4), (const, 0x110, 4)` | Integer addition |
| 1570 | `0x4fc31d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 1571 | `0x4fc31d` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 1572 | `0x4fc31d` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 1573 | `0x4fc31d` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 1574 | `0x4fc31d` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 1575 | `0x4fc31d` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 1576 | `0x4fc31d` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 1577 | `0x4fc31d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 1578 | `0x4fc31d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c15, 4)` | Type cast without changing bit representation |
| | | | | | |

---

[Next part →](pcode_3.md)