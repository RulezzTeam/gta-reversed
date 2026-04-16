_Part 2 of 3_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| | | | | | |
| 782 | `0x7c562a` | **CBRANCH** | `` | `(ram, 0x7c565b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 783 | `0x7c562c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 784 | `0x7c562c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 785 | `0x7c562f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 786 | `0x7c5632` | **CBRANCH** | `` | `(ram, 0x7c565b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 787 | `0x7c5634` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 788 | `0x7c5634` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 789 | `0x7c5637` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 790 | `0x7c563a` | **INT_ADD** | `(unique, 0x1000098f, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 791 | `0x7c563a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 792 | `0x7c563a` | **INT_ADD** | `(unique, 0x10000993, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 793 | `0x7c563a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000098f, 4)` | Type cast without changing bit representation |
| 794 | `0x7c563a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000993, 4)` | Type cast without changing bit representation |
| | | | | | |
| 795 | `0x7c563d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002e5, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 796 | `0x7c563d` | **INT_AND** | `(unique, 0x100002e5, 4)` | `(unique, 0x17200, 4), (const, 0x2000, 4)` | Bitwise AND |
| | | | | | |
| 797 | `0x7c5644` | **CBRANCH** | `` | `(ram, 0x7c5759, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 798 | `0x7c564a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002e9, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 799 | `0x7c564a` | **INT_AND** | `(unique, 0x100002e9, 4)` | `(unique, 0x17200, 4), (const, 0x4000, 4)` | Bitwise AND |
| | | | | | |
| 800 | `0x7c564d` | **CBRANCH** | `` | `(ram, 0x7c5759, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 801 | `0x7c5653` | **INT_ADD** | `(unique, 0x10000997, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 802 | `0x7c5653` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 803 | `0x7c5653` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000997, 4)` | Type cast without changing bit representation |
| | | | | | |
| 804 | `0x7c5656` | **BRANCH** | `` | `(ram, 0x7c5718, 1)` | Unconditional jump to target address |
| | | | | | |
| 805 | `0x7c565b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002ed, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 806 | `0x7c565b` | **INT_AND** | `(unique, 0x100002ed, 4)` | `(unique, 0x17200, 4), (const, 0x4000, 4)` | Bitwise AND |
| | | | | | |
| 807 | `0x7c565e` | **CBRANCH** | `` | `(ram, 0x7c570a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 808 | `0x7c566b` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffff700, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 809 | `0x7c5672` | **INT_OR** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffff70c, 4), (const, 0x20003, 4)` | Bitwise OR |
| | | | | | |
| 810 | `0x7c5674` | **COPY** | `(stack, 0xfffffffffffff728, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 811 | `0x7c567f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002f1, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 812 | `0x7c567f` | **INT_AND** | `(unique, 0x100002f1, 4)` | `(unique, 0x17200, 4), (const, 0x2000, 4)` | Bitwise AND |
| | | | | | |
| 813 | `0x7c5682` | **COPY** | `(stack, 0xfffffffffffff714, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 814 | `0x7c568d` | **COPY** | `(stack, 0xfffffffffffff700, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 815 | `0x7c5698` | **COPY** | `(stack, 0xfffffffffffff710, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 816 | `0x7c56a3` | **COPY** | `(stack, 0xfffffffffffff708, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 817 | `0x7c56ae` | **COPY** | `(stack, 0xfffffffffffff704, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 818 | `0x7c56b9` | **COPY** | `(stack, 0xfffffffffffff724, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 819 | `0x7c56c4` | **COPY** | `(stack, 0xfffffffffffff720, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 820 | `0x7c56cf` | **COPY** | `(stack, 0xfffffffffffff718, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 821 | `0x7c56da` | **COPY** | `(stack, 0xfffffffffffff738, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 822 | `0x7c56e5` | **COPY** | `(stack, 0xfffffffffffff734, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 823 | `0x7c56f0` | **COPY** | `(stack, 0xfffffffffffff730, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 824 | `0x7c5706` | **CBRANCH** | `` | `(ram, 0x7c5759, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 825 | `0x7c570a` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffff6c0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 826 | `0x7c5715` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 827 | `0x7c5715` | **MULTIEQUAL** | `(stack, 0xfffffffffffff5ec, 4)` | `(unique, 0x7f00, 4), (unique, 0x7f00, 4)` | SSA phi-node: merge values from multiple contro... |
| 828 | `0x7c5715` | **MULTIEQUAL** | `(stack, 0xfffffffffffff700, 4)` | `(stack, 0xfffffffffffff700, 4), (stack, 0xfffffffffffff70...` | SSA phi-node: merge values from multiple contro... |
| 829 | `0x7c5715` | **MULTIEQUAL** | `(stack, 0xfffffffffffff704, 4)` | `(stack, 0xfffffffffffff704, 4), (stack, 0xfffffffffffff70...` | SSA phi-node: merge values from multiple contro... |
| 830 | `0x7c5715` | **MULTIEQUAL** | `(stack, 0xfffffffffffff708, 4)` | `(stack, 0xfffffffffffff708, 4), (stack, 0xfffffffffffff70...` | SSA phi-node: merge values from multiple contro... |
| 831 | `0x7c5715` | **MULTIEQUAL** | `(stack, 0xfffffffffffff70c, 4)` | `(stack, 0xfffffffffffff70c, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 832 | `0x7c5715` | **MULTIEQUAL** | `(stack, 0xfffffffffffff710, 4)` | `(stack, 0xfffffffffffff710, 4), (stack, 0xfffffffffffff71...` | SSA phi-node: merge values from multiple contro... |
| 833 | `0x7c5715` | **MULTIEQUAL** | `(stack, 0xfffffffffffff714, 4)` | `(stack, 0xfffffffffffff714, 4), (stack, 0xfffffffffffff71...` | SSA phi-node: merge values from multiple contro... |
| 834 | `0x7c5715` | **MULTIEQUAL** | `(stack, 0xfffffffffffff718, 4)` | `(stack, 0xfffffffffffff718, 4), (stack, 0xfffffffffffff71...` | SSA phi-node: merge values from multiple contro... |
| 835 | `0x7c5715` | **MULTIEQUAL** | `(stack, 0xfffffffffffff720, 4)` | `(stack, 0xfffffffffffff720, 4), (stack, 0xfffffffffffff72...` | SSA phi-node: merge values from multiple contro... |
| 836 | `0x7c5715` | **MULTIEQUAL** | `(stack, 0xfffffffffffff724, 4)` | `(stack, 0xfffffffffffff724, 4), (stack, 0xfffffffffffff72...` | SSA phi-node: merge values from multiple contro... |
| 837 | `0x7c5715` | **MULTIEQUAL** | `(stack, 0xfffffffffffff728, 4)` | `(stack, 0xfffffffffffff728, 4), (stack, 0xfffffffffffff72...` | SSA phi-node: merge values from multiple contro... |
| 838 | `0x7c5715` | **MULTIEQUAL** | `(stack, 0xfffffffffffff730, 4)` | `(stack, 0xfffffffffffff730, 4), (stack, 0xfffffffffffff73...` | SSA phi-node: merge values from multiple contro... |
| 839 | `0x7c5715` | **MULTIEQUAL** | `(stack, 0xfffffffffffff734, 4)` | `(stack, 0xfffffffffffff734, 4), (stack, 0xfffffffffffff73...` | SSA phi-node: merge values from multiple contro... |
| 840 | `0x7c5715` | **MULTIEQUAL** | `(stack, 0xfffffffffffff738, 4)` | `(stack, 0xfffffffffffff738, 4), (stack, 0xfffffffffffff73...` | SSA phi-node: merge values from multiple contro... |
| 841 | `0x7c5715` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 842 | `0x7c5718` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 843 | `0x7c5718` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 844 | `0x7c5718` | **MULTIEQUAL** | `(stack, 0xfffffffffffff5ec, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffff5ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 845 | `0x7c5718` | **MULTIEQUAL** | `(stack, 0xfffffffffffff700, 4)` | `(stack, 0xfffffffffffff700, 4), (stack, 0xfffffffffffff70...` | SSA phi-node: merge values from multiple contro... |
| 846 | `0x7c5718` | **MULTIEQUAL** | `(stack, 0xfffffffffffff704, 4)` | `(stack, 0xfffffffffffff704, 4), (stack, 0xfffffffffffff70...` | SSA phi-node: merge values from multiple contro... |
| 847 | `0x7c5718` | **MULTIEQUAL** | `(stack, 0xfffffffffffff708, 4)` | `(stack, 0xfffffffffffff708, 4), (stack, 0xfffffffffffff70...` | SSA phi-node: merge values from multiple contro... |
| 848 | `0x7c5718` | **MULTIEQUAL** | `(stack, 0xfffffffffffff70c, 4)` | `(stack, 0xfffffffffffff70c, 4), (stack, 0xfffffffffffff70...` | SSA phi-node: merge values from multiple contro... |
| 849 | `0x7c5718` | **MULTIEQUAL** | `(stack, 0xfffffffffffff710, 4)` | `(stack, 0xfffffffffffff710, 4), (stack, 0xfffffffffffff71...` | SSA phi-node: merge values from multiple contro... |
| 850 | `0x7c5718` | **MULTIEQUAL** | `(stack, 0xfffffffffffff714, 4)` | `(stack, 0xfffffffffffff714, 4), (stack, 0xfffffffffffff71...` | SSA phi-node: merge values from multiple contro... |
| 851 | `0x7c5718` | **MULTIEQUAL** | `(stack, 0xfffffffffffff718, 4)` | `(stack, 0xfffffffffffff718, 4), (stack, 0xfffffffffffff71...` | SSA phi-node: merge values from multiple contro... |
| 852 | `0x7c5718` | **MULTIEQUAL** | `(stack, 0xfffffffffffff720, 4)` | `(stack, 0xfffffffffffff720, 4), (stack, 0xfffffffffffff72...` | SSA phi-node: merge values from multiple contro... |
| 853 | `0x7c5718` | **MULTIEQUAL** | `(stack, 0xfffffffffffff724, 4)` | `(stack, 0xfffffffffffff724, 4), (stack, 0xfffffffffffff72...` | SSA phi-node: merge values from multiple contro... |
| 854 | `0x7c5718` | **MULTIEQUAL** | `(stack, 0xfffffffffffff728, 4)` | `(stack, 0xfffffffffffff728, 4), (stack, 0xfffffffffffff72...` | SSA phi-node: merge values from multiple contro... |
| 855 | `0x7c5718` | **MULTIEQUAL** | `(stack, 0xfffffffffffff730, 4)` | `(stack, 0xfffffffffffff730, 4), (stack, 0xfffffffffffff73...` | SSA phi-node: merge values from multiple contro... |
| 856 | `0x7c5718` | **MULTIEQUAL** | `(stack, 0xfffffffffffff734, 4)` | `(stack, 0xfffffffffffff734, 4), (stack, 0xfffffffffffff73...` | SSA phi-node: merge values from multiple contro... |
| 857 | `0x7c5718` | **MULTIEQUAL** | `(stack, 0xfffffffffffff738, 4)` | `(stack, 0xfffffffffffff738, 4), (stack, 0xfffffffffffff73...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 858 | `0x7c571a` | **CBRANCH** | `` | `(ram, 0x7c5883, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 859 | `0x7c5720` | **INT_ADD** | `(unique, 0x1000099b, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 860 | `0x7c5720` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 861 | `0x7c5720` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000099b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 862 | `0x7c5723` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 863 | `0x7c5725` | **CBRANCH** | `` | `(ram, 0x7c5883, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 864 | `0x7c572c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f0340, 8), (unique, 0x17200, 4)` | Direct function call |
| 865 | `0x7c572c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x7c572c` | **INDIRECT** | `(stack, 0xfffffffffffff630, 4)` | `(stack, 0xfffffffffffff630, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x7c572c` | **INDIRECT** | `(stack, 0xfffffffffffff634, 4)` | `(stack, 0xfffffffffffff634, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x7c572c` | **INDIRECT** | `(stack, 0xfffffffffffff638, 4)` | `(stack, 0xfffffffffffff638, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x7c572c` | **INDIRECT** | `(stack, 0xfffffffffffff63c, 4)` | `(stack, 0xfffffffffffff63c, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x7c572c` | **INDIRECT** | `(stack, 0xfffffffffffff640, 4)` | `(stack, 0xfffffffffffff640, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x7c572c` | **INDIRECT** | `(stack, 0xfffffffffffff644, 4)` | `(stack, 0xfffffffffffff644, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x7c572c` | **INDIRECT** | `(stack, 0xfffffffffffff648, 4)` | `(stack, 0xfffffffffffff648, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x7c572c` | **INDIRECT** | `(stack, 0xfffffffffffff650, 4)` | `(stack, 0xfffffffffffff650, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x7c572c` | **INDIRECT** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x7c572c` | **INDIRECT** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x7c572c` | **INDIRECT** | `(stack, 0xfffffffffffff660, 4)` | `(stack, 0xfffffffffffff660, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x7c572c` | **INDIRECT** | `(stack, 0xfffffffffffff664, 4)` | `(stack, 0xfffffffffffff664, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x7c572c` | **INDIRECT** | `(stack, 0xfffffffffffff668, 4)` | `(stack, 0xfffffffffffff668, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x7c572c` | **INDIRECT** | `(stack, 0xfffffffffffff674, 4)` | `(stack, 0xfffffffffffff674, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x7c572c` | **INDIRECT** | `(stack, 0xfffffffffffff6c0, 4)` | `(stack, 0xfffffffffffff6c0, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x7c572c` | **INDIRECT** | `(stack, 0xfffffffffffff6c4, 4)` | `(stack, 0xfffffffffffff6c4, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x7c572c` | **INDIRECT** | `(stack, 0xfffffffffffff6c8, 4)` | `(stack, 0xfffffffffffff6c8, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x7c572c` | **INDIRECT** | `(stack, 0xfffffffffffff6cc, 4)` | `(stack, 0xfffffffffffff6cc, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x7c572c` | **INDIRECT** | `(stack, 0xfffffffffffff6d0, 4)` | `(stack, 0xfffffffffffff6d0, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x7c572c` | **INDIRECT** | `(stack, 0xfffffffffffff6d4, 4)` | `(stack, 0xfffffffffffff6d4, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x7c572c` | **INDIRECT** | `(stack, 0xfffffffffffff6d8, 4)` | `(stack, 0xfffffffffffff6d8, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x7c572c` | **INDIRECT** | `(stack, 0xfffffffffffff6e0, 4)` | `(stack, 0xfffffffffffff6e0, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x7c572c` | **INDIRECT** | `(stack, 0xfffffffffffff6e4, 4)` | `(stack, 0xfffffffffffff6e4, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x7c572c` | **INDIRECT** | `(stack, 0xfffffffffffff6e8, 4)` | `(stack, 0xfffffffffffff6e8, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x7c572c` | **INDIRECT** | `(stack, 0xfffffffffffff6f0, 4)` | `(stack, 0xfffffffffffff6f0, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x7c572c` | **INDIRECT** | `(stack, 0xfffffffffffff6f4, 4)` | `(stack, 0xfffffffffffff6f4, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x7c572c` | **INDIRECT** | `(stack, 0xfffffffffffff6f8, 4)` | `(stack, 0xfffffffffffff6f8, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x7c572c` | **INDIRECT** | `(stack, 0xfffffffffffff700, 4)` | `(stack, 0xfffffffffffff700, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x7c572c` | **INDIRECT** | `(stack, 0xfffffffffffff704, 4)` | `(stack, 0xfffffffffffff704, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x7c572c` | **INDIRECT** | `(stack, 0xfffffffffffff708, 4)` | `(stack, 0xfffffffffffff708, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x7c572c` | **INDIRECT** | `(stack, 0xfffffffffffff70c, 4)` | `(stack, 0xfffffffffffff70c, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x7c572c` | **INDIRECT** | `(stack, 0xfffffffffffff710, 4)` | `(stack, 0xfffffffffffff710, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x7c572c` | **INDIRECT** | `(stack, 0xfffffffffffff714, 4)` | `(stack, 0xfffffffffffff714, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x7c572c` | **INDIRECT** | `(stack, 0xfffffffffffff718, 4)` | `(stack, 0xfffffffffffff718, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x7c572c` | **INDIRECT** | `(stack, 0xfffffffffffff720, 4)` | `(stack, 0xfffffffffffff720, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x7c572c` | **INDIRECT** | `(stack, 0xfffffffffffff724, 4)` | `(stack, 0xfffffffffffff724, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x7c572c` | **INDIRECT** | `(stack, 0xfffffffffffff728, 4)` | `(stack, 0xfffffffffffff728, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x7c572c` | **INDIRECT** | `(stack, 0xfffffffffffff730, 4)` | `(stack, 0xfffffffffffff730, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x7c572c` | **INDIRECT** | `(stack, 0xfffffffffffff734, 4)` | `(stack, 0xfffffffffffff734, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x7c572c` | **INDIRECT** | `(stack, 0xfffffffffffff738, 4)` | `(stack, 0xfffffffffffff738, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 906 | `0x7c5734` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 907 | `0x7c5736` | **CBRANCH** | `` | `(ram, 0x7c582a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 908 | `0x7c573d` | **CALL** | `(unique, 0x100009ab, 4)` | `(ram, 0x7f0990, 8), (unique, 0x17200, 4)` | Direct function call |
| 909 | `0x7c573d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x7c573d` | **INDIRECT** | `(stack, 0xfffffffffffff630, 4)` | `(stack, 0xfffffffffffff630, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x7c573d` | **INDIRECT** | `(stack, 0xfffffffffffff634, 4)` | `(stack, 0xfffffffffffff634, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x7c573d` | **INDIRECT** | `(stack, 0xfffffffffffff638, 4)` | `(stack, 0xfffffffffffff638, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x7c573d` | **INDIRECT** | `(stack, 0xfffffffffffff63c, 4)` | `(stack, 0xfffffffffffff63c, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x7c573d` | **INDIRECT** | `(stack, 0xfffffffffffff640, 4)` | `(stack, 0xfffffffffffff640, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x7c573d` | **INDIRECT** | `(stack, 0xfffffffffffff644, 4)` | `(stack, 0xfffffffffffff644, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x7c573d` | **INDIRECT** | `(stack, 0xfffffffffffff648, 4)` | `(stack, 0xfffffffffffff648, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x7c573d` | **INDIRECT** | `(stack, 0xfffffffffffff650, 4)` | `(stack, 0xfffffffffffff650, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x7c573d` | **INDIRECT** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x7c573d` | **INDIRECT** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x7c573d` | **INDIRECT** | `(stack, 0xfffffffffffff660, 4)` | `(stack, 0xfffffffffffff660, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x7c573d` | **INDIRECT** | `(stack, 0xfffffffffffff664, 4)` | `(stack, 0xfffffffffffff664, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x7c573d` | **INDIRECT** | `(stack, 0xfffffffffffff668, 4)` | `(stack, 0xfffffffffffff668, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x7c573d` | **INDIRECT** | `(stack, 0xfffffffffffff674, 4)` | `(stack, 0xfffffffffffff674, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x7c573d` | **INDIRECT** | `(stack, 0xfffffffffffff6c0, 4)` | `(stack, 0xfffffffffffff6c0, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x7c573d` | **INDIRECT** | `(stack, 0xfffffffffffff6c4, 4)` | `(stack, 0xfffffffffffff6c4, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x7c573d` | **INDIRECT** | `(stack, 0xfffffffffffff6c8, 4)` | `(stack, 0xfffffffffffff6c8, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x7c573d` | **INDIRECT** | `(stack, 0xfffffffffffff6cc, 4)` | `(stack, 0xfffffffffffff6cc, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x7c573d` | **INDIRECT** | `(stack, 0xfffffffffffff6d0, 4)` | `(stack, 0xfffffffffffff6d0, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x7c573d` | **INDIRECT** | `(stack, 0xfffffffffffff6d4, 4)` | `(stack, 0xfffffffffffff6d4, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x7c573d` | **INDIRECT** | `(stack, 0xfffffffffffff6d8, 4)` | `(stack, 0xfffffffffffff6d8, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x7c573d` | **INDIRECT** | `(stack, 0xfffffffffffff6e0, 4)` | `(stack, 0xfffffffffffff6e0, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x7c573d` | **INDIRECT** | `(stack, 0xfffffffffffff6e4, 4)` | `(stack, 0xfffffffffffff6e4, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 933 | `0x7c573d` | **INDIRECT** | `(stack, 0xfffffffffffff6e8, 4)` | `(stack, 0xfffffffffffff6e8, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x7c573d` | **INDIRECT** | `(stack, 0xfffffffffffff6f0, 4)` | `(stack, 0xfffffffffffff6f0, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x7c573d` | **INDIRECT** | `(stack, 0xfffffffffffff6f4, 4)` | `(stack, 0xfffffffffffff6f4, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x7c573d` | **INDIRECT** | `(stack, 0xfffffffffffff6f8, 4)` | `(stack, 0xfffffffffffff6f8, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x7c573d` | **INDIRECT** | `(stack, 0xfffffffffffff700, 4)` | `(stack, 0xfffffffffffff700, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x7c573d` | **INDIRECT** | `(stack, 0xfffffffffffff704, 4)` | `(stack, 0xfffffffffffff704, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x7c573d` | **INDIRECT** | `(stack, 0xfffffffffffff708, 4)` | `(stack, 0xfffffffffffff708, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x7c573d` | **INDIRECT** | `(stack, 0xfffffffffffff70c, 4)` | `(stack, 0xfffffffffffff70c, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0x7c573d` | **INDIRECT** | `(stack, 0xfffffffffffff710, 4)` | `(stack, 0xfffffffffffff710, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x7c573d` | **INDIRECT** | `(stack, 0xfffffffffffff714, 4)` | `(stack, 0xfffffffffffff714, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x7c573d` | **INDIRECT** | `(stack, 0xfffffffffffff718, 4)` | `(stack, 0xfffffffffffff718, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x7c573d` | **INDIRECT** | `(stack, 0xfffffffffffff720, 4)` | `(stack, 0xfffffffffffff720, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x7c573d` | **INDIRECT** | `(stack, 0xfffffffffffff724, 4)` | `(stack, 0xfffffffffffff724, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x7c573d` | **INDIRECT** | `(stack, 0xfffffffffffff728, 4)` | `(stack, 0xfffffffffffff728, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 947 | `0x7c573d` | **INDIRECT** | `(stack, 0xfffffffffffff730, 4)` | `(stack, 0xfffffffffffff730, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x7c573d` | **INDIRECT** | `(stack, 0xfffffffffffff734, 4)` | `(stack, 0xfffffffffffff734, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x7c573d` | **INDIRECT** | `(stack, 0xfffffffffffff738, 4)` | `(stack, 0xfffffffffffff738, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x7c573d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100009ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 951 | `0x7c5742` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 952 | `0x7c5749` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffff6c0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 953 | `0x7c5750` | **COPY** | `(unique, 0x10000867, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 954 | `0x7c5750` | **COPY** | `(unique, 0x100008c7, 4)` | `(unique, 0x7f00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 955 | `0x7c5753` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 956 | `0x7c5753` | **CBRANCH** | `` | `(ram, 0x7c5755, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 957 | `0x7c5753` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 958 | `0x7c5753` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 959 | `0x7c5753` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 960 | `0x7c5753` | **BRANCH** | `` | `(ram, 0x7c5753, 1)` | Unconditional jump to target address |
| 961 | `0x7c5753` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 962 | `0x7c5753` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000867, 4), (unique, 0x1000086b, 4)` | SSA phi-node: merge values from multiple contro... |
| 963 | `0x7c5753` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100008c7, 4), (unique, 0x100008cb, 4)` | SSA phi-node: merge values from multiple contro... |
| 964 | `0x7c5753` | **INDIRECT** | `(stack, 0xfffffffffffff6c0, 4)` | `(stack, 0xfffffffffffff6c0, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x7c5753` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6c0, 4)` | `(stack, 0xfffffffffffff6c0, 4), (stack, 0xfffffffffffff6c...` | SSA phi-node: merge values from multiple contro... |
| 966 | `0x7c5753` | **INDIRECT** | `(stack, 0xfffffffffffff6c4, 4)` | `(stack, 0xfffffffffffff6c4, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x7c5753` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6c4, 4)` | `(stack, 0xfffffffffffff6c4, 4), (stack, 0xfffffffffffff6c...` | SSA phi-node: merge values from multiple contro... |
| 968 | `0x7c5753` | **INDIRECT** | `(stack, 0xfffffffffffff6c8, 4)` | `(stack, 0xfffffffffffff6c8, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x7c5753` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6c8, 4)` | `(stack, 0xfffffffffffff6c8, 4), (stack, 0xfffffffffffff6c...` | SSA phi-node: merge values from multiple contro... |
| 970 | `0x7c5753` | **INDIRECT** | `(stack, 0xfffffffffffff6cc, 4)` | `(stack, 0xfffffffffffff6cc, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x7c5753` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6cc, 4)` | `(stack, 0xfffffffffffff6cc, 4), (stack, 0xfffffffffffff6c...` | SSA phi-node: merge values from multiple contro... |
| 972 | `0x7c5753` | **INDIRECT** | `(stack, 0xfffffffffffff6d0, 4)` | `(stack, 0xfffffffffffff6d0, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x7c5753` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6d0, 4)` | `(stack, 0xfffffffffffff6d0, 4), (stack, 0xfffffffffffff6d...` | SSA phi-node: merge values from multiple contro... |
| 974 | `0x7c5753` | **INDIRECT** | `(stack, 0xfffffffffffff6d4, 4)` | `(stack, 0xfffffffffffff6d4, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x7c5753` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6d4, 4)` | `(stack, 0xfffffffffffff6d4, 4), (stack, 0xfffffffffffff6d...` | SSA phi-node: merge values from multiple contro... |
| 976 | `0x7c5753` | **INDIRECT** | `(stack, 0xfffffffffffff6d8, 4)` | `(stack, 0xfffffffffffff6d8, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x7c5753` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6d8, 4)` | `(stack, 0xfffffffffffff6d8, 4), (stack, 0xfffffffffffff6d...` | SSA phi-node: merge values from multiple contro... |
| 978 | `0x7c5753` | **INDIRECT** | `(stack, 0xfffffffffffff6e0, 4)` | `(stack, 0xfffffffffffff6e0, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x7c5753` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6e0, 4)` | `(stack, 0xfffffffffffff6e0, 4), (stack, 0xfffffffffffff6e...` | SSA phi-node: merge values from multiple contro... |
| 980 | `0x7c5753` | **INDIRECT** | `(stack, 0xfffffffffffff6e4, 4)` | `(stack, 0xfffffffffffff6e4, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| 981 | `0x7c5753` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6e4, 4)` | `(stack, 0xfffffffffffff6e4, 4), (stack, 0xfffffffffffff6e...` | SSA phi-node: merge values from multiple contro... |
| 982 | `0x7c5753` | **INDIRECT** | `(stack, 0xfffffffffffff6e8, 4)` | `(stack, 0xfffffffffffff6e8, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x7c5753` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6e8, 4)` | `(stack, 0xfffffffffffff6e8, 4), (stack, 0xfffffffffffff6e...` | SSA phi-node: merge values from multiple contro... |
| 984 | `0x7c5753` | **INDIRECT** | `(stack, 0xfffffffffffff6f0, 4)` | `(stack, 0xfffffffffffff6f0, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| 985 | `0x7c5753` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6f0, 4)` | `(stack, 0xfffffffffffff6f0, 4), (stack, 0xfffffffffffff6f...` | SSA phi-node: merge values from multiple contro... |
| 986 | `0x7c5753` | **INDIRECT** | `(stack, 0xfffffffffffff6f4, 4)` | `(stack, 0xfffffffffffff6f4, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x7c5753` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6f4, 4)` | `(stack, 0xfffffffffffff6f4, 4), (stack, 0xfffffffffffff6f...` | SSA phi-node: merge values from multiple contro... |
| 988 | `0x7c5753` | **INDIRECT** | `(stack, 0xfffffffffffff6f8, 4)` | `(stack, 0xfffffffffffff6f8, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x7c5753` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6f8, 4)` | `(stack, 0xfffffffffffff6f8, 4), (stack, 0xfffffffffffff6f...` | SSA phi-node: merge values from multiple contro... |
| 990 | `0x7c5753` | **INDIRECT** | `(stack, 0xfffffffffffff700, 4)` | `(stack, 0xfffffffffffff700, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x7c5753` | **MULTIEQUAL** | `(stack, 0xfffffffffffff700, 4)` | `(stack, 0xfffffffffffff700, 4), (stack, 0xfffffffffffff70...` | SSA phi-node: merge values from multiple contro... |
| 992 | `0x7c5753` | **INDIRECT** | `(stack, 0xfffffffffffff704, 4)` | `(stack, 0xfffffffffffff704, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x7c5753` | **MULTIEQUAL** | `(stack, 0xfffffffffffff704, 4)` | `(stack, 0xfffffffffffff704, 4), (stack, 0xfffffffffffff70...` | SSA phi-node: merge values from multiple contro... |
| 994 | `0x7c5753` | **INDIRECT** | `(stack, 0xfffffffffffff708, 4)` | `(stack, 0xfffffffffffff708, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x7c5753` | **MULTIEQUAL** | `(stack, 0xfffffffffffff708, 4)` | `(stack, 0xfffffffffffff708, 4), (stack, 0xfffffffffffff70...` | SSA phi-node: merge values from multiple contro... |
| 996 | `0x7c5753` | **INDIRECT** | `(stack, 0xfffffffffffff70c, 4)` | `(stack, 0xfffffffffffff70c, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x7c5753` | **MULTIEQUAL** | `(stack, 0xfffffffffffff70c, 4)` | `(stack, 0xfffffffffffff70c, 4), (stack, 0xfffffffffffff70...` | SSA phi-node: merge values from multiple contro... |
| 998 | `0x7c5753` | **INDIRECT** | `(stack, 0xfffffffffffff710, 4)` | `(stack, 0xfffffffffffff710, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x7c5753` | **MULTIEQUAL** | `(stack, 0xfffffffffffff710, 4)` | `(stack, 0xfffffffffffff710, 4), (stack, 0xfffffffffffff71...` | SSA phi-node: merge values from multiple contro... |
| 1000 | `0x7c5753` | **INDIRECT** | `(stack, 0xfffffffffffff714, 4)` | `(stack, 0xfffffffffffff714, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0x7c5753` | **MULTIEQUAL** | `(stack, 0xfffffffffffff714, 4)` | `(stack, 0xfffffffffffff714, 4), (stack, 0xfffffffffffff71...` | SSA phi-node: merge values from multiple contro... |
| 1002 | `0x7c5753` | **INDIRECT** | `(stack, 0xfffffffffffff718, 4)` | `(stack, 0xfffffffffffff718, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x7c5753` | **MULTIEQUAL** | `(stack, 0xfffffffffffff718, 4)` | `(stack, 0xfffffffffffff718, 4), (stack, 0xfffffffffffff71...` | SSA phi-node: merge values from multiple contro... |
| 1004 | `0x7c5753` | **INDIRECT** | `(stack, 0xfffffffffffff720, 4)` | `(stack, 0xfffffffffffff720, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x7c5753` | **MULTIEQUAL** | `(stack, 0xfffffffffffff720, 4)` | `(stack, 0xfffffffffffff720, 4), (stack, 0xfffffffffffff72...` | SSA phi-node: merge values from multiple contro... |
| 1006 | `0x7c5753` | **INDIRECT** | `(stack, 0xfffffffffffff724, 4)` | `(stack, 0xfffffffffffff724, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| 1007 | `0x7c5753` | **MULTIEQUAL** | `(stack, 0xfffffffffffff724, 4)` | `(stack, 0xfffffffffffff724, 4), (stack, 0xfffffffffffff72...` | SSA phi-node: merge values from multiple contro... |
| 1008 | `0x7c5753` | **INDIRECT** | `(stack, 0xfffffffffffff728, 4)` | `(stack, 0xfffffffffffff728, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x7c5753` | **MULTIEQUAL** | `(stack, 0xfffffffffffff728, 4)` | `(stack, 0xfffffffffffff728, 4), (stack, 0xfffffffffffff72...` | SSA phi-node: merge values from multiple contro... |
| 1010 | `0x7c5753` | **INDIRECT** | `(stack, 0xfffffffffffff730, 4)` | `(stack, 0xfffffffffffff730, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x7c5753` | **MULTIEQUAL** | `(stack, 0xfffffffffffff730, 4)` | `(stack, 0xfffffffffffff730, 4), (stack, 0xfffffffffffff73...` | SSA phi-node: merge values from multiple contro... |
| 1012 | `0x7c5753` | **INDIRECT** | `(stack, 0xfffffffffffff734, 4)` | `(stack, 0xfffffffffffff734, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x7c5753` | **MULTIEQUAL** | `(stack, 0xfffffffffffff734, 4)` | `(stack, 0xfffffffffffff734, 4), (stack, 0xfffffffffffff73...` | SSA phi-node: merge values from multiple contro... |
| 1014 | `0x7c5753` | **INDIRECT** | `(stack, 0xfffffffffffff738, 4)` | `(stack, 0xfffffffffffff738, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x7c5753` | **MULTIEQUAL** | `(stack, 0xfffffffffffff738, 4)` | `(stack, 0xfffffffffffff738, 4), (stack, 0xfffffffffffff73...` | SSA phi-node: merge values from multiple contro... |
| 1016 | `0x7c5753` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1017 | `0x7c5753` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1018 | `0x7c5753` | **COPY** | `(unique, 0x1000086b, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 1019 | `0x7c5753` | **COPY** | `(unique, 0x100008cb, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1020 | `0x7c5759` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x2000, 4)` | Bitwise AND |
| 1021 | `0x7c5759` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1022 | `0x7c5759` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 1023 | `0x7c5759` | **MULTIEQUAL** | `(stack, 0xfffffffffffff5ec, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (stack, 0xfffffff...` | SSA phi-node: merge values from multiple contro... |
| 1024 | `0x7c5759` | **MULTIEQUAL** | `(stack, 0xfffffffffffff630, 4)` | `(stack, 0xfffffffffffff630, 4), (stack, 0xfffffffffffff63...` | SSA phi-node: merge values from multiple contro... |
| 1025 | `0x7c5759` | **MULTIEQUAL** | `(stack, 0xfffffffffffff634, 4)` | `(stack, 0xfffffffffffff634, 4), (stack, 0xfffffffffffff63...` | SSA phi-node: merge values from multiple contro... |
| 1026 | `0x7c5759` | **MULTIEQUAL** | `(stack, 0xfffffffffffff638, 4)` | `(stack, 0xfffffffffffff638, 4), (stack, 0xfffffffffffff63...` | SSA phi-node: merge values from multiple contro... |
| 1027 | `0x7c5759` | **MULTIEQUAL** | `(stack, 0xfffffffffffff63c, 4)` | `(stack, 0xfffffffffffff63c, 4), (stack, 0xfffffffffffff63...` | SSA phi-node: merge values from multiple contro... |
| 1028 | `0x7c5759` | **MULTIEQUAL** | `(stack, 0xfffffffffffff640, 4)` | `(stack, 0xfffffffffffff640, 4), (stack, 0xfffffffffffff64...` | SSA phi-node: merge values from multiple contro... |
| 1029 | `0x7c5759` | **MULTIEQUAL** | `(stack, 0xfffffffffffff644, 4)` | `(stack, 0xfffffffffffff644, 4), (stack, 0xfffffffffffff64...` | SSA phi-node: merge values from multiple contro... |
| 1030 | `0x7c5759` | **MULTIEQUAL** | `(stack, 0xfffffffffffff648, 4)` | `(stack, 0xfffffffffffff648, 4), (stack, 0xfffffffffffff64...` | SSA phi-node: merge values from multiple contro... |
| 1031 | `0x7c5759` | **MULTIEQUAL** | `(stack, 0xfffffffffffff650, 4)` | `(stack, 0xfffffffffffff650, 4), (stack, 0xfffffffffffff65...` | SSA phi-node: merge values from multiple contro... |
| 1032 | `0x7c5759` | **MULTIEQUAL** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (stack, 0xfffffffffffff65...` | SSA phi-node: merge values from multiple contro... |
| 1033 | `0x7c5759` | **MULTIEQUAL** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (stack, 0xfffffffffffff65...` | SSA phi-node: merge values from multiple contro... |
| 1034 | `0x7c5759` | **MULTIEQUAL** | `(stack, 0xfffffffffffff660, 4)` | `(stack, 0xfffffffffffff660, 4), (stack, 0xfffffffffffff66...` | SSA phi-node: merge values from multiple contro... |
| 1035 | `0x7c5759` | **MULTIEQUAL** | `(stack, 0xfffffffffffff664, 4)` | `(stack, 0xfffffffffffff664, 4), (stack, 0xfffffffffffff66...` | SSA phi-node: merge values from multiple contro... |
| 1036 | `0x7c5759` | **MULTIEQUAL** | `(stack, 0xfffffffffffff668, 4)` | `(stack, 0xfffffffffffff668, 4), (stack, 0xfffffffffffff66...` | SSA phi-node: merge values from multiple contro... |
| 1037 | `0x7c5759` | **MULTIEQUAL** | `(stack, 0xfffffffffffff674, 4)` | `(stack, 0xfffffffffffff674, 4), (stack, 0xfffffffffffff67...` | SSA phi-node: merge values from multiple contro... |
| 1038 | `0x7c5759` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6c0, 4)` | `(stack, 0xfffffffffffff6c0, 4), (stack, 0xfffffffffffff6c...` | SSA phi-node: merge values from multiple contro... |
| 1039 | `0x7c5759` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6c4, 4)` | `(stack, 0xfffffffffffff6c4, 4), (stack, 0xfffffffffffff6c...` | SSA phi-node: merge values from multiple contro... |
| 1040 | `0x7c5759` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6c8, 4)` | `(stack, 0xfffffffffffff6c8, 4), (stack, 0xfffffffffffff6c...` | SSA phi-node: merge values from multiple contro... |
| 1041 | `0x7c5759` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6cc, 4)` | `(stack, 0xfffffffffffff6cc, 4), (stack, 0xfffffffffffff6c...` | SSA phi-node: merge values from multiple contro... |
| 1042 | `0x7c5759` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6d0, 4)` | `(stack, 0xfffffffffffff6d0, 4), (stack, 0xfffffffffffff6d...` | SSA phi-node: merge values from multiple contro... |
| 1043 | `0x7c5759` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6d4, 4)` | `(stack, 0xfffffffffffff6d4, 4), (stack, 0xfffffffffffff6d...` | SSA phi-node: merge values from multiple contro... |
| 1044 | `0x7c5759` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6d8, 4)` | `(stack, 0xfffffffffffff6d8, 4), (stack, 0xfffffffffffff6d...` | SSA phi-node: merge values from multiple contro... |
| 1045 | `0x7c5759` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6e0, 4)` | `(stack, 0xfffffffffffff6e0, 4), (stack, 0xfffffffffffff6e...` | SSA phi-node: merge values from multiple contro... |
| 1046 | `0x7c5759` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6e4, 4)` | `(stack, 0xfffffffffffff6e4, 4), (stack, 0xfffffffffffff6e...` | SSA phi-node: merge values from multiple contro... |
| 1047 | `0x7c5759` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6e8, 4)` | `(stack, 0xfffffffffffff6e8, 4), (stack, 0xfffffffffffff6e...` | SSA phi-node: merge values from multiple contro... |
| 1048 | `0x7c5759` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6f0, 4)` | `(stack, 0xfffffffffffff6f0, 4), (stack, 0xfffffffffffff6f...` | SSA phi-node: merge values from multiple contro... |
| 1049 | `0x7c5759` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6f4, 4)` | `(stack, 0xfffffffffffff6f4, 4), (stack, 0xfffffffffffff6f...` | SSA phi-node: merge values from multiple contro... |
| 1050 | `0x7c5759` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6f8, 4)` | `(stack, 0xfffffffffffff6f8, 4), (stack, 0xfffffffffffff6f...` | SSA phi-node: merge values from multiple contro... |
| 1051 | `0x7c5759` | **MULTIEQUAL** | `(stack, 0xfffffffffffff700, 4)` | `(stack, 0xfffffffffffff700, 4), (stack, 0xfffffffffffff70...` | SSA phi-node: merge values from multiple contro... |
| 1052 | `0x7c5759` | **MULTIEQUAL** | `(stack, 0xfffffffffffff704, 4)` | `(stack, 0xfffffffffffff704, 4), (stack, 0xfffffffffffff70...` | SSA phi-node: merge values from multiple contro... |
| 1053 | `0x7c5759` | **MULTIEQUAL** | `(stack, 0xfffffffffffff708, 4)` | `(stack, 0xfffffffffffff708, 4), (stack, 0xfffffffffffff70...` | SSA phi-node: merge values from multiple contro... |
| 1054 | `0x7c5759` | **MULTIEQUAL** | `(stack, 0xfffffffffffff70c, 4)` | `(stack, 0xfffffffffffff70c, 4), (stack, 0xfffffffffffff70...` | SSA phi-node: merge values from multiple contro... |
| 1055 | `0x7c5759` | **MULTIEQUAL** | `(stack, 0xfffffffffffff710, 4)` | `(stack, 0xfffffffffffff710, 4), (stack, 0xfffffffffffff71...` | SSA phi-node: merge values from multiple contro... |
| 1056 | `0x7c5759` | **MULTIEQUAL** | `(stack, 0xfffffffffffff714, 4)` | `(stack, 0xfffffffffffff714, 4), (stack, 0xfffffffffffff71...` | SSA phi-node: merge values from multiple contro... |
| 1057 | `0x7c5759` | **MULTIEQUAL** | `(stack, 0xfffffffffffff718, 4)` | `(stack, 0xfffffffffffff718, 4), (stack, 0xfffffffffffff71...` | SSA phi-node: merge values from multiple contro... |
| 1058 | `0x7c5759` | **MULTIEQUAL** | `(stack, 0xfffffffffffff720, 4)` | `(stack, 0xfffffffffffff720, 4), (stack, 0xfffffffffffff72...` | SSA phi-node: merge values from multiple contro... |
| 1059 | `0x7c5759` | **MULTIEQUAL** | `(stack, 0xfffffffffffff724, 4)` | `(stack, 0xfffffffffffff724, 4), (stack, 0xfffffffffffff72...` | SSA phi-node: merge values from multiple contro... |
| 1060 | `0x7c5759` | **MULTIEQUAL** | `(stack, 0xfffffffffffff728, 4)` | `(stack, 0xfffffffffffff728, 4), (stack, 0xfffffffffffff72...` | SSA phi-node: merge values from multiple contro... |
| 1061 | `0x7c5759` | **MULTIEQUAL** | `(stack, 0xfffffffffffff730, 4)` | `(stack, 0xfffffffffffff730, 4), (stack, 0xfffffffffffff73...` | SSA phi-node: merge values from multiple contro... |
| 1062 | `0x7c5759` | **MULTIEQUAL** | `(stack, 0xfffffffffffff734, 4)` | `(stack, 0xfffffffffffff734, 4), (stack, 0xfffffffffffff73...` | SSA phi-node: merge values from multiple contro... |
| 1063 | `0x7c5759` | **MULTIEQUAL** | `(stack, 0xfffffffffffff738, 4)` | `(stack, 0xfffffffffffff738, 4), (stack, 0xfffffffffffff73...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1064 | `0x7c5763` | **CBRANCH** | `` | `(ram, 0x7c57db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1065 | `0x7c5765` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1066 | `0x7c5765` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1067 | `0x7c5768` | **INT_ADD** | `(unique, 0x100009af, 4)` | `(unique, 0x17200, 4), (const, 0xa0, 4)` | Integer addition |
| 1068 | `0x7c5768` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1069 | `0x7c5768` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1070 | `0x7c576e` | **INT_ADD** | `(unique, 0x100009b3, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| 1071 | `0x7c576e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1072 | `0x7c576e` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Bitwise AND |
| 1073 | `0x7c576e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1074 | `0x7c576e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1075 | `0x7c5772` | **CBRANCH** | `` | `(ram, 0x7c57db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1076 | `0x7c577a` | **INT_ADD** | `(unique, 0x100009b7, 4)` | `(ram, 0xc97b24, 4), (const, 0xbc, 4)` | Integer addition |
| 1077 | `0x7c577a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1078 | `0x7c577a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1079 | `0x7c5780` | **INT_ADD** | `(unique, 0x100009bb, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 1080 | `0x7c5780` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1081 | `0x7c5780` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 1082 | `0x7c5780` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1083 | `0x7c5783` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1084 | `0x7c5783` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1085 | `0x7c578c` | **INT_ADD** | `(unique, 0x100009bf, 4)` | `(unique, 0x17200, 4), (const, 0xa0, 4)` | Integer addition |
| 1086 | `0x7c578c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1087 | `0x7c578c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1088 | `0x7c5792` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0xc97b24, 4), (const, 0xbc, 4)` | Integer addition |
| | | | | | |
| 1089 | `0x7c5798` | **INT_ADD** | `(unique, 0x100009c3, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 1090 | `0x7c5798` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 1091 | `0x7c5798` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x69d, 4)` | Indirect effect: value implicitly modified thro... |
| 1092 | `0x7c5798` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1093 | `0x7c579b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1094 | `0x7c579b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1095 | `0x7c57a4` | **INT_ADD** | `(unique, 0x100009c7, 4)` | `(unique, 0x17200, 4), (const, 0xa0, 4)` | Integer addition |
| 1096 | `0x7c57a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1097 | `0x7c57a4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1098 | `0x7c57aa` | **INT_ADD** | `(unique, 0x100009cb, 4)` | `(ram, 0xc97b24, 4), (const, 0xbc, 4)` | Integer addition |
| 1099 | `0x7c57aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1100 | `0x7c57aa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1101 | `0x7c57b0` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 1102 | `0x7c57b3` | **INT_ADD** | `(unique, 0x100009cf, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1103 | `0x7c57b3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 1104 | `0x7c57b3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1105 | `0x7c57b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1106 | `0x7c57b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1107 | `0x7c57b6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1108 | `0x7c57bf` | **INT_ADD** | `(unique, 0x100009d3, 4)` | `(unique, 0x17200, 4), (const, 0xa0, 4)` | Integer addition |
| 1109 | `0x7c57bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1110 | `0x7c57bf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1111 | `0x7c57c5` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 1112 | `0x7c57c8` | **INT_ADD** | `(unique, 0x100009d7, 4)` | `(ram, 0xc97b24, 4), (const, 0xbc, 4)` | Integer addition |
| 1113 | `0x7c57c8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 1114 | `0x7c57c8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1115 | `0x7c57c8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1116 | `0x7c57ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1117 | `0x7c57ce` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1118 | `0x7c57d1` | **INT_ADD** | `(unique, 0x100009db, 4)` | `(unique, 0x17200, 4), (const, 0xa0, 4)` | Integer addition |
| 1119 | `0x7c57d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1120 | `0x7c57d1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1121 | `0x7c57d7` | **INT_ADD** | `(unique, 0x100009df, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| 1122 | `0x7c57d7` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1123 | `0x7c57d7` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x2, 1)` | Bitwise OR |
| 1124 | `0x7c57d7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 1125 | `0x7c57d7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1126 | `0x7c57d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1127 | `0x7c57db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1128 | `0x7c57db` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1129 | `0x7c57db` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1130 | `0x7c57de` | **LOAD** | `(unique, 0x100009e3, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1131 | `0x7c57de` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1132 | `0x7c57de` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100009e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1133 | `0x7c57e5` | **COPY** | `(stack, 0xfffffffffffff628, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1134 | `0x7c57ed` | **INT_ADD** | `(unique, 0x100009e7, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 1135 | `0x7c57ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1136 | `0x7c57ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1137 | `0x7c57f0` | **INT_ADD** | `(unique, 0x100009eb, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 1138 | `0x7c57f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1139 | `0x7c57f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1140 | `0x7c57fa` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| | | | | | |
| 1141 | `0x7c57fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1142 | `0x7c57fd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1143 | `0x7c5800` | **PTRSUB** | `(unique, 0x10000810, 4)` | `(register, 0x10, 4), (const, 0xfffff780, 4)` | Pointer subtraction or struct field offset access |
| 1144 | `0x7c5800` | **PTRADD** | `(unique, 0x7f00, 4)` | `(unique, 0x10000810, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1145 | `0x7c580b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1146 | `0x7c580b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1147 | `0x7c5818` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x100009ef, 4)` | Signed integer less-than (<) |
| 1148 | `0x7c5818` | **CBRANCH** | `` | `(ram, 0x7c5b50, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 1149 | `0x7c5818` | **CAST** | `(unique, 0x100009ef, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1150 | `0x7c581e` | **INT_ADD** | `(unique, 0x100009f3, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 1151 | `0x7c581e` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100009f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1152 | `0x7c5825` | **BRANCH** | `` | `(ram, 0x7c5920, 1)` | Unconditional jump to target address |
| | | | | | |
| 1153 | `0x7c582a` | **INT_ADD** | `(unique, 0x1000099f, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 1154 | `0x7c582a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000099f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1155 | `0x7c582d` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1156 | `0x7c5832` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffff6c0, 4)` | Pointer subtraction or struct field offset access |
| 1157 | `0x7c5832` | **COPY** | `(unique, 0x1000085f, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 1158 | `0x7c5832` | **COPY** | `(unique, 0x100008bf, 4)` | `(unique, 0x7f00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1159 | `0x7c5839` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1160 | `0x7c5839` | **CBRANCH** | `` | `(ram, 0x7c583b, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 1161 | `0x7c5839` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1162 | `0x7c5839` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1163 | `0x7c5839` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 1164 | `0x7c5839` | **BRANCH** | `` | `(ram, 0x7c5839, 1)` | Unconditional jump to target address |
| 1165 | `0x7c5839` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1166 | `0x7c5839` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000085f, 4), (unique, 0x10000863, 4)` | SSA phi-node: merge values from multiple contro... |
| 1167 | `0x7c5839` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100008bf, 4), (unique, 0x100008c3, 4)` | SSA phi-node: merge values from multiple contro... |
| 1168 | `0x7c5839` | **INDIRECT** | `(stack, 0xfffffffffffff6c0, 4)` | `(stack, 0xfffffffffffff6c0, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 1169 | `0x7c5839` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6c0, 4)` | `(stack, 0xfffffffffffff6c0, 4), (stack, 0xfffffffffffff6c...` | SSA phi-node: merge values from multiple contro... |
| 1170 | `0x7c5839` | **INDIRECT** | `(stack, 0xfffffffffffff6c4, 4)` | `(stack, 0xfffffffffffff6c4, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 1171 | `0x7c5839` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6c4, 4)` | `(stack, 0xfffffffffffff6c4, 4), (stack, 0xfffffffffffff6c...` | SSA phi-node: merge values from multiple contro... |
| 1172 | `0x7c5839` | **INDIRECT** | `(stack, 0xfffffffffffff6c8, 4)` | `(stack, 0xfffffffffffff6c8, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 1173 | `0x7c5839` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6c8, 4)` | `(stack, 0xfffffffffffff6c8, 4), (stack, 0xfffffffffffff6c...` | SSA phi-node: merge values from multiple contro... |
| 1174 | `0x7c5839` | **INDIRECT** | `(stack, 0xfffffffffffff6cc, 4)` | `(stack, 0xfffffffffffff6cc, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 1175 | `0x7c5839` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6cc, 4)` | `(stack, 0xfffffffffffff6cc, 4), (stack, 0xfffffffffffff6c...` | SSA phi-node: merge values from multiple contro... |
| 1176 | `0x7c5839` | **INDIRECT** | `(stack, 0xfffffffffffff6d0, 4)` | `(stack, 0xfffffffffffff6d0, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 1177 | `0x7c5839` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6d0, 4)` | `(stack, 0xfffffffffffff6d0, 4), (stack, 0xfffffffffffff6d...` | SSA phi-node: merge values from multiple contro... |
| 1178 | `0x7c5839` | **INDIRECT** | `(stack, 0xfffffffffffff6d4, 4)` | `(stack, 0xfffffffffffff6d4, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 1179 | `0x7c5839` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6d4, 4)` | `(stack, 0xfffffffffffff6d4, 4), (stack, 0xfffffffffffff6d...` | SSA phi-node: merge values from multiple contro... |
| 1180 | `0x7c5839` | **INDIRECT** | `(stack, 0xfffffffffffff6d8, 4)` | `(stack, 0xfffffffffffff6d8, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 1181 | `0x7c5839` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6d8, 4)` | `(stack, 0xfffffffffffff6d8, 4), (stack, 0xfffffffffffff6d...` | SSA phi-node: merge values from multiple contro... |
| 1182 | `0x7c5839` | **INDIRECT** | `(stack, 0xfffffffffffff6e0, 4)` | `(stack, 0xfffffffffffff6e0, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 1183 | `0x7c5839` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6e0, 4)` | `(stack, 0xfffffffffffff6e0, 4), (stack, 0xfffffffffffff6e...` | SSA phi-node: merge values from multiple contro... |
| 1184 | `0x7c5839` | **INDIRECT** | `(stack, 0xfffffffffffff6e4, 4)` | `(stack, 0xfffffffffffff6e4, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 1185 | `0x7c5839` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6e4, 4)` | `(stack, 0xfffffffffffff6e4, 4), (stack, 0xfffffffffffff6e...` | SSA phi-node: merge values from multiple contro... |
| 1186 | `0x7c5839` | **INDIRECT** | `(stack, 0xfffffffffffff6e8, 4)` | `(stack, 0xfffffffffffff6e8, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 1187 | `0x7c5839` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6e8, 4)` | `(stack, 0xfffffffffffff6e8, 4), (stack, 0xfffffffffffff6e...` | SSA phi-node: merge values from multiple contro... |
| 1188 | `0x7c5839` | **INDIRECT** | `(stack, 0xfffffffffffff6f0, 4)` | `(stack, 0xfffffffffffff6f0, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 1189 | `0x7c5839` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6f0, 4)` | `(stack, 0xfffffffffffff6f0, 4), (stack, 0xfffffffffffff6f...` | SSA phi-node: merge values from multiple contro... |
| 1190 | `0x7c5839` | **INDIRECT** | `(stack, 0xfffffffffffff6f4, 4)` | `(stack, 0xfffffffffffff6f4, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 1191 | `0x7c5839` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6f4, 4)` | `(stack, 0xfffffffffffff6f4, 4), (stack, 0xfffffffffffff6f...` | SSA phi-node: merge values from multiple contro... |
| 1192 | `0x7c5839` | **INDIRECT** | `(stack, 0xfffffffffffff6f8, 4)` | `(stack, 0xfffffffffffff6f8, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 1193 | `0x7c5839` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6f8, 4)` | `(stack, 0xfffffffffffff6f8, 4), (stack, 0xfffffffffffff6f...` | SSA phi-node: merge values from multiple contro... |
| 1194 | `0x7c5839` | **INDIRECT** | `(stack, 0xfffffffffffff700, 4)` | `(stack, 0xfffffffffffff700, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 1195 | `0x7c5839` | **MULTIEQUAL** | `(stack, 0xfffffffffffff700, 4)` | `(stack, 0xfffffffffffff700, 4), (stack, 0xfffffffffffff70...` | SSA phi-node: merge values from multiple contro... |
| 1196 | `0x7c5839` | **INDIRECT** | `(stack, 0xfffffffffffff704, 4)` | `(stack, 0xfffffffffffff704, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 1197 | `0x7c5839` | **MULTIEQUAL** | `(stack, 0xfffffffffffff704, 4)` | `(stack, 0xfffffffffffff704, 4), (stack, 0xfffffffffffff70...` | SSA phi-node: merge values from multiple contro... |
| 1198 | `0x7c5839` | **INDIRECT** | `(stack, 0xfffffffffffff708, 4)` | `(stack, 0xfffffffffffff708, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 1199 | `0x7c5839` | **MULTIEQUAL** | `(stack, 0xfffffffffffff708, 4)` | `(stack, 0xfffffffffffff708, 4), (stack, 0xfffffffffffff70...` | SSA phi-node: merge values from multiple contro... |
| 1200 | `0x7c5839` | **INDIRECT** | `(stack, 0xfffffffffffff70c, 4)` | `(stack, 0xfffffffffffff70c, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 1201 | `0x7c5839` | **MULTIEQUAL** | `(stack, 0xfffffffffffff70c, 4)` | `(stack, 0xfffffffffffff70c, 4), (stack, 0xfffffffffffff70...` | SSA phi-node: merge values from multiple contro... |
| 1202 | `0x7c5839` | **INDIRECT** | `(stack, 0xfffffffffffff710, 4)` | `(stack, 0xfffffffffffff710, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 1203 | `0x7c5839` | **MULTIEQUAL** | `(stack, 0xfffffffffffff710, 4)` | `(stack, 0xfffffffffffff710, 4), (stack, 0xfffffffffffff71...` | SSA phi-node: merge values from multiple contro... |
| 1204 | `0x7c5839` | **INDIRECT** | `(stack, 0xfffffffffffff714, 4)` | `(stack, 0xfffffffffffff714, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 1205 | `0x7c5839` | **MULTIEQUAL** | `(stack, 0xfffffffffffff714, 4)` | `(stack, 0xfffffffffffff714, 4), (stack, 0xfffffffffffff71...` | SSA phi-node: merge values from multiple contro... |
| 1206 | `0x7c5839` | **INDIRECT** | `(stack, 0xfffffffffffff718, 4)` | `(stack, 0xfffffffffffff718, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 1207 | `0x7c5839` | **MULTIEQUAL** | `(stack, 0xfffffffffffff718, 4)` | `(stack, 0xfffffffffffff718, 4), (stack, 0xfffffffffffff71...` | SSA phi-node: merge values from multiple contro... |
| 1208 | `0x7c5839` | **INDIRECT** | `(stack, 0xfffffffffffff720, 4)` | `(stack, 0xfffffffffffff720, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 1209 | `0x7c5839` | **MULTIEQUAL** | `(stack, 0xfffffffffffff720, 4)` | `(stack, 0xfffffffffffff720, 4), (stack, 0xfffffffffffff72...` | SSA phi-node: merge values from multiple contro... |
| 1210 | `0x7c5839` | **INDIRECT** | `(stack, 0xfffffffffffff724, 4)` | `(stack, 0xfffffffffffff724, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 1211 | `0x7c5839` | **MULTIEQUAL** | `(stack, 0xfffffffffffff724, 4)` | `(stack, 0xfffffffffffff724, 4), (stack, 0xfffffffffffff72...` | SSA phi-node: merge values from multiple contro... |
| 1212 | `0x7c5839` | **INDIRECT** | `(stack, 0xfffffffffffff728, 4)` | `(stack, 0xfffffffffffff728, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 1213 | `0x7c5839` | **MULTIEQUAL** | `(stack, 0xfffffffffffff728, 4)` | `(stack, 0xfffffffffffff728, 4), (stack, 0xfffffffffffff72...` | SSA phi-node: merge values from multiple contro... |
| 1214 | `0x7c5839` | **INDIRECT** | `(stack, 0xfffffffffffff730, 4)` | `(stack, 0xfffffffffffff730, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 1215 | `0x7c5839` | **MULTIEQUAL** | `(stack, 0xfffffffffffff730, 4)` | `(stack, 0xfffffffffffff730, 4), (stack, 0xfffffffffffff73...` | SSA phi-node: merge values from multiple contro... |
| 1216 | `0x7c5839` | **INDIRECT** | `(stack, 0xfffffffffffff734, 4)` | `(stack, 0xfffffffffffff734, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 1217 | `0x7c5839` | **MULTIEQUAL** | `(stack, 0xfffffffffffff734, 4)` | `(stack, 0xfffffffffffff734, 4), (stack, 0xfffffffffffff73...` | SSA phi-node: merge values from multiple contro... |
| 1218 | `0x7c5839` | **INDIRECT** | `(stack, 0xfffffffffffff738, 4)` | `(stack, 0xfffffffffffff738, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 1219 | `0x7c5839` | **MULTIEQUAL** | `(stack, 0xfffffffffffff738, 4)` | `(stack, 0xfffffffffffff738, 4), (stack, 0xfffffffffffff73...` | SSA phi-node: merge values from multiple contro... |
| 1220 | `0x7c5839` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1221 | `0x7c5839` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1222 | `0x7c5839` | **COPY** | `(unique, 0x10000863, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 1223 | `0x7c5839` | **COPY** | `(unique, 0x100008c3, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1224 | `0x7c583b` | **INT_ADD** | `(unique, 0x100009a3, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1225 | `0x7c583b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1226 | `0x7c583b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1227 | `0x7c583e` | **INT_NOTEQUAL** | `(unique, 0x10000769, 1)` | `(unique, 0x10000765, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1228 | `0x7c5840` | **CBRANCH** | `` | `(ram, 0x7c5755, 1), (unique, 0x10000769, 1)` | Conditional branch based on boolean condition |
| 1229 | `0x7c5840` | **MULTIEQUAL** | `(unique, 0x10000765, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 1230 | `0x7c5840` | **MULTIEQUAL** | `(unique, 0x1000076a, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1231 | `0x7c5840` | **MULTIEQUAL** | `(unique, 0x1000076e, 4)` | `(stack, 0xfffffffffffff630, 4), (stack, 0xfffffffffffff63...` | SSA phi-node: merge values from multiple contro... |
| 1232 | `0x7c5840` | **MULTIEQUAL** | `(unique, 0x10000772, 4)` | `(stack, 0xfffffffffffff634, 4), (stack, 0xfffffffffffff63...` | SSA phi-node: merge values from multiple contro... |
| 1233 | `0x7c5840` | **MULTIEQUAL** | `(unique, 0x10000776, 4)` | `(stack, 0xfffffffffffff638, 4), (stack, 0xfffffffffffff63...` | SSA phi-node: merge values from multiple contro... |
| 1234 | `0x7c5840` | **MULTIEQUAL** | `(unique, 0x1000077a, 4)` | `(stack, 0xfffffffffffff63c, 4), (stack, 0xfffffffffffff63...` | SSA phi-node: merge values from multiple contro... |
| 1235 | `0x7c5840` | **MULTIEQUAL** | `(unique, 0x1000077e, 4)` | `(stack, 0xfffffffffffff640, 4), (stack, 0xfffffffffffff64...` | SSA phi-node: merge values from multiple contro... |
| 1236 | `0x7c5840` | **MULTIEQUAL** | `(unique, 0x10000782, 4)` | `(stack, 0xfffffffffffff644, 4), (stack, 0xfffffffffffff64...` | SSA phi-node: merge values from multiple contro... |
| 1237 | `0x7c5840` | **MULTIEQUAL** | `(unique, 0x10000786, 4)` | `(stack, 0xfffffffffffff648, 4), (stack, 0xfffffffffffff64...` | SSA phi-node: merge values from multiple contro... |
| 1238 | `0x7c5840` | **MULTIEQUAL** | `(unique, 0x1000078a, 4)` | `(stack, 0xfffffffffffff650, 4), (stack, 0xfffffffffffff65...` | SSA phi-node: merge values from multiple contro... |
| 1239 | `0x7c5840` | **MULTIEQUAL** | `(unique, 0x1000078e, 4)` | `(stack, 0xfffffffffffff654, 4), (stack, 0xfffffffffffff65...` | SSA phi-node: merge values from multiple contro... |
| 1240 | `0x7c5840` | **MULTIEQUAL** | `(unique, 0x10000792, 4)` | `(stack, 0xfffffffffffff658, 4), (stack, 0xfffffffffffff65...` | SSA phi-node: merge values from multiple contro... |
| 1241 | `0x7c5840` | **MULTIEQUAL** | `(unique, 0x10000796, 4)` | `(stack, 0xfffffffffffff660, 4), (stack, 0xfffffffffffff66...` | SSA phi-node: merge values from multiple contro... |
| 1242 | `0x7c5840` | **MULTIEQUAL** | `(unique, 0x1000079a, 4)` | `(stack, 0xfffffffffffff664, 4), (stack, 0xfffffffffffff66...` | SSA phi-node: merge values from multiple contro... |
| 1243 | `0x7c5840` | **MULTIEQUAL** | `(unique, 0x1000079e, 4)` | `(stack, 0xfffffffffffff668, 4), (stack, 0xfffffffffffff66...` | SSA phi-node: merge values from multiple contro... |
| 1244 | `0x7c5840` | **MULTIEQUAL** | `(unique, 0x100007a2, 4)` | `(stack, 0xfffffffffffff674, 4), (stack, 0xfffffffffffff67...` | SSA phi-node: merge values from multiple contro... |
| 1245 | `0x7c5840` | **MULTIEQUAL** | `(unique, 0x100007a6, 4)` | `(stack, 0xfffffffffffff6c0, 4), (stack, 0xfffffffffffff6c...` | SSA phi-node: merge values from multiple contro... |
| 1246 | `0x7c5840` | **MULTIEQUAL** | `(unique, 0x100007aa, 4)` | `(stack, 0xfffffffffffff6c4, 4), (stack, 0xfffffffffffff6c...` | SSA phi-node: merge values from multiple contro... |
| 1247 | `0x7c5840` | **MULTIEQUAL** | `(unique, 0x100007ae, 4)` | `(stack, 0xfffffffffffff6c8, 4), (stack, 0xfffffffffffff6c...` | SSA phi-node: merge values from multiple contro... |
| 1248 | `0x7c5840` | **MULTIEQUAL** | `(unique, 0x100007b2, 4)` | `(stack, 0xfffffffffffff6cc, 4), (stack, 0xfffffffffffff6c...` | SSA phi-node: merge values from multiple contro... |
| 1249 | `0x7c5840` | **MULTIEQUAL** | `(unique, 0x100007b6, 4)` | `(stack, 0xfffffffffffff6d0, 4), (stack, 0xfffffffffffff6d...` | SSA phi-node: merge values from multiple contro... |
| 1250 | `0x7c5840` | **MULTIEQUAL** | `(unique, 0x100007ba, 4)` | `(stack, 0xfffffffffffff6d4, 4), (stack, 0xfffffffffffff6d...` | SSA phi-node: merge values from multiple contro... |
| 1251 | `0x7c5840` | **MULTIEQUAL** | `(unique, 0x100007be, 4)` | `(stack, 0xfffffffffffff6d8, 4), (stack, 0xfffffffffffff6d...` | SSA phi-node: merge values from multiple contro... |
| 1252 | `0x7c5840` | **MULTIEQUAL** | `(unique, 0x100007c2, 4)` | `(stack, 0xfffffffffffff6e0, 4), (stack, 0xfffffffffffff6e...` | SSA phi-node: merge values from multiple contro... |
| 1253 | `0x7c5840` | **MULTIEQUAL** | `(unique, 0x100007c6, 4)` | `(stack, 0xfffffffffffff6e4, 4), (stack, 0xfffffffffffff6e...` | SSA phi-node: merge values from multiple contro... |
| 1254 | `0x7c5840` | **MULTIEQUAL** | `(unique, 0x100007ca, 4)` | `(stack, 0xfffffffffffff6e8, 4), (stack, 0xfffffffffffff6e...` | SSA phi-node: merge values from multiple contro... |
| 1255 | `0x7c5840` | **MULTIEQUAL** | `(unique, 0x100007ce, 4)` | `(stack, 0xfffffffffffff6f0, 4), (stack, 0xfffffffffffff6f...` | SSA phi-node: merge values from multiple contro... |
| 1256 | `0x7c5840` | **MULTIEQUAL** | `(unique, 0x100007d2, 4)` | `(stack, 0xfffffffffffff6f4, 4), (stack, 0xfffffffffffff6f...` | SSA phi-node: merge values from multiple contro... |
| 1257 | `0x7c5840` | **MULTIEQUAL** | `(unique, 0x100007d6, 4)` | `(stack, 0xfffffffffffff6f8, 4), (stack, 0xfffffffffffff6f...` | SSA phi-node: merge values from multiple contro... |
| 1258 | `0x7c5840` | **MULTIEQUAL** | `(unique, 0x100007da, 4)` | `(stack, 0xfffffffffffff700, 4), (stack, 0xfffffffffffff70...` | SSA phi-node: merge values from multiple contro... |
| 1259 | `0x7c5840` | **MULTIEQUAL** | `(unique, 0x100007de, 4)` | `(stack, 0xfffffffffffff704, 4), (stack, 0xfffffffffffff70...` | SSA phi-node: merge values from multiple contro... |
| 1260 | `0x7c5840` | **MULTIEQUAL** | `(unique, 0x100007e2, 4)` | `(stack, 0xfffffffffffff708, 4), (stack, 0xfffffffffffff70...` | SSA phi-node: merge values from multiple contro... |
| 1261 | `0x7c5840` | **MULTIEQUAL** | `(unique, 0x100007e6, 4)` | `(stack, 0xfffffffffffff70c, 4), (stack, 0xfffffffffffff70...` | SSA phi-node: merge values from multiple contro... |
| 1262 | `0x7c5840` | **MULTIEQUAL** | `(unique, 0x100007ea, 4)` | `(stack, 0xfffffffffffff710, 4), (stack, 0xfffffffffffff71...` | SSA phi-node: merge values from multiple contro... |
| 1263 | `0x7c5840` | **MULTIEQUAL** | `(unique, 0x100007ee, 4)` | `(stack, 0xfffffffffffff714, 4), (stack, 0xfffffffffffff71...` | SSA phi-node: merge values from multiple contro... |
| 1264 | `0x7c5840` | **MULTIEQUAL** | `(unique, 0x100007f2, 4)` | `(stack, 0xfffffffffffff718, 4), (stack, 0xfffffffffffff71...` | SSA phi-node: merge values from multiple contro... |
| 1265 | `0x7c5840` | **MULTIEQUAL** | `(unique, 0x100007f6, 4)` | `(stack, 0xfffffffffffff720, 4), (stack, 0xfffffffffffff72...` | SSA phi-node: merge values from multiple contro... |
| 1266 | `0x7c5840` | **MULTIEQUAL** | `(unique, 0x100007fa, 4)` | `(stack, 0xfffffffffffff724, 4), (stack, 0xfffffffffffff72...` | SSA phi-node: merge values from multiple contro... |
| 1267 | `0x7c5840` | **MULTIEQUAL** | `(unique, 0x100007fe, 4)` | `(stack, 0xfffffffffffff728, 4), (stack, 0xfffffffffffff72...` | SSA phi-node: merge values from multiple contro... |
| 1268 | `0x7c5840` | **MULTIEQUAL** | `(unique, 0x10000802, 4)` | `(stack, 0xfffffffffffff730, 4), (stack, 0xfffffffffffff73...` | SSA phi-node: merge values from multiple contro... |
| 1269 | `0x7c5840` | **MULTIEQUAL** | `(unique, 0x10000806, 4)` | `(stack, 0xfffffffffffff734, 4), (stack, 0xfffffffffffff73...` | SSA phi-node: merge values from multiple contro... |
| 1270 | `0x7c5840` | **MULTIEQUAL** | `(unique, 0x1000080a, 4)` | `(stack, 0xfffffffffffff738, 4), (stack, 0xfffffffffffff73...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1271 | `0x7c5846` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1272 | `0x7c584b` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffff6c0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1273 | `0x7c5852` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffff780, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1274 | `0x7c5859` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffff780, 4)` | Pointer subtraction or struct field offset access |
| 1275 | `0x7c5859` | **COPY** | `(unique, 0x10000837, 4)` | `(unique, 0x7f00, 4)` | Direct copy/assignment of a value |
| 1276 | `0x7c5859` | **COPY** | `(unique, 0x10000897, 4)` | `(unique, 0x7f00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1277 | `0x7c5860` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1278 | `0x7c5860` | **CBRANCH** | `` | `(ram, 0x7c5862, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 1279 | `0x7c5860` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1280 | `0x7c5860` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1281 | `0x7c5860` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 1282 | `0x7c5860` | **BRANCH** | `` | `(ram, 0x7c5860, 1)` | Unconditional jump to target address |
| 1283 | `0x7c5860` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1284 | `0x7c5860` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000837, 4), (unique, 0x1000083b, 4)` | SSA phi-node: merge values from multiple contro... |
| 1285 | `0x7c5860` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000897, 4), (unique, 0x1000089b, 4)` | SSA phi-node: merge values from multiple contro... |
| 1286 | `0x7c5860` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1287 | `0x7c5860` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1288 | `0x7c5860` | **COPY** | `(unique, 0x1000083b, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 1289 | `0x7c5860` | **COPY** | `(unique, 0x1000089b, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1290 | `0x7c5862` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000765, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 1291 | `0x7c5865` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffff6c0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1292 | `0x7c586f` | **CALL** | `` | `(ram, 0x7f18b0, 8), (unique, 0x7f00, 4), (unique, 0x7f00,...` | Direct function call |
| 1293 | `0x7c586f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x1000076a, 4), (const, 0xb33, 4)` | Indirect effect: value implicitly modified thro... |
| 1294 | `0x7c586f` | **INDIRECT** | `(stack, 0xfffffffffffff630, 4)` | `(unique, 0x1000076e, 4), (const, 0xb33, 4)` | Indirect effect: value implicitly modified thro... |
| 1295 | `0x7c586f` | **INDIRECT** | `(stack, 0xfffffffffffff634, 4)` | `(unique, 0x10000772, 4), (const, 0xb33, 4)` | Indirect effect: value implicitly modified thro... |
| 1296 | `0x7c586f` | **INDIRECT** | `(stack, 0xfffffffffffff638, 4)` | `(unique, 0x10000776, 4), (const, 0xb33, 4)` | Indirect effect: value implicitly modified thro... |
| 1297 | `0x7c586f` | **INDIRECT** | `(stack, 0xfffffffffffff63c, 4)` | `(unique, 0x1000077a, 4), (const, 0xb33, 4)` | Indirect effect: value implicitly modified thro... |
| 1298 | `0x7c586f` | **INDIRECT** | `(stack, 0xfffffffffffff640, 4)` | `(unique, 0x1000077e, 4), (const, 0xb33, 4)` | Indirect effect: value implicitly modified thro... |
| 1299 | `0x7c586f` | **INDIRECT** | `(stack, 0xfffffffffffff644, 4)` | `(unique, 0x10000782, 4), (const, 0xb33, 4)` | Indirect effect: value implicitly modified thro... |
| 1300 | `0x7c586f` | **INDIRECT** | `(stack, 0xfffffffffffff648, 4)` | `(unique, 0x10000786, 4), (const, 0xb33, 4)` | Indirect effect: value implicitly modified thro... |
| 1301 | `0x7c586f` | **INDIRECT** | `(stack, 0xfffffffffffff650, 4)` | `(unique, 0x1000078a, 4), (const, 0xb33, 4)` | Indirect effect: value implicitly modified thro... |
| 1302 | `0x7c586f` | **INDIRECT** | `(stack, 0xfffffffffffff654, 4)` | `(unique, 0x1000078e, 4), (const, 0xb33, 4)` | Indirect effect: value implicitly modified thro... |
| 1303 | `0x7c586f` | **INDIRECT** | `(stack, 0xfffffffffffff658, 4)` | `(unique, 0x10000792, 4), (const, 0xb33, 4)` | Indirect effect: value implicitly modified thro... |
| 1304 | `0x7c586f` | **INDIRECT** | `(stack, 0xfffffffffffff660, 4)` | `(unique, 0x10000796, 4), (const, 0xb33, 4)` | Indirect effect: value implicitly modified thro... |
| 1305 | `0x7c586f` | **INDIRECT** | `(stack, 0xfffffffffffff664, 4)` | `(unique, 0x1000079a, 4), (const, 0xb33, 4)` | Indirect effect: value implicitly modified thro... |
| 1306 | `0x7c586f` | **INDIRECT** | `(stack, 0xfffffffffffff668, 4)` | `(unique, 0x1000079e, 4), (const, 0xb33, 4)` | Indirect effect: value implicitly modified thro... |
| 1307 | `0x7c586f` | **INDIRECT** | `(stack, 0xfffffffffffff674, 4)` | `(unique, 0x100007a2, 4), (const, 0xb33, 4)` | Indirect effect: value implicitly modified thro... |
| 1308 | `0x7c586f` | **INDIRECT** | `(stack, 0xfffffffffffff6c0, 4)` | `(unique, 0x100007a6, 4), (const, 0xb33, 4)` | Indirect effect: value implicitly modified thro... |
| 1309 | `0x7c586f` | **INDIRECT** | `(stack, 0xfffffffffffff6c4, 4)` | `(unique, 0x100007aa, 4), (const, 0xb33, 4)` | Indirect effect: value implicitly modified thro... |
| 1310 | `0x7c586f` | **INDIRECT** | `(stack, 0xfffffffffffff6c8, 4)` | `(unique, 0x100007ae, 4), (const, 0xb33, 4)` | Indirect effect: value implicitly modified thro... |
| 1311 | `0x7c586f` | **INDIRECT** | `(stack, 0xfffffffffffff6cc, 4)` | `(unique, 0x100007b2, 4), (const, 0xb33, 4)` | Indirect effect: value implicitly modified thro... |
| 1312 | `0x7c586f` | **INDIRECT** | `(stack, 0xfffffffffffff6d0, 4)` | `(unique, 0x100007b6, 4), (const, 0xb33, 4)` | Indirect effect: value implicitly modified thro... |
| 1313 | `0x7c586f` | **INDIRECT** | `(stack, 0xfffffffffffff6d4, 4)` | `(unique, 0x100007ba, 4), (const, 0xb33, 4)` | Indirect effect: value implicitly modified thro... |
| 1314 | `0x7c586f` | **INDIRECT** | `(stack, 0xfffffffffffff6d8, 4)` | `(unique, 0x100007be, 4), (const, 0xb33, 4)` | Indirect effect: value implicitly modified thro... |
| 1315 | `0x7c586f` | **INDIRECT** | `(stack, 0xfffffffffffff6e0, 4)` | `(unique, 0x100007c2, 4), (const, 0xb33, 4)` | Indirect effect: value implicitly modified thro... |
| 1316 | `0x7c586f` | **INDIRECT** | `(stack, 0xfffffffffffff6e4, 4)` | `(unique, 0x100007c6, 4), (const, 0xb33, 4)` | Indirect effect: value implicitly modified thro... |
| 1317 | `0x7c586f` | **INDIRECT** | `(stack, 0xfffffffffffff6e8, 4)` | `(unique, 0x100007ca, 4), (const, 0xb33, 4)` | Indirect effect: value implicitly modified thro... |
| 1318 | `0x7c586f` | **INDIRECT** | `(stack, 0xfffffffffffff6f0, 4)` | `(unique, 0x100007ce, 4), (const, 0xb33, 4)` | Indirect effect: value implicitly modified thro... |
| 1319 | `0x7c586f` | **INDIRECT** | `(stack, 0xfffffffffffff6f4, 4)` | `(unique, 0x100007d2, 4), (const, 0xb33, 4)` | Indirect effect: value implicitly modified thro... |
| 1320 | `0x7c586f` | **INDIRECT** | `(stack, 0xfffffffffffff6f8, 4)` | `(unique, 0x100007d6, 4), (const, 0xb33, 4)` | Indirect effect: value implicitly modified thro... |
| 1321 | `0x7c586f` | **INDIRECT** | `(stack, 0xfffffffffffff700, 4)` | `(unique, 0x100007da, 4), (const, 0xb33, 4)` | Indirect effect: value implicitly modified thro... |
| 1322 | `0x7c586f` | **INDIRECT** | `(stack, 0xfffffffffffff704, 4)` | `(unique, 0x100007de, 4), (const, 0xb33, 4)` | Indirect effect: value implicitly modified thro... |
| 1323 | `0x7c586f` | **INDIRECT** | `(stack, 0xfffffffffffff708, 4)` | `(unique, 0x100007e2, 4), (const, 0xb33, 4)` | Indirect effect: value implicitly modified thro... |
| 1324 | `0x7c586f` | **INDIRECT** | `(stack, 0xfffffffffffff70c, 4)` | `(unique, 0x100007e6, 4), (const, 0xb33, 4)` | Indirect effect: value implicitly modified thro... |
| 1325 | `0x7c586f` | **INDIRECT** | `(stack, 0xfffffffffffff710, 4)` | `(unique, 0x100007ea, 4), (const, 0xb33, 4)` | Indirect effect: value implicitly modified thro... |
| 1326 | `0x7c586f` | **INDIRECT** | `(stack, 0xfffffffffffff714, 4)` | `(unique, 0x100007ee, 4), (const, 0xb33, 4)` | Indirect effect: value implicitly modified thro... |
| 1327 | `0x7c586f` | **INDIRECT** | `(stack, 0xfffffffffffff718, 4)` | `(unique, 0x100007f2, 4), (const, 0xb33, 4)` | Indirect effect: value implicitly modified thro... |
| 1328 | `0x7c586f` | **INDIRECT** | `(stack, 0xfffffffffffff720, 4)` | `(unique, 0x100007f6, 4), (const, 0xb33, 4)` | Indirect effect: value implicitly modified thro... |
| 1329 | `0x7c586f` | **INDIRECT** | `(stack, 0xfffffffffffff724, 4)` | `(unique, 0x100007fa, 4), (const, 0xb33, 4)` | Indirect effect: value implicitly modified thro... |
| 1330 | `0x7c586f` | **INDIRECT** | `(stack, 0xfffffffffffff728, 4)` | `(unique, 0x100007fe, 4), (const, 0xb33, 4)` | Indirect effect: value implicitly modified thro... |
| 1331 | `0x7c586f` | **INDIRECT** | `(stack, 0xfffffffffffff730, 4)` | `(unique, 0x10000802, 4), (const, 0xb33, 4)` | Indirect effect: value implicitly modified thro... |
| 1332 | `0x7c586f` | **INDIRECT** | `(stack, 0xfffffffffffff734, 4)` | `(unique, 0x10000806, 4), (const, 0xb33, 4)` | Indirect effect: value implicitly modified thro... |
| 1333 | `0x7c586f` | **INDIRECT** | `(stack, 0xfffffffffffff738, 4)` | `(unique, 0x1000080a, 4), (const, 0xb33, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1334 | `0x7c5874` | **INT_ADD** | `(unique, 0x100009a7, 4)` | `(unique, 0x10000765, 4), (const, 0x4, 4)` | Integer addition |
| 1335 | `0x7c5874` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1336 | `0x7c5874` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1337 | `0x7c588a` | **COPY** | `(stack, 0xfffffffffffff6e8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1338 | `0x7c5895` | **INT_OR** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffff6cc, 4), (const, 0x20003, 4)` | Bitwise OR |
| | | | | | |
| 1339 | `0x7c5897` | **COPY** | `(stack, 0xfffffffffffff6d4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1340 | `0x7c58a2` | **COPY** | `(stack, 0xfffffffffffff6c0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1341 | `0x7c58ad` | **COPY** | `(stack, 0xfffffffffffff6d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1342 | `0x7c58b8` | **COPY** | `(stack, 0xfffffffffffff6c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1343 | `0x7c58c3` | **COPY** | `(stack, 0xfffffffffffff6c4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1344 | `0x7c58ce` | **COPY** | `(stack, 0xfffffffffffff6e4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1345 | `0x7c58d9` | **COPY** | `(stack, 0xfffffffffffff6e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1346 | `0x7c58e4` | **COPY** | `(stack, 0xfffffffffffff6d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1347 | `0x7c58ef` | **COPY** | `(stack, 0xfffffffffffff6f8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1348 | `0x7c58fa` | **COPY** | `(stack, 0xfffffffffffff6f4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1349 | `0x7c5905` | **COPY** | `(stack, 0xfffffffffffff6f0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1350 | `0x7c5917` | **BRANCH** | `` | `(ram, 0x7c5759, 1)` | Unconditional jump to target address |
| | | | | | |
| 1351 | `0x7c5920` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x100009f7, 4)` | Integer equality comparison (==) |
| 1352 | `0x7c5920` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1353 | `0x7c5920` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1354 | `0x7c5920` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1355 | `0x7c5920` | **MULTIEQUAL** | `(stack, 0xfffffffffffff5ec, 4)` | `(stack, 0xfffffffffffff5ec, 4), (stack, 0xfffffffffffff5e...` | SSA phi-node: merge values from multiple contro... |
| 1356 | `0x7c5920` | **MULTIEQUAL** | `(stack, 0xfffffffffffff5f4, 4)` | `(unique, 0x7f00, 4), (stack, 0xfffffffffffff5f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1357 | `0x7c5920` | **MULTIEQUAL** | `(stack, 0xfffffffffffff5fc, 4)` | `(register, 0x8, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1358 | `0x7c5920` | **MULTIEQUAL** | `(stack, 0xfffffffffffff628, 4)` | `(stack, 0xfffffffffffff628, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1359 | `0x7c5920` | **MULTIEQUAL** | `(stack, 0xfffffffffffff630, 4)` | `(stack, 0xfffffffffffff630, 4), (stack, 0xfffffffffffff63...` | SSA phi-node: merge values from multiple contro... |
| 1360 | `0x7c5920` | **MULTIEQUAL** | `(stack, 0xfffffffffffff634, 4)` | `(stack, 0xfffffffffffff634, 4), (stack, 0xfffffffffffff63...` | SSA phi-node: merge values from multiple contro... |
| 1361 | `0x7c5920` | **MULTIEQUAL** | `(stack, 0xfffffffffffff638, 4)` | `(stack, 0xfffffffffffff638, 4), (stack, 0xfffffffffffff63...` | SSA phi-node: merge values from multiple contro... |
| 1362 | `0x7c5920` | **MULTIEQUAL** | `(stack, 0xfffffffffffff63c, 4)` | `(stack, 0xfffffffffffff63c, 4), (stack, 0xfffffffffffff63...` | SSA phi-node: merge values from multiple contro... |
| 1363 | `0x7c5920` | **MULTIEQUAL** | `(stack, 0xfffffffffffff640, 4)` | `(stack, 0xfffffffffffff640, 4), (stack, 0xfffffffffffff64...` | SSA phi-node: merge values from multiple contro... |
| 1364 | `0x7c5920` | **MULTIEQUAL** | `(stack, 0xfffffffffffff644, 4)` | `(stack, 0xfffffffffffff644, 4), (stack, 0xfffffffffffff64...` | SSA phi-node: merge values from multiple contro... |
| 1365 | `0x7c5920` | **MULTIEQUAL** | `(stack, 0xfffffffffffff648, 4)` | `(stack, 0xfffffffffffff648, 4), (stack, 0xfffffffffffff64...` | SSA phi-node: merge values from multiple contro... |
| 1366 | `0x7c5920` | **MULTIEQUAL** | `(stack, 0xfffffffffffff650, 4)` | `(stack, 0xfffffffffffff650, 4), (stack, 0xfffffffffffff65...` | SSA phi-node: merge values from multiple contro... |
| 1367 | `0x7c5920` | **MULTIEQUAL** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (stack, 0xfffffffffffff65...` | SSA phi-node: merge values from multiple contro... |
| 1368 | `0x7c5920` | **MULTIEQUAL** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (stack, 0xfffffffffffff65...` | SSA phi-node: merge values from multiple contro... |
| 1369 | `0x7c5920` | **MULTIEQUAL** | `(stack, 0xfffffffffffff660, 4)` | `(stack, 0xfffffffffffff660, 4), (stack, 0xfffffffffffff66...` | SSA phi-node: merge values from multiple contro... |
| 1370 | `0x7c5920` | **MULTIEQUAL** | `(stack, 0xfffffffffffff664, 4)` | `(stack, 0xfffffffffffff664, 4), (stack, 0xfffffffffffff66...` | SSA phi-node: merge values from multiple contro... |
| 1371 | `0x7c5920` | **MULTIEQUAL** | `(stack, 0xfffffffffffff668, 4)` | `(stack, 0xfffffffffffff668, 4), (stack, 0xfffffffffffff66...` | SSA phi-node: merge values from multiple contro... |
| 1372 | `0x7c5920` | **MULTIEQUAL** | `(stack, 0xfffffffffffff670, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffff670, 4)` | SSA phi-node: merge values from multiple contro... |
| 1373 | `0x7c5920` | **MULTIEQUAL** | `(stack, 0xfffffffffffff674, 4)` | `(stack, 0xfffffffffffff674, 4), (stack, 0xfffffffffffff67...` | SSA phi-node: merge values from multiple contro... |
| 1374 | `0x7c5920` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6c0, 4)` | `(stack, 0xfffffffffffff6c0, 4), (stack, 0xfffffffffffff6c...` | SSA phi-node: merge values from multiple contro... |
| 1375 | `0x7c5920` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6c4, 4)` | `(stack, 0xfffffffffffff6c4, 4), (stack, 0xfffffffffffff6c...` | SSA phi-node: merge values from multiple contro... |
| 1376 | `0x7c5920` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6c8, 4)` | `(stack, 0xfffffffffffff6c8, 4), (stack, 0xfffffffffffff6c...` | SSA phi-node: merge values from multiple contro... |
| 1377 | `0x7c5920` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6cc, 4)` | `(stack, 0xfffffffffffff6cc, 4), (stack, 0xfffffffffffff6c...` | SSA phi-node: merge values from multiple contro... |
| 1378 | `0x7c5920` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6d0, 4)` | `(stack, 0xfffffffffffff6d0, 4), (stack, 0xfffffffffffff6d...` | SSA phi-node: merge values from multiple contro... |
| 1379 | `0x7c5920` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6d4, 4)` | `(stack, 0xfffffffffffff6d4, 4), (stack, 0xfffffffffffff6d...` | SSA phi-node: merge values from multiple contro... |
| 1380 | `0x7c5920` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6d8, 4)` | `(stack, 0xfffffffffffff6d8, 4), (stack, 0xfffffffffffff6d...` | SSA phi-node: merge values from multiple contro... |
| 1381 | `0x7c5920` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6e0, 4)` | `(stack, 0xfffffffffffff6e0, 4), (stack, 0xfffffffffffff6e...` | SSA phi-node: merge values from multiple contro... |
| 1382 | `0x7c5920` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6e4, 4)` | `(stack, 0xfffffffffffff6e4, 4), (stack, 0xfffffffffffff6e...` | SSA phi-node: merge values from multiple contro... |
| 1383 | `0x7c5920` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6e8, 4)` | `(stack, 0xfffffffffffff6e8, 4), (stack, 0xfffffffffffff6e...` | SSA phi-node: merge values from multiple contro... |
| 1384 | `0x7c5920` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6f0, 4)` | `(stack, 0xfffffffffffff6f0, 4), (stack, 0xfffffffffffff6f...` | SSA phi-node: merge values from multiple contro... |
| 1385 | `0x7c5920` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6f4, 4)` | `(stack, 0xfffffffffffff6f4, 4), (stack, 0xfffffffffffff6f...` | SSA phi-node: merge values from multiple contro... |
| 1386 | `0x7c5920` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6f8, 4)` | `(stack, 0xfffffffffffff6f8, 4), (stack, 0xfffffffffffff6f...` | SSA phi-node: merge values from multiple contro... |
| 1387 | `0x7c5920` | **MULTIEQUAL** | `(stack, 0xfffffffffffff700, 4)` | `(stack, 0xfffffffffffff700, 4), (stack, 0xfffffffffffff70...` | SSA phi-node: merge values from multiple contro... |
| 1388 | `0x7c5920` | **MULTIEQUAL** | `(stack, 0xfffffffffffff704, 4)` | `(stack, 0xfffffffffffff704, 4), (stack, 0xfffffffffffff70...` | SSA phi-node: merge values from multiple contro... |
| 1389 | `0x7c5920` | **MULTIEQUAL** | `(stack, 0xfffffffffffff708, 4)` | `(stack, 0xfffffffffffff708, 4), (stack, 0xfffffffffffff70...` | SSA phi-node: merge values from multiple contro... |
| 1390 | `0x7c5920` | **MULTIEQUAL** | `(stack, 0xfffffffffffff70c, 4)` | `(stack, 0xfffffffffffff70c, 4), (stack, 0xfffffffffffff70...` | SSA phi-node: merge values from multiple contro... |
| 1391 | `0x7c5920` | **MULTIEQUAL** | `(stack, 0xfffffffffffff710, 4)` | `(stack, 0xfffffffffffff710, 4), (stack, 0xfffffffffffff71...` | SSA phi-node: merge values from multiple contro... |
| 1392 | `0x7c5920` | **MULTIEQUAL** | `(stack, 0xfffffffffffff714, 4)` | `(stack, 0xfffffffffffff714, 4), (stack, 0xfffffffffffff71...` | SSA phi-node: merge values from multiple contro... |
| 1393 | `0x7c5920` | **MULTIEQUAL** | `(stack, 0xfffffffffffff718, 4)` | `(stack, 0xfffffffffffff718, 4), (stack, 0xfffffffffffff71...` | SSA phi-node: merge values from multiple contro... |
| 1394 | `0x7c5920` | **MULTIEQUAL** | `(stack, 0xfffffffffffff720, 4)` | `(stack, 0xfffffffffffff720, 4), (stack, 0xfffffffffffff72...` | SSA phi-node: merge values from multiple contro... |
| 1395 | `0x7c5920` | **MULTIEQUAL** | `(stack, 0xfffffffffffff724, 4)` | `(stack, 0xfffffffffffff724, 4), (stack, 0xfffffffffffff72...` | SSA phi-node: merge values from multiple contro... |
| 1396 | `0x7c5920` | **MULTIEQUAL** | `(stack, 0xfffffffffffff728, 4)` | `(stack, 0xfffffffffffff728, 4), (stack, 0xfffffffffffff72...` | SSA phi-node: merge values from multiple contro... |
| 1397 | `0x7c5920` | **MULTIEQUAL** | `(stack, 0xfffffffffffff730, 4)` | `(stack, 0xfffffffffffff730, 4), (stack, 0xfffffffffffff73...` | SSA phi-node: merge values from multiple contro... |
| 1398 | `0x7c5920` | **MULTIEQUAL** | `(stack, 0xfffffffffffff734, 4)` | `(stack, 0xfffffffffffff734, 4), (stack, 0xfffffffffffff73...` | SSA phi-node: merge values from multiple contro... |
| 1399 | `0x7c5920` | **MULTIEQUAL** | `(stack, 0xfffffffffffff738, 4)` | `(stack, 0xfffffffffffff738, 4), (stack, 0xfffffffffffff73...` | SSA phi-node: merge values from multiple contro... |
| 1400 | `0x7c5920` | **PTRSUB** | `(unique, 0x10000598, 4)` | `(const, 0x0, 4), (const, 0x7c5b80, 4)` | Pointer subtraction or struct field offset access |
| 1401 | `0x7c5920` | **CAST** | `(unique, 0x100009f7, 4)` | `(unique, 0x10000598, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1402 | `0x7c5926` | **CBRANCH** | `` | `(ram, 0x7c5a4d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1403 | `0x7c592c` | **INT_ADD** | `(unique, 0x100009fb, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer addition |
| 1404 | `0x7c592c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1405 | `0x7c592c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1406 | `0x7c592f` | **INT_ADD** | `(unique, 0x100009ff, 4)` | `(register, 0x1c, 4), (const, 0xc, 4)` | Integer addition |
| 1407 | `0x7c592f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1408 | `0x7c592f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1409 | `0x7c5934` | **FLOAT_MULT** | `(unique, 0x1000034d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 1410 | `0x7c5936` | **INT_ADD** | `(unique, 0x10000a03, 4)` | `(register, 0x1c, 4), (const, 0x10, 4)` | Integer addition |
| 1411 | `0x7c5936` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1412 | `0x7c5936` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a03, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1413 | `0x7c5939` | **INT_ADD** | `(unique, 0x10000a07, 4)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer addition |
| 1414 | `0x7c5939` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1415 | `0x7c5939` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a07, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1416 | `0x7c594a` | **FLOAT_MULT** | `(unique, 0x10000439, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 1417 | `0x7c5954` | **FLOAT_MULT** | `(unique, 0x1000045d, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 1418 | `0x7c5960` | **FLOAT_MULT** | `(unique, 0x10000421, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 1419 | `0x7c596a` | **FLOAT_MULT** | `(unique, 0x10000371, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 1420 | `0x7c5972` | **FLOAT_MULT** | `(unique, 0x1000037d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 1421 | `0x7c597c` | **FLOAT_MULT** | `(unique, 0x10000389, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 1422 | `0x7c5989` | **FLOAT_MULT** | `(unique, 0x100003b1, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 1423 | `0x7c5993` | **FLOAT_MULT** | `(unique, 0x10000469, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 1424 | `0x7c599b` | **FLOAT_ADD** | `(unique, 0x100004a9, 4)` | `(unique, 0x1000045d, 4), (unique, 0x10000439, 4)` | Floating-point addition |
| | | | | | |
| 1425 | `0x7c599f` | **FLOAT_ADD** | `(unique, 0x100004ad, 4)` | `(unique, 0x100004a9, 4), (unique, 0x100004a9, 4)` | Floating-point addition |
| | | | | | |
| 1426 | `0x7c59a1` | **FLOAT_SUB** | `(unique, 0x100004b1, 4)` | `(const, 0x3f800000, 4), (unique, 0x100004ad, 4)` | Floating-point subtraction |
| | | | | | |
| 1427 | `0x7c59af` | **FLOAT_ADD** | `(unique, 0x10000479, 4)` | `(unique, 0x1000037d, 4), (unique, 0x10000469, 4)` | Floating-point addition |
| | | | | | |
| 1428 | `0x7c59b1` | **FLOAT_ADD** | `(unique, 0x10000499, 4)` | `(unique, 0x10000479, 4), (unique, 0x10000479, 4)` | Floating-point addition |
| | | | | | |
| 1429 | `0x7c59bb` | **FLOAT_SUB** | `(unique, 0x100003d9, 4)` | `(unique, 0x10000371, 4), (unique, 0x100003b1, 4)` | Floating-point subtraction |
| | | | | | |
| 1430 | `0x7c59bd` | **FLOAT_ADD** | `(unique, 0x10000409, 4)` | `(unique, 0x100003d9, 4), (unique, 0x100003d9, 4)` | Floating-point addition |
| | | | | | |
| 1431 | `0x7c59c7` | **FLOAT_SUB** | `(unique, 0x1000048d, 4)` | `(unique, 0x1000037d, 4), (unique, 0x10000469, 4)` | Floating-point subtraction |
| | | | | | |
| 1432 | `0x7c59c9` | **FLOAT_ADD** | `(unique, 0x10000491, 4)` | `(unique, 0x1000048d, 4), (unique, 0x1000048d, 4)` | Floating-point addition |
| | | | | | |
| 1433 | `0x7c59d5` | **FLOAT_ADD** | `(unique, 0x100004c1, 4)` | `(unique, 0x1000045d, 4), (unique, 0x1000034d, 4)` | Floating-point addition |
| | | | | | |
| 1434 | `0x7c59d9` | **FLOAT_ADD** | `(unique, 0x100004c5, 4)` | `(unique, 0x100004c1, 4), (unique, 0x100004c1, 4)` | Floating-point addition |
| | | | | | |
| 1435 | `0x7c59db` | **FLOAT_SUB** | `(unique, 0x100004c9, 4)` | `(const, 0x3f800000, 4), (unique, 0x100004c5, 4)` | Floating-point subtraction |
| | | | | | |
| 1436 | `0x7c59ec` | **FLOAT_ADD** | `(unique, 0x100004d9, 4)` | `(unique, 0x10000389, 4), (unique, 0x10000421, 4)` | Floating-point addition |
| | | | | | |
| 1437 | `0x7c59f0` | **FLOAT_ADD** | `(unique, 0x100004dd, 4)` | `(unique, 0x100004d9, 4), (unique, 0x100004d9, 4)` | Floating-point addition |
| | | | | | |
| 1438 | `0x7c59f6` | **FLOAT_ADD** | `(unique, 0x100003fd, 4)` | `(unique, 0x100003b1, 4), (unique, 0x10000371, 4)` | Floating-point addition |
| | | | | | |
| 1439 | `0x7c59fa` | **FLOAT_ADD** | `(unique, 0x10000401, 4)` | `(unique, 0x100003fd, 4), (unique, 0x100003fd, 4)` | Floating-point addition |
| | | | | | |
| 1440 | `0x7c5a04` | **FLOAT_SUB** | `(unique, 0x100004e9, 4)` | `(unique, 0x10000421, 4), (unique, 0x10000389, 4)` | Floating-point subtraction |
| | | | | | |
| 1441 | `0x7c5a0b` | **FLOAT_ADD** | `(unique, 0x100004ed, 4)` | `(unique, 0x100004e9, 4), (unique, 0x100004e9, 4)` | Floating-point addition |
| | | | | | |
| 1442 | `0x7c5a15` | **FLOAT_ADD** | `(unique, 0x100004f9, 4)` | `(unique, 0x10000439, 4), (unique, 0x1000034d, 4)` | Floating-point addition |
| | | | | | |
| 1443 | `0x7c5a19` | **FLOAT_ADD** | `(unique, 0x100004fd, 4)` | `(unique, 0x100004f9, 4), (unique, 0x100004f9, 4)` | Floating-point addition |
| | | | | | |
| 1444 | `0x7c5a1b` | **FLOAT_SUB** | `(unique, 0x10000501, 4)` | `(const, 0x3f800000, 4), (unique, 0x100004fd, 4)` | Floating-point subtraction |
| | | | | | |
| 1445 | `0x7c5a21` | **INT_ADD** | `(unique, 0x10000a0b, 4)` | `(register, 0x1c, 4), (const, 0x18, 4)` | Integer addition |
| 1446 | `0x7c5a21` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1447 | `0x7c5a21` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a0b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1448 | `0x7c5a24` | **INT_ADD** | `(unique, 0x10000a0f, 4)` | `(register, 0x1c, 4), (const, 0x1c, 4)` | Integer addition |
| 1449 | `0x7c5a24` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1450 | `0x7c5a24` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a0f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1451 | `0x7c5a27` | **INT_ADD** | `(unique, 0x10000a13, 4)` | `(register, 0x1c, 4), (const, 0x20, 4)` | Integer addition |
| 1452 | `0x7c5a27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1453 | `0x7c5a27` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a13, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1454 | `0x7c5a2a` | **COPY** | `(stack, 0xfffffffffffff63c, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1455 | `0x7c5a4b` | **BRANCH** | `` | `(ram, 0x7c5a58, 1)` | Unconditional jump to target address |
| | | | | | |
| 1456 | `0x7c5a4d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff630, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1457 | `0x7c5a53` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x7600, 4), (register, 0x1...` | Indirect (virtual/computed) function call |
| 1458 | `0x7c5a53` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xadf, 4)` | Indirect effect: value implicitly modified thro... |
| 1459 | `0x7c5a53` | **INDIRECT** | `(stack, 0xfffffffffffff630, 4)` | `(stack, 0xfffffffffffff630, 4), (const, 0xadf, 4)` | Indirect effect: value implicitly modified thro... |
| 1460 | `0x7c5a53` | **INDIRECT** | `(stack, 0xfffffffffffff634, 4)` | `(stack, 0xfffffffffffff634, 4), (const, 0xadf, 4)` | Indirect effect: value implicitly modified thro... |
| 1461 | `0x7c5a53` | **INDIRECT** | `(stack, 0xfffffffffffff638, 4)` | `(stack, 0xfffffffffffff638, 4), (const, 0xadf, 4)` | Indirect effect: value implicitly modified thro... |
| 1462 | `0x7c5a53` | **INDIRECT** | `(stack, 0xfffffffffffff63c, 4)` | `(stack, 0xfffffffffffff63c, 4), (const, 0xadf, 4)` | Indirect effect: value implicitly modified thro... |
| 1463 | `0x7c5a53` | **INDIRECT** | `(stack, 0xfffffffffffff640, 4)` | `(stack, 0xfffffffffffff640, 4), (const, 0xadf, 4)` | Indirect effect: value implicitly modified thro... |
| 1464 | `0x7c5a53` | **INDIRECT** | `(stack, 0xfffffffffffff644, 4)` | `(stack, 0xfffffffffffff644, 4), (const, 0xadf, 4)` | Indirect effect: value implicitly modified thro... |
| 1465 | `0x7c5a53` | **INDIRECT** | `(stack, 0xfffffffffffff648, 4)` | `(stack, 0xfffffffffffff648, 4), (const, 0xadf, 4)` | Indirect effect: value implicitly modified thro... |
| 1466 | `0x7c5a53` | **INDIRECT** | `(stack, 0xfffffffffffff650, 4)` | `(stack, 0xfffffffffffff650, 4), (const, 0xadf, 4)` | Indirect effect: value implicitly modified thro... |
| 1467 | `0x7c5a53` | **INDIRECT** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (const, 0xadf, 4)` | Indirect effect: value implicitly modified thro... |
| 1468 | `0x7c5a53` | **INDIRECT** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (const, 0xadf, 4)` | Indirect effect: value implicitly modified thro... |
| 1469 | `0x7c5a53` | **INDIRECT** | `(stack, 0xfffffffffffff660, 4)` | `(stack, 0xfffffffffffff660, 4), (const, 0xadf, 4)` | Indirect effect: value implicitly modified thro... |
| 1470 | `0x7c5a53` | **INDIRECT** | `(stack, 0xfffffffffffff664, 4)` | `(stack, 0xfffffffffffff664, 4), (const, 0xadf, 4)` | Indirect effect: value implicitly modified thro... |
| 1471 | `0x7c5a53` | **INDIRECT** | `(stack, 0xfffffffffffff668, 4)` | `(stack, 0xfffffffffffff668, 4), (const, 0xadf, 4)` | Indirect effect: value implicitly modified thro... |
| 1472 | `0x7c5a53` | **INDIRECT** | `(stack, 0xfffffffffffff670, 4)` | `(stack, 0xfffffffffffff670, 4), (const, 0xadf, 4)` | Indirect effect: value implicitly modified thro... |
| 1473 | `0x7c5a53` | **INDIRECT** | `(stack, 0xfffffffffffff674, 4)` | `(stack, 0xfffffffffffff674, 4), (const, 0xadf, 4)` | Indirect effect: value implicitly modified thro... |
| 1474 | `0x7c5a53` | **INDIRECT** | `(stack, 0xfffffffffffff6c0, 4)` | `(stack, 0xfffffffffffff6c0, 4), (const, 0xadf, 4)` | Indirect effect: value implicitly modified thro... |
| 1475 | `0x7c5a53` | **INDIRECT** | `(stack, 0xfffffffffffff6c4, 4)` | `(stack, 0xfffffffffffff6c4, 4), (const, 0xadf, 4)` | Indirect effect: value implicitly modified thro... |
| 1476 | `0x7c5a53` | **INDIRECT** | `(stack, 0xfffffffffffff6c8, 4)` | `(stack, 0xfffffffffffff6c8, 4), (const, 0xadf, 4)` | Indirect effect: value implicitly modified thro... |
| 1477 | `0x7c5a53` | **INDIRECT** | `(stack, 0xfffffffffffff6cc, 4)` | `(stack, 0xfffffffffffff6cc, 4), (const, 0xadf, 4)` | Indirect effect: value implicitly modified thro... |
| 1478 | `0x7c5a53` | **INDIRECT** | `(stack, 0xfffffffffffff6d0, 4)` | `(stack, 0xfffffffffffff6d0, 4), (const, 0xadf, 4)` | Indirect effect: value implicitly modified thro... |
| 1479 | `0x7c5a53` | **INDIRECT** | `(stack, 0xfffffffffffff6d4, 4)` | `(stack, 0xfffffffffffff6d4, 4), (const, 0xadf, 4)` | Indirect effect: value implicitly modified thro... |
| 1480 | `0x7c5a53` | **INDIRECT** | `(stack, 0xfffffffffffff6d8, 4)` | `(stack, 0xfffffffffffff6d8, 4), (const, 0xadf, 4)` | Indirect effect: value implicitly modified thro... |
| 1481 | `0x7c5a53` | **INDIRECT** | `(stack, 0xfffffffffffff6e0, 4)` | `(stack, 0xfffffffffffff6e0, 4), (const, 0xadf, 4)` | Indirect effect: value implicitly modified thro... |
| 1482 | `0x7c5a53` | **INDIRECT** | `(stack, 0xfffffffffffff6e4, 4)` | `(stack, 0xfffffffffffff6e4, 4), (const, 0xadf, 4)` | Indirect effect: value implicitly modified thro... |
| 1483 | `0x7c5a53` | **INDIRECT** | `(stack, 0xfffffffffffff6e8, 4)` | `(stack, 0xfffffffffffff6e8, 4), (const, 0xadf, 4)` | Indirect effect: value implicitly modified thro... |
| 1484 | `0x7c5a53` | **INDIRECT** | `(stack, 0xfffffffffffff6f0, 4)` | `(stack, 0xfffffffffffff6f0, 4), (const, 0xadf, 4)` | Indirect effect: value implicitly modified thro... |
| 1485 | `0x7c5a53` | **INDIRECT** | `(stack, 0xfffffffffffff6f4, 4)` | `(stack, 0xfffffffffffff6f4, 4), (const, 0xadf, 4)` | Indirect effect: value implicitly modified thro... |
| 1486 | `0x7c5a53` | **INDIRECT** | `(stack, 0xfffffffffffff6f8, 4)` | `(stack, 0xfffffffffffff6f8, 4), (const, 0xadf, 4)` | Indirect effect: value implicitly modified thro... |
| 1487 | `0x7c5a53` | **INDIRECT** | `(stack, 0xfffffffffffff700, 4)` | `(stack, 0xfffffffffffff700, 4), (const, 0xadf, 4)` | Indirect effect: value implicitly modified thro... |
| 1488 | `0x7c5a53` | **INDIRECT** | `(stack, 0xfffffffffffff704, 4)` | `(stack, 0xfffffffffffff704, 4), (const, 0xadf, 4)` | Indirect effect: value implicitly modified thro... |
| 1489 | `0x7c5a53` | **INDIRECT** | `(stack, 0xfffffffffffff708, 4)` | `(stack, 0xfffffffffffff708, 4), (const, 0xadf, 4)` | Indirect effect: value implicitly modified thro... |
| 1490 | `0x7c5a53` | **INDIRECT** | `(stack, 0xfffffffffffff70c, 4)` | `(stack, 0xfffffffffffff70c, 4), (const, 0xadf, 4)` | Indirect effect: value implicitly modified thro... |
| 1491 | `0x7c5a53` | **INDIRECT** | `(stack, 0xfffffffffffff710, 4)` | `(stack, 0xfffffffffffff710, 4), (const, 0xadf, 4)` | Indirect effect: value implicitly modified thro... |
| 1492 | `0x7c5a53` | **INDIRECT** | `(stack, 0xfffffffffffff714, 4)` | `(stack, 0xfffffffffffff714, 4), (const, 0xadf, 4)` | Indirect effect: value implicitly modified thro... |
| 1493 | `0x7c5a53` | **INDIRECT** | `(stack, 0xfffffffffffff718, 4)` | `(stack, 0xfffffffffffff718, 4), (const, 0xadf, 4)` | Indirect effect: value implicitly modified thro... |
| 1494 | `0x7c5a53` | **INDIRECT** | `(stack, 0xfffffffffffff720, 4)` | `(stack, 0xfffffffffffff720, 4), (const, 0xadf, 4)` | Indirect effect: value implicitly modified thro... |
| 1495 | `0x7c5a53` | **INDIRECT** | `(stack, 0xfffffffffffff724, 4)` | `(stack, 0xfffffffffffff724, 4), (const, 0xadf, 4)` | Indirect effect: value implicitly modified thro... |
| 1496 | `0x7c5a53` | **INDIRECT** | `(stack, 0xfffffffffffff728, 4)` | `(stack, 0xfffffffffffff728, 4), (const, 0xadf, 4)` | Indirect effect: value implicitly modified thro... |
| 1497 | `0x7c5a53` | **INDIRECT** | `(stack, 0xfffffffffffff730, 4)` | `(stack, 0xfffffffffffff730, 4), (const, 0xadf, 4)` | Indirect effect: value implicitly modified thro... |
| 1498 | `0x7c5a53` | **INDIRECT** | `(stack, 0xfffffffffffff734, 4)` | `(stack, 0xfffffffffffff734, 4), (const, 0xadf, 4)` | Indirect effect: value implicitly modified thro... |
| 1499 | `0x7c5a53` | **INDIRECT** | `(stack, 0xfffffffffffff738, 4)` | `(stack, 0xfffffffffffff738, 4), (const, 0xadf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1500 | `0x7c5a58` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1501 | `0x7c5a58` | **MULTIEQUAL** | `(stack, 0xfffffffffffff630, 4)` | `(unique, 0x100004b1, 4), (stack, 0xfffffffffffff630, 4)` | SSA phi-node: merge values from multiple contro... |
| 1502 | `0x7c5a58` | **MULTIEQUAL** | `(stack, 0xfffffffffffff634, 4)` | `(unique, 0x10000499, 4), (stack, 0xfffffffffffff634, 4)` | SSA phi-node: merge values from multiple contro... |
| 1503 | `0x7c5a58` | **MULTIEQUAL** | `(stack, 0xfffffffffffff638, 4)` | `(unique, 0x10000409, 4), (stack, 0xfffffffffffff638, 4)` | SSA phi-node: merge values from multiple contro... |
| 1504 | `0x7c5a58` | **MULTIEQUAL** | `(stack, 0xfffffffffffff63c, 4)` | `(stack, 0xfffffffffffff63c, 4), (stack, 0xfffffffffffff63...` | SSA phi-node: merge values from multiple contro... |
| 1505 | `0x7c5a58` | **MULTIEQUAL** | `(stack, 0xfffffffffffff640, 4)` | `(unique, 0x10000491, 4), (stack, 0xfffffffffffff640, 4)` | SSA phi-node: merge values from multiple contro... |
| 1506 | `0x7c5a58` | **MULTIEQUAL** | `(stack, 0xfffffffffffff644, 4)` | `(unique, 0x100004c9, 4), (stack, 0xfffffffffffff644, 4)` | SSA phi-node: merge values from multiple contro... |
| 1507 | `0x7c5a58` | **MULTIEQUAL** | `(stack, 0xfffffffffffff648, 4)` | `(unique, 0x100004dd, 4), (stack, 0xfffffffffffff648, 4)` | SSA phi-node: merge values from multiple contro... |
| 1508 | `0x7c5a58` | **MULTIEQUAL** | `(stack, 0xfffffffffffff650, 4)` | `(unique, 0x10000401, 4), (stack, 0xfffffffffffff650, 4)` | SSA phi-node: merge values from multiple contro... |
| 1509 | `0x7c5a58` | **MULTIEQUAL** | `(stack, 0xfffffffffffff654, 4)` | `(unique, 0x100004ed, 4), (stack, 0xfffffffffffff654, 4)` | SSA phi-node: merge values from multiple contro... |
| 1510 | `0x7c5a58` | **MULTIEQUAL** | `(stack, 0xfffffffffffff658, 4)` | `(unique, 0x10000501, 4), (stack, 0xfffffffffffff658, 4)` | SSA phi-node: merge values from multiple contro... |
| 1511 | `0x7c5a58` | **MULTIEQUAL** | `(stack, 0xfffffffffffff660, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffff660, 4)` | SSA phi-node: merge values from multiple contro... |
| 1512 | `0x7c5a58` | **MULTIEQUAL** | `(stack, 0xfffffffffffff664, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffff664, 4)` | SSA phi-node: merge values from multiple contro... |
| 1513 | `0x7c5a58` | **MULTIEQUAL** | `(stack, 0xfffffffffffff668, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffff668, 4)` | SSA phi-node: merge values from multiple contro... |
| 1514 | `0x7c5a58` | **MULTIEQUAL** | `(stack, 0xfffffffffffff670, 4)` | `(stack, 0xfffffffffffff670, 4), (stack, 0xfffffffffffff67...` | SSA phi-node: merge values from multiple contro... |
| 1515 | `0x7c5a58` | **MULTIEQUAL** | `(stack, 0xfffffffffffff674, 4)` | `(unique, 0x10000389, 4), (stack, 0xfffffffffffff674, 4)` | SSA phi-node: merge values from multiple contro... |
| 1516 | `0x7c5a58` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6c0, 4)` | `(stack, 0xfffffffffffff6c0, 4), (stack, 0xfffffffffffff6c...` | SSA phi-node: merge values from multiple contro... |
| 1517 | `0x7c5a58` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6c4, 4)` | `(stack, 0xfffffffffffff6c4, 4), (stack, 0xfffffffffffff6c...` | SSA phi-node: merge values from multiple contro... |
| 1518 | `0x7c5a58` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6c8, 4)` | `(stack, 0xfffffffffffff6c8, 4), (stack, 0xfffffffffffff6c...` | SSA phi-node: merge values from multiple contro... |
| 1519 | `0x7c5a58` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6cc, 4)` | `(stack, 0xfffffffffffff6cc, 4), (stack, 0xfffffffffffff6c...` | SSA phi-node: merge values from multiple contro... |
| 1520 | `0x7c5a58` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6d0, 4)` | `(stack, 0xfffffffffffff6d0, 4), (stack, 0xfffffffffffff6d...` | SSA phi-node: merge values from multiple contro... |
| 1521 | `0x7c5a58` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6d4, 4)` | `(stack, 0xfffffffffffff6d4, 4), (stack, 0xfffffffffffff6d...` | SSA phi-node: merge values from multiple contro... |
| 1522 | `0x7c5a58` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6d8, 4)` | `(stack, 0xfffffffffffff6d8, 4), (stack, 0xfffffffffffff6d...` | SSA phi-node: merge values from multiple contro... |
| 1523 | `0x7c5a58` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6e0, 4)` | `(stack, 0xfffffffffffff6e0, 4), (stack, 0xfffffffffffff6e...` | SSA phi-node: merge values from multiple contro... |
| 1524 | `0x7c5a58` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6e4, 4)` | `(stack, 0xfffffffffffff6e4, 4), (stack, 0xfffffffffffff6e...` | SSA phi-node: merge values from multiple contro... |
| 1525 | `0x7c5a58` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6e8, 4)` | `(stack, 0xfffffffffffff6e8, 4), (stack, 0xfffffffffffff6e...` | SSA phi-node: merge values from multiple contro... |
| 1526 | `0x7c5a58` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6f0, 4)` | `(stack, 0xfffffffffffff6f0, 4), (stack, 0xfffffffffffff6f...` | SSA phi-node: merge values from multiple contro... |
| 1527 | `0x7c5a58` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6f4, 4)` | `(stack, 0xfffffffffffff6f4, 4), (stack, 0xfffffffffffff6f...` | SSA phi-node: merge values from multiple contro... |
| 1528 | `0x7c5a58` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6f8, 4)` | `(stack, 0xfffffffffffff6f8, 4), (stack, 0xfffffffffffff6f...` | SSA phi-node: merge values from multiple contro... |
| 1529 | `0x7c5a58` | **MULTIEQUAL** | `(stack, 0xfffffffffffff700, 4)` | `(stack, 0xfffffffffffff700, 4), (stack, 0xfffffffffffff70...` | SSA phi-node: merge values from multiple contro... |
| 1530 | `0x7c5a58` | **MULTIEQUAL** | `(stack, 0xfffffffffffff704, 4)` | `(stack, 0xfffffffffffff704, 4), (stack, 0xfffffffffffff70...` | SSA phi-node: merge values from multiple contro... |
| 1531 | `0x7c5a58` | **MULTIEQUAL** | `(stack, 0xfffffffffffff708, 4)` | `(stack, 0xfffffffffffff708, 4), (stack, 0xfffffffffffff70...` | SSA phi-node: merge values from multiple contro... |
| 1532 | `0x7c5a58` | **MULTIEQUAL** | `(stack, 0xfffffffffffff70c, 4)` | `(stack, 0xfffffffffffff70c, 4), (stack, 0xfffffffffffff70...` | SSA phi-node: merge values from multiple contro... |
| 1533 | `0x7c5a58` | **MULTIEQUAL** | `(stack, 0xfffffffffffff710, 4)` | `(stack, 0xfffffffffffff710, 4), (stack, 0xfffffffffffff71...` | SSA phi-node: merge values from multiple contro... |
| 1534 | `0x7c5a58` | **MULTIEQUAL** | `(stack, 0xfffffffffffff714, 4)` | `(stack, 0xfffffffffffff714, 4), (stack, 0xfffffffffffff71...` | SSA phi-node: merge values from multiple contro... |
| 1535 | `0x7c5a58` | **MULTIEQUAL** | `(stack, 0xfffffffffffff718, 4)` | `(stack, 0xfffffffffffff718, 4), (stack, 0xfffffffffffff71...` | SSA phi-node: merge values from multiple contro... |
| 1536 | `0x7c5a58` | **MULTIEQUAL** | `(stack, 0xfffffffffffff720, 4)` | `(stack, 0xfffffffffffff720, 4), (stack, 0xfffffffffffff72...` | SSA phi-node: merge values from multiple contro... |
| 1537 | `0x7c5a58` | **MULTIEQUAL** | `(stack, 0xfffffffffffff724, 4)` | `(stack, 0xfffffffffffff724, 4), (stack, 0xfffffffffffff72...` | SSA phi-node: merge values from multiple contro... |
| 1538 | `0x7c5a58` | **MULTIEQUAL** | `(stack, 0xfffffffffffff728, 4)` | `(stack, 0xfffffffffffff728, 4), (stack, 0xfffffffffffff72...` | SSA phi-node: merge values from multiple contro... |
| 1539 | `0x7c5a58` | **MULTIEQUAL** | `(stack, 0xfffffffffffff730, 4)` | `(stack, 0xfffffffffffff730, 4), (stack, 0xfffffffffffff73...` | SSA phi-node: merge values from multiple contro... |
| 1540 | `0x7c5a58` | **MULTIEQUAL** | `(stack, 0xfffffffffffff734, 4)` | `(stack, 0xfffffffffffff734, 4), (stack, 0xfffffffffffff73...` | SSA phi-node: merge values from multiple contro... |
| 1541 | `0x7c5a58` | **MULTIEQUAL** | `(stack, 0xfffffffffffff738, 4)` | `(stack, 0xfffffffffffff738, 4), (stack, 0xfffffffffffff73...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1542 | `0x7c5a5c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff630, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1543 | `0x7c5a63` | **CALL** | `` | `(ram, 0x7f18b0, 8), (register, 0x18, 4), (unique, 0x7600,...` | Direct function call |
| 1544 | `0x7c5a63` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified thro... |
| 1545 | `0x7c5a63` | **INDIRECT** | `(stack, 0xfffffffffffff630, 4)` | `(stack, 0xfffffffffffff630, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified thro... |
| 1546 | `0x7c5a63` | **INDIRECT** | `(stack, 0xfffffffffffff634, 4)` | `(stack, 0xfffffffffffff634, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified thro... |
| 1547 | `0x7c5a63` | **INDIRECT** | `(stack, 0xfffffffffffff638, 4)` | `(stack, 0xfffffffffffff638, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified thro... |
| 1548 | `0x7c5a63` | **INDIRECT** | `(stack, 0xfffffffffffff63c, 4)` | `(stack, 0xfffffffffffff63c, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified thro... |
| 1549 | `0x7c5a63` | **INDIRECT** | `(stack, 0xfffffffffffff640, 4)` | `(stack, 0xfffffffffffff640, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified thro... |
| 1550 | `0x7c5a63` | **INDIRECT** | `(stack, 0xfffffffffffff644, 4)` | `(stack, 0xfffffffffffff644, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified thro... |
| 1551 | `0x7c5a63` | **INDIRECT** | `(stack, 0xfffffffffffff648, 4)` | `(stack, 0xfffffffffffff648, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified thro... |
| 1552 | `0x7c5a63` | **INDIRECT** | `(stack, 0xfffffffffffff650, 4)` | `(stack, 0xfffffffffffff650, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified thro... |
| 1553 | `0x7c5a63` | **INDIRECT** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified thro... |
| 1554 | `0x7c5a63` | **INDIRECT** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified thro... |
| 1555 | `0x7c5a63` | **INDIRECT** | `(stack, 0xfffffffffffff660, 4)` | `(stack, 0xfffffffffffff660, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified thro... |
| 1556 | `0x7c5a63` | **INDIRECT** | `(stack, 0xfffffffffffff664, 4)` | `(stack, 0xfffffffffffff664, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified thro... |
| 1557 | `0x7c5a63` | **INDIRECT** | `(stack, 0xfffffffffffff668, 4)` | `(stack, 0xfffffffffffff668, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified thro... |
| 1558 | `0x7c5a63` | **INDIRECT** | `(stack, 0xfffffffffffff670, 4)` | `(stack, 0xfffffffffffff670, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified thro... |
| 1559 | `0x7c5a63` | **INDIRECT** | `(stack, 0xfffffffffffff674, 4)` | `(stack, 0xfffffffffffff674, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified thro... |
| 1560 | `0x7c5a63` | **INDIRECT** | `(stack, 0xfffffffffffff6c0, 4)` | `(stack, 0xfffffffffffff6c0, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified thro... |
| 1561 | `0x7c5a63` | **INDIRECT** | `(stack, 0xfffffffffffff6c4, 4)` | `(stack, 0xfffffffffffff6c4, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified thro... |
| 1562 | `0x7c5a63` | **INDIRECT** | `(stack, 0xfffffffffffff6c8, 4)` | `(stack, 0xfffffffffffff6c8, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified thro... |
| 1563 | `0x7c5a63` | **INDIRECT** | `(stack, 0xfffffffffffff6cc, 4)` | `(stack, 0xfffffffffffff6cc, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified thro... |
| 1564 | `0x7c5a63` | **INDIRECT** | `(stack, 0xfffffffffffff6d0, 4)` | `(stack, 0xfffffffffffff6d0, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified thro... |
| 1565 | `0x7c5a63` | **INDIRECT** | `(stack, 0xfffffffffffff6d4, 4)` | `(stack, 0xfffffffffffff6d4, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified thro... |
| 1566 | `0x7c5a63` | **INDIRECT** | `(stack, 0xfffffffffffff6d8, 4)` | `(stack, 0xfffffffffffff6d8, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified thro... |
| 1567 | `0x7c5a63` | **INDIRECT** | `(stack, 0xfffffffffffff6e0, 4)` | `(stack, 0xfffffffffffff6e0, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified thro... |
| 1568 | `0x7c5a63` | **INDIRECT** | `(stack, 0xfffffffffffff6e4, 4)` | `(stack, 0xfffffffffffff6e4, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified thro... |
| 1569 | `0x7c5a63` | **INDIRECT** | `(stack, 0xfffffffffffff6e8, 4)` | `(stack, 0xfffffffffffff6e8, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified thro... |
| 1570 | `0x7c5a63` | **INDIRECT** | `(stack, 0xfffffffffffff6f0, 4)` | `(stack, 0xfffffffffffff6f0, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified thro... |
| 1571 | `0x7c5a63` | **INDIRECT** | `(stack, 0xfffffffffffff6f4, 4)` | `(stack, 0xfffffffffffff6f4, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified thro... |
| 1572 | `0x7c5a63` | **INDIRECT** | `(stack, 0xfffffffffffff6f8, 4)` | `(stack, 0xfffffffffffff6f8, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified thro... |
| 1573 | `0x7c5a63` | **INDIRECT** | `(stack, 0xfffffffffffff700, 4)` | `(stack, 0xfffffffffffff700, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified thro... |
| 1574 | `0x7c5a63` | **INDIRECT** | `(stack, 0xfffffffffffff704, 4)` | `(stack, 0xfffffffffffff704, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified thro... |
| 1575 | `0x7c5a63` | **INDIRECT** | `(stack, 0xfffffffffffff708, 4)` | `(stack, 0xfffffffffffff708, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified thro... |
| 1576 | `0x7c5a63` | **INDIRECT** | `(stack, 0xfffffffffffff70c, 4)` | `(stack, 0xfffffffffffff70c, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified thro... |
| 1577 | `0x7c5a63` | **INDIRECT** | `(stack, 0xfffffffffffff710, 4)` | `(stack, 0xfffffffffffff710, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified thro... |
| 1578 | `0x7c5a63` | **INDIRECT** | `(stack, 0xfffffffffffff714, 4)` | `(stack, 0xfffffffffffff714, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified thro... |
| 1579 | `0x7c5a63` | **INDIRECT** | `(stack, 0xfffffffffffff718, 4)` | `(stack, 0xfffffffffffff718, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified thro... |
| 1580 | `0x7c5a63` | **INDIRECT** | `(stack, 0xfffffffffffff720, 4)` | `(stack, 0xfffffffffffff720, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified thro... |
| 1581 | `0x7c5a63` | **INDIRECT** | `(stack, 0xfffffffffffff724, 4)` | `(stack, 0xfffffffffffff724, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified thro... |
| 1582 | `0x7c5a63` | **INDIRECT** | `(stack, 0xfffffffffffff728, 4)` | `(stack, 0xfffffffffffff728, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified thro... |
| 1583 | `0x7c5a63` | **INDIRECT** | `(stack, 0xfffffffffffff730, 4)` | `(stack, 0xfffffffffffff730, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified thro... |
| 1584 | `0x7c5a63` | **INDIRECT** | `(stack, 0xfffffffffffff734, 4)` | `(stack, 0xfffffffffffff734, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified thro... |
| 1585 | `0x7c5a63` | **INDIRECT** | `(stack, 0xfffffffffffff738, 4)` | `(stack, 0xfffffffffffff738, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1586 | `0x7c5a6f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1587 | `0x7c5a6f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffff5fc, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1588 | `0x7c5a72` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1589 | `0x7c5a74` | **CBRANCH** | `` | `(ram, 0x7c5af4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1590 | `0x7c5a7a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000529, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1591 | `0x7c5a7a` | **INT_AND** | `(unique, 0x10000529, 4)` | `(unique, 0x17200, 4), (const, 0x1000, 4)` | Bitwise AND |
| | | | | | |
| 1592 | `0x7c5a7d` | **CBRANCH** | `` | `(ram, 0x7c5aa8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1593 | `0x7c5a7f` | **INT_ADD** | `(unique, 0x10000a17, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 1594 | `0x7c5a7f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a17, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1595 | `0x7c5a82` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1596 | `0x7c5a87` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff630, 4)` | Pointer subtraction or struct field offset access |
| 1597 | `0x7c5a87` | **COPY** | `(unique, 0x1000082f, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 1598 | `0x7c5a87` | **COPY** | `(unique, 0x1000088f, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1599 | `0x7c5a8b` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1600 | `0x7c5a8b` | **CBRANCH** | `` | `(ram, 0x7c5a8d, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 1601 | `0x7c5a8b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1602 | `0x7c5a8b` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1603 | `0x7c5a8b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 1604 | `0x7c5a8b` | **BRANCH** | `` | `(ram, 0x7c5a8b, 1)` | Unconditional jump to target address |
| 1605 | `0x7c5a8b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1606 | `0x7c5a8b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000082f, 4), (unique, 0x10000833, 4)` | SSA phi-node: merge values from multiple contro... |
| 1607 | `0x7c5a8b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000088f, 4), (unique, 0x10000893, 4)` | SSA phi-node: merge values from multiple contro... |
| 1608 | `0x7c5a8b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1609 | `0x7c5a8b` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1610 | `0x7c5a8b` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1611 | `0x7c5a8b` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1612 | `0x7c5a8b` | **COPY** | `(unique, 0x10000833, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 1613 | `0x7c5a8b` | **COPY** | `(unique, 0x10000893, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |

---

[Next part →](pcode_3.md)