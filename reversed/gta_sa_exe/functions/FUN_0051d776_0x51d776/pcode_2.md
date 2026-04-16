_Part 2 of 3_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 776 | `0x51dc4f` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0xe89, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x51dc4f` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0xe89, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x51dc4f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe89, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x51dc4f` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xe89, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x51dc4f` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xe89, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x51dc4f` | **INDIRECT** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (const, 0xe89, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x51dc4f` | **INDIRECT** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (const, 0xe89, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x51dc4f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000cb7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 784 | `0x51dc58` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 785 | `0x51dc58` | **FLOAT_MULT** | `(unique, 0x10000457, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 786 | `0x51dc58` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 787 | `0x51dc62` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 788 | `0x51dc62` | **FLOAT_MULT** | `(unique, 0x10000483, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 789 | `0x51dc64` | **FLOAT_ADD** | `(unique, 0x1000045f, 4)` | `(unique, 0x10000483, 4), (unique, 0x10000457, 4)` | Floating-point addition |
| | | | | | |
| 790 | `0x51dc66` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 791 | `0x51dc66` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 792 | `0x51dc69` | **FLOAT_MULT** | `(unique, 0x10000477, 4)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 793 | `0x51dc6f` | **FLOAT_ADD** | `(unique, 0x1000046b, 4)` | `(unique, 0x10000477, 4), (unique, 0x1000045f, 4)` | Floating-point addition |
| | | | | | |
| 794 | `0x51dc79` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x1000046b, 4)` | Floating-point less-than |
| | | | | | |
| 795 | `0x51dc7c` | **CBRANCH** | `` | `(ram, 0x51e4d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 796 | `0x51dc9f` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x160, 4), (const, 0xbb8, 4)` | Integer addition |
| | | | | | |
| 797 | `0x51dca7` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x8, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than (<) |
| 798 | `0x51dca7` | **CBRANCH** | `` | `(ram, 0x51db9d, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 799 | `0x51dcae` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 800 | `0x51dcb7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 801 | `0x51dcb7` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 802 | `0x51dcb7` | **COPY** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1)` | Direct copy/assignment of a value |
| 803 | `0x51dcb7` | **COPY** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4)` | Direct copy/assignment of a value |
| 804 | `0x51dcb7` | **COPY** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1)` | Direct copy/assignment of a value |
| 805 | `0x51dcb7` | **COPY** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4)` | Direct copy/assignment of a value |
| 806 | `0x51dcb7` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 807 | `0x51dcb7` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 808 | `0x51dcb7` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 809 | `0x51dcc9` | **CBRANCH** | `` | `(ram, 0x51e4d8, 1), (unique, 0x10000ac6, 1)` | Conditional branch based on boolean condition |
| 810 | `0x51dcc9` | **FLOAT_LESS** | `(unique, 0x10000ac6, 1)` | `(ram, 0x8ccdf0, 4), (stack, 0xc, 4)` | Floating-point less-than |
| | | | | | |
| 811 | `0x51dcd3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 812 | `0x51dcd3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xbd5, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x51dcd3` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0xbd5, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x51dcd3` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0xbd5, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x51dcd3` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0xbd5, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x51dcd3` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0xbd5, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x51dcd3` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0xbd5, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x51dcd3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbd5, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x51dcd3` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xbd5, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x51dcd3` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xbd5, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x51dcd3` | **INDIRECT** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (const, 0xbd5, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x51dcd3` | **INDIRECT** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (const, 0xbd5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 823 | `0x51dcdb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 824 | `0x51dcdd` | **CBRANCH** | `` | `(ram, 0x51dd08, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 825 | `0x51dce3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 826 | `0x51dce3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x51dce3` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x51dce3` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x51dce3` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x51dce3` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x51dce3` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x51dce3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x51dce3` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x51dce3` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x51dce3` | **INDIRECT** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x51dce3` | **INDIRECT** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 837 | `0x51dce8` | **INT_ADD** | `(unique, 0x10000c8b, 4)` | `(register, 0x0, 4), (const, 0x590, 4)` | Integer addition |
| 838 | `0x51dce8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 839 | `0x51dce8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c8b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 840 | `0x51dcf1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 841 | `0x51dcf4` | **CBRANCH** | `` | `(ram, 0x51dd08, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 842 | `0x51dcf6` | **INT_ADD** | `(unique, 0x10000c8f, 4)` | `(register, 0x4, 4), (const, 0x958, 4)` | Integer addition |
| 843 | `0x51dcf6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 844 | `0x51dcf6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c8f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 845 | `0x51dcfc` | **INT_ADD** | `(unique, 0x10000c93, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 846 | `0x51dcfc` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 847 | `0x51dcfc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1cc, 2)` | Integer inequality comparison (!=) |
| 848 | `0x51dcfc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c93, 4)` | Type cast without changing bit representation |
| | | | | | |
| 849 | `0x51dd02` | **CBRANCH** | `` | `(ram, 0x51e4d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 850 | `0x51dd08` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 851 | `0x51dd08` | **MULTIEQUAL** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (ram, 0x8cc471, 1), (ram, 0x8cc471, 1)` | SSA phi-node: merge values from multiple contro... |
| 852 | `0x51dd08` | **MULTIEQUAL** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (ram, 0x8ccdf0, 4), (ram, 0x8ccdf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 853 | `0x51dd08` | **MULTIEQUAL** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (ram, 0x8ccdf4, 1), (ram, 0x8ccdf4, 1)` | SSA phi-node: merge values from multiple contro... |
| 854 | `0x51dd08` | **MULTIEQUAL** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (ram, 0x8ccdf8, 4), (ram, 0x8ccdf8, 4)` | SSA phi-node: merge values from multiple contro... |
| 855 | `0x51dd08` | **MULTIEQUAL** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (ram, 0xb6f059, 1), (ram, 0xb6f059, 1)` | SSA phi-node: merge values from multiple contro... |
| 856 | `0x51dd08` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 857 | `0x51dd08` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 858 | `0x51dd08` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 859 | `0x51dd08` | **MULTIEQUAL** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (stack, 0x15c, 4), (stack, 0x15c, 4)` | SSA phi-node: merge values from multiple contro... |
| 860 | `0x51dd08` | **MULTIEQUAL** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (stack, 0x160, 4), (stack, 0x160, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 861 | `0x51dd16` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x4, 4), (const, 0x86c, 4)` | Integer addition |
| | | | | | |
| 862 | `0x51dd1d` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x140, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 863 | `0x51dd27` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 864 | `0x51dd27` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xc46, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x51dd27` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0xc46, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x51dd27` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0xc46, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x51dd27` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0xc46, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x51dd27` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0xc46, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x51dd27` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0xc46, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x51dd27` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc46, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x51dd27` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xc46, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x51dd27` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xc46, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x51dd27` | **INDIRECT** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (const, 0xc46, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x51dd27` | **INDIRECT** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (const, 0xc46, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 875 | `0x51dd30` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56a490, 8), (register, 0x0, 4)` | Direct function call |
| 876 | `0x51dd30` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xc55, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x51dd30` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0xc55, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x51dd30` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0xc55, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x51dd30` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0xc55, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x51dd30` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0xc55, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x51dd30` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0xc55, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x51dd30` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc55, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x51dd30` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xc55, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x51dd30` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xc55, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x51dd30` | **INDIRECT** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (const, 0xc55, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x51dd30` | **INDIRECT** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (const, 0xc55, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 887 | `0x51dd38` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 888 | `0x51dd3a` | **CBRANCH** | `` | `(ram, 0x51e4d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 889 | `0x51dd41` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 890 | `0x51dd4b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 891 | `0x51dd4b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xc76, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x51dd4b` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0xc76, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x51dd4b` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0xc76, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x51dd4b` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0xc76, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x51dd4b` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0xc76, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x51dd4b` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0xc76, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x51dd4b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc76, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x51dd4b` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xc76, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x51dd4b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xc76, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x51dd4b` | **INDIRECT** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (const, 0xc76, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x51dd4b` | **INDIRECT** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (const, 0xc76, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 902 | `0x51dd54` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 903 | `0x51dd59` | **CALL** | `(unique, 0x10000c97, 4)` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 904 | `0x51dd59` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xc8a, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x51dd59` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0xc8a, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x51dd59` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0xc8a, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x51dd59` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0xc8a, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x51dd59` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0xc8a, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x51dd59` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0xc8a, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x51dd59` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc8a, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x51dd59` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xc8a, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x51dd59` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xc8a, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x51dd59` | **INDIRECT** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (const, 0xc8a, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x51dd59` | **INDIRECT** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (const, 0xc8a, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x51dd59` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000c97, 4)` | Type cast without changing bit representation |
| | | | | | |
| 916 | `0x51dd5e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 917 | `0x51dd60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 918 | `0x51dd60` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 919 | `0x51dd81` | **CALL** | `(unique, 0x10000c9b, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 920 | `0x51dd81` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xcac, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x51dd81` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0xcac, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x51dd81` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0xcac, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x51dd81` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0xcac, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x51dd81` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0xcac, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x51dd81` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0xcac, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x51dd81` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xcac, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x51dd81` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xcac, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x51dd81` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xcac, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x51dd81` | **INDIRECT** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (const, 0xcac, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x51dd81` | **INDIRECT** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (const, 0xcac, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x51dd81` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000c9b, 10)` | Type cast without changing bit representation |
| | | | | | |
| 932 | `0x51dd86` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x42180000, 4)` | P-code operation |
| | | | | | |
| 933 | `0x51dd91` | **CBRANCH** | `` | `(ram, 0x51db9d, 1), (unique, 0x10000acc, 1)` | Conditional branch based on boolean condition |
| 934 | `0x51dd91` | **FLOAT_LESSEQUAL** | `(unique, 0x10000acc, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 935 | `0x51dd99` | **CALL** | `(unique, 0x10000ca5, 4)` | `(ram, 0x56e090, 8), (const, 0xffffffff, 4)` | Direct function call |
| 936 | `0x51dd99` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x51dd99` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0xcda, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x51dd99` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x51dd99` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0xcda, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x51dd99` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0x51dd99` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0xcda, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x51dd99` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x51dd99` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x51dd99` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x51dd99` | **INDIRECT** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x51dd99` | **INDIRECT** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified thro... |
| 947 | `0x51dd99` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000ca5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 948 | `0x51dda2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 949 | `0x51dda2` | **FLOAT_MULT** | `(unique, 0x10000535, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 950 | `0x51dda2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 951 | `0x51dda8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 952 | `0x51dda8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 953 | `0x51ddab` | **FLOAT_MULT** | `(unique, 0x10000561, 4)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 954 | `0x51ddb1` | **FLOAT_ADD** | `(unique, 0x1000053d, 4)` | `(unique, 0x10000561, 4), (unique, 0x10000535, 4)` | Floating-point addition |
| | | | | | |
| 955 | `0x51ddb7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 956 | `0x51ddb7` | **FLOAT_MULT** | `(unique, 0x10000555, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 957 | `0x51ddb9` | **FLOAT_ADD** | `(unique, 0x10000549, 4)` | `(unique, 0x10000555, 4), (unique, 0x1000053d, 4)` | Floating-point addition |
| | | | | | |
| 958 | `0x51ddc6` | **CBRANCH** | `` | `(ram, 0x51db9d, 1), (unique, 0x10000acf, 1)` | Conditional branch based on boolean condition |
| 959 | `0x51ddc6` | **FLOAT_LESSEQUAL** | `(unique, 0x10000acf, 1)` | `(unique, 0x10000549, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 960 | `0x51ddcd` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 961 | `0x51ddd6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 962 | `0x51ddd6` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 963 | `0x51ddd6` | **COPY** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1)` | Direct copy/assignment of a value |
| 964 | `0x51ddd6` | **COPY** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4)` | Direct copy/assignment of a value |
| 965 | `0x51ddd6` | **COPY** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1)` | Direct copy/assignment of a value |
| 966 | `0x51ddd6` | **COPY** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4)` | Direct copy/assignment of a value |
| 967 | `0x51ddd6` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 968 | `0x51ddd6` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 969 | `0x51ddd6` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 970 | `0x51dde5` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0x160, 4), (const, 0xbb8, 4)` | Integer addition |
| | | | | | |
| 971 | `0x51dded` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x4, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than (<) |
| 972 | `0x51dded` | **CBRANCH** | `` | `(ram, 0x51db9d, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 973 | `0x51ddf4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 974 | `0x51ddfd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 975 | `0x51ddfd` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 976 | `0x51ddfd` | **COPY** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1)` | Direct copy/assignment of a value |
| 977 | `0x51ddfd` | **COPY** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4)` | Direct copy/assignment of a value |
| 978 | `0x51ddfd` | **COPY** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1)` | Direct copy/assignment of a value |
| 979 | `0x51ddfd` | **COPY** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4)` | Direct copy/assignment of a value |
| 980 | `0x51ddfd` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 981 | `0x51ddfd` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 982 | `0x51ddfd` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 983 | `0x51de0c` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x160, 4), (const, 0x7d0, 4)` | Integer addition |
| | | | | | |
| 984 | `0x51de14` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x8, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than (<) |
| 985 | `0x51de14` | **CBRANCH** | `` | `(ram, 0x51db9d, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 986 | `0x51de1e` | **CALL** | `` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 987 | `0x51de1e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x51de1e` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x51de1e` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x51de1e` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x51de1e` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x51de1e` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x51de1e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x51de1e` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x51de1e` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x51de1e` | **INDIRECT** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x51de1e` | **INDIRECT** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 998 | `0x51de28` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x534540, 8)` | Direct function call |
| 999 | `0x51de28` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xb48, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0x51de28` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0xb48, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0x51de28` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0xb48, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0x51de28` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0xb48, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x51de28` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0xb48, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x51de28` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0xb48, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x51de28` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb48, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x51de28` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xb48, 4)` | Indirect effect: value implicitly modified thro... |
| 1007 | `0x51de28` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xb48, 4)` | Indirect effect: value implicitly modified thro... |
| 1008 | `0x51de28` | **INDIRECT** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (const, 0xb48, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x51de28` | **INDIRECT** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (const, 0xb48, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1010 | `0x51de2d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1011 | `0x51de2f` | **CBRANCH** | `` | `(ram, 0x51db9d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1012 | `0x51de36` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1013 | `0x51de3f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1014 | `0x51de3f` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1015 | `0x51de3f` | **COPY** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1)` | Direct copy/assignment of a value |
| 1016 | `0x51de3f` | **COPY** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4)` | Direct copy/assignment of a value |
| 1017 | `0x51de3f` | **COPY** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1)` | Direct copy/assignment of a value |
| 1018 | `0x51de3f` | **COPY** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4)` | Direct copy/assignment of a value |
| 1019 | `0x51de3f` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 1020 | `0x51de3f` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1021 | `0x51de3f` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1022 | `0x51de51` | **CBRANCH** | `` | `(ram, 0x51e4d8, 1), (unique, 0x10000add, 1)` | Conditional branch based on boolean condition |
| 1023 | `0x51de51` | **FLOAT_LESS** | `(unique, 0x10000add, 1)` | `(ram, 0x8ccdf0, 4), (stack, 0xc, 4)` | Floating-point less-than |
| | | | | | |
| 1024 | `0x51de5b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 1025 | `0x51de5b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x51de5b` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified thro... |
| 1027 | `0x51de5b` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified thro... |
| 1028 | `0x51de5b` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified thro... |
| 1029 | `0x51de5b` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified thro... |
| 1030 | `0x51de5b` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified thro... |
| 1031 | `0x51de5b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x51de5b` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified thro... |
| 1033 | `0x51de5b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified thro... |
| 1034 | `0x51de5b` | **INDIRECT** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified thro... |
| 1035 | `0x51de5b` | **INDIRECT** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1036 | `0x51de63` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1037 | `0x51de65` | **CBRANCH** | `` | `(ram, 0x51de90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1038 | `0x51de6b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 1039 | `0x51de6b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xa56, 4)` | Indirect effect: value implicitly modified thro... |
| 1040 | `0x51de6b` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0xa56, 4)` | Indirect effect: value implicitly modified thro... |
| 1041 | `0x51de6b` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0xa56, 4)` | Indirect effect: value implicitly modified thro... |
| 1042 | `0x51de6b` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0xa56, 4)` | Indirect effect: value implicitly modified thro... |
| 1043 | `0x51de6b` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0xa56, 4)` | Indirect effect: value implicitly modified thro... |
| 1044 | `0x51de6b` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0xa56, 4)` | Indirect effect: value implicitly modified thro... |
| 1045 | `0x51de6b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa56, 4)` | Indirect effect: value implicitly modified thro... |
| 1046 | `0x51de6b` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xa56, 4)` | Indirect effect: value implicitly modified thro... |
| 1047 | `0x51de6b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xa56, 4)` | Indirect effect: value implicitly modified thro... |
| 1048 | `0x51de6b` | **INDIRECT** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (const, 0xa56, 4)` | Indirect effect: value implicitly modified thro... |
| 1049 | `0x51de6b` | **INDIRECT** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (const, 0xa56, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1050 | `0x51de70` | **INT_ADD** | `(unique, 0x10000c6b, 4)` | `(register, 0x0, 4), (const, 0x590, 4)` | Integer addition |
| 1051 | `0x51de70` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1052 | `0x51de70` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c6b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1053 | `0x51de79` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1054 | `0x51de7c` | **CBRANCH** | `` | `(ram, 0x51de90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1055 | `0x51de7e` | **INT_ADD** | `(unique, 0x10000c6f, 4)` | `(register, 0x4, 4), (const, 0x958, 4)` | Integer addition |
| 1056 | `0x51de7e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1057 | `0x51de7e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c6f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1058 | `0x51de84` | **INT_ADD** | `(unique, 0x10000c73, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 1059 | `0x51de84` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1060 | `0x51de84` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1cc, 2)` | Integer inequality comparison (!=) |
| 1061 | `0x51de84` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c73, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1062 | `0x51de8a` | **CBRANCH** | `` | `(ram, 0x51e4d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1063 | `0x51de90` | **INT_ADD** | `(unique, 0x10000c77, 4)` | `(register, 0x4, 4), (const, 0x958, 4)` | Integer addition |
| 1064 | `0x51de90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1065 | `0x51de90` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1066 | `0x51de90` | **MULTIEQUAL** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (ram, 0x8cc471, 1), (ram, 0x8cc471, 1)` | SSA phi-node: merge values from multiple contro... |
| 1067 | `0x51de90` | **MULTIEQUAL** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (ram, 0x8ccdf0, 4), (ram, 0x8ccdf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1068 | `0x51de90` | **MULTIEQUAL** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (ram, 0x8ccdf4, 1), (ram, 0x8ccdf4, 1)` | SSA phi-node: merge values from multiple contro... |
| 1069 | `0x51de90` | **MULTIEQUAL** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (ram, 0x8ccdf8, 4), (ram, 0x8ccdf8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1070 | `0x51de90` | **MULTIEQUAL** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (ram, 0xb6f059, 1), (ram, 0xb6f059, 1)` | SSA phi-node: merge values from multiple contro... |
| 1071 | `0x51de90` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1072 | `0x51de90` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1073 | `0x51de90` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1074 | `0x51de90` | **MULTIEQUAL** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (stack, 0x15c, 4), (stack, 0x15c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1075 | `0x51de90` | **MULTIEQUAL** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (stack, 0x160, 4), (stack, 0x160, 4)` | SSA phi-node: merge values from multiple contro... |
| 1076 | `0x51de90` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c77, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1077 | `0x51de96` | **INT_ADD** | `(unique, 0x10000c7b, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1078 | `0x51de96` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1079 | `0x51de96` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c7b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1080 | `0x51de99` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1081 | `0x51de9b` | **CBRANCH** | `` | `(ram, 0x51dea2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1082 | `0x51de9d` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 1083 | `0x51dea0` | **BRANCH** | `` | `(ram, 0x51dea5, 1)` | Unconditional jump to target address |
| | | | | | |
| 1084 | `0x51dea2` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 1085 | `0x51dea5` | **INT_ADD** | `(unique, 0x10000c7f, 4)` | `(register, 0x4, 4), (const, 0x59, 4)` | Integer addition |
| 1086 | `0x51dea5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1087 | `0x51dea5` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 1088 | `0x51dea5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1089 | `0x51dea5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c7f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1090 | `0x51deab` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 1091 | `0x51debd` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x310, 4)` | Integer addition |
| 1092 | `0x51debd` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 1093 | `0x51dec6` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56a490, 8), (register, 0x0, 4), (unique, 0x7d00, ...` | Direct function call |
| 1094 | `0x51dec6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified thro... |
| 1095 | `0x51dec6` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0xabf, 4)` | Indirect effect: value implicitly modified thro... |
| 1096 | `0x51dec6` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified thro... |
| 1097 | `0x51dec6` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0xabf, 4)` | Indirect effect: value implicitly modified thro... |
| 1098 | `0x51dec6` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified thro... |
| 1099 | `0x51dec6` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0xabf, 4)` | Indirect effect: value implicitly modified thro... |
| 1100 | `0x51dec6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified thro... |
| 1101 | `0x51dec6` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified thro... |
| 1102 | `0x51dec6` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified thro... |
| 1103 | `0x51dec6` | **INDIRECT** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified thro... |
| 1104 | `0x51dec6` | **INDIRECT** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1105 | `0x51dece` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1106 | `0x51ded0` | **CBRANCH** | `` | `(ram, 0x51e4d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1107 | `0x51dee3` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x160, 4), (const, 0x3e8, 4)` | Integer addition |
| | | | | | |
| 1108 | `0x51deea` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x0, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than (<) |
| 1109 | `0x51deea` | **CBRANCH** | `` | `(ram, 0x51e4d8, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1110 | `0x51def1` | **INT_ADD** | `(unique, 0x10000c83, 4)` | `(register, 0x4, 4), (const, 0x138, 4)` | Integer addition |
| 1111 | `0x51def1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f19999...` | Store value to memory address |
| 1112 | `0x51def1` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1113 | `0x51def1` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1114 | `0x51def1` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1115 | `0x51def1` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1116 | `0x51def1` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1117 | `0x51def1` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1118 | `0x51def1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1119 | `0x51def1` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1120 | `0x51def1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c83, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1121 | `0x51defb` | **INT_ADD** | `(unique, 0x10000c87, 4)` | `(register, 0x4, 4), (const, 0x31, 4)` | Integer addition |
| 1122 | `0x51defb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 1123 | `0x51defb` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified thro... |
| 1124 | `0x51defb` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified thro... |
| 1125 | `0x51defb` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified thro... |
| 1126 | `0x51defb` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified thro... |
| 1127 | `0x51defb` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified thro... |
| 1128 | `0x51defb` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified thro... |
| 1129 | `0x51defb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified thro... |
| 1130 | `0x51defb` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x51defb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c87, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1132 | `0x51deff` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1133 | `0x51df08` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1134 | `0x51df08` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1135 | `0x51df08` | **COPY** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1)` | Direct copy/assignment of a value |
| 1136 | `0x51df08` | **COPY** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4)` | Direct copy/assignment of a value |
| 1137 | `0x51df08` | **COPY** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1)` | Direct copy/assignment of a value |
| 1138 | `0x51df08` | **COPY** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4)` | Direct copy/assignment of a value |
| 1139 | `0x51df08` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 1140 | `0x51df08` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1141 | `0x51df08` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1142 | `0x51df17` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(ram, 0x8ccdf0, 4), (stack, 0xc, 4)` | Floating-point less-than |
| | | | | | |
| 1143 | `0x51df1a` | **CBRANCH** | `` | `(ram, 0x51e4d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1144 | `0x51df24` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 1145 | `0x51df24` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x89e, 4)` | Indirect effect: value implicitly modified thro... |
| 1146 | `0x51df24` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x89e, 4)` | Indirect effect: value implicitly modified thro... |
| 1147 | `0x51df24` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0x89e, 4)` | Indirect effect: value implicitly modified thro... |
| 1148 | `0x51df24` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0x89e, 4)` | Indirect effect: value implicitly modified thro... |
| 1149 | `0x51df24` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0x89e, 4)` | Indirect effect: value implicitly modified thro... |
| 1150 | `0x51df24` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x89e, 4)` | Indirect effect: value implicitly modified thro... |
| 1151 | `0x51df24` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x89e, 4)` | Indirect effect: value implicitly modified thro... |
| 1152 | `0x51df24` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x89e, 4)` | Indirect effect: value implicitly modified thro... |
| 1153 | `0x51df24` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x89e, 4)` | Indirect effect: value implicitly modified thro... |
| 1154 | `0x51df24` | **INDIRECT** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (const, 0x89e, 4)` | Indirect effect: value implicitly modified thro... |
| 1155 | `0x51df24` | **INDIRECT** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (const, 0x89e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1156 | `0x51df2c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1157 | `0x51df2e` | **CBRANCH** | `` | `(ram, 0x51db9d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1158 | `0x51df42` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x4, 4), (const, 0x86c, 4)` | Integer addition |
| | | | | | |
| 1159 | `0x51df49` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1160 | `0x51df53` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 1161 | `0x51df53` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x8dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1162 | `0x51df53` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x8dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1163 | `0x51df53` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0x8dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1164 | `0x51df53` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0x8dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1165 | `0x51df53` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0x8dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1166 | `0x51df53` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x8dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1167 | `0x51df53` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1168 | `0x51df53` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x8dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1169 | `0x51df53` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x8dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1170 | `0x51df53` | **INDIRECT** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (const, 0x8dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1171 | `0x51df53` | **INDIRECT** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (const, 0x8dd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1172 | `0x51df5c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56a490, 8), (register, 0x0, 4)` | Direct function call |
| 1173 | `0x51df5c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1174 | `0x51df5c` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1175 | `0x51df5c` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1176 | `0x51df5c` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1177 | `0x51df5c` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1178 | `0x51df5c` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1179 | `0x51df5c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1180 | `0x51df5c` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1181 | `0x51df5c` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1182 | `0x51df5c` | **INDIRECT** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1183 | `0x51df5c` | **INDIRECT** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1184 | `0x51df64` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1185 | `0x51df66` | **CBRANCH** | `` | `(ram, 0x51e4d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1186 | `0x51df6d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1187 | `0x51df74` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 1188 | `0x51df74` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified thro... |
| 1189 | `0x51df74` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x90d, 4)` | Indirect effect: value implicitly modified thro... |
| 1190 | `0x51df74` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified thro... |
| 1191 | `0x51df74` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0x90d, 4)` | Indirect effect: value implicitly modified thro... |
| 1192 | `0x51df74` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified thro... |
| 1193 | `0x51df74` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x90d, 4)` | Indirect effect: value implicitly modified thro... |
| 1194 | `0x51df74` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified thro... |
| 1195 | `0x51df74` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified thro... |
| 1196 | `0x51df74` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified thro... |
| 1197 | `0x51df74` | **INDIRECT** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified thro... |
| 1198 | `0x51df74` | **INDIRECT** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1199 | `0x51df7d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x2c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1200 | `0x51df82` | **CALL** | `(unique, 0x10000c4f, 4)` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 1201 | `0x51df82` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified thro... |
| 1202 | `0x51df82` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x921, 4)` | Indirect effect: value implicitly modified thro... |
| 1203 | `0x51df82` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified thro... |
| 1204 | `0x51df82` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0x921, 4)` | Indirect effect: value implicitly modified thro... |
| 1205 | `0x51df82` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified thro... |
| 1206 | `0x51df82` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x921, 4)` | Indirect effect: value implicitly modified thro... |
| 1207 | `0x51df82` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified thro... |
| 1208 | `0x51df82` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified thro... |
| 1209 | `0x51df82` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified thro... |
| 1210 | `0x51df82` | **INDIRECT** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified thro... |
| 1211 | `0x51df82` | **INDIRECT** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified thro... |
| 1212 | `0x51df82` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000c4f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1213 | `0x51df87` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1214 | `0x51df89` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1215 | `0x51df89` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1216 | `0x51dfaa` | **CALL** | `(unique, 0x10000c53, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 1217 | `0x51dfaa` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x943, 4)` | Indirect effect: value implicitly modified thro... |
| 1218 | `0x51dfaa` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x943, 4)` | Indirect effect: value implicitly modified thro... |
| 1219 | `0x51dfaa` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0x943, 4)` | Indirect effect: value implicitly modified thro... |
| 1220 | `0x51dfaa` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0x943, 4)` | Indirect effect: value implicitly modified thro... |
| 1221 | `0x51dfaa` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0x943, 4)` | Indirect effect: value implicitly modified thro... |
| 1222 | `0x51dfaa` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x943, 4)` | Indirect effect: value implicitly modified thro... |
| 1223 | `0x51dfaa` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x943, 4)` | Indirect effect: value implicitly modified thro... |
| 1224 | `0x51dfaa` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x943, 4)` | Indirect effect: value implicitly modified thro... |
| 1225 | `0x51dfaa` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x943, 4)` | Indirect effect: value implicitly modified thro... |
| 1226 | `0x51dfaa` | **INDIRECT** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (const, 0x943, 4)` | Indirect effect: value implicitly modified thro... |
| 1227 | `0x51dfaa` | **INDIRECT** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (const, 0x943, 4)` | Indirect effect: value implicitly modified thro... |
| 1228 | `0x51dfaa` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000c53, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1229 | `0x51dfaf` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x42300000, 4)` | P-code operation |
| | | | | | |
| 1230 | `0x51dfb7` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 1231 | `0x51dfba` | **CBRANCH** | `` | `(ram, 0x51e0b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1232 | `0x51dfc2` | **CALL** | `(unique, 0x10000c5d, 4)` | `(ram, 0x56e090, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1233 | `0x51dfc2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x971, 4)` | Indirect effect: value implicitly modified thro... |
| 1234 | `0x51dfc2` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x971, 4)` | Indirect effect: value implicitly modified thro... |
| 1235 | `0x51dfc2` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0x971, 4)` | Indirect effect: value implicitly modified thro... |
| 1236 | `0x51dfc2` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0x971, 4)` | Indirect effect: value implicitly modified thro... |
| 1237 | `0x51dfc2` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0x971, 4)` | Indirect effect: value implicitly modified thro... |
| 1238 | `0x51dfc2` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x971, 4)` | Indirect effect: value implicitly modified thro... |
| 1239 | `0x51dfc2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x971, 4)` | Indirect effect: value implicitly modified thro... |
| 1240 | `0x51dfc2` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x971, 4)` | Indirect effect: value implicitly modified thro... |
| 1241 | `0x51dfc2` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x971, 4)` | Indirect effect: value implicitly modified thro... |
| 1242 | `0x51dfc2` | **INDIRECT** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (const, 0x971, 4)` | Indirect effect: value implicitly modified thro... |
| 1243 | `0x51dfc2` | **INDIRECT** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (const, 0x971, 4)` | Indirect effect: value implicitly modified thro... |
| 1244 | `0x51dfc2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000c5d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1245 | `0x51dfcb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1246 | `0x51dfcb` | **FLOAT_MULT** | `(unique, 0x1000066b, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1247 | `0x51dfcb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1248 | `0x51dfd5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1249 | `0x51dfd5` | **FLOAT_MULT** | `(unique, 0x10000697, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 1250 | `0x51dfd7` | **FLOAT_ADD** | `(unique, 0x10000673, 4)` | `(unique, 0x10000697, 4), (unique, 0x1000066b, 4)` | Floating-point addition |
| | | | | | |
| 1251 | `0x51dfd9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1252 | `0x51dfd9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1253 | `0x51dfdc` | **FLOAT_MULT** | `(unique, 0x1000068b, 4)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 1254 | `0x51dfe2` | **FLOAT_ADD** | `(unique, 0x1000067f, 4)` | `(unique, 0x1000068b, 4), (unique, 0x10000673, 4)` | Floating-point addition |
| | | | | | |
| 1255 | `0x51dfef` | **CBRANCH** | `` | `(ram, 0x51e0b7, 1), (unique, 0x10000aed, 1)` | Conditional branch based on boolean condition |
| 1256 | `0x51dfef` | **FLOAT_LESS** | `(unique, 0x10000aed, 1)` | `(const, 0x0, 4), (unique, 0x1000067f, 4)` | Floating-point less-than |
| | | | | | |
| 1257 | `0x51dff6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1258 | `0x51dfff` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1259 | `0x51dfff` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1260 | `0x51dfff` | **COPY** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1)` | Direct copy/assignment of a value |
| 1261 | `0x51dfff` | **COPY** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4)` | Direct copy/assignment of a value |
| 1262 | `0x51dfff` | **COPY** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1)` | Direct copy/assignment of a value |
| 1263 | `0x51dfff` | **COPY** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4)` | Direct copy/assignment of a value |
| 1264 | `0x51dfff` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 1265 | `0x51dfff` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1266 | `0x51dfff` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1267 | `0x51e00e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(ram, 0x8ccdf0, 4), (stack, 0xc, 4)` | Floating-point less-than |
| | | | | | |
| 1268 | `0x51e011` | **CBRANCH** | `` | `(ram, 0x51e4d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1269 | `0x51e01b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 1270 | `0x51e01b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 1271 | `0x51e01b` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 1272 | `0x51e01b` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 1273 | `0x51e01b` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 1274 | `0x51e01b` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 1275 | `0x51e01b` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 1276 | `0x51e01b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 1277 | `0x51e01b` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 1278 | `0x51e01b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 1279 | `0x51e01b` | **INDIRECT** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 1280 | `0x51e01b` | **INDIRECT** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1281 | `0x51e023` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1282 | `0x51e025` | **CBRANCH** | `` | `(ram, 0x51db9d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1283 | `0x51e039` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x4, 4), (const, 0x86c, 4)` | Integer addition |
| | | | | | |
| 1284 | `0x51e040` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x44, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1285 | `0x51e047` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 1286 | `0x51e047` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 1287 | `0x51e047` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 1288 | `0x51e047` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 1289 | `0x51e047` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 1290 | `0x51e047` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 1291 | `0x51e047` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 1292 | `0x51e047` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 1293 | `0x51e047` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 1294 | `0x51e047` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 1295 | `0x51e047` | **INDIRECT** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 1296 | `0x51e047` | **INDIRECT** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1297 | `0x51e050` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56a490, 8), (register, 0x0, 4)` | Direct function call |
| 1298 | `0x51e050` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1299 | `0x51e050` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1300 | `0x51e050` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1301 | `0x51e050` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1302 | `0x51e050` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1303 | `0x51e050` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1304 | `0x51e050` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1305 | `0x51e050` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1306 | `0x51e050` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1307 | `0x51e050` | **INDIRECT** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1308 | `0x51e050` | **INDIRECT** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1309 | `0x51e058` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1310 | `0x51e05a` | **CBRANCH** | `` | `(ram, 0x51e4d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1311 | `0x51e061` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1312 | `0x51e068` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 1313 | `0x51e068` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1314 | `0x51e068` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1315 | `0x51e068` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1316 | `0x51e068` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1317 | `0x51e068` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1318 | `0x51e068` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1319 | `0x51e068` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1320 | `0x51e068` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1321 | `0x51e068` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1322 | `0x51e068` | **INDIRECT** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1323 | `0x51e068` | **INDIRECT** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1324 | `0x51e071` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1325 | `0x51e079` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7f00, 4), (register, 0x0, 4)` | Direct function call |
| 1326 | `0x51e079` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1327 | `0x51e079` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1328 | `0x51e079` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1329 | `0x51e079` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1330 | `0x51e079` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1331 | `0x51e079` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1332 | `0x51e079` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1333 | `0x51e079` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1334 | `0x51e079` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1335 | `0x51e079` | **INDIRECT** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1336 | `0x51e079` | **INDIRECT** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1337 | `0x51e0a1` | **CALL** | `(unique, 0x10000c45, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 1338 | `0x51e0a1` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1339 | `0x51e0a1` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1340 | `0x51e0a1` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1341 | `0x51e0a1` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1342 | `0x51e0a1` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1343 | `0x51e0a1` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1344 | `0x51e0a1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1345 | `0x51e0a1` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1346 | `0x51e0a1` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1347 | `0x51e0a1` | **INDIRECT** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1348 | `0x51e0a1` | **INDIRECT** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1349 | `0x51e0a1` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000c45, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1350 | `0x51e0a6` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x42480000, 4)` | P-code operation |
| | | | | | |
| 1351 | `0x51e0ae` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 1352 | `0x51e0b1` | **CBRANCH** | `` | `(ram, 0x51e4d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1353 | `0x51e0b7` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1354 | `0x51e0b7` | **MULTIEQUAL** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (ram, 0x8cc471, 1), (ram, 0x8cc471, 1)` | SSA phi-node: merge values from multiple contro... |
| 1355 | `0x51e0b7` | **MULTIEQUAL** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (ram, 0x8ccdf0, 4), (ram, 0x8ccdf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1356 | `0x51e0b7` | **MULTIEQUAL** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (ram, 0x8ccdf4, 1), (ram, 0x8ccdf4, 1)` | SSA phi-node: merge values from multiple contro... |
| 1357 | `0x51e0b7` | **MULTIEQUAL** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (ram, 0x8ccdf8, 4), (ram, 0x8ccdf8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1358 | `0x51e0b7` | **MULTIEQUAL** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (ram, 0xb6f059, 1), (ram, 0xb6f059, 1)` | SSA phi-node: merge values from multiple contro... |
| 1359 | `0x51e0b7` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1360 | `0x51e0b7` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1361 | `0x51e0b7` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1362 | `0x51e0b7` | **MULTIEQUAL** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (stack, 0x15c, 4), (stack, 0x15c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1363 | `0x51e0b7` | **MULTIEQUAL** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (stack, 0x160, 4), (stack, 0x160, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1364 | `0x51e0bb` | **CALL** | `(unique, 0x10000c61, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 1365 | `0x51e0bb` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified thro... |
| 1366 | `0x51e0bb` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x824, 4)` | Indirect effect: value implicitly modified thro... |
| 1367 | `0x51e0bb` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified thro... |
| 1368 | `0x51e0bb` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0x824, 4)` | Indirect effect: value implicitly modified thro... |
| 1369 | `0x51e0bb` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified thro... |
| 1370 | `0x51e0bb` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x824, 4)` | Indirect effect: value implicitly modified thro... |
| 1371 | `0x51e0bb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified thro... |
| 1372 | `0x51e0bb` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified thro... |
| 1373 | `0x51e0bb` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified thro... |
| 1374 | `0x51e0bb` | **INDIRECT** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified thro... |
| 1375 | `0x51e0bb` | **INDIRECT** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified thro... |
| 1376 | `0x51e0bb` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000c61, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1377 | `0x51e0c0` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x40400000, 4)` | P-code operation |
| 1378 | `0x51e0c0` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 1379 | `0x51e0cb` | **CBRANCH** | `` | `(ram, 0x51db9d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1380 | `0x51e0d2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1381 | `0x51e0db` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1382 | `0x51e0db` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1383 | `0x51e0db` | **COPY** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1)` | Direct copy/assignment of a value |
| 1384 | `0x51e0db` | **COPY** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4)` | Direct copy/assignment of a value |
| 1385 | `0x51e0db` | **COPY** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1)` | Direct copy/assignment of a value |
| 1386 | `0x51e0db` | **COPY** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4)` | Direct copy/assignment of a value |
| 1387 | `0x51e0db` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 1388 | `0x51e0db` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1389 | `0x51e0db` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1390 | `0x51e0ea` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(ram, 0x8ccdf0, 4), (stack, 0xc, 4)` | Floating-point less-than |
| | | | | | |
| 1391 | `0x51e0ed` | **CBRANCH** | `` | `(ram, 0x51e4d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1392 | `0x51e0f7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 1393 | `0x51e0f7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified thro... |
| 1394 | `0x51e0f7` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified thro... |
| 1395 | `0x51e0f7` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified thro... |
| 1396 | `0x51e0f7` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified thro... |
| 1397 | `0x51e0f7` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified thro... |
| 1398 | `0x51e0f7` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified thro... |
| 1399 | `0x51e0f7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified thro... |
| 1400 | `0x51e0f7` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified thro... |
| 1401 | `0x51e0f7` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified thro... |
| 1402 | `0x51e0f7` | **INDIRECT** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified thro... |
| 1403 | `0x51e0f7` | **INDIRECT** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1404 | `0x51e0ff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1405 | `0x51e101` | **CBRANCH** | `` | `(ram, 0x51db9d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1406 | `0x51e115` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x4, 4), (const, 0x86c, 4)` | Integer addition |
| | | | | | |
| 1407 | `0x51e11c` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x8c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1408 | `0x51e126` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 1409 | `0x51e126` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1410 | `0x51e126` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1411 | `0x51e126` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1412 | `0x51e126` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1413 | `0x51e126` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1414 | `0x51e126` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1415 | `0x51e126` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1416 | `0x51e126` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1417 | `0x51e126` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1418 | `0x51e126` | **INDIRECT** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1419 | `0x51e126` | **INDIRECT** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1420 | `0x51e12f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56a490, 8), (register, 0x0, 4)` | Direct function call |
| 1421 | `0x51e12f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified thro... |
| 1422 | `0x51e12f` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x605, 4)` | Indirect effect: value implicitly modified thro... |
| 1423 | `0x51e12f` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified thro... |
| 1424 | `0x51e12f` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0x605, 4)` | Indirect effect: value implicitly modified thro... |
| 1425 | `0x51e12f` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified thro... |
| 1426 | `0x51e12f` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x605, 4)` | Indirect effect: value implicitly modified thro... |
| 1427 | `0x51e12f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified thro... |
| 1428 | `0x51e12f` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified thro... |
| 1429 | `0x51e12f` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified thro... |
| 1430 | `0x51e12f` | **INDIRECT** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified thro... |
| 1431 | `0x51e12f` | **INDIRECT** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1432 | `0x51e137` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1433 | `0x51e139` | **CBRANCH** | `` | `(ram, 0x51e4d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1434 | `0x51e140` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1435 | `0x51e14a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 1436 | `0x51e14a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified thro... |
| 1437 | `0x51e14a` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x626, 4)` | Indirect effect: value implicitly modified thro... |
| 1438 | `0x51e14a` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified thro... |
| 1439 | `0x51e14a` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0x626, 4)` | Indirect effect: value implicitly modified thro... |
| 1440 | `0x51e14a` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified thro... |
| 1441 | `0x51e14a` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x626, 4)` | Indirect effect: value implicitly modified thro... |
| 1442 | `0x51e14a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified thro... |
| 1443 | `0x51e14a` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified thro... |
| 1444 | `0x51e14a` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified thro... |
| 1445 | `0x51e14a` | **INDIRECT** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified thro... |
| 1446 | `0x51e14a` | **INDIRECT** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1447 | `0x51e153` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1448 | `0x51e15b` | **CALL** | `(unique, 0x10000c29, 4)` | `(ram, 0x40fe60, 8), (unique, 0x7f00, 4), (register, 0x0, 4)` | Direct function call |
| 1449 | `0x51e15b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 1450 | `0x51e15b` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 1451 | `0x51e15b` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 1452 | `0x51e15b` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 1453 | `0x51e15b` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 1454 | `0x51e15b` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 1455 | `0x51e15b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 1456 | `0x51e15b` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 1457 | `0x51e15b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 1458 | `0x51e15b` | **INDIRECT** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 1459 | `0x51e15b` | **INDIRECT** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 1460 | `0x51e15b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000c29, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1461 | `0x51e160` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1462 | `0x51e162` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1463 | `0x51e162` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1464 | `0x51e183` | **CALL** | `(unique, 0x10000c2d, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 1465 | `0x51e183` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 1466 | `0x51e183` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 1467 | `0x51e183` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 1468 | `0x51e183` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 1469 | `0x51e183` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 1470 | `0x51e183` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 1471 | `0x51e183` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 1472 | `0x51e183` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 1473 | `0x51e183` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 1474 | `0x51e183` | **INDIRECT** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 1475 | `0x51e183` | **INDIRECT** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 1476 | `0x51e183` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000c2d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1477 | `0x51e188` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x42480000, 4)` | P-code operation |
| | | | | | |
| 1478 | `0x51e190` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 1479 | `0x51e193` | **CBRANCH** | `` | `(ram, 0x51e348, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1480 | `0x51e19b` | **CALL** | `(unique, 0x10000c37, 4)` | `(ram, 0x56e090, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1481 | `0x51e19b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 1482 | `0x51e19b` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 1483 | `0x51e19b` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 1484 | `0x51e19b` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 1485 | `0x51e19b` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 1486 | `0x51e19b` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 1487 | `0x51e19b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 1488 | `0x51e19b` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 1489 | `0x51e19b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 1490 | `0x51e19b` | **INDIRECT** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 1491 | `0x51e19b` | **INDIRECT** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 1492 | `0x51e19b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000c37, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1493 | `0x51e1a4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1494 | `0x51e1a4` | **FLOAT_MULT** | `(unique, 0x1000079b, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1495 | `0x51e1a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1496 | `0x51e1ae` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1497 | `0x51e1ae` | **FLOAT_MULT** | `(unique, 0x100007c7, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 1498 | `0x51e1b0` | **FLOAT_ADD** | `(unique, 0x100007a3, 4)` | `(unique, 0x100007c7, 4), (unique, 0x1000079b, 4)` | Floating-point addition |
| | | | | | |
| 1499 | `0x51e1b2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1500 | `0x51e1b2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1501 | `0x51e1b5` | **FLOAT_MULT** | `(unique, 0x100007bb, 4)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 1502 | `0x51e1bb` | **FLOAT_ADD** | `(unique, 0x100007af, 4)` | `(unique, 0x100007bb, 4), (unique, 0x100007a3, 4)` | Floating-point addition |
| | | | | | |
| 1503 | `0x51e1c8` | **CBRANCH** | `` | `(ram, 0x51e348, 1), (unique, 0x10000b02, 1)` | Conditional branch based on boolean condition |
| 1504 | `0x51e1c8` | **FLOAT_LESS** | `(unique, 0x10000b02, 1)` | `(const, 0x0, 4), (unique, 0x100007af, 4)` | Floating-point less-than |
| | | | | | |
| 1505 | `0x51e1cf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1506 | `0x51e1d8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1507 | `0x51e1d8` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1508 | `0x51e1d8` | **COPY** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1)` | Direct copy/assignment of a value |
| 1509 | `0x51e1d8` | **COPY** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4)` | Direct copy/assignment of a value |
| 1510 | `0x51e1d8` | **COPY** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1)` | Direct copy/assignment of a value |
| 1511 | `0x51e1d8` | **COPY** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4)` | Direct copy/assignment of a value |
| 1512 | `0x51e1d8` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 1513 | `0x51e1d8` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1514 | `0x51e1d8` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1515 | `0x51e1ea` | **CBRANCH** | `` | `(ram, 0x51e4d8, 1), (unique, 0x10000b0d, 1)` | Conditional branch based on boolean condition |
| 1516 | `0x51e1ea` | **FLOAT_LESSEQUAL** | `(unique, 0x10000b0d, 1)` | `(stack, 0xc, 4), (ram, 0x8ccdf0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1517 | `0x51e1fe` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x4, 4), (const, 0x86c, 4)` | Integer addition |
| | | | | | |
| 1518 | `0x51e205` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1519 | `0x51e20f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 1520 | `0x51e20f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1521 | `0x51e20f` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1522 | `0x51e20f` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1523 | `0x51e20f` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1524 | `0x51e20f` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1525 | `0x51e20f` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1526 | `0x51e20f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1527 | `0x51e20f` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1528 | `0x51e20f` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1529 | `0x51e20f` | **INDIRECT** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1530 | `0x51e20f` | **INDIRECT** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1531 | `0x51e218` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56a490, 8), (register, 0x0, 4)` | Direct function call |
| 1532 | `0x51e218` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1533 | `0x51e218` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1534 | `0x51e218` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1535 | `0x51e218` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1536 | `0x51e218` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1537 | `0x51e218` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1538 | `0x51e218` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1539 | `0x51e218` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1540 | `0x51e218` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1541 | `0x51e218` | **INDIRECT** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1542 | `0x51e218` | **INDIRECT** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1543 | `0x51e220` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1544 | `0x51e222` | **CBRANCH** | `` | `(ram, 0x51e4d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1545 | `0x51e229` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1546 | `0x51e233` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 1547 | `0x51e233` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 1548 | `0x51e233` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 1549 | `0x51e233` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 1550 | `0x51e233` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 1551 | `0x51e233` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 1552 | `0x51e233` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 1553 | `0x51e233` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 1554 | `0x51e233` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 1555 | `0x51e233` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 1556 | `0x51e233` | **INDIRECT** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 1557 | `0x51e233` | **INDIRECT** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1558 | `0x51e23c` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x104, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1559 | `0x51e244` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7f00, 4), (register, 0x0, 4)` | Direct function call |
| 1560 | `0x51e244` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1561 | `0x51e244` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1562 | `0x51e244` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1563 | `0x51e244` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1564 | `0x51e244` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1565 | `0x51e244` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1566 | `0x51e244` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1567 | `0x51e244` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1568 | `0x51e244` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1569 | `0x51e244` | **INDIRECT** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1570 | `0x51e244` | **INDIRECT** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1571 | `0x51e264` | **CALL** | `(unique, 0x10000c15, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 1572 | `0x51e264` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified thro... |
| 1573 | `0x51e264` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x511, 4)` | Indirect effect: value implicitly modified thro... |
| 1574 | `0x51e264` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified thro... |
| 1575 | `0x51e264` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0x511, 4)` | Indirect effect: value implicitly modified thro... |
| 1576 | `0x51e264` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified thro... |
| 1577 | `0x51e264` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x511, 4)` | Indirect effect: value implicitly modified thro... |
| 1578 | `0x51e264` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified thro... |
| 1579 | `0x51e264` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified thro... |
| 1580 | `0x51e264` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified thro... |
| 1581 | `0x51e264` | **INDIRECT** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified thro... |
| 1582 | `0x51e264` | **INDIRECT** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified thro... |
| 1583 | `0x51e264` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000c15, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1584 | `0x51e269` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x42640000, 4)` | P-code operation |

---

[Next part →](pcode_3.md)