_Part 2 of 4_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 755 | `0x519c17` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (unique, 0x100001b9, 4)` | SSA phi-node: merge values from multiple contro... |
| 756 | `0x519c17` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a6d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 757 | `0x519c22` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0xbf666666, 4)` | Floating-point less-than |
| | | | | | |
| 758 | `0x519c2d` | **CBRANCH** | `` | `(ram, 0x519c45, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 759 | `0x519c2f` | **INT_ADD** | `(unique, 0x10000a71, 4)` | `(register, 0x4, 4), (const, 0x108, 4)` | Integer addition |
| 760 | `0x519c2f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 761 | `0x519c2f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a71, 4)` | Type cast without changing bit representation |
| | | | | | |
| 762 | `0x519c35` | **INT_ADD** | `(unique, 0x10000a75, 4)` | `(register, 0x4, 4), (const, 0x108, 4)` | Integer addition |
| 763 | `0x519c35` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xbf66666...` | Store value to memory address |
| 764 | `0x519c35` | **INDIRECT** | `(ram, 0x8cc53c, 4)` | `(ram, 0x8cc53c, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x519c35` | **INDIRECT** | `(ram, 0x8cc540, 4)` | `(ram, 0x8cc540, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x519c35` | **INDIRECT** | `(ram, 0x8cc600, 4)` | `(ram, 0x8cc600, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x519c35` | **INDIRECT** | `(ram, 0x8cc608, 4)` | `(ram, 0x8cc608, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x519c35` | **INDIRECT** | `(ram, 0x8ccd18, 4)` | `(ram, 0x8ccd18, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x519c35` | **INDIRECT** | `(ram, 0x8ccd1c, 4)` | `(ram, 0x8ccd1c, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x519c35` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x519c35` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x519c35` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x519c35` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x519c35` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x519c35` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a75, 4)` | Type cast without changing bit representation |
| | | | | | |
| 776 | `0x519c3b` | **FLOAT_ADD** | `(unique, 0x100001cd, 4)` | `(unique, 0xa900, 4), (const, 0x3f666666, 4)` | Floating-point addition |
| | | | | | |
| 777 | `0x519c45` | **INT_ADD** | `(unique, 0x10000a79, 4)` | `(register, 0x4, 4), (const, 0x10c, 4)` | Integer addition |
| 778 | `0x519c45` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 779 | `0x519c45` | **MULTIEQUAL** | `(ram, 0x8cc53c, 4)` | `(ram, 0x8cc53c, 4), (ram, 0x8cc53c, 4)` | SSA phi-node: merge values from multiple contro... |
| 780 | `0x519c45` | **MULTIEQUAL** | `(ram, 0x8cc540, 4)` | `(ram, 0x8cc540, 4), (ram, 0x8cc540, 4)` | SSA phi-node: merge values from multiple contro... |
| 781 | `0x519c45` | **MULTIEQUAL** | `(ram, 0x8cc600, 4)` | `(ram, 0x8cc600, 4), (ram, 0x8cc600, 4)` | SSA phi-node: merge values from multiple contro... |
| 782 | `0x519c45` | **MULTIEQUAL** | `(ram, 0x8cc608, 4)` | `(ram, 0x8cc608, 4), (ram, 0x8cc608, 4)` | SSA phi-node: merge values from multiple contro... |
| 783 | `0x519c45` | **MULTIEQUAL** | `(ram, 0x8ccd18, 4)` | `(ram, 0x8ccd18, 4), (ram, 0x8ccd18, 4)` | SSA phi-node: merge values from multiple contro... |
| 784 | `0x519c45` | **MULTIEQUAL** | `(ram, 0x8ccd1c, 4)` | `(ram, 0x8ccd1c, 4), (ram, 0x8ccd1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 785 | `0x519c45` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 786 | `0x519c45` | **MULTIEQUAL** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 787 | `0x519c45` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4)` | SSA phi-node: merge values from multiple contro... |
| 788 | `0x519c45` | **MULTIEQUAL** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (ram, 0xc3efa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 789 | `0x519c45` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 790 | `0x519c45` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (unique, 0x100001cd, 4)` | SSA phi-node: merge values from multiple contro... |
| 791 | `0x519c45` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a79, 4)` | Type cast without changing bit representation |
| | | | | | |
| 792 | `0x519c53` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f666666, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 793 | `0x519c56` | **CBRANCH** | `` | `(ram, 0x519c82, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 794 | `0x519c58` | **INT_ADD** | `(unique, 0x10000a7d, 4)` | `(register, 0x4, 4), (const, 0x10c, 4)` | Integer addition |
| 795 | `0x519c58` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 796 | `0x519c58` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a7d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 797 | `0x519c5e` | **FLOAT_SUB** | `(unique, 0x100007e2, 4)` | `(unique, 0xa900, 4), (const, 0x3f666666, 4)` | Floating-point subtraction |
| | | | | | |
| 798 | `0x519c64` | **FLOAT_MULT** | `(unique, 0x100007e6, 4)` | `(unique, 0x100007e2, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 799 | `0x519c6a` | **INT_ADD** | `(unique, 0x10000a81, 4)` | `(register, 0x4, 4), (const, 0x10c, 4)` | Integer addition |
| 800 | `0x519c6a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f66666...` | Store value to memory address |
| 801 | `0x519c6a` | **INDIRECT** | `(ram, 0x8cc53c, 4)` | `(ram, 0x8cc53c, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x519c6a` | **INDIRECT** | `(ram, 0x8cc540, 4)` | `(ram, 0x8cc540, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x519c6a` | **INDIRECT** | `(ram, 0x8cc600, 4)` | `(ram, 0x8cc600, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x519c6a` | **INDIRECT** | `(ram, 0x8cc608, 4)` | `(ram, 0x8cc608, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x519c6a` | **INDIRECT** | `(ram, 0x8ccd18, 4)` | `(ram, 0x8ccd18, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x519c6a` | **INDIRECT** | `(ram, 0x8ccd1c, 4)` | `(ram, 0x8ccd1c, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x519c6a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x519c6a` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x519c6a` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x519c6a` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x519c6a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x519c6a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a81, 4)` | Type cast without changing bit representation |
| | | | | | |
| 813 | `0x519c70` | **FLOAT_MULT** | `(unique, 0x100007ea, 4)` | `(unique, 0x100007e6, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 814 | `0x519c76` | **INT_ADD** | `(unique, 0x10000a85, 4)` | `(register, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 815 | `0x519c76` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 816 | `0x519c76` | **FLOAT_SUB** | `(unique, 0x100007ee, 4)` | `(unique, 0xa900, 4), (unique, 0x100007ea, 4)` | Floating-point subtraction |
| 817 | `0x519c76` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a85, 4)` | Type cast without changing bit representation |
| | | | | | |
| 818 | `0x519c7c` | **INT_ADD** | `(unique, 0x10000a89, 4)` | `(register, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 819 | `0x519c7c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100007...` | Store value to memory address |
| 820 | `0x519c7c` | **INDIRECT** | `(ram, 0x8cc53c, 4)` | `(ram, 0x8cc53c, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x519c7c` | **INDIRECT** | `(ram, 0x8cc540, 4)` | `(ram, 0x8cc540, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x519c7c` | **INDIRECT** | `(ram, 0x8cc600, 4)` | `(ram, 0x8cc600, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x519c7c` | **INDIRECT** | `(ram, 0x8cc608, 4)` | `(ram, 0x8cc608, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x519c7c` | **INDIRECT** | `(ram, 0x8ccd18, 4)` | `(ram, 0x8ccd18, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x519c7c` | **INDIRECT** | `(ram, 0x8ccd1c, 4)` | `(ram, 0x8ccd1c, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x519c7c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x519c7c` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x519c7c` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x519c7c` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x519c7c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x519c7c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a89, 4)` | Type cast without changing bit representation |
| | | | | | |
| 832 | `0x519c82` | **INT_ADD** | `(unique, 0x10000a8d, 4)` | `(register, 0x4, 4), (const, 0x10c, 4)` | Integer addition |
| 833 | `0x519c82` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 834 | `0x519c82` | **MULTIEQUAL** | `(ram, 0x8cc53c, 4)` | `(ram, 0x8cc53c, 4), (ram, 0x8cc53c, 4)` | SSA phi-node: merge values from multiple contro... |
| 835 | `0x519c82` | **MULTIEQUAL** | `(ram, 0x8cc540, 4)` | `(ram, 0x8cc540, 4), (ram, 0x8cc540, 4)` | SSA phi-node: merge values from multiple contro... |
| 836 | `0x519c82` | **MULTIEQUAL** | `(ram, 0x8cc600, 4)` | `(ram, 0x8cc600, 4), (ram, 0x8cc600, 4)` | SSA phi-node: merge values from multiple contro... |
| 837 | `0x519c82` | **MULTIEQUAL** | `(ram, 0x8cc608, 4)` | `(ram, 0x8cc608, 4), (ram, 0x8cc608, 4)` | SSA phi-node: merge values from multiple contro... |
| 838 | `0x519c82` | **MULTIEQUAL** | `(ram, 0x8ccd18, 4)` | `(ram, 0x8ccd18, 4), (ram, 0x8ccd18, 4)` | SSA phi-node: merge values from multiple contro... |
| 839 | `0x519c82` | **MULTIEQUAL** | `(ram, 0x8ccd1c, 4)` | `(ram, 0x8ccd1c, 4), (ram, 0x8ccd1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 840 | `0x519c82` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 841 | `0x519c82` | **MULTIEQUAL** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 842 | `0x519c82` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4)` | SSA phi-node: merge values from multiple contro... |
| 843 | `0x519c82` | **MULTIEQUAL** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (ram, 0xc3efa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 844 | `0x519c82` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 845 | `0x519c82` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a8d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 846 | `0x519c88` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0xbf666666, 4)` | Floating-point less-than |
| | | | | | |
| 847 | `0x519c93` | **CBRANCH** | `` | `(ram, 0x519cbf, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 848 | `0x519c95` | **INT_ADD** | `(unique, 0x10000a91, 4)` | `(register, 0x4, 4), (const, 0x10c, 4)` | Integer addition |
| 849 | `0x519c95` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 850 | `0x519c95` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a91, 4)` | Type cast without changing bit representation |
| | | | | | |
| 851 | `0x519c9b` | **FLOAT_ADD** | `(unique, 0x10000807, 4)` | `(unique, 0xa900, 4), (const, 0x3f666666, 4)` | Floating-point addition |
| | | | | | |
| 852 | `0x519ca1` | **FLOAT_MULT** | `(unique, 0x1000080b, 4)` | `(unique, 0x10000807, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 853 | `0x519ca7` | **INT_ADD** | `(unique, 0x10000a95, 4)` | `(register, 0x4, 4), (const, 0x10c, 4)` | Integer addition |
| 854 | `0x519ca7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xbf66666...` | Store value to memory address |
| 855 | `0x519ca7` | **INDIRECT** | `(ram, 0x8cc53c, 4)` | `(ram, 0x8cc53c, 4), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x519ca7` | **INDIRECT** | `(ram, 0x8cc540, 4)` | `(ram, 0x8cc540, 4), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x519ca7` | **INDIRECT** | `(ram, 0x8cc600, 4)` | `(ram, 0x8cc600, 4), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x519ca7` | **INDIRECT** | `(ram, 0x8cc608, 4)` | `(ram, 0x8cc608, 4), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x519ca7` | **INDIRECT** | `(ram, 0x8ccd18, 4)` | `(ram, 0x8ccd18, 4), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x519ca7` | **INDIRECT** | `(ram, 0x8ccd1c, 4)` | `(ram, 0x8ccd1c, 4), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x519ca7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x519ca7` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x519ca7` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x519ca7` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x519ca7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x519ca7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a95, 4)` | Type cast without changing bit representation |
| | | | | | |
| 867 | `0x519cad` | **FLOAT_MULT** | `(unique, 0x1000080f, 4)` | `(unique, 0x1000080b, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 868 | `0x519cb3` | **INT_ADD** | `(unique, 0x10000a99, 4)` | `(register, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 869 | `0x519cb3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 870 | `0x519cb3` | **FLOAT_SUB** | `(unique, 0x10000813, 4)` | `(unique, 0xa900, 4), (unique, 0x1000080f, 4)` | Floating-point subtraction |
| 871 | `0x519cb3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a99, 4)` | Type cast without changing bit representation |
| | | | | | |
| 872 | `0x519cb9` | **INT_ADD** | `(unique, 0x10000a9d, 4)` | `(register, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 873 | `0x519cb9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100008...` | Store value to memory address |
| 874 | `0x519cb9` | **INDIRECT** | `(ram, 0x8cc53c, 4)` | `(ram, 0x8cc53c, 4), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x519cb9` | **INDIRECT** | `(ram, 0x8cc540, 4)` | `(ram, 0x8cc540, 4), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x519cb9` | **INDIRECT** | `(ram, 0x8cc600, 4)` | `(ram, 0x8cc600, 4), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x519cb9` | **INDIRECT** | `(ram, 0x8cc608, 4)` | `(ram, 0x8cc608, 4), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x519cb9` | **INDIRECT** | `(ram, 0x8ccd18, 4)` | `(ram, 0x8ccd18, 4), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x519cb9` | **INDIRECT** | `(ram, 0x8ccd1c, 4)` | `(ram, 0x8ccd1c, 4), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x519cb9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x519cb9` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x519cb9` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x519cb9` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x519cb9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x519cb9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a9d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 886 | `0x519cbf` | **MULTIEQUAL** | `(ram, 0x8cc53c, 4)` | `(ram, 0x8cc53c, 4), (ram, 0x8cc53c, 4)` | SSA phi-node: merge values from multiple contro... |
| 887 | `0x519cbf` | **MULTIEQUAL** | `(ram, 0x8cc540, 4)` | `(ram, 0x8cc540, 4), (ram, 0x8cc540, 4)` | SSA phi-node: merge values from multiple contro... |
| 888 | `0x519cbf` | **MULTIEQUAL** | `(ram, 0x8cc600, 4)` | `(ram, 0x8cc600, 4), (ram, 0x8cc600, 4)` | SSA phi-node: merge values from multiple contro... |
| 889 | `0x519cbf` | **MULTIEQUAL** | `(ram, 0x8cc608, 4)` | `(ram, 0x8cc608, 4), (ram, 0x8cc608, 4)` | SSA phi-node: merge values from multiple contro... |
| 890 | `0x519cbf` | **MULTIEQUAL** | `(ram, 0x8ccd18, 4)` | `(ram, 0x8ccd18, 4), (ram, 0x8ccd18, 4)` | SSA phi-node: merge values from multiple contro... |
| 891 | `0x519cbf` | **MULTIEQUAL** | `(ram, 0x8ccd1c, 4)` | `(ram, 0x8ccd1c, 4), (ram, 0x8ccd1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 892 | `0x519cbf` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 893 | `0x519cbf` | **MULTIEQUAL** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 894 | `0x519cbf` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4)` | SSA phi-node: merge values from multiple contro... |
| 895 | `0x519cbf` | **MULTIEQUAL** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (ram, 0xc3efa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 896 | `0x519cbf` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 897 | `0x519cc3` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000073e, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 898 | `0x519cce` | **CBRANCH** | `` | `(ram, 0x519d6a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 899 | `0x519cd8` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000782, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 900 | `0x519ce3` | **CBRANCH** | `` | `(ram, 0x519d6a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 901 | `0x519ce9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 902 | `0x519ceb` | **CBRANCH** | `` | `(ram, 0x519d6a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 903 | `0x519ced` | **INT_ADD** | `(unique, 0x10000aa1, 4)` | `(register, 0x4, 4), (const, 0x108, 4)` | Integer addition |
| 904 | `0x519ced` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 905 | `0x519ced` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000aa1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 906 | `0x519cf3` | **INT_ADD** | `(unique, 0x10000aa5, 4)` | `(register, 0x4, 4), (const, 0x10c, 4)` | Integer addition |
| 907 | `0x519cf3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 908 | `0x519cf3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000aa5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 909 | `0x519cf9` | **FLOAT_SUB** | `(unique, 0x1000028d, 4)` | `(unique, 0xa900, 4), (const, 0xbecccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 910 | `0x519d01` | **FLOAT_MULT** | `(unique, 0x10000265, 4)` | `(unique, 0x1000028d, 4), (unique, 0x1000028d, 4)` | Floating-point multiplication |
| | | | | | |
| 911 | `0x519d05` | **FLOAT_MULT** | `(unique, 0x1000020d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 912 | `0x519d07` | **FLOAT_ADD** | `(unique, 0x1000026d, 4)` | `(unique, 0x1000020d, 4), (unique, 0x10000265, 4)` | Floating-point addition |
| | | | | | |
| 913 | `0x519d09` | **FLOAT_SQRT** | `(unique, 0x10000275, 4)` | `(unique, 0x1000026d, 4)` | Floating-point square root |
| | | | | | |
| 914 | `0x519d11` | **FLOAT_MULT** | `(unique, 0x1000082e, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3b03126f, 4)` | Floating-point multiplication |
| | | | | | |
| 915 | `0x519d1b` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x1000082e, 4), (unique, 0x10000275, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 916 | `0x519d24` | **CBRANCH** | `` | `(ram, 0x519d3a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 917 | `0x519d28` | **INT_ADD** | `(unique, 0x10000ab9, 4)` | `(register, 0x4, 4), (const, 0x108, 4)` | Integer addition |
| 918 | `0x519d28` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 919 | `0x519d28` | **INDIRECT** | `(ram, 0x8cc53c, 4)` | `(ram, 0x8cc53c, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x519d28` | **INDIRECT** | `(ram, 0x8cc540, 4)` | `(ram, 0x8cc540, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x519d28` | **INDIRECT** | `(ram, 0x8cc600, 4)` | `(ram, 0x8cc600, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x519d28` | **INDIRECT** | `(ram, 0x8cc608, 4)` | `(ram, 0x8cc608, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x519d28` | **INDIRECT** | `(ram, 0x8ccd18, 4)` | `(ram, 0x8ccd18, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x519d28` | **INDIRECT** | `(ram, 0x8ccd1c, 4)` | `(ram, 0x8ccd1c, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x519d28` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x519d28` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x519d28` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x519d28` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x519d28` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x519d28` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ab9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 931 | `0x519d2e` | **INT_ADD** | `(unique, 0x10000abd, 4)` | `(register, 0x4, 4), (const, 0x10c, 4)` | Integer addition |
| 932 | `0x519d2e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xbeccccc...` | Store value to memory address |
| 933 | `0x519d2e` | **INDIRECT** | `(ram, 0x8cc53c, 4)` | `(ram, 0x8cc53c, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x519d2e` | **INDIRECT** | `(ram, 0x8cc540, 4)` | `(ram, 0x8cc540, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x519d2e` | **INDIRECT** | `(ram, 0x8cc600, 4)` | `(ram, 0x8cc600, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x519d2e` | **INDIRECT** | `(ram, 0x8cc608, 4)` | `(ram, 0x8cc608, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x519d2e` | **INDIRECT** | `(ram, 0x8ccd18, 4)` | `(ram, 0x8ccd18, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x519d2e` | **INDIRECT** | `(ram, 0x8ccd1c, 4)` | `(ram, 0x8ccd1c, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x519d2e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x519d2e` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0x519d2e` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x519d2e` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x519d2e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x519d2e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000abd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 945 | `0x519d38` | **BRANCH** | `` | `(ram, 0x519d66, 1)` | Unconditional jump to target address |
| | | | | | |
| 946 | `0x519d3a` | **FLOAT_DIV** | `(unique, 0x1000029d, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000275, 4)` | Floating-point division |
| | | | | | |
| 947 | `0x519d44` | **FLOAT_MULT** | `(unique, 0x1000022d, 4)` | `(unique, 0x1000082e, 4), (unique, 0x1000029d, 4)` | Floating-point multiplication |
| | | | | | |
| 948 | `0x519d46` | **FLOAT_MULT** | `(unique, 0x10000221, 4)` | `(unique, 0x1000022d, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 949 | `0x519d48` | **INT_ADD** | `(unique, 0x10000aa9, 4)` | `(register, 0x4, 4), (const, 0x108, 4)` | Integer addition |
| 950 | `0x519d48` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 951 | `0x519d48` | **FLOAT_SUB** | `(unique, 0x10000225, 4)` | `(unique, 0xa900, 4), (unique, 0x10000221, 4)` | Floating-point subtraction |
| 952 | `0x519d48` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000aa9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 953 | `0x519d4e` | **INT_ADD** | `(unique, 0x10000aad, 4)` | `(register, 0x4, 4), (const, 0x108, 4)` | Integer addition |
| 954 | `0x519d4e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 955 | `0x519d4e` | **INDIRECT** | `(ram, 0x8cc53c, 4)` | `(ram, 0x8cc53c, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified thro... |
| 956 | `0x519d4e` | **INDIRECT** | `(ram, 0x8cc540, 4)` | `(ram, 0x8cc540, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified thro... |
| 957 | `0x519d4e` | **INDIRECT** | `(ram, 0x8cc600, 4)` | `(ram, 0x8cc600, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified thro... |
| 958 | `0x519d4e` | **INDIRECT** | `(ram, 0x8cc608, 4)` | `(ram, 0x8cc608, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified thro... |
| 959 | `0x519d4e` | **INDIRECT** | `(ram, 0x8ccd18, 4)` | `(ram, 0x8ccd18, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified thro... |
| 960 | `0x519d4e` | **INDIRECT** | `(ram, 0x8ccd1c, 4)` | `(ram, 0x8ccd1c, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified thro... |
| 961 | `0x519d4e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x519d4e` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x519d4e` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x519d4e` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x519d4e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x519d4e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000aad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 967 | `0x519d54` | **FLOAT_MULT** | `(unique, 0x10000239, 4)` | `(unique, 0x1000029d, 4), (unique, 0x1000082e, 4)` | Floating-point multiplication |
| | | | | | |
| 968 | `0x519d58` | **FLOAT_MULT** | `(unique, 0x1000023d, 4)` | `(unique, 0x10000239, 4), (unique, 0x1000028d, 4)` | Floating-point multiplication |
| | | | | | |
| 969 | `0x519d5a` | **INT_ADD** | `(unique, 0x10000ab1, 4)` | `(register, 0x4, 4), (const, 0x10c, 4)` | Integer addition |
| 970 | `0x519d5a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 971 | `0x519d5a` | **FLOAT_SUB** | `(unique, 0x10000241, 4)` | `(unique, 0xa900, 4), (unique, 0x1000023d, 4)` | Floating-point subtraction |
| 972 | `0x519d5a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ab1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 973 | `0x519d60` | **INT_ADD** | `(unique, 0x10000ab5, 4)` | `(register, 0x4, 4), (const, 0x10c, 4)` | Integer addition |
| 974 | `0x519d60` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 975 | `0x519d60` | **INDIRECT** | `(ram, 0x8cc53c, 4)` | `(ram, 0x8cc53c, 4), (const, 0x139d, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x519d60` | **INDIRECT** | `(ram, 0x8cc540, 4)` | `(ram, 0x8cc540, 4), (const, 0x139d, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x519d60` | **INDIRECT** | `(ram, 0x8cc600, 4)` | `(ram, 0x8cc600, 4), (const, 0x139d, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x519d60` | **INDIRECT** | `(ram, 0x8cc608, 4)` | `(ram, 0x8cc608, 4), (const, 0x139d, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x519d60` | **INDIRECT** | `(ram, 0x8ccd18, 4)` | `(ram, 0x8ccd18, 4), (const, 0x139d, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x519d60` | **INDIRECT** | `(ram, 0x8ccd1c, 4)` | `(ram, 0x8ccd1c, 4), (const, 0x139d, 4)` | Indirect effect: value implicitly modified thro... |
| 981 | `0x519d60` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x139d, 4)` | Indirect effect: value implicitly modified thro... |
| 982 | `0x519d60` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x139d, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x519d60` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x139d, 4)` | Indirect effect: value implicitly modified thro... |
| 984 | `0x519d60` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x139d, 4)` | Indirect effect: value implicitly modified thro... |
| 985 | `0x519d60` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x139d, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x519d60` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ab5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 987 | `0x519d6a` | **MULTIEQUAL** | `(ram, 0x8cc53c, 4)` | `(ram, 0x8cc53c, 4), (ram, 0x8cc53c, 4), (ram, 0x8cc53c, 4...` | SSA phi-node: merge values from multiple contro... |
| 988 | `0x519d6a` | **MULTIEQUAL** | `(ram, 0x8cc540, 4)` | `(ram, 0x8cc540, 4), (ram, 0x8cc540, 4), (ram, 0x8cc540, 4...` | SSA phi-node: merge values from multiple contro... |
| 989 | `0x519d6a` | **MULTIEQUAL** | `(ram, 0x8cc600, 4)` | `(ram, 0x8cc600, 4), (ram, 0x8cc600, 4), (ram, 0x8cc600, 4...` | SSA phi-node: merge values from multiple contro... |
| 990 | `0x519d6a` | **MULTIEQUAL** | `(ram, 0x8cc608, 4)` | `(ram, 0x8cc608, 4), (ram, 0x8cc608, 4), (ram, 0x8cc608, 4...` | SSA phi-node: merge values from multiple contro... |
| 991 | `0x519d6a` | **MULTIEQUAL** | `(ram, 0x8ccd18, 4)` | `(ram, 0x8ccd18, 4), (ram, 0x8ccd18, 4), (ram, 0x8ccd18, 4...` | SSA phi-node: merge values from multiple contro... |
| 992 | `0x519d6a` | **MULTIEQUAL** | `(ram, 0x8ccd1c, 4)` | `(ram, 0x8ccd1c, 4), (ram, 0x8ccd1c, 4), (ram, 0x8ccd1c, 4...` | SSA phi-node: merge values from multiple contro... |
| 993 | `0x519d6a` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 994 | `0x519d6a` | **MULTIEQUAL** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4...` | SSA phi-node: merge values from multiple contro... |
| 995 | `0x519d6a` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4...` | SSA phi-node: merge values from multiple contro... |
| 996 | `0x519d6a` | **MULTIEQUAL** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (ram, 0xc3efa4, 4), (ram, 0xc3efa4, 4...` | SSA phi-node: merge values from multiple contro... |
| 997 | `0x519d6a` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 998 | `0x519d6c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| 999 | `0x519d6c` | **INDIRECT** | `(ram, 0x8cc53c, 4)` | `(ram, 0x8cc53c, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0x519d6c` | **INDIRECT** | `(ram, 0x8cc540, 4)` | `(ram, 0x8cc540, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0x519d6c` | **INDIRECT** | `(ram, 0x8cc600, 4)` | `(ram, 0x8cc600, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0x519d6c` | **INDIRECT** | `(ram, 0x8cc608, 4)` | `(ram, 0x8cc608, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x519d6c` | **INDIRECT** | `(ram, 0x8ccd18, 4)` | `(ram, 0x8ccd18, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x519d6c` | **INDIRECT** | `(ram, 0x8ccd1c, 4)` | `(ram, 0x8ccd1c, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x519d6c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x519d6c` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 1007 | `0x519d6c` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 1008 | `0x519d6c` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x519d6c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x519d6c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x519d6c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x519d6c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x519d6c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x519d6c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x519d6c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x519d6c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x519d6c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x519d6c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x519d6c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x519d6c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1021 | `0x519d71` | **INT_ADD** | `(unique, 0x10000ac1, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 1022 | `0x519d71` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1023 | `0x519d71` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ac1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1024 | `0x519d7a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| 1025 | `0x519d7a` | **INDIRECT** | `(ram, 0x8cc53c, 4)` | `(ram, 0x8cc53c, 4), (const, 0x81a, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x519d7a` | **INDIRECT** | `(ram, 0x8cc540, 4)` | `(ram, 0x8cc540, 4), (const, 0x81a, 4)` | Indirect effect: value implicitly modified thro... |
| 1027 | `0x519d7a` | **INDIRECT** | `(ram, 0x8cc600, 4)` | `(ram, 0x8cc600, 4), (const, 0x81a, 4)` | Indirect effect: value implicitly modified thro... |
| 1028 | `0x519d7a` | **INDIRECT** | `(ram, 0x8cc608, 4)` | `(ram, 0x8cc608, 4), (const, 0x81a, 4)` | Indirect effect: value implicitly modified thro... |
| 1029 | `0x519d7a` | **INDIRECT** | `(ram, 0x8ccd18, 4)` | `(ram, 0x8ccd18, 4), (const, 0x81a, 4)` | Indirect effect: value implicitly modified thro... |
| 1030 | `0x519d7a` | **INDIRECT** | `(ram, 0x8ccd1c, 4)` | `(ram, 0x8ccd1c, 4), (const, 0x81a, 4)` | Indirect effect: value implicitly modified thro... |
| 1031 | `0x519d7a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x81a, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x519d7a` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x81a, 4)` | Indirect effect: value implicitly modified thro... |
| 1033 | `0x519d7a` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x81a, 4)` | Indirect effect: value implicitly modified thro... |
| 1034 | `0x519d7a` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x81a, 4)` | Indirect effect: value implicitly modified thro... |
| 1035 | `0x519d7a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x81a, 4)` | Indirect effect: value implicitly modified thro... |
| 1036 | `0x519d7a` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x81a, 4)` | Indirect effect: value implicitly modified thro... |
| 1037 | `0x519d7a` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x81a, 4)` | Indirect effect: value implicitly modified thro... |
| 1038 | `0x519d7a` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x81a, 4)` | Indirect effect: value implicitly modified thro... |
| 1039 | `0x519d7a` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x81a, 4)` | Indirect effect: value implicitly modified thro... |
| 1040 | `0x519d7a` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x81a, 4)` | Indirect effect: value implicitly modified thro... |
| 1041 | `0x519d7a` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x81a, 4)` | Indirect effect: value implicitly modified thro... |
| 1042 | `0x519d7a` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x81a, 4)` | Indirect effect: value implicitly modified thro... |
| 1043 | `0x519d7a` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x81a, 4)` | Indirect effect: value implicitly modified thro... |
| 1044 | `0x519d7a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x81a, 4)` | Indirect effect: value implicitly modified thro... |
| 1045 | `0x519d7a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x81a, 4)` | Indirect effect: value implicitly modified thro... |
| 1046 | `0x519d7a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x81a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1047 | `0x519d7f` | **INT_ADD** | `(unique, 0x10000ac5, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 1048 | `0x519d7f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1049 | `0x519d7f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ac5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1050 | `0x519d88` | **FLOAT_ABS** | `(unique, 0x100002b9, 4)` | `(unique, 0xa900, 4)` | Floating-point absolute value |
| | | | | | |
| 1051 | `0x519d8a` | **FLOAT_ADD** | `(unique, 0x100002bd, 4)` | `(unique, 0x100002b9, 4), (unique, 0x100002b9, 4)` | Floating-point addition |
| | | | | | |
| 1052 | `0x519d94` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0xbeb2b8c3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1053 | `0x519d98` | **FLOAT_ADD** | `(unique, 0x100002c5, 4)` | `(unique, 0x100002bd, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 1054 | `0x519da0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6d1080, 8)` | Direct function call |
| 1055 | `0x519da0` | **INDIRECT** | `(ram, 0x8cc53c, 4)` | `(ram, 0x8cc53c, 4), (const, 0x854, 4)` | Indirect effect: value implicitly modified thro... |
| 1056 | `0x519da0` | **INDIRECT** | `(ram, 0x8cc540, 4)` | `(ram, 0x8cc540, 4), (const, 0x854, 4)` | Indirect effect: value implicitly modified thro... |
| 1057 | `0x519da0` | **INDIRECT** | `(ram, 0x8cc600, 4)` | `(ram, 0x8cc600, 4), (const, 0x854, 4)` | Indirect effect: value implicitly modified thro... |
| 1058 | `0x519da0` | **INDIRECT** | `(ram, 0x8cc608, 4)` | `(ram, 0x8cc608, 4), (const, 0x854, 4)` | Indirect effect: value implicitly modified thro... |
| 1059 | `0x519da0` | **INDIRECT** | `(ram, 0x8ccd18, 4)` | `(ram, 0x8ccd18, 4), (const, 0x854, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x519da0` | **INDIRECT** | `(ram, 0x8ccd1c, 4)` | `(ram, 0x8ccd1c, 4), (const, 0x854, 4)` | Indirect effect: value implicitly modified thro... |
| 1061 | `0x519da0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x854, 4)` | Indirect effect: value implicitly modified thro... |
| 1062 | `0x519da0` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x854, 4)` | Indirect effect: value implicitly modified thro... |
| 1063 | `0x519da0` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x854, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x519da0` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x854, 4)` | Indirect effect: value implicitly modified thro... |
| 1065 | `0x519da0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x854, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x519da0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x854, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x519da0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x854, 4)` | Indirect effect: value implicitly modified thro... |
| 1068 | `0x519da0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x854, 4)` | Indirect effect: value implicitly modified thro... |
| 1069 | `0x519da0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x854, 4)` | Indirect effect: value implicitly modified thro... |
| 1070 | `0x519da0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x854, 4)` | Indirect effect: value implicitly modified thro... |
| 1071 | `0x519da0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x854, 4)` | Indirect effect: value implicitly modified thro... |
| 1072 | `0x519da0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x854, 4)` | Indirect effect: value implicitly modified thro... |
| 1073 | `0x519da0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x854, 4)` | Indirect effect: value implicitly modified thro... |
| 1074 | `0x519da0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x854, 4)` | Indirect effect: value implicitly modified thro... |
| 1075 | `0x519da0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x854, 4)` | Indirect effect: value implicitly modified thro... |
| 1076 | `0x519da0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x854, 4)` | Indirect effect: value implicitly modified thro... |
| 1077 | `0x519da0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x854, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1078 | `0x519da5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1079 | `0x519da8` | **CBRANCH** | `` | `(ram, 0x519e09, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1080 | `0x519daa` | **INT_ADD** | `(unique, 0x10000ac9, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 1081 | `0x519daa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1082 | `0x519daa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ac9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1083 | `0x519dad` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 1084 | `0x519daf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x40, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1085 | `0x519db1` | **CBRANCH** | `` | `(ram, 0x519e09, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1086 | `0x519db3` | **INT_ADD** | `(unique, 0x10000acd, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1087 | `0x519db3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1088 | `0x519db3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000acd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1089 | `0x519dbc` | **INT_ADD** | `(unique, 0x10000ad1, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 1090 | `0x519dbc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1091 | `0x519dbc` | **FLOAT_MULT** | `(unique, 0x1000083a, 4)` | `(ram, 0x8cc53c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1092 | `0x519dbc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ad1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1093 | `0x519dc5` | **INT_ADD** | `(unique, 0x10000ad5, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 1094 | `0x519dc5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1095 | `0x519dc5` | **FLOAT_MULT** | `(unique, 0x1000084e, 4)` | `(ram, 0x8cc53c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1096 | `0x519dc5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ad5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1097 | `0x519dce` | **INT_ADD** | `(unique, 0x10000ad9, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 1098 | `0x519dce` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1099 | `0x519dce` | **FLOAT_MULT** | `(unique, 0x1000086a, 4)` | `(ram, 0x8cc53c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1100 | `0x519dce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ad9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1101 | `0x519dd7` | **FLOAT_MULT** | `(unique, 0x1000083e, 4)` | `(unique, 0x1000083a, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 1102 | `0x519ddf` | **FLOAT_MULT** | `(unique, 0x10000852, 4)` | `(unique, 0x1000084e, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 1103 | `0x519de7` | **FLOAT_MULT** | `(unique, 0x100002da, 4)` | `(unique, 0x1000086a, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 1104 | `0x519deb` | **FLOAT_ADD** | `(unique, 0x100002de, 4)` | `(unique, 0x100002da, 4), (stack, 0xffffffffffffff3c, 4)` | Floating-point addition |
| | | | | | |
| 1105 | `0x519df3` | **FLOAT_ADD** | `(unique, 0x10000856, 4)` | `(unique, 0x10000852, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point addition |
| | | | | | |
| 1106 | `0x519dff` | **FLOAT_ADD** | `(unique, 0x100002ee, 4)` | `(unique, 0x1000083e, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point addition |
| | | | | | |
| 1107 | `0x519e07` | **BRANCH** | `` | `(ram, 0x519e50, 1)` | Unconditional jump to target address |
| | | | | | |
| 1108 | `0x519e0f` | **FLOAT_MULT** | `(unique, 0x10000876, 4)` | `(ram, 0x8cc600, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 1109 | `0x519e13` | **FLOAT_SUB** | `(unique, 0x1000087a, 4)` | `(unique, 0x10000876, 4), (ram, 0x8cc608, 4)` | Floating-point subtraction |
| | | | | | |
| 1110 | `0x519e21` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x1000087a, 4)` | Floating-point less-than |
| | | | | | |
| 1111 | `0x519e24` | **CBRANCH** | `` | `(ram, 0x519e4e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1112 | `0x519e2a` | **FLOAT_ADD** | `(unique, 0x1000087e, 4)` | `(stack, 0xffffffffffffff44, 4), (unique, 0x1000087a, 4)` | Floating-point addition |
| | | | | | |
| 1113 | `0x519e34` | **FLOAT_ADD** | `(unique, 0x10000882, 4)` | `(unique, 0x100002c5, 4), (unique, 0x1000087a, 4)` | Floating-point addition |
| | | | | | |
| 1114 | `0x519e40` | **FLOAT_DIV** | `(unique, 0x10000896, 4)` | `(ram, 0x8ccd1c, 4), (unique, 0x10000882, 4)` | Floating-point division |
| | | | | | |
| 1115 | `0x519e44` | **FLOAT_MULT** | `(unique, 0x10000886, 4)` | `(unique, 0x10000896, 4), (unique, 0x1000087a, 4)` | Floating-point multiplication |
| | | | | | |
| 1116 | `0x519e46` | **FLOAT_ADD** | `(unique, 0x1000088e, 4)` | `(unique, 0x10000886, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point addition |
| | | | | | |
| 1117 | `0x519e50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x100002c5, 4), (unique, 0x100002c5, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1118 | `0x519e50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x100002de, 4), (stack, 0xffffffffffffff3c, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1119 | `0x519e50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x10000856, 4), (stack, 0xffffffffffffff40, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1120 | `0x519e50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x100002ee, 4), (stack, 0xffffffffffffff44, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1121 | `0x519e50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1122 | `0x519e54` | **INT_ADD** | `(unique, 0x10000add, 4)` | `(register, 0x4, 4), (const, 0x19c, 4)` | Integer addition |
| 1123 | `0x519e54` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000add, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1124 | `0x519e5a` | **FLOAT_MULT** | `(unique, 0x100002fe, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| | | | | | |
| 1125 | `0x519e6e` | **FLOAT_ADD** | `(unique, 0x1000030a, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x40000000, 4)` | Floating-point addition |
| | | | | | |
| 1126 | `0x519e72` | **INT_ADD** | `(unique, 0x10000ae1, 4)` | `(register, 0x4, 4), (const, 0xcc, 4)` | Integer addition |
| 1127 | `0x519e72` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 1128 | `0x519e72` | **INDIRECT** | `(ram, 0x8cc53c, 4)` | `(ram, 0x8cc53c, 4), (const, 0x950, 4)` | Indirect effect: value implicitly modified thro... |
| 1129 | `0x519e72` | **INDIRECT** | `(ram, 0x8cc540, 4)` | `(ram, 0x8cc540, 4), (const, 0x950, 4)` | Indirect effect: value implicitly modified thro... |
| 1130 | `0x519e72` | **INDIRECT** | `(ram, 0x8cc600, 4)` | `(ram, 0x8cc600, 4), (const, 0x950, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x519e72` | **INDIRECT** | `(ram, 0x8cc608, 4)` | `(ram, 0x8cc608, 4), (const, 0x950, 4)` | Indirect effect: value implicitly modified thro... |
| 1132 | `0x519e72` | **INDIRECT** | `(ram, 0x8ccd18, 4)` | `(ram, 0x8ccd18, 4), (const, 0x950, 4)` | Indirect effect: value implicitly modified thro... |
| 1133 | `0x519e72` | **INDIRECT** | `(ram, 0x8ccd1c, 4)` | `(ram, 0x8ccd1c, 4), (const, 0x950, 4)` | Indirect effect: value implicitly modified thro... |
| 1134 | `0x519e72` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x950, 4)` | Indirect effect: value implicitly modified thro... |
| 1135 | `0x519e72` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x950, 4)` | Indirect effect: value implicitly modified thro... |
| 1136 | `0x519e72` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x950, 4)` | Indirect effect: value implicitly modified thro... |
| 1137 | `0x519e72` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x950, 4)` | Indirect effect: value implicitly modified thro... |
| 1138 | `0x519e72` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x950, 4)` | Indirect effect: value implicitly modified thro... |
| 1139 | `0x519e72` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ae1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1140 | `0x519e80` | **INT_ADD** | `(unique, 0x10000ae5, 4)` | `(register, 0x4, 4), (const, 0xd0, 4)` | Integer addition |
| 1141 | `0x519e80` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 1142 | `0x519e80` | **INDIRECT** | `(ram, 0x8cc53c, 4)` | `(ram, 0x8cc53c, 4), (const, 0x961, 4)` | Indirect effect: value implicitly modified thro... |
| 1143 | `0x519e80` | **INDIRECT** | `(ram, 0x8cc540, 4)` | `(ram, 0x8cc540, 4), (const, 0x961, 4)` | Indirect effect: value implicitly modified thro... |
| 1144 | `0x519e80` | **INDIRECT** | `(ram, 0x8cc600, 4)` | `(ram, 0x8cc600, 4), (const, 0x961, 4)` | Indirect effect: value implicitly modified thro... |
| 1145 | `0x519e80` | **INDIRECT** | `(ram, 0x8cc608, 4)` | `(ram, 0x8cc608, 4), (const, 0x961, 4)` | Indirect effect: value implicitly modified thro... |
| 1146 | `0x519e80` | **INDIRECT** | `(ram, 0x8ccd18, 4)` | `(ram, 0x8ccd18, 4), (const, 0x961, 4)` | Indirect effect: value implicitly modified thro... |
| 1147 | `0x519e80` | **INDIRECT** | `(ram, 0x8ccd1c, 4)` | `(ram, 0x8ccd1c, 4), (const, 0x961, 4)` | Indirect effect: value implicitly modified thro... |
| 1148 | `0x519e80` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x961, 4)` | Indirect effect: value implicitly modified thro... |
| 1149 | `0x519e80` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x961, 4)` | Indirect effect: value implicitly modified thro... |
| 1150 | `0x519e80` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x961, 4)` | Indirect effect: value implicitly modified thro... |
| 1151 | `0x519e80` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x961, 4)` | Indirect effect: value implicitly modified thro... |
| 1152 | `0x519e80` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x961, 4)` | Indirect effect: value implicitly modified thro... |
| 1153 | `0x519e80` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ae5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1154 | `0x519e86` | **INT_ADD** | `(unique, 0x10000ae9, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 1155 | `0x519e86` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1156 | `0x519e86` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ae9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1157 | `0x519e89` | **FLOAT_SUB** | `(unique, 0x10000316, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point subtraction |
| | | | | | |
| 1158 | `0x519e8d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 1159 | `0x519e8f` | **FLOAT_SUB** | `(unique, 0x100003ba, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff3c, 4)` | Floating-point subtraction |
| | | | | | |
| 1160 | `0x519e97` | **FLOAT_MULT** | `(unique, 0x100003b2, 4)` | `(unique, 0x100003ba, 4), (unique, 0x100003ba, 4)` | Floating-point multiplication |
| | | | | | |
| 1161 | `0x519e9d` | **FLOAT_MULT** | `(unique, 0x10000326, 4)` | `(unique, 0x10000316, 4), (unique, 0x10000316, 4)` | Floating-point multiplication |
| | | | | | |
| 1162 | `0x519e9f` | **FLOAT_ADD** | `(unique, 0x100003aa, 4)` | `(unique, 0x10000326, 4), (unique, 0x100003b2, 4)` | Floating-point addition |
| | | | | | |
| 1163 | `0x519ea1` | **FLOAT_SQRT** | `(unique, 0x1000039e, 4)` | `(unique, 0x100003aa, 4)` | Floating-point square root |
| | | | | | |
| 1164 | `0x519ea3` | **INT_ADD** | `(unique, 0x10000aed, 4)` | `(register, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 1165 | `0x519ea3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 1166 | `0x519ea3` | **INDIRECT** | `(ram, 0x8cc53c, 4)` | `(ram, 0x8cc53c, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1167 | `0x519ea3` | **INDIRECT** | `(ram, 0x8cc540, 4)` | `(ram, 0x8cc540, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1168 | `0x519ea3` | **INDIRECT** | `(ram, 0x8cc600, 4)` | `(ram, 0x8cc600, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1169 | `0x519ea3` | **INDIRECT** | `(ram, 0x8cc608, 4)` | `(ram, 0x8cc608, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1170 | `0x519ea3` | **INDIRECT** | `(ram, 0x8ccd18, 4)` | `(ram, 0x8ccd18, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1171 | `0x519ea3` | **INDIRECT** | `(ram, 0x8ccd1c, 4)` | `(ram, 0x8ccd1c, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1172 | `0x519ea3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1173 | `0x519ea3` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1174 | `0x519ea3` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1175 | `0x519ea3` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1176 | `0x519ea3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1177 | `0x519ea3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000aed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1178 | `0x519ea6` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000039e, 4), (const, 0x3b03126f, 4)` | Floating-point less-than |
| | | | | | |
| 1179 | `0x519eb1` | **CBRANCH** | `` | `(ram, 0x519ebb, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1180 | `0x519eb5` | **COPY** | `(unique, 0x1000039a, 4)` | `(const, 0x3b03126f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1181 | `0x519ebb` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffff40, 4)` | P-code operation |
| 1182 | `0x519ebb` | **MULTIEQUAL** | `(unique, 0x10000396, 4)` | `(unique, 0x1000039e, 4), (unique, 0x1000039a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1183 | `0x519ebf` | **INT_ADD** | `(unique, 0x10000af1, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 1184 | `0x519ebf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1185 | `0x519ebf` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1186 | `0x519ebf` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 1187 | `0x519ebf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000af1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1188 | `0x519ec5` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffff3c, 4)` | P-code operation |
| | | | | | |
| 1189 | `0x519ec9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1190 | `0x519ec9` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1191 | `0x519ec9` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 1192 | `0x519ecb` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 1193 | `0x519ecf` | **CALLOTHER** | `(unique, 0x10000af5, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 1194 | `0x519ecf` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x10000af5, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1195 | `0x519ed1` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x3fc90fdb, 4)` | P-code operation |
| 1196 | `0x519ed1` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 1197 | `0x519ed7` | **INT_ADD** | `(unique, 0x10000aff, 4)` | `(register, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 1198 | `0x519ed7` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 1199 | `0x519ed7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 1200 | `0x519ed7` | **INDIRECT** | `(ram, 0x8cc53c, 4)` | `(ram, 0x8cc53c, 4), (const, 0xa14, 4)` | Indirect effect: value implicitly modified thro... |
| 1201 | `0x519ed7` | **INDIRECT** | `(ram, 0x8cc540, 4)` | `(ram, 0x8cc540, 4), (const, 0xa14, 4)` | Indirect effect: value implicitly modified thro... |
| 1202 | `0x519ed7` | **INDIRECT** | `(ram, 0x8cc600, 4)` | `(ram, 0x8cc600, 4), (const, 0xa14, 4)` | Indirect effect: value implicitly modified thro... |
| 1203 | `0x519ed7` | **INDIRECT** | `(ram, 0x8cc608, 4)` | `(ram, 0x8cc608, 4), (const, 0xa14, 4)` | Indirect effect: value implicitly modified thro... |
| 1204 | `0x519ed7` | **INDIRECT** | `(ram, 0x8ccd18, 4)` | `(ram, 0x8ccd18, 4), (const, 0xa14, 4)` | Indirect effect: value implicitly modified thro... |
| 1205 | `0x519ed7` | **INDIRECT** | `(ram, 0x8ccd1c, 4)` | `(ram, 0x8ccd1c, 4), (const, 0xa14, 4)` | Indirect effect: value implicitly modified thro... |
| 1206 | `0x519ed7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa14, 4)` | Indirect effect: value implicitly modified thro... |
| 1207 | `0x519ed7` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0xa14, 4)` | Indirect effect: value implicitly modified thro... |
| 1208 | `0x519ed7` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xa14, 4)` | Indirect effect: value implicitly modified thro... |
| 1209 | `0x519ed7` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0xa14, 4)` | Indirect effect: value implicitly modified thro... |
| 1210 | `0x519ed7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa14, 4)` | Indirect effect: value implicitly modified thro... |
| 1211 | `0x519ed7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000aff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1212 | `0x519ee3` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x1000030a, 4), (unique, 0x10000396, 4)` | Floating-point less-than |
| | | | | | |
| 1213 | `0x519ee6` | **CBRANCH** | `` | `(ram, 0x519eee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1214 | `0x519ee6` | **COPY** | `(unique, 0x1000093c, 4)` | `(unique, 0x1000030a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1215 | `0x519ee8` | **FLOAT_DIV** | `(unique, 0x10000376, 4)` | `(unique, 0xa900, 4), (unique, 0x10000396, 4)` | Floating-point division |
| | | | | | |
| 1216 | `0x519eee` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000396, 4), (unique, 0x100002fe, 4)` | Floating-point less-than |
| | | | | | |
| 1217 | `0x519ef7` | **CBRANCH** | `` | `(ram, 0x519f17, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 1218 | `0x519ef7` | **COPY** | `(unique, 0x10000938, 4)` | `(unique, 0x100002fe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1219 | `0x519efd` | **MULTIEQUAL** | `(unique, 0xa900, 4)` | `(unique, 0x10000938, 4), (unique, 0x1000093c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1220 | `0x519f01` | **FLOAT_MULT** | `(unique, 0x10000366, 4)` | `(unique, 0x100003ba, 4), (unique, 0x10000376, 4)` | Floating-point multiplication |
| | | | | | |
| 1221 | `0x519f03` | **FLOAT_ADD** | `(unique, 0x1000036a, 4)` | `(unique, 0x10000366, 4), (stack, 0xffffffffffffff3c, 4)` | Floating-point addition |
| | | | | | |
| 1222 | `0x519f07` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 1223 | `0x519f07` | **INDIRECT** | `(ram, 0x8cc53c, 4)` | `(ram, 0x8cc53c, 4), (const, 0xa5b, 4)` | Indirect effect: value implicitly modified thro... |
| 1224 | `0x519f07` | **INDIRECT** | `(ram, 0x8cc540, 4)` | `(ram, 0x8cc540, 4), (const, 0xa5b, 4)` | Indirect effect: value implicitly modified thro... |
| 1225 | `0x519f07` | **INDIRECT** | `(ram, 0x8cc600, 4)` | `(ram, 0x8cc600, 4), (const, 0xa5b, 4)` | Indirect effect: value implicitly modified thro... |
| 1226 | `0x519f07` | **INDIRECT** | `(ram, 0x8cc608, 4)` | `(ram, 0x8cc608, 4), (const, 0xa5b, 4)` | Indirect effect: value implicitly modified thro... |
| 1227 | `0x519f07` | **INDIRECT** | `(ram, 0x8ccd18, 4)` | `(ram, 0x8ccd18, 4), (const, 0xa5b, 4)` | Indirect effect: value implicitly modified thro... |
| 1228 | `0x519f07` | **INDIRECT** | `(ram, 0x8ccd1c, 4)` | `(ram, 0x8ccd1c, 4), (const, 0xa5b, 4)` | Indirect effect: value implicitly modified thro... |
| 1229 | `0x519f07` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa5b, 4)` | Indirect effect: value implicitly modified thro... |
| 1230 | `0x519f07` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0xa5b, 4)` | Indirect effect: value implicitly modified thro... |
| 1231 | `0x519f07` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xa5b, 4)` | Indirect effect: value implicitly modified thro... |
| 1232 | `0x519f07` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0xa5b, 4)` | Indirect effect: value implicitly modified thro... |
| 1233 | `0x519f07` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa5b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1234 | `0x519f09` | **FLOAT_MULT** | `(unique, 0x10000352, 4)` | `(unique, 0x10000376, 4), (unique, 0x10000316, 4)` | Floating-point multiplication |
| | | | | | |
| 1235 | `0x519f0b` | **FLOAT_ADD** | `(unique, 0x10000356, 4)` | `(unique, 0x10000352, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point addition |
| | | | | | |
| 1236 | `0x519f0f` | **INT_ADD** | `(unique, 0x10000b03, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 1237 | `0x519f0f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 1238 | `0x519f0f` | **INDIRECT** | `(ram, 0x8cc53c, 4)` | `(ram, 0x8cc53c, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified thro... |
| 1239 | `0x519f0f` | **INDIRECT** | `(ram, 0x8cc540, 4)` | `(ram, 0x8cc540, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified thro... |
| 1240 | `0x519f0f` | **INDIRECT** | `(ram, 0x8cc600, 4)` | `(ram, 0x8cc600, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified thro... |
| 1241 | `0x519f0f` | **INDIRECT** | `(ram, 0x8cc608, 4)` | `(ram, 0x8cc608, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified thro... |
| 1242 | `0x519f0f` | **INDIRECT** | `(ram, 0x8ccd18, 4)` | `(ram, 0x8ccd18, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified thro... |
| 1243 | `0x519f0f` | **INDIRECT** | `(ram, 0x8ccd1c, 4)` | `(ram, 0x8ccd1c, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified thro... |
| 1244 | `0x519f0f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified thro... |
| 1245 | `0x519f0f` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified thro... |
| 1246 | `0x519f0f` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified thro... |
| 1247 | `0x519f0f` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified thro... |
| 1248 | `0x519f0f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified thro... |
| 1249 | `0x519f0f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b03, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1250 | `0x519f15` | **BRANCH** | `` | `(ram, 0x519f19, 1)` | Unconditional jump to target address |
| | | | | | |
| 1251 | `0x519f19` | **MULTIEQUAL** | `(ram, 0x8cc53c, 4)` | `(ram, 0x8cc53c, 4), (ram, 0x8cc53c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1252 | `0x519f19` | **MULTIEQUAL** | `(ram, 0x8cc540, 4)` | `(ram, 0x8cc540, 4), (ram, 0x8cc540, 4)` | SSA phi-node: merge values from multiple contro... |
| 1253 | `0x519f19` | **MULTIEQUAL** | `(ram, 0x8cc600, 4)` | `(ram, 0x8cc600, 4), (ram, 0x8cc600, 4)` | SSA phi-node: merge values from multiple contro... |
| 1254 | `0x519f19` | **MULTIEQUAL** | `(ram, 0x8cc608, 4)` | `(ram, 0x8cc608, 4), (ram, 0x8cc608, 4)` | SSA phi-node: merge values from multiple contro... |
| 1255 | `0x519f19` | **MULTIEQUAL** | `(ram, 0x8ccd18, 4)` | `(ram, 0x8ccd18, 4), (ram, 0x8ccd18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1256 | `0x519f19` | **MULTIEQUAL** | `(ram, 0x8ccd1c, 4)` | `(ram, 0x8ccd1c, 4), (ram, 0x8ccd1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1257 | `0x519f19` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1258 | `0x519f19` | **MULTIEQUAL** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 1259 | `0x519f19` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4)` | SSA phi-node: merge values from multiple contro... |
| 1260 | `0x519f19` | **MULTIEQUAL** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (ram, 0xc3efa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1261 | `0x519f19` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1262 | `0x519f1b` | **INT_ADD** | `(unique, 0x10000b07, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 1263 | `0x519f1b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1264 | `0x519f1b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b07, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1265 | `0x519f1e` | **INT_ADD** | `(unique, 0x10000b0b, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 1266 | `0x519f1e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1267 | `0x519f1e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b0b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1268 | `0x519f21` | **INT_ADD** | `(unique, 0x10000b0f, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 1269 | `0x519f21` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1270 | `0x519f21` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b0f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1271 | `0x519f26` | **FLOAT_MULT** | `(unique, 0x1000041e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 1272 | `0x519f2a` | **FLOAT_MULT** | `(unique, 0x10000432, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 1273 | `0x519f2c` | **FLOAT_ADD** | `(unique, 0x10000416, 4)` | `(unique, 0x10000432, 4), (unique, 0x1000041e, 4)` | Floating-point addition |
| | | | | | |
| 1274 | `0x519f30` | **FLOAT_MULT** | `(unique, 0x100003fe, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 1275 | `0x519f32` | **FLOAT_ADD** | `(unique, 0x10000402, 4)` | `(unique, 0x100003fe, 4), (unique, 0x10000416, 4)` | Floating-point addition |
| | | | | | |
| 1276 | `0x519f40` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x38d1b717, 4), (unique, 0x10000402, 4)` | Floating-point less-than |
| | | | | | |
| 1277 | `0x519f45` | **CBRANCH** | `` | `(ram, 0x519ff8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1278 | `0x519f4b` | **INT_ADD** | `(unique, 0x10000b13, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 1279 | `0x519f4b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1280 | `0x519f4b` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1281 | `0x519f4b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b13, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1282 | `0x519f4e` | **INT_ADD** | `(unique, 0x10000b17, 4)` | `(unique, 0x17200, 4), (const, 0x594, 4)` | Integer addition |
| 1283 | `0x519f4e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1284 | `0x519f4e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b17, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1285 | `0x519f54` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1286 | `0x519f57` | **INT_ADD** | `(unique, 0x10000b1b, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 1287 | `0x519f57` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1288 | `0x519f57` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1289 | `0x519f57` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b1b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1290 | `0x519f5c` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 1291 | `0x519f60` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 1292 | `0x519f62` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 1293 | `0x519f68` | **FLOAT_SQRT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10)` | Floating-point square root |
| | | | | | |
| 1294 | `0x519f6a` | **INT_ADD** | `(unique, 0x10000b1f, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 1295 | `0x519f6a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1296 | `0x519f6a` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1297 | `0x519f6a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b1f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1298 | `0x519f6f` | **CALLOTHER** | `(unique, 0x10000b23, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 1299 | `0x519f6f` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x10000b23, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1300 | `0x519f71` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x40a00000, 4)` | P-code operation |
| | | | | | |
| 1301 | `0x519f77` | **CBRANCH** | `` | `(ram, 0x519f81, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1302 | `0x519f7b` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x40400000, 4)` | P-code operation |
| | | | | | |
| 1303 | `0x519f81` | **INT_ADD** | `(unique, 0x10000b2d, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 1304 | `0x519f81` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1305 | `0x519f81` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1306 | `0x519f81` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 1307 | `0x519f81` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b2d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1308 | `0x519f84` | **INT_ADD** | `(unique, 0x10000b31, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 1309 | `0x519f84` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1310 | `0x519f84` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1311 | `0x519f84` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b31, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1312 | `0x519f87` | **INT_ADD** | `(unique, 0x10000b35, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 1313 | `0x519f87` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1314 | `0x519f87` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1315 | `0x519f87` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b35, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1316 | `0x519f8c` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 1317 | `0x519f90` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 1318 | `0x519f92` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 1319 | `0x519f96` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 1320 | `0x519f98` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point addition |
| | | | | | |
| 1321 | `0x519fa0` | **FLOAT_SQRT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10)` | Floating-point square root |
| | | | | | |
| 1322 | `0x519fa2` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x3c23d70a, 4)` | P-code operation |
| 1323 | `0x519fa2` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 1324 | `0x519fa8` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 1325 | `0x519faa` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 1326 | `0x519fb0` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point less-than |
| | | | | | |
| 1327 | `0x519fb7` | **CBRANCH** | `` | `(ram, 0x519fc1, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1328 | `0x519fbb` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 1329 | `0x519fc1` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point multiplication |
| 1330 | `0x519fc1` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1331 | `0x519fc3` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0xffffffffffffff54, 4)` | P-code operation |
| 1332 | `0x519fc3` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 1333 | `0x519fc7` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1334 | `0x519fd7` | **CALL** | `(unique, 0x10000b39, 10)` | `(ram, 0x822130, 8)` | Direct function call |
| 1335 | `0x519fd7` | **INDIRECT** | `(ram, 0x8cc53c, 4)` | `(ram, 0x8cc53c, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| 1336 | `0x519fd7` | **INDIRECT** | `(ram, 0x8cc540, 4)` | `(ram, 0x8cc540, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| 1337 | `0x519fd7` | **INDIRECT** | `(ram, 0x8cc600, 4)` | `(ram, 0x8cc600, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| 1338 | `0x519fd7` | **INDIRECT** | `(ram, 0x8cc608, 4)` | `(ram, 0x8cc608, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| 1339 | `0x519fd7` | **INDIRECT** | `(ram, 0x8ccd18, 4)` | `(ram, 0x8ccd18, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| 1340 | `0x519fd7` | **INDIRECT** | `(ram, 0x8ccd1c, 4)` | `(ram, 0x8ccd1c, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| 1341 | `0x519fd7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| 1342 | `0x519fd7` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| 1343 | `0x519fd7` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| 1344 | `0x519fd7` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| 1345 | `0x519fd7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| 1346 | `0x519fd7` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| 1347 | `0x519fd7` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| 1348 | `0x519fd7` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| 1349 | `0x519fd7` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| 1350 | `0x519fd7` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| 1351 | `0x519fd7` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| 1352 | `0x519fd7` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0xa900, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| 1353 | `0x519fd7` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| 1354 | `0x519fd7` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x100003ba, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| 1355 | `0x519fd7` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| 1356 | `0x519fd7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| 1357 | `0x519fd7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| 1358 | `0x519fd7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| 1359 | `0x519fd7` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000b39, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1360 | `0x519fdc` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 1361 | `0x519fe2` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 1362 | `0x519fe4` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0xffffffffffffff54, 4)` | P-code operation |
| 1363 | `0x519fe4` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1364 | `0x519fea` | **INT_ADD** | `(unique, 0x10000b43, 4)` | `(register, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 1365 | `0x519fea` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1366 | `0x519fea` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1367 | `0x519fea` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 1368 | `0x519fea` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b43, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1369 | `0x519ff0` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 1370 | `0x519ff2` | **INT_ADD** | `(unique, 0x10000b47, 4)` | `(register, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 1371 | `0x519ff2` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| 1372 | `0x519ff2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 1373 | `0x519ff2` | **INDIRECT** | `(ram, 0x8cc53c, 4)` | `(ram, 0x8cc53c, 4), (const, 0xcd2, 4)` | Indirect effect: value implicitly modified thro... |
| 1374 | `0x519ff2` | **INDIRECT** | `(ram, 0x8cc540, 4)` | `(ram, 0x8cc540, 4), (const, 0xcd2, 4)` | Indirect effect: value implicitly modified thro... |
| 1375 | `0x519ff2` | **INDIRECT** | `(ram, 0x8cc600, 4)` | `(ram, 0x8cc600, 4), (const, 0xcd2, 4)` | Indirect effect: value implicitly modified thro... |
| 1376 | `0x519ff2` | **INDIRECT** | `(ram, 0x8cc608, 4)` | `(ram, 0x8cc608, 4), (const, 0xcd2, 4)` | Indirect effect: value implicitly modified thro... |
| 1377 | `0x519ff2` | **INDIRECT** | `(ram, 0x8ccd18, 4)` | `(ram, 0x8ccd18, 4), (const, 0xcd2, 4)` | Indirect effect: value implicitly modified thro... |
| 1378 | `0x519ff2` | **INDIRECT** | `(ram, 0x8ccd1c, 4)` | `(ram, 0x8ccd1c, 4), (const, 0xcd2, 4)` | Indirect effect: value implicitly modified thro... |
| 1379 | `0x519ff2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xcd2, 4)` | Indirect effect: value implicitly modified thro... |
| 1380 | `0x519ff2` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0xcd2, 4)` | Indirect effect: value implicitly modified thro... |
| 1381 | `0x519ff2` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xcd2, 4)` | Indirect effect: value implicitly modified thro... |
| 1382 | `0x519ff2` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0xcd2, 4)` | Indirect effect: value implicitly modified thro... |
| 1383 | `0x519ff2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcd2, 4)` | Indirect effect: value implicitly modified thro... |
| 1384 | `0x519ff2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b47, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1385 | `0x519ff8` | **MULTIEQUAL** | `(ram, 0x8cc53c, 4)` | `(ram, 0x8cc53c, 4), (ram, 0x8cc53c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1386 | `0x519ff8` | **MULTIEQUAL** | `(ram, 0x8cc540, 4)` | `(ram, 0x8cc540, 4), (ram, 0x8cc540, 4)` | SSA phi-node: merge values from multiple contro... |
| 1387 | `0x519ff8` | **MULTIEQUAL** | `(ram, 0x8cc600, 4)` | `(ram, 0x8cc600, 4), (ram, 0x8cc600, 4)` | SSA phi-node: merge values from multiple contro... |
| 1388 | `0x519ff8` | **MULTIEQUAL** | `(ram, 0x8cc608, 4)` | `(ram, 0x8cc608, 4), (ram, 0x8cc608, 4)` | SSA phi-node: merge values from multiple contro... |
| 1389 | `0x519ff8` | **MULTIEQUAL** | `(ram, 0x8ccd18, 4)` | `(ram, 0x8ccd18, 4), (ram, 0x8ccd18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1390 | `0x519ff8` | **MULTIEQUAL** | `(ram, 0x8ccd1c, 4)` | `(ram, 0x8ccd1c, 4), (ram, 0x8ccd1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1391 | `0x519ff8` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1392 | `0x519ff8` | **MULTIEQUAL** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 1393 | `0x519ff8` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4)` | SSA phi-node: merge values from multiple contro... |
| 1394 | `0x519ff8` | **MULTIEQUAL** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (ram, 0xc3efa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1395 | `0x519ff8` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1396 | `0x519ff8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1397 | `0x519ff8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1398 | `0x519ff8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1399 | `0x519ff8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1400 | `0x519ff8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1401 | `0x519ff8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1402 | `0x519ff8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1403 | `0x519ff8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1404 | `0x519ff8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x100003ba, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1405 | `0x519ff8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1406 | `0x519ff8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1407 | `0x519ff8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1408 | `0x519ff8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1409 | `0x51a003` | **COPY** | `(stack, 0xffffffffffffff30, 4)` | `(const, 0x3f060a92, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1410 | `0x51a007` | **INT_ADD** | `(unique, 0x10000b4b, 4)` | `(unique, 0x17200, 4), (const, 0x594, 4)` | Integer addition |
| 1411 | `0x51a007` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1412 | `0x51a007` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 1413 | `0x51a007` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b4b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1414 | `0x51a00e` | **CBRANCH** | `` | `(ram, 0x51a022, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1415 | `0x51a01e` | **COPY** | `(stack, 0xffffffffffffff30, 4)` | `(const, 0x3e32b8c3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1416 | `0x51a022` | **INT_ADD** | `(unique, 0x10000b4f, 4)` | `(register, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 1417 | `0x51a022` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1418 | `0x51a022` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1419 | `0x51a022` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b4f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1420 | `0x51a02a` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(const, 0xbf860a92, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1421 | `0x51a02d` | **CBRANCH** | `` | `(ram, 0x51a037, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1422 | `0x51a02f` | **INT_ADD** | `(unique, 0x10000b5b, 4)` | `(register, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 1423 | `0x51a02f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xbf860a9...` | Store value to memory address |
| 1424 | `0x51a02f` | **INDIRECT** | `(ram, 0x8cc53c, 4)` | `(ram, 0x8cc53c, 4), (const, 0xd35, 4)` | Indirect effect: value implicitly modified thro... |
| 1425 | `0x51a02f` | **INDIRECT** | `(ram, 0x8cc540, 4)` | `(ram, 0x8cc540, 4), (const, 0xd35, 4)` | Indirect effect: value implicitly modified thro... |
| 1426 | `0x51a02f` | **INDIRECT** | `(ram, 0x8cc600, 4)` | `(ram, 0x8cc600, 4), (const, 0xd35, 4)` | Indirect effect: value implicitly modified thro... |
| 1427 | `0x51a02f` | **INDIRECT** | `(ram, 0x8cc608, 4)` | `(ram, 0x8cc608, 4), (const, 0xd35, 4)` | Indirect effect: value implicitly modified thro... |
| 1428 | `0x51a02f` | **INDIRECT** | `(ram, 0x8ccd18, 4)` | `(ram, 0x8ccd18, 4), (const, 0xd35, 4)` | Indirect effect: value implicitly modified thro... |
| 1429 | `0x51a02f` | **INDIRECT** | `(ram, 0x8ccd1c, 4)` | `(ram, 0x8ccd1c, 4), (const, 0xd35, 4)` | Indirect effect: value implicitly modified thro... |
| 1430 | `0x51a02f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd35, 4)` | Indirect effect: value implicitly modified thro... |
| 1431 | `0x51a02f` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0xd35, 4)` | Indirect effect: value implicitly modified thro... |
| 1432 | `0x51a02f` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xd35, 4)` | Indirect effect: value implicitly modified thro... |
| 1433 | `0x51a02f` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0xd35, 4)` | Indirect effect: value implicitly modified thro... |
| 1434 | `0x51a02f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd35, 4)` | Indirect effect: value implicitly modified thro... |
| 1435 | `0x51a02f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b5b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1436 | `0x51a035` | **BRANCH** | `` | `(ram, 0x51a054, 1)` | Unconditional jump to target address |
| | | | | | |
| 1437 | `0x51a039` | **INT_ADD** | `(unique, 0x10000b53, 4)` | `(register, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 1438 | `0x51a039` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1439 | `0x51a039` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b53, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1440 | `0x51a045` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff30, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 1441 | `0x51a048` | **CBRANCH** | `` | `(ram, 0x51a054, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1442 | `0x51a04e` | **INT_ADD** | `(unique, 0x10000b57, 4)` | `(register, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 1443 | `0x51a04e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1444 | `0x51a04e` | **INDIRECT** | `(ram, 0x8cc53c, 4)` | `(ram, 0x8cc53c, 4), (const, 0x12a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1445 | `0x51a04e` | **INDIRECT** | `(ram, 0x8cc540, 4)` | `(ram, 0x8cc540, 4), (const, 0x12a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1446 | `0x51a04e` | **INDIRECT** | `(ram, 0x8cc600, 4)` | `(ram, 0x8cc600, 4), (const, 0x12a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1447 | `0x51a04e` | **INDIRECT** | `(ram, 0x8cc608, 4)` | `(ram, 0x8cc608, 4), (const, 0x12a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1448 | `0x51a04e` | **INDIRECT** | `(ram, 0x8ccd18, 4)` | `(ram, 0x8ccd18, 4), (const, 0x12a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1449 | `0x51a04e` | **INDIRECT** | `(ram, 0x8ccd1c, 4)` | `(ram, 0x8ccd1c, 4), (const, 0x12a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1450 | `0x51a04e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x12a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1451 | `0x51a04e` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x12a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1452 | `0x51a04e` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x12a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1453 | `0x51a04e` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x12a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1454 | `0x51a04e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1455 | `0x51a04e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b57, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1456 | `0x51a054` | **INT_ADD** | `(unique, 0x10000b5f, 4)` | `(register, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 1457 | `0x51a054` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1458 | `0x51a054` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1459 | `0x51a054` | **MULTIEQUAL** | `(ram, 0x8cc53c, 4)` | `(ram, 0x8cc53c, 4), (ram, 0x8cc53c, 4), (ram, 0x8cc53c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1460 | `0x51a054` | **MULTIEQUAL** | `(ram, 0x8cc540, 4)` | `(ram, 0x8cc540, 4), (ram, 0x8cc540, 4), (ram, 0x8cc540, 4)` | SSA phi-node: merge values from multiple contro... |
| 1461 | `0x51a054` | **MULTIEQUAL** | `(ram, 0x8cc600, 4)` | `(ram, 0x8cc600, 4), (ram, 0x8cc600, 4), (ram, 0x8cc600, 4)` | SSA phi-node: merge values from multiple contro... |
| 1462 | `0x51a054` | **MULTIEQUAL** | `(ram, 0x8cc608, 4)` | `(ram, 0x8cc608, 4), (ram, 0x8cc608, 4), (ram, 0x8cc608, 4)` | SSA phi-node: merge values from multiple contro... |
| 1463 | `0x51a054` | **MULTIEQUAL** | `(ram, 0x8ccd18, 4)` | `(ram, 0x8ccd18, 4), (ram, 0x8ccd18, 4), (ram, 0x8ccd18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1464 | `0x51a054` | **MULTIEQUAL** | `(ram, 0x8ccd1c, 4)` | `(ram, 0x8ccd1c, 4), (ram, 0x8ccd1c, 4), (ram, 0x8ccd1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1465 | `0x51a054` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1466 | `0x51a054` | **MULTIEQUAL** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 1467 | `0x51a054` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4)` | SSA phi-node: merge values from multiple contro... |
| 1468 | `0x51a054` | **MULTIEQUAL** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (ram, 0xc3efa4, 4), (ram, 0xc3efa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1469 | `0x51a054` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1470 | `0x51a054` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b5f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1471 | `0x51a05e` | **CALLOTHER** | `(unique, 0x10000b63, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 1472 | `0x51a05e` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000b63, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1473 | `0x51a061` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1474 | `0x51a068` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x1000030a, 4)` | P-code operation |
| 1475 | `0x51a068` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1476 | `0x51a06c` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(stack, 0xffffffffffffff44, 4)` | P-code operation |
| 1477 | `0x51a06c` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 1478 | `0x51a070` | **INT_ADD** | `(unique, 0x10000b6d, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 1479 | `0x51a070` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 1480 | `0x51a070` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 1481 | `0x51a070` | **INDIRECT** | `(ram, 0x8cc53c, 4)` | `(ram, 0x8cc53c, 4), (const, 0xd66, 4)` | Indirect effect: value implicitly modified thro... |
| 1482 | `0x51a070` | **INDIRECT** | `(ram, 0x8cc540, 4)` | `(ram, 0x8cc540, 4), (const, 0xd66, 4)` | Indirect effect: value implicitly modified thro... |
| 1483 | `0x51a070` | **INDIRECT** | `(ram, 0x8cc600, 4)` | `(ram, 0x8cc600, 4), (const, 0xd66, 4)` | Indirect effect: value implicitly modified thro... |
| 1484 | `0x51a070` | **INDIRECT** | `(ram, 0x8cc608, 4)` | `(ram, 0x8cc608, 4), (const, 0xd66, 4)` | Indirect effect: value implicitly modified thro... |
| 1485 | `0x51a070` | **INDIRECT** | `(ram, 0x8ccd18, 4)` | `(ram, 0x8ccd18, 4), (const, 0xd66, 4)` | Indirect effect: value implicitly modified thro... |
| 1486 | `0x51a070` | **INDIRECT** | `(ram, 0x8ccd1c, 4)` | `(ram, 0x8ccd1c, 4), (const, 0xd66, 4)` | Indirect effect: value implicitly modified thro... |
| 1487 | `0x51a070` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd66, 4)` | Indirect effect: value implicitly modified thro... |
| 1488 | `0x51a070` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0xd66, 4)` | Indirect effect: value implicitly modified thro... |
| 1489 | `0x51a070` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xd66, 4)` | Indirect effect: value implicitly modified thro... |
| 1490 | `0x51a070` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0xd66, 4)` | Indirect effect: value implicitly modified thro... |
| 1491 | `0x51a070` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd66, 4)` | Indirect effect: value implicitly modified thro... |
| 1492 | `0x51a070` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b6d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1493 | `0x51a076` | **CALL** | `` | `(ram, 0x50a4f0, 8), (unique, 0x7600, 4), (stack, 0xffffff...` | Direct function call |
| 1494 | `0x51a076` | **INDIRECT** | `(ram, 0x8cc53c, 4)` | `(ram, 0x8cc53c, 4), (const, 0xd70, 4)` | Indirect effect: value implicitly modified thro... |
| 1495 | `0x51a076` | **INDIRECT** | `(ram, 0x8cc540, 4)` | `(ram, 0x8cc540, 4), (const, 0xd70, 4)` | Indirect effect: value implicitly modified thro... |
| 1496 | `0x51a076` | **INDIRECT** | `(ram, 0x8cc600, 4)` | `(ram, 0x8cc600, 4), (const, 0xd70, 4)` | Indirect effect: value implicitly modified thro... |
| 1497 | `0x51a076` | **INDIRECT** | `(ram, 0x8cc608, 4)` | `(ram, 0x8cc608, 4), (const, 0xd70, 4)` | Indirect effect: value implicitly modified thro... |
| 1498 | `0x51a076` | **INDIRECT** | `(ram, 0x8ccd18, 4)` | `(ram, 0x8ccd18, 4), (const, 0xd70, 4)` | Indirect effect: value implicitly modified thro... |
| 1499 | `0x51a076` | **INDIRECT** | `(ram, 0x8ccd1c, 4)` | `(ram, 0x8ccd1c, 4), (const, 0xd70, 4)` | Indirect effect: value implicitly modified thro... |
| 1500 | `0x51a076` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd70, 4)` | Indirect effect: value implicitly modified thro... |
| 1501 | `0x51a076` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0xd70, 4)` | Indirect effect: value implicitly modified thro... |
| 1502 | `0x51a076` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xd70, 4)` | Indirect effect: value implicitly modified thro... |
| 1503 | `0x51a076` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0xd70, 4)` | Indirect effect: value implicitly modified thro... |
| 1504 | `0x51a076` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd70, 4)` | Indirect effect: value implicitly modified thro... |
| 1505 | `0x51a076` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xd70, 4)` | Indirect effect: value implicitly modified thro... |
| 1506 | `0x51a076` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xd70, 4)` | Indirect effect: value implicitly modified thro... |
| 1507 | `0x51a076` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xd70, 4)` | Indirect effect: value implicitly modified thro... |
| 1508 | `0x51a076` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xd70, 4)` | Indirect effect: value implicitly modified thro... |
| 1509 | `0x51a076` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xd70, 4)` | Indirect effect: value implicitly modified thro... |
| 1510 | `0x51a076` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xd70, 4)` | Indirect effect: value implicitly modified thro... |
| 1511 | `0x51a076` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xd70, 4)` | Indirect effect: value implicitly modified thro... |
| 1512 | `0x51a076` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xd70, 4)` | Indirect effect: value implicitly modified thro... |
| 1513 | `0x51a076` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xd70, 4)` | Indirect effect: value implicitly modified thro... |
| 1514 | `0x51a076` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xd70, 4)` | Indirect effect: value implicitly modified thro... |
| 1515 | `0x51a076` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd70, 4)` | Indirect effect: value implicitly modified thro... |
| 1516 | `0x51a076` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd70, 4)` | Indirect effect: value implicitly modified thro... |
| 1517 | `0x51a076` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd70, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1518 | `0x51a07f` | **INT_ADD** | `(unique, 0x10000b71, 4)` | `(register, 0x4, 4), (const, 0x148, 4)` | Integer addition |
| 1519 | `0x51a07f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b71, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1520 | `0x51a087` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1521 | `0x51a087` | **INDIRECT** | `(ram, 0x8cc53c, 4)` | `(ram, 0x8cc53c, 4), (const, 0xd78, 4)` | Indirect effect: value implicitly modified thro... |
| 1522 | `0x51a087` | **INDIRECT** | `(ram, 0x8cc540, 4)` | `(ram, 0x8cc540, 4), (const, 0xd78, 4)` | Indirect effect: value implicitly modified thro... |
| 1523 | `0x51a087` | **INDIRECT** | `(ram, 0x8cc600, 4)` | `(ram, 0x8cc600, 4), (const, 0xd78, 4)` | Indirect effect: value implicitly modified thro... |
| 1524 | `0x51a087` | **INDIRECT** | `(ram, 0x8cc608, 4)` | `(ram, 0x8cc608, 4), (const, 0xd78, 4)` | Indirect effect: value implicitly modified thro... |
| 1525 | `0x51a087` | **INDIRECT** | `(ram, 0x8ccd18, 4)` | `(ram, 0x8ccd18, 4), (const, 0xd78, 4)` | Indirect effect: value implicitly modified thro... |
| 1526 | `0x51a087` | **INDIRECT** | `(ram, 0x8ccd1c, 4)` | `(ram, 0x8ccd1c, 4), (const, 0xd78, 4)` | Indirect effect: value implicitly modified thro... |
| 1527 | `0x51a087` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd78, 4)` | Indirect effect: value implicitly modified thro... |
| 1528 | `0x51a087` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0xd78, 4)` | Indirect effect: value implicitly modified thro... |
| 1529 | `0x51a087` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xd78, 4)` | Indirect effect: value implicitly modified thro... |
| 1530 | `0x51a087` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0xd78, 4)` | Indirect effect: value implicitly modified thro... |
| 1531 | `0x51a087` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd78, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1532 | `0x51a08d` | **INT_ADD** | `(unique, 0x10000b75, 4)` | `(register, 0x4, 4), (const, 0x14c, 4)` | Integer addition |
| 1533 | `0x51a08d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1534 | `0x51a08d` | **INDIRECT** | `(ram, 0x8cc53c, 4)` | `(ram, 0x8cc53c, 4), (const, 0xd7e, 4)` | Indirect effect: value implicitly modified thro... |
| 1535 | `0x51a08d` | **INDIRECT** | `(ram, 0x8cc540, 4)` | `(ram, 0x8cc540, 4), (const, 0xd7e, 4)` | Indirect effect: value implicitly modified thro... |
| 1536 | `0x51a08d` | **INDIRECT** | `(ram, 0x8cc600, 4)` | `(ram, 0x8cc600, 4), (const, 0xd7e, 4)` | Indirect effect: value implicitly modified thro... |
| 1537 | `0x51a08d` | **INDIRECT** | `(ram, 0x8cc608, 4)` | `(ram, 0x8cc608, 4), (const, 0xd7e, 4)` | Indirect effect: value implicitly modified thro... |
| 1538 | `0x51a08d` | **INDIRECT** | `(ram, 0x8ccd18, 4)` | `(ram, 0x8ccd18, 4), (const, 0xd7e, 4)` | Indirect effect: value implicitly modified thro... |
| 1539 | `0x51a08d` | **INDIRECT** | `(ram, 0x8ccd1c, 4)` | `(ram, 0x8ccd1c, 4), (const, 0xd7e, 4)` | Indirect effect: value implicitly modified thro... |
| 1540 | `0x51a08d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd7e, 4)` | Indirect effect: value implicitly modified thro... |
| 1541 | `0x51a08d` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0xd7e, 4)` | Indirect effect: value implicitly modified thro... |
| 1542 | `0x51a08d` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xd7e, 4)` | Indirect effect: value implicitly modified thro... |
| 1543 | `0x51a08d` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0xd7e, 4)` | Indirect effect: value implicitly modified thro... |
| 1544 | `0x51a08d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd7e, 4)` | Indirect effect: value implicitly modified thro... |
| 1545 | `0x51a08d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b75, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1546 | `0x51a094` | **INT_ADD** | `(unique, 0x10000b79, 4)` | `(register, 0x4, 4), (const, 0x150, 4)` | Integer addition |
| 1547 | `0x51a094` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1548 | `0x51a094` | **INDIRECT** | `(ram, 0x8cc53c, 4)` | `(ram, 0x8cc53c, 4), (const, 0xd84, 4)` | Indirect effect: value implicitly modified thro... |
| 1549 | `0x51a094` | **INDIRECT** | `(ram, 0x8cc540, 4)` | `(ram, 0x8cc540, 4), (const, 0xd84, 4)` | Indirect effect: value implicitly modified thro... |
| 1550 | `0x51a094` | **INDIRECT** | `(ram, 0x8cc600, 4)` | `(ram, 0x8cc600, 4), (const, 0xd84, 4)` | Indirect effect: value implicitly modified thro... |
| 1551 | `0x51a094` | **INDIRECT** | `(ram, 0x8cc608, 4)` | `(ram, 0x8cc608, 4), (const, 0xd84, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_3.md)