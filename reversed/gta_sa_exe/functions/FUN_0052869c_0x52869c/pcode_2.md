_Part 2 of 11_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| | | | | | |
| 783 | `0x528a8b` | **INT_ADD** | `(unique, 0x10000d3b, 4)` | `(register, 0x18, 4), (const, 0xb0, 4)` | Integer addition |
| 784 | `0x528a8b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 785 | `0x528a8b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 786 | `0x528a8b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d3b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 787 | `0x528a91` | **CBRANCH** | `` | `(ram, 0x528ab0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 788 | `0x528a93` | **INT_ADD** | `(unique, 0x10000d4b, 4)` | `(register, 0x18, 4), (const, 0x81c, 4)` | Integer addition |
| 789 | `0x528a93` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 790 | `0x528a93` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d4b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 791 | `0x528a99` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 792 | `0x528a9b` | **CBRANCH** | `` | `(ram, 0x528aa1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 793 | `0x528a9d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000c38, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 794 | `0x528a9f` | **CBRANCH** | `` | `(ram, 0x528ac6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 795 | `0x528aa1` | **COPY** | `(ram, 0xb70140, 2)` | `(const, 0xf, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 796 | `0x528aaa` | **INT_ADD** | `(unique, 0x10000d4f, 4)` | `(register, 0x18, 4), (const, 0x26, 4)` | Integer addition |
| 797 | `0x528aaa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 798 | `0x528aaa` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x528aaa` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x528aaa` | **INDIRECT** | `(ram, 0x8ccf18, 4)` | `(ram, 0x8ccf18, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x528aaa` | **INDIRECT** | `(ram, 0x8ccf1c, 4)` | `(ram, 0x8ccf1c, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x528aaa` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x528aaa` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x528aaa` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x528aaa` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x528aaa` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x528aaa` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x528aaa` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x528aaa` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x528aaa` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x528aaa` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x528aaa` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x528aaa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d4f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 814 | `0x528aae` | **BRANCH** | `` | `(ram, 0x528ac6, 1)` | Unconditional jump to target address |
| | | | | | |
| 815 | `0x528ab0` | **INT_ADD** | `(unique, 0x10000d3f, 4)` | `(register, 0x18, 4), (const, 0x26, 4)` | Integer addition |
| 816 | `0x528ab0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 817 | `0x528ab0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d3f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 818 | `0x528ab3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 819 | `0x528ab5` | **CBRANCH** | `` | `(ram, 0x528abf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 820 | `0x528ab7` | **INT_ADD** | `(unique, 0x10000d43, 4)` | `(register, 0x18, 4), (const, 0x28, 4)` | Integer addition |
| 821 | `0x528ab7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 822 | `0x528ab7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x20df, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x528ab7` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x20df, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x528ab7` | **INDIRECT** | `(ram, 0x8ccf18, 4)` | `(ram, 0x8ccf18, 4), (const, 0x20df, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x528ab7` | **INDIRECT** | `(ram, 0x8ccf1c, 4)` | `(ram, 0x8ccf1c, 4), (const, 0x20df, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x528ab7` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x20df, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x528ab7` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x20df, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x528ab7` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x20df, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x528ab7` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x20df, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x528ab7` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x20df, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x528ab7` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x20df, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x528ab7` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x20df, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x528ab7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x20df, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x528ab7` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x20df, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x528ab7` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x20df, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x528ab7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d43, 4)` | Type cast without changing bit representation |
| | | | | | |
| 837 | `0x528abb` | **INT_ADD** | `(unique, 0x10000d47, 4)` | `(register, 0x18, 4), (const, 0x26, 4)` | Integer addition |
| 838 | `0x528abb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 839 | `0x528abb` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x20e2, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x528abb` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x20e2, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x528abb` | **INDIRECT** | `(ram, 0x8ccf18, 4)` | `(ram, 0x8ccf18, 4), (const, 0x20e2, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x528abb` | **INDIRECT** | `(ram, 0x8ccf1c, 4)` | `(ram, 0x8ccf1c, 4), (const, 0x20e2, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x528abb` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x20e2, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x528abb` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x20e2, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x528abb` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x20e2, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x528abb` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x20e2, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x528abb` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x20e2, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x528abb` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x20e2, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x528abb` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x20e2, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x528abb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x20e2, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x528abb` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x20e2, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x528abb` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x20e2, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x528abb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d47, 4)` | Type cast without changing bit representation |
| | | | | | |
| 854 | `0x528abf` | **COPY** | `(ram, 0xb70140, 2)` | `(const, 0x12, 2)` | Direct copy/assignment of a value |
| 855 | `0x528abf` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 856 | `0x528abf` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4)` | SSA phi-node: merge values from multiple contro... |
| 857 | `0x528abf` | **MULTIEQUAL** | `(ram, 0x8ccf18, 4)` | `(ram, 0x8ccf18, 4), (ram, 0x8ccf18, 4)` | SSA phi-node: merge values from multiple contro... |
| 858 | `0x528abf` | **MULTIEQUAL** | `(ram, 0x8ccf1c, 4)` | `(ram, 0x8ccf1c, 4), (ram, 0x8ccf1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 859 | `0x528abf` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1)` | SSA phi-node: merge values from multiple contro... |
| 860 | `0x528abf` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 861 | `0x528abf` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 862 | `0x528abf` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 863 | `0x528abf` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4)` | SSA phi-node: merge values from multiple contro... |
| 864 | `0x528abf` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4)` | SSA phi-node: merge values from multiple contro... |
| 865 | `0x528abf` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1)` | SSA phi-node: merge values from multiple contro... |
| 866 | `0x528abf` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 867 | `0x528abf` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 868 | `0x528abf` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 869 | `0x528ac6` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 870 | `0x528ac6` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4)` | SSA phi-node: merge values from multiple contro... |
| 871 | `0x528ac6` | **MULTIEQUAL** | `(ram, 0x8ccf18, 4)` | `(ram, 0x8ccf18, 4), (ram, 0x8ccf18, 4), (ram, 0x8ccf18, 4)` | SSA phi-node: merge values from multiple contro... |
| 872 | `0x528ac6` | **MULTIEQUAL** | `(ram, 0x8ccf1c, 4)` | `(ram, 0x8ccf1c, 4), (ram, 0x8ccf1c, 4), (ram, 0x8ccf1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 873 | `0x528ac6` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1), (ram, 0x8d5109, 1)` | SSA phi-node: merge values from multiple contro... |
| 874 | `0x528ac6` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 875 | `0x528ac6` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 876 | `0x528ac6` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 877 | `0x528ac6` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4), (ram, 0xb70134, 4)` | SSA phi-node: merge values from multiple contro... |
| 878 | `0x528ac6` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4), (ram, 0xb70138, 4)` | SSA phi-node: merge values from multiple contro... |
| 879 | `0x528ac6` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1), (ram, 0xb7013c, 1)` | SSA phi-node: merge values from multiple contro... |
| 880 | `0x528ac6` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2), (ram, 0xb70140, 2)` | SSA phi-node: merge values from multiple contro... |
| 881 | `0x528ac6` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 882 | `0x528ac6` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 883 | `0x528ac6` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1), (ram, 0xba6728, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 884 | `0x528acc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 885 | `0x528ad1` | **COPY** | `(stack, 0x54, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 886 | `0x528ad9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6d1080, 8), (unique, 0x7600, 4)` | Direct function call |
| 887 | `0x528ad9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x528ad9` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x528ad9` | **INDIRECT** | `(ram, 0x8ccf18, 4)` | `(ram, 0x8ccf18, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x528ad9` | **INDIRECT** | `(ram, 0x8ccf1c, 4)` | `(ram, 0x8ccf1c, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x528ad9` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x528ad9` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x528ad9` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x528ad9` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x528ad9` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x528ad9` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x528ad9` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x528ad9` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x528ad9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x528ad9` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x528ad9` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x528ad9` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x528ad9` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x528ad9` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x528ad9` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x528ad9` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x528ad9` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x528ad9` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x528ad9` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x528ad9` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x528ad9` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x528ad9` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x528ad9` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x528ad9` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x528ad9` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x528ad9` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x528ad9` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x528ad9` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x528ad9` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x528ad9` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x528ad9` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x528ad9` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x528ad9` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x528ad9` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x528ad9` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x528ad9` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x528ad9` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x528ad9` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x528ad9` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x528ad9` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x528ad9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x7600, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 932 | `0x528ae1` | **CALL** | `` | `(ram, 0x50af00, 8), (register, 0x0, 4), (stack, 0xfffffff...` | Direct function call |
| 933 | `0x528ae1` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x528ae1` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x528ae1` | **INDIRECT** | `(ram, 0x8ccf18, 4)` | `(ram, 0x8ccf18, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x528ae1` | **INDIRECT** | `(ram, 0x8ccf1c, 4)` | `(ram, 0x8ccf1c, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x528ae1` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x528ae1` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x528ae1` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x528ae1` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0x528ae1` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x528ae1` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x528ae1` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x528ae1` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x528ae1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x528ae1` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 947 | `0x528ae1` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x528ae1` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x528ae1` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x528ae1` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0x528ae1` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x528ae1` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 953 | `0x528ae1` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 954 | `0x528ae1` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 955 | `0x528ae1` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 956 | `0x528ae1` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 957 | `0x528ae1` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 958 | `0x528ae1` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 959 | `0x528ae1` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 960 | `0x528ae1` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 961 | `0x528ae1` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x528ae1` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x528ae1` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x528ae1` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x528ae1` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x528ae1` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x528ae1` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x528ae1` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x528ae1` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x528ae1` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x528ae1` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x528ae1` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x528ae1` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 974 | `0x528ae1` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x528ae1` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x528ae1` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 977 | `0x528ae6` | **INT_ADD** | `(unique, 0x10000d53, 4)` | `(register, 0x18, 4), (const, 0xb4, 4)` | Integer addition |
| 978 | `0x528ae6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 979 | `0x528ae6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d53, 4)` | Type cast without changing bit representation |
| | | | | | |
| 980 | `0x528aec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 981 | `0x528aee` | **CBRANCH** | `` | `(ram, 0x528b0a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 982 | `0x528af0` | **INT_ADD** | `(unique, 0x10000d57, 4)` | `(register, 0x18, 4), (const, 0x26, 4)` | Integer addition |
| 983 | `0x528af0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 984 | `0x528af0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d57, 4)` | Type cast without changing bit representation |
| | | | | | |
| 985 | `0x528af3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 986 | `0x528af5` | **CBRANCH** | `` | `(ram, 0x528b0a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 987 | `0x528afb` | **INT_ADD** | `(unique, 0x10000d77, 4)` | `(register, 0x18, 4), (const, 0xb8, 4)` | Integer addition |
| 988 | `0x528afb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 989 | `0x528afb` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x528afb` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x528afb` | **INDIRECT** | `(ram, 0x8ccf18, 4)` | `(ram, 0x8ccf18, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x528afb` | **INDIRECT** | `(ram, 0x8ccf1c, 4)` | `(ram, 0x8ccf1c, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x528afb` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x528afb` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x528afb` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x528afb` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x528afb` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x528afb` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x528afb` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0x528afb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0x528afb` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0x528afb` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x528afb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d77, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1004 | `0x528b01` | **COPY** | `(ram, 0xb70140, 2)` | `(const, 0x10, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 1005 | `0x528b08` | **BRANCH** | `` | `(ram, 0x528b4a, 1)` | Unconditional jump to target address |
| | | | | | |
| 1006 | `0x528b0a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1007 | `0x528b0d` | **CBRANCH** | `` | `(ram, 0x528b1c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1008 | `0x528b13` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x10000d6b, 4), (const, 0x4, 4)` | Integer multiplication |
| 1009 | `0x528b13` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000b02, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1010 | `0x528b13` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000d6f, 4)` | Load value from memory address |
| 1011 | `0x528b13` | **PTRSUB** | `(unique, 0x10000b02, 4)` | `(const, 0x0, 4), (const, 0x8cc3e0, 4)` | Pointer subtraction or struct field offset access |
| 1012 | `0x528b13` | **CAST** | `(unique, 0x10000d6b, 4)` | `(stack, 0x54, 4)` | Type cast without changing bit representation |
| 1013 | `0x528b13` | **CAST** | `(unique, 0x10000d6f, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1014 | `0x528b1a` | **BRANCH** | `` | `(ram, 0x528b3d, 1)` | Unconditional jump to target address |
| | | | | | |
| 1015 | `0x528b1c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1016 | `0x528b1e` | **CBRANCH** | `` | `(ram, 0x528b2d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1017 | `0x528b24` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x10000d5b, 4), (const, 0x4, 4)` | Integer multiplication |
| 1018 | `0x528b24` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000b06, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1019 | `0x528b24` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000d5f, 4)` | Load value from memory address |
| 1020 | `0x528b24` | **PTRSUB** | `(unique, 0x10000b06, 4)` | `(const, 0x0, 4), (const, 0x8cc3f4, 4)` | Pointer subtraction or struct field offset access |
| 1021 | `0x528b24` | **CAST** | `(unique, 0x10000d5b, 4)` | `(stack, 0x54, 4)` | Type cast without changing bit representation |
| 1022 | `0x528b24` | **CAST** | `(unique, 0x10000d5f, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1023 | `0x528b2b` | **BRANCH** | `` | `(ram, 0x528b3d, 1)` | Unconditional jump to target address |
| | | | | | |
| 1024 | `0x528b2d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1025 | `0x528b30` | **CBRANCH** | `` | `(ram, 0x528b43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1026 | `0x528b36` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x10000d63, 4), (const, 0x4, 4)` | Integer multiplication |
| 1027 | `0x528b36` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000b0a, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1028 | `0x528b36` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000d67, 4)` | Load value from memory address |
| 1029 | `0x528b36` | **PTRSUB** | `(unique, 0x10000b0a, 4)` | `(const, 0x0, 4), (const, 0x8cc408, 4)` | Pointer subtraction or struct field offset access |
| 1030 | `0x528b36` | **CAST** | `(unique, 0x10000d63, 4)` | `(stack, 0x54, 4)` | Type cast without changing bit representation |
| 1031 | `0x528b36` | **CAST** | `(unique, 0x10000d67, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1032 | `0x528b3d` | **INT_ADD** | `(unique, 0x10000d73, 4)` | `(register, 0x18, 4), (const, 0xb8, 4)` | Integer addition |
| 1033 | `0x528b3d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 1034 | `0x528b3d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 1035 | `0x528b3d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x20a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1036 | `0x528b3d` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x20a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1037 | `0x528b3d` | **INDIRECT** | `(ram, 0x8ccf18, 4)` | `(ram, 0x8ccf18, 4), (const, 0x20a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1038 | `0x528b3d` | **INDIRECT** | `(ram, 0x8ccf1c, 4)` | `(ram, 0x8ccf1c, 4), (const, 0x20a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1039 | `0x528b3d` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x20a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1040 | `0x528b3d` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x20a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1041 | `0x528b3d` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x20a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1042 | `0x528b3d` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x20a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1043 | `0x528b3d` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x20a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1044 | `0x528b3d` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x20a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1045 | `0x528b3d` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x20a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1046 | `0x528b3d` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x20a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1047 | `0x528b3d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x20a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1048 | `0x528b3d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x20a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1049 | `0x528b3d` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x20a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1050 | `0x528b3d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d73, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1051 | `0x528b4a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 1052 | `0x528b4a` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1053 | `0x528b4a` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1054 | `0x528b4a` | **MULTIEQUAL** | `(ram, 0x8ccf18, 4)` | `(ram, 0x8ccf18, 4), (ram, 0x8ccf18, 4), (ram, 0x8ccf18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1055 | `0x528b4a` | **MULTIEQUAL** | `(ram, 0x8ccf1c, 4)` | `(ram, 0x8ccf1c, 4), (ram, 0x8ccf1c, 4), (ram, 0x8ccf1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1056 | `0x528b4a` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1), (ram, 0x8d5109, 1)` | SSA phi-node: merge values from multiple contro... |
| 1057 | `0x528b4a` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 1058 | `0x528b4a` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 1059 | `0x528b4a` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1060 | `0x528b4a` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4), (ram, 0xb70134, 4)` | SSA phi-node: merge values from multiple contro... |
| 1061 | `0x528b4a` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4), (ram, 0xb70138, 4)` | SSA phi-node: merge values from multiple contro... |
| 1062 | `0x528b4a` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1), (ram, 0xb7013c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1063 | `0x528b4a` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2), (ram, 0xb70140, 2)` | SSA phi-node: merge values from multiple contro... |
| 1064 | `0x528b4a` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1065 | `0x528b4a` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 1066 | `0x528b4a` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1), (ram, 0xba6728, 1)` | SSA phi-node: merge values from multiple contro... |
| 1067 | `0x528b4a` | **COPY** | `(unique, 0x10000c36, 2)` | `(ram, 0xb70140, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 1068 | `0x528b4d` | **CBRANCH** | `` | `(ram, 0x528b60, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1069 | `0x528b4f` | **INT_ADD** | `(unique, 0x10000d7b, 4)` | `(register, 0x18, 4), (const, 0x26, 4)` | Integer addition |
| 1070 | `0x528b4f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1071 | `0x528b4f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d7b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1072 | `0x528b52` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1073 | `0x528b54` | **CBRANCH** | `` | `(ram, 0x528b60, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1074 | `0x528b56` | **INT_ADD** | `(unique, 0x10000d7f, 4)` | `(register, 0x18, 4), (const, 0xb8, 4)` | Integer addition |
| 1075 | `0x528b56` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 1076 | `0x528b56` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1077 | `0x528b56` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1078 | `0x528b56` | **INDIRECT** | `(ram, 0x8ccf18, 4)` | `(ram, 0x8ccf18, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1079 | `0x528b56` | **INDIRECT** | `(ram, 0x8ccf1c, 4)` | `(ram, 0x8ccf1c, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1080 | `0x528b56` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1081 | `0x528b56` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1082 | `0x528b56` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1083 | `0x528b56` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1084 | `0x528b56` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1085 | `0x528b56` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1086 | `0x528b56` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1087 | `0x528b56` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1088 | `0x528b56` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1089 | `0x528b56` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1090 | `0x528b56` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1091 | `0x528b56` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d7f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1092 | `0x528b60` | **INT_ADD** | `(unique, 0x10000d83, 4)` | `(register, 0x18, 4), (const, 0xbc, 4)` | Integer addition |
| 1093 | `0x528b60` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1094 | `0x528b60` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1095 | `0x528b60` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1096 | `0x528b60` | **MULTIEQUAL** | `(ram, 0x8ccf18, 4)` | `(ram, 0x8ccf18, 4), (ram, 0x8ccf18, 4), (ram, 0x8ccf18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1097 | `0x528b60` | **MULTIEQUAL** | `(ram, 0x8ccf1c, 4)` | `(ram, 0x8ccf1c, 4), (ram, 0x8ccf1c, 4), (ram, 0x8ccf1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1098 | `0x528b60` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1), (ram, 0x8d5109, 1)` | SSA phi-node: merge values from multiple contro... |
| 1099 | `0x528b60` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 1100 | `0x528b60` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 1101 | `0x528b60` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1102 | `0x528b60` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4), (ram, 0xb70134, 4)` | SSA phi-node: merge values from multiple contro... |
| 1103 | `0x528b60` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4), (ram, 0xb70138, 4)` | SSA phi-node: merge values from multiple contro... |
| 1104 | `0x528b60` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1), (ram, 0xb7013c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1105 | `0x528b60` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2), (ram, 0xb70140, 2)` | SSA phi-node: merge values from multiple contro... |
| 1106 | `0x528b60` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1107 | `0x528b60` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 1108 | `0x528b60` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1), (ram, 0xba6728, 1)` | SSA phi-node: merge values from multiple contro... |
| 1109 | `0x528b60` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d83, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1110 | `0x528b66` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 1111 | `0x528b71` | **CBRANCH** | `` | `(ram, 0x528b7f, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1112 | `0x528b73` | **INT_ADD** | `(unique, 0x10000d87, 4)` | `(register, 0x18, 4), (const, 0xb8, 4)` | Integer addition |
| 1113 | `0x528b73` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1114 | `0x528b73` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d87, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1115 | `0x528b79` | **INT_ADD** | `(unique, 0x10000d8b, 4)` | `(register, 0x18, 4), (const, 0xbc, 4)` | Integer addition |
| 1116 | `0x528b79` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1117 | `0x528b79` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 1118 | `0x528b79` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 1119 | `0x528b79` | **INDIRECT** | `(ram, 0x8ccf18, 4)` | `(ram, 0x8ccf18, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 1120 | `0x528b79` | **INDIRECT** | `(ram, 0x8ccf1c, 4)` | `(ram, 0x8ccf1c, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 1121 | `0x528b79` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 1122 | `0x528b79` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 1123 | `0x528b79` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 1124 | `0x528b79` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 1125 | `0x528b79` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 1126 | `0x528b79` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 1127 | `0x528b79` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 1128 | `0x528b79` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 1129 | `0x528b79` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 1130 | `0x528b79` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x528b79` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 1132 | `0x528b79` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d8b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1133 | `0x528b7f` | **INT_ADD** | `(unique, 0x10000d8f, 4)` | `(register, 0x18, 4), (const, 0x39, 4)` | Integer addition |
| 1134 | `0x528b7f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1135 | `0x528b7f` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1136 | `0x528b7f` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1137 | `0x528b7f` | **MULTIEQUAL** | `(ram, 0x8ccf18, 4)` | `(ram, 0x8ccf18, 4), (ram, 0x8ccf18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1138 | `0x528b7f` | **MULTIEQUAL** | `(ram, 0x8ccf1c, 4)` | `(ram, 0x8ccf1c, 4), (ram, 0x8ccf1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1139 | `0x528b7f` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1)` | SSA phi-node: merge values from multiple contro... |
| 1140 | `0x528b7f` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 1141 | `0x528b7f` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 1142 | `0x528b7f` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1143 | `0x528b7f` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4)` | SSA phi-node: merge values from multiple contro... |
| 1144 | `0x528b7f` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4)` | SSA phi-node: merge values from multiple contro... |
| 1145 | `0x528b7f` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1146 | `0x528b7f` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2)` | SSA phi-node: merge values from multiple contro... |
| 1147 | `0x528b7f` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1148 | `0x528b7f` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 1149 | `0x528b7f` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1)` | SSA phi-node: merge values from multiple contro... |
| 1150 | `0x528b7f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d8f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1151 | `0x528b82` | **INT_ADD** | `(unique, 0x10000d93, 4)` | `(register, 0x18, 4), (const, 0xc0, 4)` | Integer addition |
| 1152 | `0x528b82` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1153 | `0x528b82` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d93, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1154 | `0x528b88` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1155 | `0x528b8a` | **CBRANCH** | `` | `(ram, 0x528bf1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1156 | `0x528b8c` | **INT_ADD** | `(unique, 0x10000dd3, 4)` | `(register, 0x18, 4), (const, 0xc4, 4)` | Integer addition |
| 1157 | `0x528b8c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1158 | `0x528b8c` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| 1159 | `0x528b8c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000dd3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1160 | `0x528b98` | **FLOAT_MULT** | `(unique, 0x100009d5, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3df5c28f, 4)` | Floating-point multiplication |
| | | | | | |
| 1161 | `0x528ba3` | **CBRANCH** | `` | `(ram, 0x528bcb, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1162 | `0x528ba5` | **INT_ADD** | `(unique, 0x10000de7, 4)` | `(register, 0x18, 4), (const, 0xc0, 4)` | Integer addition |
| 1163 | `0x528ba5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1164 | `0x528ba5` | **FLOAT_ADD** | `(unique, 0x100009dd, 4)` | `(unique, 0x100009d5, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 1165 | `0x528ba5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000de7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1166 | `0x528bab` | **INT_ADD** | `(unique, 0x10000deb, 4)` | `(register, 0x18, 4), (const, 0xc4, 4)` | Integer addition |
| 1167 | `0x528bab` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1168 | `0x528bab` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000deb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1169 | `0x528bb3` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x100009dd, 4)` | Floating-point less-than |
| | | | | | |
| 1170 | `0x528bb6` | **CBRANCH** | `` | `(ram, 0x528bc0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1171 | `0x528bba` | **INT_ADD** | `(unique, 0x10000def, 4)` | `(register, 0x18, 4), (const, 0xc4, 4)` | Integer addition |
| 1172 | `0x528bba` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1173 | `0x528bba` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000def, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1174 | `0x528bc0` | **INT_ADD** | `(unique, 0x10000df3, 4)` | `(register, 0x18, 4), (const, 0xc0, 4)` | Integer addition |
| 1175 | `0x528bc0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100009...` | Store value to memory address |
| 1176 | `0x528bc0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified thro... |
| 1177 | `0x528bc0` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified thro... |
| 1178 | `0x528bc0` | **INDIRECT** | `(ram, 0x8ccf18, 4)` | `(ram, 0x8ccf18, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified thro... |
| 1179 | `0x528bc0` | **INDIRECT** | `(ram, 0x8ccf1c, 4)` | `(ram, 0x8ccf1c, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified thro... |
| 1180 | `0x528bc0` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x49d, 4)` | Indirect effect: value implicitly modified thro... |
| 1181 | `0x528bc0` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x49d, 4)` | Indirect effect: value implicitly modified thro... |
| 1182 | `0x528bc0` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x49d, 4)` | Indirect effect: value implicitly modified thro... |
| 1183 | `0x528bc0` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified thro... |
| 1184 | `0x528bc0` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified thro... |
| 1185 | `0x528bc0` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified thro... |
| 1186 | `0x528bc0` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x49d, 4)` | Indirect effect: value implicitly modified thro... |
| 1187 | `0x528bc0` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x49d, 4)` | Indirect effect: value implicitly modified thro... |
| 1188 | `0x528bc0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified thro... |
| 1189 | `0x528bc0` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x49d, 4)` | Indirect effect: value implicitly modified thro... |
| 1190 | `0x528bc0` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x49d, 4)` | Indirect effect: value implicitly modified thro... |
| 1191 | `0x528bc0` | **MULTIEQUAL** | `(unique, 0x100009e1, 4)` | `(unique, 0x100009dd, 4), (unique, 0xa900, 4), (unique, 0x...` | SSA phi-node: merge values from multiple contro... |
| 1192 | `0x528bc0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000df3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1193 | `0x528bc6` | **BRANCH** | `` | `(ram, 0x528cd9, 1)` | Unconditional jump to target address |
| | | | | | |
| 1194 | `0x528bcb` | **INT_ADD** | `(unique, 0x10000dd7, 4)` | `(register, 0x18, 4), (const, 0xc0, 4)` | Integer addition |
| 1195 | `0x528bcb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1196 | `0x528bcb` | **FLOAT_SUB** | `(unique, 0x100009d9, 4)` | `(unique, 0xa900, 4), (unique, 0x100009d5, 4)` | Floating-point subtraction |
| 1197 | `0x528bcb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000dd7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1198 | `0x528bd1` | **INT_ADD** | `(unique, 0x10000ddb, 4)` | `(register, 0x18, 4), (const, 0xc4, 4)` | Integer addition |
| 1199 | `0x528bd1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1200 | `0x528bd1` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100009d9, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 1201 | `0x528bd1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ddb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1202 | `0x528bdc` | **CBRANCH** | `` | `(ram, 0x528bc0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1203 | `0x528be0` | **INT_ADD** | `(unique, 0x10000ddf, 4)` | `(register, 0x18, 4), (const, 0xc4, 4)` | Integer addition |
| 1204 | `0x528be0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1205 | `0x528be0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ddf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1206 | `0x528be6` | **INT_ADD** | `(unique, 0x10000de3, 4)` | `(register, 0x18, 4), (const, 0xc0, 4)` | Integer addition |
| 1207 | `0x528be6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 1208 | `0x528be6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1ea8, 4)` | Indirect effect: value implicitly modified thro... |
| 1209 | `0x528be6` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1ea8, 4)` | Indirect effect: value implicitly modified thro... |
| 1210 | `0x528be6` | **INDIRECT** | `(ram, 0x8ccf18, 4)` | `(ram, 0x8ccf18, 4), (const, 0x1ea8, 4)` | Indirect effect: value implicitly modified thro... |
| 1211 | `0x528be6` | **INDIRECT** | `(ram, 0x8ccf1c, 4)` | `(ram, 0x8ccf1c, 4), (const, 0x1ea8, 4)` | Indirect effect: value implicitly modified thro... |
| 1212 | `0x528be6` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1ea8, 4)` | Indirect effect: value implicitly modified thro... |
| 1213 | `0x528be6` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1ea8, 4)` | Indirect effect: value implicitly modified thro... |
| 1214 | `0x528be6` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1ea8, 4)` | Indirect effect: value implicitly modified thro... |
| 1215 | `0x528be6` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1ea8, 4)` | Indirect effect: value implicitly modified thro... |
| 1216 | `0x528be6` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1ea8, 4)` | Indirect effect: value implicitly modified thro... |
| 1217 | `0x528be6` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1ea8, 4)` | Indirect effect: value implicitly modified thro... |
| 1218 | `0x528be6` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1ea8, 4)` | Indirect effect: value implicitly modified thro... |
| 1219 | `0x528be6` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1ea8, 4)` | Indirect effect: value implicitly modified thro... |
| 1220 | `0x528be6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1ea8, 4)` | Indirect effect: value implicitly modified thro... |
| 1221 | `0x528be6` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1ea8, 4)` | Indirect effect: value implicitly modified thro... |
| 1222 | `0x528be6` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1ea8, 4)` | Indirect effect: value implicitly modified thro... |
| 1223 | `0x528be6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000de3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1224 | `0x528bec` | **BRANCH** | `` | `(ram, 0x528cd9, 1)` | Unconditional jump to target address |
| | | | | | |
| 1225 | `0x528bf1` | **INT_ADD** | `(unique, 0x10000d97, 4)` | `(register, 0x18, 4), (const, 0x54, 4)` | Integer addition |
| 1226 | `0x528bf1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1227 | `0x528bf1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d97, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1228 | `0x528bf4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1229 | `0x528bf6` | **CBRANCH** | `` | `(ram, 0x528c66, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1230 | `0x528bf8` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0xbf266666, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1231 | `0x528bfe` | **COPY** | `(stack, 0x18, 4)` | `(const, 0x3f266666, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1232 | `0x528c0c` | **FLOAT_MULT** | `(unique, 0x10000a03, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3df5c28f, 4)` | Floating-point multiplication |
| | | | | | |
| 1233 | `0x528c17` | **CBRANCH** | `` | `(ram, 0x528c41, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1234 | `0x528c19` | **INT_ADD** | `(unique, 0x10000dcb, 4)` | `(register, 0x18, 4), (const, 0xc0, 4)` | Integer addition |
| 1235 | `0x528c19` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1236 | `0x528c19` | **FLOAT_ADD** | `(unique, 0x10000a0b, 4)` | `(unique, 0x10000a03, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 1237 | `0x528c19` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000dcb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1238 | `0x528c25` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0xbf266666, 4), (unique, 0x10000a0b, 4)` | Floating-point less-than |
| | | | | | |
| 1239 | `0x528c2c` | **CBRANCH** | `` | `(ram, 0x528c36, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1240 | `0x528c30` | **COPY** | `(unique, 0x10000a13, 4)` | `(const, 0xbf266666, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1241 | `0x528c36` | **INT_ADD** | `(unique, 0x10000dcf, 4)` | `(register, 0x18, 4), (const, 0xc0, 4)` | Integer addition |
| 1242 | `0x528c36` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10000a...` | Store value to memory address |
| 1243 | `0x528c36` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1f43, 4)` | Indirect effect: value implicitly modified thro... |
| 1244 | `0x528c36` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1f43, 4)` | Indirect effect: value implicitly modified thro... |
| 1245 | `0x528c36` | **INDIRECT** | `(ram, 0x8ccf18, 4)` | `(ram, 0x8ccf18, 4), (const, 0x1f43, 4)` | Indirect effect: value implicitly modified thro... |
| 1246 | `0x528c36` | **INDIRECT** | `(ram, 0x8ccf1c, 4)` | `(ram, 0x8ccf1c, 4), (const, 0x1f43, 4)` | Indirect effect: value implicitly modified thro... |
| 1247 | `0x528c36` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1f43, 4)` | Indirect effect: value implicitly modified thro... |
| 1248 | `0x528c36` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1f43, 4)` | Indirect effect: value implicitly modified thro... |
| 1249 | `0x528c36` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1f43, 4)` | Indirect effect: value implicitly modified thro... |
| 1250 | `0x528c36` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1f43, 4)` | Indirect effect: value implicitly modified thro... |
| 1251 | `0x528c36` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1f43, 4)` | Indirect effect: value implicitly modified thro... |
| 1252 | `0x528c36` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1f43, 4)` | Indirect effect: value implicitly modified thro... |
| 1253 | `0x528c36` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1f43, 4)` | Indirect effect: value implicitly modified thro... |
| 1254 | `0x528c36` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1f43, 4)` | Indirect effect: value implicitly modified thro... |
| 1255 | `0x528c36` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1f43, 4)` | Indirect effect: value implicitly modified thro... |
| 1256 | `0x528c36` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1f43, 4)` | Indirect effect: value implicitly modified thro... |
| 1257 | `0x528c36` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1f43, 4)` | Indirect effect: value implicitly modified thro... |
| 1258 | `0x528c36` | **MULTIEQUAL** | `(unique, 0x10000a0f, 4)` | `(unique, 0x10000a0b, 4), (unique, 0x10000a13, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1259 | `0x528c36` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000dcf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1260 | `0x528c3c` | **BRANCH** | `` | `(ram, 0x528cd9, 1)` | Unconditional jump to target address |
| | | | | | |
| 1261 | `0x528c41` | **INT_ADD** | `(unique, 0x10000dc3, 4)` | `(register, 0x18, 4), (const, 0xc0, 4)` | Integer addition |
| 1262 | `0x528c41` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1263 | `0x528c41` | **FLOAT_SUB** | `(unique, 0x10000a07, 4)` | `(unique, 0xa900, 4), (unique, 0x10000a03, 4)` | Floating-point subtraction |
| 1264 | `0x528c41` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000dc3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1265 | `0x528c51` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000a07, 4), (const, 0xbf266666, 4)` | Floating-point less-than |
| | | | | | |
| 1266 | `0x528c54` | **CBRANCH** | `` | `(ram, 0x528c36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1267 | `0x528c5e` | **INT_ADD** | `(unique, 0x10000dc7, 4)` | `(register, 0x18, 4), (const, 0xc0, 4)` | Integer addition |
| 1268 | `0x528c5e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xbf26666...` | Store value to memory address |
| 1269 | `0x528c5e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1f9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1270 | `0x528c5e` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1f9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1271 | `0x528c5e` | **INDIRECT** | `(ram, 0x8ccf18, 4)` | `(ram, 0x8ccf18, 4), (const, 0x1f9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1272 | `0x528c5e` | **INDIRECT** | `(ram, 0x8ccf1c, 4)` | `(ram, 0x8ccf1c, 4), (const, 0x1f9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1273 | `0x528c5e` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1f9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1274 | `0x528c5e` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1f9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1275 | `0x528c5e` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1f9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1276 | `0x528c5e` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1f9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1277 | `0x528c5e` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1f9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1278 | `0x528c5e` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1f9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1279 | `0x528c5e` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1f9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1280 | `0x528c5e` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1f9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1281 | `0x528c5e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1f9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1282 | `0x528c5e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1f9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1283 | `0x528c5e` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1f9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1284 | `0x528c5e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000dc7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1285 | `0x528c64` | **BRANCH** | `` | `(ram, 0x528cd9, 1)` | Unconditional jump to target address |
| | | | | | |
| 1286 | `0x528c66` | **INT_ADD** | `(unique, 0x10000d9b, 4)` | `(register, 0x18, 4), (const, 0xb8, 4)` | Integer addition |
| 1287 | `0x528c66` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1288 | `0x528c66` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| 1289 | `0x528c66` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d9b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1290 | `0x528c72` | **FLOAT_MULT** | `(unique, 0x10000a31, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3df5c28f, 4)` | Floating-point multiplication |
| | | | | | |
| 1291 | `0x528c7d` | **CBRANCH** | `` | `(ram, 0x528c94, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1292 | `0x528c7f` | **INT_ADD** | `(unique, 0x10000da7, 4)` | `(register, 0x18, 4), (const, 0xc0, 4)` | Integer addition |
| 1293 | `0x528c7f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1294 | `0x528c7f` | **FLOAT_ADD** | `(unique, 0x10000a39, 4)` | `(unique, 0x10000a31, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 1295 | `0x528c7f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000da7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1296 | `0x528c85` | **INT_ADD** | `(unique, 0x10000dab, 4)` | `(register, 0x18, 4), (const, 0xb8, 4)` | Integer addition |
| 1297 | `0x528c85` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1298 | `0x528c85` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000dab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1299 | `0x528c8d` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x10000a39, 4)` | Floating-point less-than |
| | | | | | |
| 1300 | `0x528c90` | **CBRANCH** | `` | `(ram, 0x528caf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1301 | `0x528c94` | **INT_ADD** | `(unique, 0x10000d9f, 4)` | `(register, 0x18, 4), (const, 0xc0, 4)` | Integer addition |
| 1302 | `0x528c94` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1303 | `0x528c94` | **FLOAT_SUB** | `(unique, 0x10000a35, 4)` | `(unique, 0xa900, 4), (unique, 0x10000a31, 4)` | Floating-point subtraction |
| 1304 | `0x528c94` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d9f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1305 | `0x528c9a` | **INT_ADD** | `(unique, 0x10000da3, 4)` | `(register, 0x18, 4), (const, 0xb8, 4)` | Integer addition |
| 1306 | `0x528c9a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1307 | `0x528c9a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000a35, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 1308 | `0x528c9a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000da3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1309 | `0x528ca5` | **CBRANCH** | `` | `(ram, 0x528caf, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1310 | `0x528ca9` | **INT_ADD** | `(unique, 0x10000daf, 4)` | `(register, 0x18, 4), (const, 0xb8, 4)` | Integer addition |
| 1311 | `0x528ca9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1312 | `0x528ca9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000daf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1313 | `0x528caf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 1314 | `0x528caf` | **MULTIEQUAL** | `(unique, 0x10000a3d, 4)` | `(unique, 0x10000a39, 4), (unique, 0xa900, 4), (unique, 0x...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1315 | `0x528cb2` | **INT_ADD** | `(unique, 0x10000db3, 4)` | `(register, 0x18, 4), (const, 0xc0, 4)` | Integer addition |
| 1316 | `0x528cb2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10000a...` | Store value to memory address |
| 1317 | `0x528cb2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2026, 4)` | Indirect effect: value implicitly modified thro... |
| 1318 | `0x528cb2` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x2026, 4)` | Indirect effect: value implicitly modified thro... |
| 1319 | `0x528cb2` | **INDIRECT** | `(ram, 0x8ccf18, 4)` | `(ram, 0x8ccf18, 4), (const, 0x2026, 4)` | Indirect effect: value implicitly modified thro... |
| 1320 | `0x528cb2` | **INDIRECT** | `(ram, 0x8ccf1c, 4)` | `(ram, 0x8ccf1c, 4), (const, 0x2026, 4)` | Indirect effect: value implicitly modified thro... |
| 1321 | `0x528cb2` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x2026, 4)` | Indirect effect: value implicitly modified thro... |
| 1322 | `0x528cb2` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x2026, 4)` | Indirect effect: value implicitly modified thro... |
| 1323 | `0x528cb2` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x2026, 4)` | Indirect effect: value implicitly modified thro... |
| 1324 | `0x528cb2` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x2026, 4)` | Indirect effect: value implicitly modified thro... |
| 1325 | `0x528cb2` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x2026, 4)` | Indirect effect: value implicitly modified thro... |
| 1326 | `0x528cb2` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x2026, 4)` | Indirect effect: value implicitly modified thro... |
| 1327 | `0x528cb2` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x2026, 4)` | Indirect effect: value implicitly modified thro... |
| 1328 | `0x528cb2` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x2026, 4)` | Indirect effect: value implicitly modified thro... |
| 1329 | `0x528cb2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2026, 4)` | Indirect effect: value implicitly modified thro... |
| 1330 | `0x528cb2` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2026, 4)` | Indirect effect: value implicitly modified thro... |
| 1331 | `0x528cb2` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x2026, 4)` | Indirect effect: value implicitly modified thro... |
| 1332 | `0x528cb2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000db3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1333 | `0x528cb8` | **CBRANCH** | `` | `(ram, 0x528cd9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1334 | `0x528cba` | **INT_ADD** | `(unique, 0x10000db7, 4)` | `(register, 0x18, 4), (const, 0xb8, 4)` | Integer addition |
| 1335 | `0x528cba` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1336 | `0x528cba` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000db7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1337 | `0x528cc0` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 1338 | `0x528ccb` | **CBRANCH** | `` | `(ram, 0x528cd9, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1339 | `0x528ccd` | **INT_ADD** | `(unique, 0x10000dbb, 4)` | `(register, 0x18, 4), (const, 0xb8, 4)` | Integer addition |
| 1340 | `0x528ccd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1341 | `0x528ccd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000dbb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1342 | `0x528cd3` | **INT_ADD** | `(unique, 0x10000dbf, 4)` | `(register, 0x18, 4), (const, 0xc0, 4)` | Integer addition |
| 1343 | `0x528cd3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1344 | `0x528cd3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2069, 4)` | Indirect effect: value implicitly modified thro... |
| 1345 | `0x528cd3` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x2069, 4)` | Indirect effect: value implicitly modified thro... |
| 1346 | `0x528cd3` | **INDIRECT** | `(ram, 0x8ccf18, 4)` | `(ram, 0x8ccf18, 4), (const, 0x2069, 4)` | Indirect effect: value implicitly modified thro... |
| 1347 | `0x528cd3` | **INDIRECT** | `(ram, 0x8ccf1c, 4)` | `(ram, 0x8ccf1c, 4), (const, 0x2069, 4)` | Indirect effect: value implicitly modified thro... |
| 1348 | `0x528cd3` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x2069, 4)` | Indirect effect: value implicitly modified thro... |
| 1349 | `0x528cd3` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x2069, 4)` | Indirect effect: value implicitly modified thro... |
| 1350 | `0x528cd3` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x2069, 4)` | Indirect effect: value implicitly modified thro... |
| 1351 | `0x528cd3` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x2069, 4)` | Indirect effect: value implicitly modified thro... |
| 1352 | `0x528cd3` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x2069, 4)` | Indirect effect: value implicitly modified thro... |
| 1353 | `0x528cd3` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x2069, 4)` | Indirect effect: value implicitly modified thro... |
| 1354 | `0x528cd3` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x2069, 4)` | Indirect effect: value implicitly modified thro... |
| 1355 | `0x528cd3` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x2069, 4)` | Indirect effect: value implicitly modified thro... |
| 1356 | `0x528cd3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2069, 4)` | Indirect effect: value implicitly modified thro... |
| 1357 | `0x528cd3` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2069, 4)` | Indirect effect: value implicitly modified thro... |
| 1358 | `0x528cd3` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x2069, 4)` | Indirect effect: value implicitly modified thro... |
| 1359 | `0x528cd3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000dbf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1360 | `0x528cd9` | **INT_ADD** | `(unique, 0x10000df7, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 1361 | `0x528cd9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1362 | `0x528cd9` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 1363 | `0x528cd9` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1364 | `0x528cd9` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1365 | `0x528cd9` | **MULTIEQUAL** | `(ram, 0x8ccf18, 4)` | `(ram, 0x8ccf18, 4), (ram, 0x8ccf18, 4), (ram, 0x8ccf18, 4...` | SSA phi-node: merge values from multiple contro... |
| 1366 | `0x528cd9` | **MULTIEQUAL** | `(ram, 0x8ccf1c, 4)` | `(ram, 0x8ccf1c, 4), (ram, 0x8ccf1c, 4), (ram, 0x8ccf1c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1367 | `0x528cd9` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1), (ram, 0x8d5109, 1...` | SSA phi-node: merge values from multiple contro... |
| 1368 | `0x528cd9` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1...` | SSA phi-node: merge values from multiple contro... |
| 1369 | `0x528cd9` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 1370 | `0x528cd9` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 1371 | `0x528cd9` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4), (ram, 0xb70134, 4...` | SSA phi-node: merge values from multiple contro... |
| 1372 | `0x528cd9` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4), (ram, 0xb70138, 4...` | SSA phi-node: merge values from multiple contro... |
| 1373 | `0x528cd9` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1), (ram, 0xb7013c, 1...` | SSA phi-node: merge values from multiple contro... |
| 1374 | `0x528cd9` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2), (ram, 0xb70140, 2...` | SSA phi-node: merge values from multiple contro... |
| 1375 | `0x528cd9` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1376 | `0x528cd9` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 1377 | `0x528cd9` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1), (ram, 0xba6728, 1...` | SSA phi-node: merge values from multiple contro... |
| 1378 | `0x528cd9` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1379 | `0x528cd9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000df7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1380 | `0x528cdd` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 1381 | `0x528cea` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 1382 | `0x528ced` | **INT_ADD** | `(unique, 0x6800, 4)` | `(unique, 0x6c00, 4), (const, 0x1dc, 4)` | Integer addition |
| | | | | | |
| 1383 | `0x528cf9` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x6c00, 4), (const, 0x1d8, 4)` | Integer addition |
| | | | | | |
| 1384 | `0x528d04` | **CALL** | `` | `(ram, 0x509ae0, 8), (stack, 0x18, 4), (register, 0x0, 4),...` | Direct function call |
| 1385 | `0x528d04` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1386 | `0x528d04` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1387 | `0x528d04` | **INDIRECT** | `(ram, 0x8ccf18, 4)` | `(ram, 0x8ccf18, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1388 | `0x528d04` | **INDIRECT** | `(ram, 0x8ccf1c, 4)` | `(ram, 0x8ccf1c, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1389 | `0x528d04` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1390 | `0x528d04` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1391 | `0x528d04` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1392 | `0x528d04` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1393 | `0x528d04` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1394 | `0x528d04` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1395 | `0x528d04` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1396 | `0x528d04` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1397 | `0x528d04` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1398 | `0x528d04` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1399 | `0x528d04` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1400 | `0x528d04` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1401 | `0x528d04` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1402 | `0x528d04` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1403 | `0x528d04` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1404 | `0x528d04` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1405 | `0x528d04` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1406 | `0x528d04` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1407 | `0x528d04` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1408 | `0x528d04` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1409 | `0x528d04` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1410 | `0x528d04` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1411 | `0x528d04` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1412 | `0x528d04` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1413 | `0x528d04` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1414 | `0x528d04` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1415 | `0x528d04` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1416 | `0x528d04` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1417 | `0x528d04` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1418 | `0x528d04` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1419 | `0x528d04` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1420 | `0x528d04` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1421 | `0x528d04` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1422 | `0x528d04` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1423 | `0x528d04` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1424 | `0x528d04` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1425 | `0x528d04` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1426 | `0x528d04` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1427 | `0x528d04` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1428 | `0x528d04` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1429 | `0x52a002` | **INT_ADD** | `(unique, 0x10000dfb, 4)` | `(register, 0x18, 4), (const, 0x43, 4)` | Integer addition |
| 1430 | `0x52a002` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1431 | `0x52a002` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000dfb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1432 | `0x52a005` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1433 | `0x52a007` | **CBRANCH** | `` | `(ram, 0x52a0f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1434 | `0x52a00d` | **CALL** | `` | `(ram, 0x403817, 8)` | Direct function call |
| 1435 | `0x52a00d` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1436 | `0x52a00d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1437 | `0x52a00d` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1438 | `0x52a00d` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1439 | `0x52a00d` | **COPY** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4)` | Direct copy/assignment of a value |
| 1440 | `0x52a00d` | **INDIRECT** | `(ram, 0x8ccf18, 4)` | `(ram, 0x8ccf18, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1441 | `0x52a00d` | **COPY** | `(ram, 0x8ccf18, 4)` | `(ram, 0x8ccf18, 4)` | Direct copy/assignment of a value |
| 1442 | `0x52a00d` | **INDIRECT** | `(ram, 0x8ccf1c, 4)` | `(ram, 0x8ccf1c, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1443 | `0x52a00d` | **COPY** | `(ram, 0x8ccf1c, 4)` | `(ram, 0x8ccf1c, 4)` | Direct copy/assignment of a value |
| 1444 | `0x52a00d` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1445 | `0x52a00d` | **COPY** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1)` | Direct copy/assignment of a value |
| 1446 | `0x52a00d` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1447 | `0x52a00d` | **COPY** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1)` | Direct copy/assignment of a value |
| 1448 | `0x52a00d` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1449 | `0x52a00d` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 1450 | `0x52a00d` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1451 | `0x52a00d` | **COPY** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4)` | Direct copy/assignment of a value |
| 1452 | `0x52a00d` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1453 | `0x52a00d` | **COPY** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4)` | Direct copy/assignment of a value |
| 1454 | `0x52a00d` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1455 | `0x52a00d` | **COPY** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4)` | Direct copy/assignment of a value |
| 1456 | `0x52a00d` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1457 | `0x52a00d` | **COPY** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1)` | Direct copy/assignment of a value |
| 1458 | `0x52a00d` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1459 | `0x52a00d` | **COPY** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2)` | Direct copy/assignment of a value |
| 1460 | `0x52a00d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1461 | `0x52a00d` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 1462 | `0x52a00d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1463 | `0x52a00d` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| 1464 | `0x52a00d` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1465 | `0x52a00d` | **COPY** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1)` | Direct copy/assignment of a value |
| 1466 | `0x52a00d` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1467 | `0x52a00d` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1468 | `0x52a00d` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1469 | `0x52a00d` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1470 | `0x52a00d` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1471 | `0x52a00d` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1472 | `0x52a00d` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1473 | `0x52a00d` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1474 | `0x52a00d` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1475 | `0x52a00d` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1476 | `0x52a00d` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1477 | `0x52a00d` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1478 | `0x52a00d` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1479 | `0x52a00d` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1480 | `0x52a00d` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1481 | `0x52a00d` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1482 | `0x52a00d` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1483 | `0x52a00d` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1484 | `0x52a00d` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1485 | `0x52a00d` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1486 | `0x52a00d` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1487 | `0x52a00d` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1488 | `0x52a00d` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1489 | `0x52a00d` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1490 | `0x52a00d` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1491 | `0x52a00d` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1492 | `0x52a00d` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1493 | `0x52a00d` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1494 | `0x52a00d` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1495 | `0x52a0f8` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1496 | `0x52a105` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1497 | `0x52a105` | **PTRSUB** | `(unique, 0x10000b0e, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 1498 | `0x52a105` | **INT_MULT** | `(unique, 0x10000b6a, 4)` | `(register, 0x0, 4), (const, 0x64, 4)` | Integer multiplication |
| 1499 | `0x52a105` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000b0e, 4), (unique, 0x10000b6a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1500 | `0x52a10b` | **INT_ADD** | `(unique, 0x10000dff, 4)` | `(unique, 0x17200, 4), (const, 0x530, 4)` | Integer addition |
| 1501 | `0x52a10b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1502 | `0x52a10b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000dff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1503 | `0x52a111` | **COPY** | `(unique, 0x10000a64, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1504 | `0x52a113` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3f, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1505 | `0x52a116` | **COPY** | `(unique, 0x10000b01, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1506 | `0x52a11a` | **CBRANCH** | `` | `(ram, 0x52a125, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1507 | `0x52a11c` | **COPY** | `(ram, 0xb7013c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1508 | `0x52a123` | **BRANCH** | `` | `(ram, 0x52a13b, 1)` | Unconditional jump to target address |
| | | | | | |
| 1509 | `0x52a12b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7013c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1510 | `0x52a12d` | **CBRANCH** | `` | `(ram, 0x52a13b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1511 | `0x52a12f` | **COPY** | `(unique, 0x10000b00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1512 | `0x52a134` | **COPY** | `(ram, 0xb7013c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1513 | `0x52a13b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb70138, 4), (const, 0x3f, 4)` | Integer equality comparison (==) |
| 1514 | `0x52a13b` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1), (ram, 0xb7013c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1515 | `0x52a13b` | **MULTIEQUAL** | `(unique, 0x10000aff, 1)` | `(unique, 0x10000b01, 1), (unique, 0x10000b01, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1516 | `0x52a142` | **CBRANCH** | `` | `(ram, 0x52a168, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1517 | `0x52a144` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3f, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1518 | `0x52a147` | **CBRANCH** | `` | `(ram, 0x52a168, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1519 | `0x52a149` | **INT_ADD** | `(unique, 0x10000e03, 4)` | `(register, 0x18, 4), (const, 0xb4, 4)` | Integer addition |
| 1520 | `0x52a149` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1521 | `0x52a149` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e03, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1522 | `0x52a14f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1523 | `0x52a151` | **CBRANCH** | `` | `(ram, 0x52a164, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1524 | `0x52a153` | **INT_ADD** | `(unique, 0x10000e07, 4)` | `(register, 0x18, 4), (const, 0x958, 4)` | Integer addition |
| 1525 | `0x52a153` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1526 | `0x52a153` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e07, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1527 | `0x52a159` | **INT_ADD** | `(unique, 0x10000e0b, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 1528 | `0x52a159` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1529 | `0x52a159` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e0b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1530 | `0x52a15c` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 1531 | `0x52a15f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1532 | `0x52a162` | **CBRANCH** | `` | `(ram, 0x52a16a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1533 | `0x52a164` | **COPY** | `(unique, 0x10000a63, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1534 | `0x52a166` | **BRANCH** | `` | `(ram, 0x52a16a, 1)` | Unconditional jump to target address |
| | | | | | |
| 1535 | `0x52a168` | **COPY** | `(unique, 0x10000a62, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1536 | `0x52a16a` | **MULTIEQUAL** | `(unique, 0x10000a60, 1)` | `(unique, 0x10000a64, 1), (unique, 0x10000a63, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1537 | `0x52a172` | **CBRANCH** | `` | `(ram, 0x52a195, 1), (unique, 0x10000a60, 1)` | Conditional branch based on boolean condition |
| 1538 | `0x52a172` | **COPY** | `(unique, 0x10000cb7, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1539 | `0x52a174` | **INT_ADD** | `(unique, 0x10000e0f, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 1540 | `0x52a174` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1541 | `0x52a174` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 1542 | `0x52a174` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e0f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1543 | `0x52a178` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 1544 | `0x52a17e` | **COPY** | `(register, 0x1c, 2)` | `(const, 0x20, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 1545 | `0x52a182` | **COPY** | `(ram, 0xb70134, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1546 | `0x52a18c` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x17e, 4)` | Integer addition |
| 1547 | `0x52a18c` | **INT_ADD** | `(unique, 0x10000e13, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 1548 | `0x52a18c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x1, 1)` | Store value to memory address |
| 1549 | `0x52a18c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 1550 | `0x52a18c` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 1551 | `0x52a18c` | **INDIRECT** | `(ram, 0x8ccf18, 4)` | `(ram, 0x8ccf18, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 1552 | `0x52a18c` | **INDIRECT** | `(ram, 0x8ccf1c, 4)` | `(ram, 0x8ccf1c, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 1553 | `0x52a18c` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 1554 | `0x52a18c` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 1555 | `0x52a18c` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 1556 | `0x52a18c` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 1557 | `0x52a18c` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 1558 | `0x52a18c` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(unique, 0x10000cb7, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 1559 | `0x52a18c` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 1560 | `0x52a18c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 1561 | `0x52a18c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 1562 | `0x52a18c` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 1563 | `0x52a18c` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000e13, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1564 | `0x52a193` | **BRANCH** | `` | `(ram, 0x52a1a1, 1)` | Unconditional jump to target address |
| 1565 | `0x52a193` | **COPY** | `(unique, 0x10000c46, 2)` | `(register, 0x1c, 2)` | Direct copy/assignment of a value |
| 1566 | `0x52a193` | **COPY** | `(unique, 0x10000c62, 4)` | `(ram, 0xb70138, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1567 | `0x52a195` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3f, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1568 | `0x52a198` | **CBRANCH** | `` | `(ram, 0x52a1a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1569 | `0x52a198` | **COPY** | `(unique, 0x10000c44, 2)` | `(unique, 0x10000c36, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 1570 | `0x52a19a` | **SUBPIECE** | `(ram, 0xb70134, 2)` | `(ram, 0xb70134, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1571 | `0x52a19a` | **COPY** | `(unique, 0x10000c48, 2)` | `(ram, 0xb70134, 2)` | Direct copy/assignment of a value |
| 1572 | `0x52a19a` | **COPY** | `(unique, 0x10000c74, 2)` | `(ram, 0xb70134, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 1573 | `0x52a1a8` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| 1574 | `0x52a1a8` | **MULTIEQUAL** | `(register, 0x1c, 2)` | `(unique, 0x10000c44, 2), (unique, 0x10000c46, 2), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1575 | `0x52a1a8` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1576 | `0x52a1a8` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1577 | `0x52a1a8` | **MULTIEQUAL** | `(ram, 0x8ccf18, 4)` | `(ram, 0x8ccf18, 4), (ram, 0x8ccf18, 4), (ram, 0x8ccf18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1578 | `0x52a1a8` | **MULTIEQUAL** | `(ram, 0x8ccf1c, 4)` | `(ram, 0x8ccf1c, 4), (ram, 0x8ccf1c, 4), (ram, 0x8ccf1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1579 | `0x52a1a8` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1), (ram, 0x8d5109, 1)` | SSA phi-node: merge values from multiple contro... |
| 1580 | `0x52a1a8` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 1581 | `0x52a1a8` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 1582 | `0x52a1a8` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1583 | `0x52a1a8` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4), (ram, 0xb70134, 4)` | SSA phi-node: merge values from multiple contro... |
| 1584 | `0x52a1a8` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(unique, 0x10000cb7, 4), (unique, 0x10000c62, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1585 | `0x52a1a8` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1), (ram, 0xb7013c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1586 | `0x52a1a8` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (register, 0x1c, 2), (unique, 0x10000...` | SSA phi-node: merge values from multiple contro... |
| 1587 | `0x52a1a8` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1588 | `0x52a1a8` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 1589 | `0x52a1a8` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1), (ram, 0xba6728, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1590 | `0x52a1b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1591 | `0x52a1b5` | **PTRSUB** | `(unique, 0x10000b12, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 1592 | `0x52a1b5` | **INT_MULT** | `(unique, 0x10000b72, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer multiplication |
| 1593 | `0x52a1b5` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000b12, 4), (unique, 0x10000b72, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1594 | `0x52a1bb` | **INT_ADD** | `(unique, 0x10000e17, 4)` | `(unique, 0x17200, 4), (const, 0x530, 4)` | Integer addition |
| 1595 | `0x52a1bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1596 | `0x52a1bb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x37, 4)` | Integer equality comparison (==) |
| 1597 | `0x52a1bb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e17, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1598 | `0x52a1c2` | **CBRANCH** | `` | `(ram, 0x52a2c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1599 | `0x52a1c2` | **COPY** | `(unique, 0x10000c6c, 2)` | `(ram, 0xb70140, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 1600 | `0x52a1c8` | **INT_ADD** | `(unique, 0x10000e1b, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 1601 | `0x52a1c8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1602 | `0x52a1c8` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 1603 | `0x52a1c8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e1b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1604 | `0x52a1cc` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 1605 | `0x52a1d2` | **INT_ADD** | `(unique, 0x10000e1f, 4)` | `(register, 0x18, 4), (const, 0x2f, 4)` | Integer addition |
| 1606 | `0x52a1d2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 1607 | `0x52a1d2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1608 | `0x52a1d2` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1609 | `0x52a1d2` | **INDIRECT** | `(ram, 0x8ccf18, 4)` | `(ram, 0x8ccf18, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1610 | `0x52a1d2` | **INDIRECT** | `(ram, 0x8ccf1c, 4)` | `(ram, 0x8ccf1c, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1611 | `0x52a1d2` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1612 | `0x52a1d2` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1613 | `0x52a1d2` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1614 | `0x52a1d2` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1615 | `0x52a1d2` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1616 | `0x52a1d2` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_3.md)