_Part 2 of 4_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| | | | | | |
| 751 | `0x51ef91` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 752 | `0x51ef93` | **CBRANCH** | `` | `(ram, 0x51f0e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 753 | `0x51ef99` | **INT_ADD** | `(unique, 0x10001b62, 4)` | `(register, 0x0, 4), (const, 0x428, 4)` | Integer addition |
| 754 | `0x51ef99` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 755 | `0x51ef99` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 756 | `0x51ef99` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 757 | `0x51ef99` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001b62, 4)` | Type cast without changing bit representation |
| | | | | | |
| 758 | `0x51efa0` | **CBRANCH** | `` | `(ram, 0x51f0e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 759 | `0x51efa6` | **INT_ADD** | `(unique, 0x10001b66, 4)` | `(register, 0x0, 4), (const, 0x36, 4)` | Integer addition |
| 760 | `0x51efa6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 761 | `0x51efa6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001b66, 4)` | Type cast without changing bit representation |
| | | | | | |
| 762 | `0x51efa9` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 763 | `0x51efab` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x18, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 764 | `0x51efad` | **CBRANCH** | `` | `(ram, 0x51f0e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 765 | `0x51efb3` | **INT_ADD** | `(unique, 0x10001b6a, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 766 | `0x51efb3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 767 | `0x51efb3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001b6a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 768 | `0x51efb6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 769 | `0x51efb8` | **INT_ADD** | `(unique, 0x10001b6e, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 770 | `0x51efb8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001b6e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 771 | `0x51efbb` | **CBRANCH** | `` | `(ram, 0x51efc0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 772 | `0x51efbd` | **INT_ADD** | `(unique, 0x10001b72, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 773 | `0x51efbd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001b72, 4)` | Type cast without changing bit representation |
| | | | | | |
| 774 | `0x51efc0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 775 | `0x51efca` | **CALL** | `(unique, 0x10001b76, 4)` | `(ram, 0x56e010, 8)` | Direct function call |
| 776 | `0x51efca` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x19c8, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x51efca` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x19c8, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x51efca` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x19c8, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x51efca` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x19c8, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x51efca` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x19c8, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x51efca` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x19c8, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x51efca` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001b76, 4)` | Type cast without changing bit representation |
| | | | | | |
| 783 | `0x51efcf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 784 | `0x51efd1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 785 | `0x51efd1` | **FLOAT_SUB** | `(unique, 0x10000c17, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 786 | `0x51efd3` | **INT_ADD** | `(unique, 0x10001b7a, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 787 | `0x51efd3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 788 | `0x51efd3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001b7a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 789 | `0x51efd9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 790 | `0x51efdf` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 791 | `0x51efe2` | **CBRANCH** | `` | `(ram, 0x51efe7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 792 | `0x51efe4` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 793 | `0x51efe7` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 794 | `0x51eff1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8)` | Direct function call |
| 795 | `0x51eff1` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1a09, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x51eff1` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x1a09, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x51eff1` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x1a09, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x51eff1` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x1a09, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x51eff1` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1a09, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x51eff1` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1a09, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 801 | `0x51eff6` | **INT_ADD** | `(unique, 0x10001b7e, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| 802 | `0x51eff6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 803 | `0x51eff6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001b7e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 804 | `0x51eff9` | **INT_ADD** | `(unique, 0x10001b82, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 805 | `0x51eff9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 806 | `0x51eff9` | **FLOAT_SUB** | `(unique, 0x10000c2f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 807 | `0x51eff9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001b82, 4)` | Type cast without changing bit representation |
| | | | | | |
| 808 | `0x51f01a` | **CALL** | `` | `(ram, 0x56e010, 8)` | Direct function call |
| 809 | `0x51f01a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1a54, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x51f01a` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x1a54, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x51f01a` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x1a54, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x51f01a` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x1a54, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x51f01a` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1a54, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x51f01a` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1a54, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 815 | `0x51f02b` | **CALL** | `` | `(ram, 0x40fe60, 8)` | Direct function call |
| 816 | `0x51f02b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1a68, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x51f02b` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x1a68, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x51f02b` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x1a68, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x51f02b` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x1a68, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x51f02b` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1a68, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x51f02b` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1a68, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 822 | `0x51f035` | **CALL** | `(unique, 0x10001b86, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 823 | `0x51f035` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1a75, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x51f035` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x1a75, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x51f035` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x1a75, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x51f035` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x1a75, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x51f035` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1a75, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x51f035` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1a75, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x51f035` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10001b86, 10)` | Type cast without changing bit representation |
| | | | | | |
| 830 | `0x51f03a` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x41f00000, 4)` | P-code operation |
| 831 | `0x51f03a` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 832 | `0x51f045` | **CBRANCH** | `` | `(ram, 0x51f0e4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 833 | `0x51f04f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8)` | Direct function call |
| 834 | `0x51f04f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1aa5, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x51f04f` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x1aa5, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x51f04f` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x1aa5, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x51f04f` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x1aa5, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x51f04f` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1aa5, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x51f04f` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1aa5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 840 | `0x51f054` | **INT_ADD** | `(unique, 0x10001b90, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 841 | `0x51f054` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 842 | `0x51f054` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001b90, 4)` | Type cast without changing bit representation |
| | | | | | |
| 843 | `0x51f05b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8)` | Direct function call |
| 844 | `0x51f05b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1ab1, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x51f05b` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x1ab1, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x51f05b` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x1ab1, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x51f05b` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x1ab1, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x51f05b` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1ab1, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x51f05b` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1ab1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 850 | `0x51f064` | **INT_ADD** | `(unique, 0x10001b94, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 851 | `0x51f064` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 852 | `0x51f064` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001b94, 4)` | Type cast without changing bit representation |
| | | | | | |
| 853 | `0x51f067` | **INT_ADD** | `(unique, 0x10001b98, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 854 | `0x51f067` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 855 | `0x51f067` | **FLOAT_MULT** | `(unique, 0x10000c73, 4)` | `(unique, 0x10000c2f, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 856 | `0x51f067` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001b98, 4)` | Type cast without changing bit representation |
| | | | | | |
| 857 | `0x51f071` | **INT_ADD** | `(unique, 0x10001b9c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 858 | `0x51f071` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 859 | `0x51f071` | **FLOAT_MULT** | `(unique, 0x10000c87, 4)` | `(unique, 0x10000c17, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 860 | `0x51f071` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001b9c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 861 | `0x51f074` | **FLOAT_ADD** | `(unique, 0x10000c7b, 4)` | `(unique, 0x10000c87, 4), (unique, 0x10000c73, 4)` | Floating-point addition |
| | | | | | |
| 862 | `0x51f076` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x10000c7b, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 863 | `0x51f081` | **CBRANCH** | `` | `(ram, 0x51f0e4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 864 | `0x51f083` | **INT_ADD** | `(unique, 0x10001ba0, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 865 | `0x51f083` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 866 | `0x51f083` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001ba0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 867 | `0x51f08a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8)` | Direct function call |
| 868 | `0x51f08a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1b1d, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x51f08a` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x1b1d, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x51f08a` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x1b1d, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x51f08a` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x1b1d, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x51f08a` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1b1d, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x51f08a` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1b1d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 874 | `0x51f08f` | **INT_ADD** | `(unique, 0x10001ba4, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 875 | `0x51f08f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 876 | `0x51f08f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001ba4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 877 | `0x51f092` | **INT_ADD** | `(unique, 0x10001ba8, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 878 | `0x51f092` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 879 | `0x51f092` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001ba8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 880 | `0x51f099` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8)` | Direct function call |
| 881 | `0x51f099` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1b2c, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x51f099` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x1b2c, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x51f099` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x1b2c, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x51f099` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x1b2c, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x51f099` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1b2c, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x51f099` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1b2c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 887 | `0x51f09e` | **INT_ADD** | `(unique, 0x10001bac, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 888 | `0x51f09e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 889 | `0x51f09e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001bac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 890 | `0x51f0a1` | **INT_ADD** | `(unique, 0x10001bb0, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 891 | `0x51f0a1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 892 | `0x51f0a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001bb0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 893 | `0x51f0a7` | **INT_ADD** | `(unique, 0x10001bb4, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 894 | `0x51f0a7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 895 | `0x51f0a7` | **FLOAT_MULT** | `(unique, 0x10000cb3, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 896 | `0x51f0a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001bb4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 897 | `0x51f0aa` | **INT_ADD** | `(unique, 0x10001bb8, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 898 | `0x51f0aa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 899 | `0x51f0aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001bb8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 900 | `0x51f0ad` | **INT_ADD** | `(unique, 0x10001bbc, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 901 | `0x51f0ad` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 902 | `0x51f0ad` | **FLOAT_MULT** | `(unique, 0x10000cc7, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 903 | `0x51f0ad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001bbc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 904 | `0x51f0b0` | **FLOAT_ADD** | `(unique, 0x10000cbb, 4)` | `(unique, 0x10000cc7, 4), (unique, 0x10000cb3, 4)` | Floating-point addition |
| | | | | | |
| 905 | `0x51f0bd` | **CBRANCH** | `` | `(ram, 0x51f0dc, 1), (unique, 0x1000184a, 1)` | Conditional branch based on boolean condition |
| 906 | `0x51f0bd` | **FLOAT_LESSEQUAL** | `(unique, 0x1000184a, 1)` | `(unique, 0x10000cbb, 4), (const, 0x3f4ccccd, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 907 | `0x51f0ca` | **CALL** | `` | `(ram, 0x50c7c0, 8)` | Direct function call |
| 908 | `0x51f0ca` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1b9f, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x51f0ca` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x1b9f, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x51f0ca` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x1b9f, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x51f0ca` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x1b9f, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x51f0ca` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1b9f, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x51f0ca` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1b9f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 914 | `0x51f0cf` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x50b830, 8)` | Direct function call |
| 915 | `0x51f0cf` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1ba2, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x51f0cf` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x1ba2, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x51f0cf` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x1ba2, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x51f0cf` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x1ba2, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x51f0cf` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1ba2, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x51f0cf` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1ba2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 921 | `0x51f0d4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 922 | `0x51f0d6` | **CBRANCH** | `` | `(ram, 0x520101, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 923 | `0x51f0ec` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (unique, 0x100019ef, 4)` | SSA phi-node: merge values from multiple contro... |
| 924 | `0x51f0ec` | **MULTIEQUAL** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (unique, 0x100019f3, 4)` | SSA phi-node: merge values from multiple contro... |
| 925 | `0x51f0ec` | **MULTIEQUAL** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (unique, 0x100019f7, 4)` | SSA phi-node: merge values from multiple contro... |
| 926 | `0x51f0ec` | **MULTIEQUAL** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (unique, 0x100019fb, 1)` | SSA phi-node: merge values from multiple contro... |
| 927 | `0x51f0ec` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (unique, 0x100019fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 928 | `0x51f0ec` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (unique, 0x10001a00, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 929 | `0x51f0ef` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 930 | `0x51f0ef` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 931 | `0x51f0ef` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 932 | `0x51f0ef` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 933 | `0x51f0ef` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 934 | `0x51f0ef` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 935 | `0x51f0ef` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 936 | `0x51f0ef` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 937 | `0x51f0ef` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 938 | `0x51f0ef` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 939 | `0x51f0ef` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 940 | `0x51f0ef` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 941 | `0x51f0ef` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 942 | `0x51f0ef` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 943 | `0x51f0ef` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 944 | `0x51f0ef` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 945 | `0x51f0ef` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 946 | `0x51f0ef` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 947 | `0x51f0ef` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 948 | `0x51f0ef` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 949 | `0x51f0ef` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 950 | `0x51f0ef` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 951 | `0x51f0ef` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 952 | `0x51f0ef` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 953 | `0x51f0ef` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 954 | `0x51f0ef` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 955 | `0x51f0ef` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 956 | `0x51f0ef` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 957 | `0x51f0ef` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 958 | `0x51f0ef` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 959 | `0x51f0ef` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 960 | `0x51f0ef` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 961 | `0x51f0ef` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 962 | `0x51f0ef` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 963 | `0x51f0ef` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 964 | `0x51f0ef` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 965 | `0x51f0ef` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 966 | `0x51f0ef` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 967 | `0x51f0ef` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 968 | `0x51f0f8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 969 | `0x51f0f8` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 970 | `0x51f0f8` | **COPY** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4)` | Direct copy/assignment of a value |
| 971 | `0x51f0f8` | **COPY** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4)` | Direct copy/assignment of a value |
| 972 | `0x51f0f8` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 973 | `0x51f0f8` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 974 | `0x51f0f8` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 975 | `0x51f0f8` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 976 | `0x51f0f8` | **COPY** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4)` | Direct copy/assignment of a value |
| 977 | `0x51f0f8` | **COPY** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4)` | Direct copy/assignment of a value |
| 978 | `0x51f0f8` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 979 | `0x51f0f8` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 980 | `0x51f0f8` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 981 | `0x51f0f8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 982 | `0x51f0f8` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 983 | `0x51f0f8` | **COPY** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4)` | Direct copy/assignment of a value |
| 984 | `0x51f0f8` | **COPY** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4)` | Direct copy/assignment of a value |
| 985 | `0x51f0f8` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 986 | `0x51f0f8` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 987 | `0x51f0f8` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 988 | `0x51f0f8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 989 | `0x51f0f8` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 990 | `0x51f0f8` | **COPY** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4)` | Direct copy/assignment of a value |
| 991 | `0x51f0f8` | **COPY** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4)` | Direct copy/assignment of a value |
| 992 | `0x51f0f8` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 993 | `0x51f0f8` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 994 | `0x51f0f8` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 995 | `0x51f0f8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 996 | `0x51f0f8` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 997 | `0x51f0f8` | **COPY** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4)` | Direct copy/assignment of a value |
| 998 | `0x51f0f8` | **COPY** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4)` | Direct copy/assignment of a value |
| 999 | `0x51f0f8` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 1000 | `0x51f0f8` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 1001 | `0x51f0f8` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 1002 | `0x51f0f8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 1003 | `0x51f0f8` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1004 | `0x51f0f8` | **COPY** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4)` | Direct copy/assignment of a value |
| 1005 | `0x51f0f8` | **COPY** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4)` | Direct copy/assignment of a value |
| 1006 | `0x51f0f8` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 1007 | `0x51f0f8` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 1008 | `0x51f0f8` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 1009 | `0x51f0f8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 1010 | `0x51f0f8` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1011 | `0x51f0f8` | **COPY** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4)` | Direct copy/assignment of a value |
| 1012 | `0x51f0f8` | **COPY** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4)` | Direct copy/assignment of a value |
| 1013 | `0x51f0f8` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 1014 | `0x51f0f8` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 1015 | `0x51f0f8` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 1016 | `0x51f0f8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 1017 | `0x51f0f8` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1018 | `0x51f0f8` | **COPY** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4)` | Direct copy/assignment of a value |
| 1019 | `0x51f0f8` | **COPY** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4)` | Direct copy/assignment of a value |
| 1020 | `0x51f0f8` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 1021 | `0x51f0f8` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 1022 | `0x51f0f8` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 1023 | `0x51f0f8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 1024 | `0x51f0f8` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1025 | `0x51f0f8` | **COPY** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4)` | Direct copy/assignment of a value |
| 1026 | `0x51f0f8` | **COPY** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4)` | Direct copy/assignment of a value |
| 1027 | `0x51f0f8` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 1028 | `0x51f0f8` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 1029 | `0x51f0f8` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 1030 | `0x51f0f8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 1031 | `0x51f0f8` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1032 | `0x51f0f8` | **COPY** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4)` | Direct copy/assignment of a value |
| 1033 | `0x51f0f8` | **COPY** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4)` | Direct copy/assignment of a value |
| 1034 | `0x51f0f8` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 1035 | `0x51f0f8` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 1036 | `0x51f0f8` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 1037 | `0x51f0f8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 1038 | `0x51f0f8` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1039 | `0x51f0f8` | **COPY** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4)` | Direct copy/assignment of a value |
| 1040 | `0x51f0f8` | **COPY** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4)` | Direct copy/assignment of a value |
| 1041 | `0x51f0f8` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 1042 | `0x51f0f8` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 1043 | `0x51f0f8` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 1044 | `0x51f0f8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 1045 | `0x51f0f8` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1046 | `0x51f0f8` | **COPY** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4)` | Direct copy/assignment of a value |
| 1047 | `0x51f0f8` | **COPY** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4)` | Direct copy/assignment of a value |
| 1048 | `0x51f0f8` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 1049 | `0x51f0f8` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 1050 | `0x51f0f8` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 1051 | `0x51f0f8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 1052 | `0x51f0f8` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1053 | `0x51f0f8` | **COPY** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4)` | Direct copy/assignment of a value |
| 1054 | `0x51f0f8` | **COPY** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4)` | Direct copy/assignment of a value |
| 1055 | `0x51f0f8` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 1056 | `0x51f0f8` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 1057 | `0x51f0f8` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 1058 | `0x51f0f8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 1059 | `0x51f0f8` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1060 | `0x51f0f8` | **COPY** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4)` | Direct copy/assignment of a value |
| 1061 | `0x51f0f8` | **COPY** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4)` | Direct copy/assignment of a value |
| 1062 | `0x51f0f8` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 1063 | `0x51f0f8` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 1064 | `0x51f0f8` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 1065 | `0x51f0f8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 1066 | `0x51f0f8` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1067 | `0x51f0f8` | **COPY** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4)` | Direct copy/assignment of a value |
| 1068 | `0x51f0f8` | **COPY** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4)` | Direct copy/assignment of a value |
| 1069 | `0x51f0f8` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 1070 | `0x51f0f8` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 1071 | `0x51f0f8` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 1072 | `0x51f0f8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 1073 | `0x51f0f8` | **COPY** | `(ram, 0x858ca0, 4)` | `(unique, 0x10001983, 4)` | Direct copy/assignment of a value |
| 1074 | `0x51f0f8` | **COPY** | `(ram, 0x8cc8c0, 4)` | `(unique, 0x10001987, 4)` | Direct copy/assignment of a value |
| 1075 | `0x51f0f8` | **COPY** | `(ram, 0x8cc8c4, 4)` | `(unique, 0x1000198b, 4)` | Direct copy/assignment of a value |
| 1076 | `0x51f0f8` | **COPY** | `(ram, 0xb6f059, 1)` | `(unique, 0x1000198f, 1)` | Direct copy/assignment of a value |
| 1077 | `0x51f0f8` | **COPY** | `(ram, 0xb74494, 4)` | `(unique, 0x10001990, 4)` | Direct copy/assignment of a value |
| 1078 | `0x51f0f8` | **COPY** | `(ram, 0xc1703c, 4)` | `(unique, 0x10001994, 4)` | Direct copy/assignment of a value |
| 1079 | `0x51f0f8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 1080 | `0x51f0f8` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1081 | `0x51f0f8` | **COPY** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4)` | Direct copy/assignment of a value |
| 1082 | `0x51f0f8` | **COPY** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4)` | Direct copy/assignment of a value |
| 1083 | `0x51f0f8` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 1084 | `0x51f0f8` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 1085 | `0x51f0f8` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 1086 | `0x51f0f8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 1087 | `0x51f0f8` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1088 | `0x51f0f8` | **COPY** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4)` | Direct copy/assignment of a value |
| 1089 | `0x51f0f8` | **COPY** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4)` | Direct copy/assignment of a value |
| 1090 | `0x51f0f8` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 1091 | `0x51f0f8` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 1092 | `0x51f0f8` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 1093 | `0x51f0f8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 1094 | `0x51f0f8` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1095 | `0x51f0f8` | **COPY** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4)` | Direct copy/assignment of a value |
| 1096 | `0x51f0f8` | **COPY** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4)` | Direct copy/assignment of a value |
| 1097 | `0x51f0f8` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 1098 | `0x51f0f8` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 1099 | `0x51f0f8` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 1100 | `0x51f0f8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 1101 | `0x51f0f8` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1102 | `0x51f0f8` | **COPY** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4)` | Direct copy/assignment of a value |
| 1103 | `0x51f0f8` | **COPY** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4)` | Direct copy/assignment of a value |
| 1104 | `0x51f0f8` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 1105 | `0x51f0f8` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 1106 | `0x51f0f8` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 1107 | `0x51f0f8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 1108 | `0x51f0f8` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1109 | `0x51f0f8` | **COPY** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4)` | Direct copy/assignment of a value |
| 1110 | `0x51f0f8` | **COPY** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4)` | Direct copy/assignment of a value |
| 1111 | `0x51f0f8` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 1112 | `0x51f0f8` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 1113 | `0x51f0f8` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 1114 | `0x51f0f8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 1115 | `0x51f0f8` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1116 | `0x51f0f8` | **COPY** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4)` | Direct copy/assignment of a value |
| 1117 | `0x51f0f8` | **COPY** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4)` | Direct copy/assignment of a value |
| 1118 | `0x51f0f8` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 1119 | `0x51f0f8` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 1120 | `0x51f0f8` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 1121 | `0x51f0f8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 1122 | `0x51f0f8` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1123 | `0x51f0f8` | **COPY** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4)` | Direct copy/assignment of a value |
| 1124 | `0x51f0f8` | **COPY** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4)` | Direct copy/assignment of a value |
| 1125 | `0x51f0f8` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 1126 | `0x51f0f8` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 1127 | `0x51f0f8` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 1128 | `0x51f0f8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 1129 | `0x51f0f8` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1130 | `0x51f0f8` | **COPY** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4)` | Direct copy/assignment of a value |
| 1131 | `0x51f0f8` | **COPY** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4)` | Direct copy/assignment of a value |
| 1132 | `0x51f0f8` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 1133 | `0x51f0f8` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 1134 | `0x51f0f8` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 1135 | `0x51f0f8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 1136 | `0x51f0f8` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1137 | `0x51f0f8` | **COPY** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4)` | Direct copy/assignment of a value |
| 1138 | `0x51f0f8` | **COPY** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4)` | Direct copy/assignment of a value |
| 1139 | `0x51f0f8` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 1140 | `0x51f0f8` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 1141 | `0x51f0f8` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 1142 | `0x51f0f8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 1143 | `0x51f0f8` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1144 | `0x51f0f8` | **COPY** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4)` | Direct copy/assignment of a value |
| 1145 | `0x51f0f8` | **COPY** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4)` | Direct copy/assignment of a value |
| 1146 | `0x51f0f8` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 1147 | `0x51f0f8` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 1148 | `0x51f0f8` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 1149 | `0x51f0f8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 1150 | `0x51f0f8` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1151 | `0x51f0f8` | **COPY** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4)` | Direct copy/assignment of a value |
| 1152 | `0x51f0f8` | **COPY** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4)` | Direct copy/assignment of a value |
| 1153 | `0x51f0f8` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 1154 | `0x51f0f8` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 1155 | `0x51f0f8` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 1156 | `0x51f0f8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 1157 | `0x51f0f8` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1158 | `0x51f0f8` | **COPY** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4)` | Direct copy/assignment of a value |
| 1159 | `0x51f0f8` | **COPY** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4)` | Direct copy/assignment of a value |
| 1160 | `0x51f0f8` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 1161 | `0x51f0f8` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 1162 | `0x51f0f8` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 1163 | `0x51f0f8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 1164 | `0x51f0f8` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1165 | `0x51f0f8` | **COPY** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4)` | Direct copy/assignment of a value |
| 1166 | `0x51f0f8` | **COPY** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4)` | Direct copy/assignment of a value |
| 1167 | `0x51f0f8` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 1168 | `0x51f0f8` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 1169 | `0x51f0f8` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 1170 | `0x51f0f8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 1171 | `0x51f0f8` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1172 | `0x51f0f8` | **COPY** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4)` | Direct copy/assignment of a value |
| 1173 | `0x51f0f8` | **COPY** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4)` | Direct copy/assignment of a value |
| 1174 | `0x51f0f8` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 1175 | `0x51f0f8` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 1176 | `0x51f0f8` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 1177 | `0x51f0f8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 1178 | `0x51f0f8` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1179 | `0x51f0f8` | **COPY** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4)` | Direct copy/assignment of a value |
| 1180 | `0x51f0f8` | **COPY** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4)` | Direct copy/assignment of a value |
| 1181 | `0x51f0f8` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 1182 | `0x51f0f8` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 1183 | `0x51f0f8` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 1184 | `0x51f0f8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 1185 | `0x51f0f8` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1186 | `0x51f0f8` | **COPY** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4)` | Direct copy/assignment of a value |
| 1187 | `0x51f0f8` | **COPY** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4)` | Direct copy/assignment of a value |
| 1188 | `0x51f0f8` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 1189 | `0x51f0f8` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 1190 | `0x51f0f8` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 1191 | `0x51f0f8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 1192 | `0x51f0f8` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1193 | `0x51f0f8` | **COPY** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4)` | Direct copy/assignment of a value |
| 1194 | `0x51f0f8` | **COPY** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4)` | Direct copy/assignment of a value |
| 1195 | `0x51f0f8` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 1196 | `0x51f0f8` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 1197 | `0x51f0f8` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 1198 | `0x51f0f8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 1199 | `0x51f0f8` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1200 | `0x51f0f8` | **COPY** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4)` | Direct copy/assignment of a value |
| 1201 | `0x51f0f8` | **COPY** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4)` | Direct copy/assignment of a value |
| 1202 | `0x51f0f8` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 1203 | `0x51f0f8` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 1204 | `0x51f0f8` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 1205 | `0x51f0f8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 1206 | `0x51f0f8` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1207 | `0x51f0f8` | **COPY** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4)` | Direct copy/assignment of a value |
| 1208 | `0x51f0f8` | **COPY** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4)` | Direct copy/assignment of a value |
| 1209 | `0x51f0f8` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 1210 | `0x51f0f8` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 1211 | `0x51f0f8` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 1212 | `0x51f0f8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 1213 | `0x51f0f8` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1214 | `0x51f0f8` | **COPY** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4)` | Direct copy/assignment of a value |
| 1215 | `0x51f0f8` | **COPY** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4)` | Direct copy/assignment of a value |
| 1216 | `0x51f0f8` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 1217 | `0x51f0f8` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 1218 | `0x51f0f8` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 1219 | `0x51f0f8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 1220 | `0x51f0f8` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1221 | `0x51f0f8` | **COPY** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4)` | Direct copy/assignment of a value |
| 1222 | `0x51f0f8` | **COPY** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4)` | Direct copy/assignment of a value |
| 1223 | `0x51f0f8` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 1224 | `0x51f0f8` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 1225 | `0x51f0f8` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 1226 | `0x51f0f8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 1227 | `0x51f0f8` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1228 | `0x51f0f8` | **COPY** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4)` | Direct copy/assignment of a value |
| 1229 | `0x51f0f8` | **COPY** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4)` | Direct copy/assignment of a value |
| 1230 | `0x51f0f8` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 1231 | `0x51f0f8` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 1232 | `0x51f0f8` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 1233 | `0x51f0f8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 1234 | `0x51f0f8` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1235 | `0x51f0f8` | **COPY** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4)` | Direct copy/assignment of a value |
| 1236 | `0x51f0f8` | **COPY** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4)` | Direct copy/assignment of a value |
| 1237 | `0x51f0f8` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 1238 | `0x51f0f8` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 1239 | `0x51f0f8` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 1240 | `0x51f0f8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 1241 | `0x51f0fd` | **CALL** | `` | `(ram, 0x56e210, 8)` | Direct function call |
| 1242 | `0x51f0fd` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x14ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1243 | `0x51f0fd` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x14ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1244 | `0x51f0fd` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x14ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1245 | `0x51f0fd` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x14ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1246 | `0x51f0fd` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x14ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1247 | `0x51f0fd` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x14ea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1248 | `0x51f107` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x41be60, 8)` | Direct function call |
| 1249 | `0x51f107` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x14f7, 4)` | Indirect effect: value implicitly modified thro... |
| 1250 | `0x51f107` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x14f7, 4)` | Indirect effect: value implicitly modified thro... |
| 1251 | `0x51f107` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x14f7, 4)` | Indirect effect: value implicitly modified thro... |
| 1252 | `0x51f107` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x14f7, 4)` | Indirect effect: value implicitly modified thro... |
| 1253 | `0x51f107` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x14f7, 4)` | Indirect effect: value implicitly modified thro... |
| 1254 | `0x51f107` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x14f7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1255 | `0x51f10f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 1256 | `0x51f10f` | **CBRANCH** | `` | `(ram, 0x51f0ec, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1257 | `0x51f115` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8)` | Direct function call |
| 1258 | `0x51f115` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x150c, 4)` | Indirect effect: value implicitly modified thro... |
| 1259 | `0x51f115` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x150c, 4)` | Indirect effect: value implicitly modified thro... |
| 1260 | `0x51f115` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x150c, 4)` | Indirect effect: value implicitly modified thro... |
| 1261 | `0x51f115` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x150c, 4)` | Indirect effect: value implicitly modified thro... |
| 1262 | `0x51f115` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x150c, 4)` | Indirect effect: value implicitly modified thro... |
| 1263 | `0x51f115` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x150c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1264 | `0x51f11d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1265 | `0x51f11f` | **CBRANCH** | `` | `(ram, 0x51f0ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1266 | `0x51f127` | **INT_ADD** | `(unique, 0x10001ae0, 4)` | `(ram, 0xb74494, 4), (const, 0x8, 4)` | Integer addition |
| 1267 | `0x51f127` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1268 | `0x51f127` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001ae0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1269 | `0x51f132` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8)` | Direct function call |
| 1270 | `0x51f132` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x152f, 4)` | Indirect effect: value implicitly modified thro... |
| 1271 | `0x51f132` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x152f, 4)` | Indirect effect: value implicitly modified thro... |
| 1272 | `0x51f132` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x152f, 4)` | Indirect effect: value implicitly modified thro... |
| 1273 | `0x51f132` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x152f, 4)` | Indirect effect: value implicitly modified thro... |
| 1274 | `0x51f132` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x152f, 4)` | Indirect effect: value implicitly modified thro... |
| 1275 | `0x51f132` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x152f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1276 | `0x51f13a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1277 | `0x51f13c` | **CBRANCH** | `` | `(ram, 0x51f163, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1278 | `0x51f142` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8)` | Direct function call |
| 1279 | `0x51f142` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x154b, 4)` | Indirect effect: value implicitly modified thro... |
| 1280 | `0x51f142` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x154b, 4)` | Indirect effect: value implicitly modified thro... |
| 1281 | `0x51f142` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x154b, 4)` | Indirect effect: value implicitly modified thro... |
| 1282 | `0x51f142` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x154b, 4)` | Indirect effect: value implicitly modified thro... |
| 1283 | `0x51f142` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x154b, 4)` | Indirect effect: value implicitly modified thro... |
| 1284 | `0x51f142` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x154b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1285 | `0x51f147` | **INT_ADD** | `(unique, 0x10001ae4, 4)` | `(register, 0x0, 4), (const, 0x590, 4)` | Integer addition |
| 1286 | `0x51f147` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1287 | `0x51f147` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001ae4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1288 | `0x51f150` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1289 | `0x51f153` | **CBRANCH** | `` | `(ram, 0x51f163, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1290 | `0x51f155` | **INT_ADD** | `(unique, 0x10001ae8, 4)` | `(register, 0x4, 4), (const, 0x958, 4)` | Integer addition |
| 1291 | `0x51f155` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1292 | `0x51f155` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001ae8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1293 | `0x51f15b` | **INT_ADD** | `(unique, 0x10001aec, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 1294 | `0x51f15b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1295 | `0x51f15b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1cc, 2)` | Integer inequality comparison (!=) |
| 1296 | `0x51f15b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001aec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1297 | `0x51f161` | **CBRANCH** | `` | `(ram, 0x51f0ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1298 | `0x51f163` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1299 | `0x51f163` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1300 | `0x51f163` | **MULTIEQUAL** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (ram, 0x8cc8c0, 4), (ram, 0x8cc8c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1301 | `0x51f163` | **MULTIEQUAL** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (ram, 0x8cc8c4, 4), (ram, 0x8cc8c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1302 | `0x51f163` | **MULTIEQUAL** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (ram, 0xb6f059, 1), (ram, 0xb6f059, 1)` | SSA phi-node: merge values from multiple contro... |
| 1303 | `0x51f163` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 1304 | `0x51f163` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1305 | `0x51f165` | **CBRANCH** | `` | `(ram, 0x51f0ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1306 | `0x51f167` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1307 | `0x51f167` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1308 | `0x51f167` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1309 | `0x51f167` | **MULTIEQUAL** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (ram, 0x8cc8c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1310 | `0x51f167` | **MULTIEQUAL** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (ram, 0x8cc8c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1311 | `0x51f167` | **MULTIEQUAL** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (ram, 0xb6f059, 1)` | SSA phi-node: merge values from multiple contro... |
| 1312 | `0x51f167` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 1313 | `0x51f167` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1314 | `0x51f16f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x41cc10, 8)` | Direct function call |
| 1315 | `0x51f16f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1590, 4)` | Indirect effect: value implicitly modified thro... |
| 1316 | `0x51f16f` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x1590, 4)` | Indirect effect: value implicitly modified thro... |
| 1317 | `0x51f16f` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x1590, 4)` | Indirect effect: value implicitly modified thro... |
| 1318 | `0x51f16f` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x1590, 4)` | Indirect effect: value implicitly modified thro... |
| 1319 | `0x51f16f` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1590, 4)` | Indirect effect: value implicitly modified thro... |
| 1320 | `0x51f16f` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1590, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1321 | `0x51f176` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1322 | `0x51f178` | **CBRANCH** | `` | `(ram, 0x51f375, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1323 | `0x51f17e` | **INT_ADD** | `(unique, 0x10001af0, 4)` | `(register, 0x0, 4), (const, 0x590, 4)` | Integer addition |
| 1324 | `0x51f17e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1325 | `0x51f17e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001af0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1326 | `0x51f184` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1327 | `0x51f186` | **CBRANCH** | `` | `(ram, 0x51f375, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1328 | `0x51f190` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8)` | Direct function call |
| 1329 | `0x51f190` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x15b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1330 | `0x51f190` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x15b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1331 | `0x51f190` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x15b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1332 | `0x51f190` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x15b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1333 | `0x51f190` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x15b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1334 | `0x51f190` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x15b2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1335 | `0x51f198` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1336 | `0x51f19a` | **CBRANCH** | `` | `(ram, 0x51f375, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1337 | `0x51f1a0` | **INT_ADD** | `(unique, 0x10001af4, 4)` | `(register, 0x0, 4), (const, 0x428, 4)` | Integer addition |
| 1338 | `0x51f1a0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1339 | `0x51f1a0` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 1340 | `0x51f1a0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1341 | `0x51f1a0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001af4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1342 | `0x51f1a7` | **CBRANCH** | `` | `(ram, 0x51f375, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1343 | `0x51f1ad` | **INT_ADD** | `(unique, 0x10001af8, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 1344 | `0x51f1ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1345 | `0x51f1ad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001af8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1346 | `0x51f1b0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1347 | `0x51f1b2` | **INT_ADD** | `(unique, 0x10001afc, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 1348 | `0x51f1b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001afc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1349 | `0x51f1b5` | **CBRANCH** | `` | `(ram, 0x51f1ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1350 | `0x51f1b7` | **INT_ADD** | `(unique, 0x10001b00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 1351 | `0x51f1b7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001b00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1352 | `0x51f1ba` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1353 | `0x51f1c4` | **CALL** | `(unique, 0x10001b04, 4)` | `(ram, 0x56e010, 8)` | Direct function call |
| 1354 | `0x51f1c4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x15ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1355 | `0x51f1c4` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x15ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1356 | `0x51f1c4` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x15ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1357 | `0x51f1c4` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x15ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1358 | `0x51f1c4` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x15ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1359 | `0x51f1c4` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x15ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1360 | `0x51f1c4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001b04, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1361 | `0x51f1c9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 1362 | `0x51f1cb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1363 | `0x51f1cb` | **FLOAT_SUB** | `(unique, 0x10000d65, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 1364 | `0x51f1cd` | **INT_ADD** | `(unique, 0x10001b08, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 1365 | `0x51f1cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1366 | `0x51f1cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001b08, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1367 | `0x51f1d3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1368 | `0x51f1d9` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 1369 | `0x51f1dc` | **CBRANCH** | `` | `(ram, 0x51f1e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1370 | `0x51f1de` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 1371 | `0x51f1e1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1372 | `0x51f1eb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8)` | Direct function call |
| 1373 | `0x51f1eb` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1630, 4)` | Indirect effect: value implicitly modified thro... |
| 1374 | `0x51f1eb` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x1630, 4)` | Indirect effect: value implicitly modified thro... |
| 1375 | `0x51f1eb` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x1630, 4)` | Indirect effect: value implicitly modified thro... |
| 1376 | `0x51f1eb` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x1630, 4)` | Indirect effect: value implicitly modified thro... |
| 1377 | `0x51f1eb` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1630, 4)` | Indirect effect: value implicitly modified thro... |
| 1378 | `0x51f1eb` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1630, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1379 | `0x51f1f0` | **INT_ADD** | `(unique, 0x10001b0c, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| 1380 | `0x51f1f0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1381 | `0x51f1f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001b0c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1382 | `0x51f1f3` | **INT_ADD** | `(unique, 0x10001b10, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 1383 | `0x51f1f3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1384 | `0x51f1f3` | **FLOAT_SUB** | `(unique, 0x10000d7d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 1385 | `0x51f1f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001b10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1386 | `0x51f217` | **CALL** | `` | `(ram, 0x56e010, 8)` | Direct function call |
| 1387 | `0x51f217` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x167b, 4)` | Indirect effect: value implicitly modified thro... |
| 1388 | `0x51f217` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x167b, 4)` | Indirect effect: value implicitly modified thro... |
| 1389 | `0x51f217` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x167b, 4)` | Indirect effect: value implicitly modified thro... |
| 1390 | `0x51f217` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x167b, 4)` | Indirect effect: value implicitly modified thro... |
| 1391 | `0x51f217` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x167b, 4)` | Indirect effect: value implicitly modified thro... |
| 1392 | `0x51f217` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x167b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1393 | `0x51f228` | **CALL** | `` | `(ram, 0x40fe60, 8)` | Direct function call |
| 1394 | `0x51f228` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x168f, 4)` | Indirect effect: value implicitly modified thro... |
| 1395 | `0x51f228` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x168f, 4)` | Indirect effect: value implicitly modified thro... |
| 1396 | `0x51f228` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x168f, 4)` | Indirect effect: value implicitly modified thro... |
| 1397 | `0x51f228` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x168f, 4)` | Indirect effect: value implicitly modified thro... |
| 1398 | `0x51f228` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x168f, 4)` | Indirect effect: value implicitly modified thro... |
| 1399 | `0x51f228` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x168f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1400 | `0x51f232` | **CALL** | `(unique, 0x10001b14, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 1401 | `0x51f232` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x169c, 4)` | Indirect effect: value implicitly modified thro... |
| 1402 | `0x51f232` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x169c, 4)` | Indirect effect: value implicitly modified thro... |
| 1403 | `0x51f232` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x169c, 4)` | Indirect effect: value implicitly modified thro... |
| 1404 | `0x51f232` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x169c, 4)` | Indirect effect: value implicitly modified thro... |
| 1405 | `0x51f232` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x169c, 4)` | Indirect effect: value implicitly modified thro... |
| 1406 | `0x51f232` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x169c, 4)` | Indirect effect: value implicitly modified thro... |
| 1407 | `0x51f232` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10001b14, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1408 | `0x51f237` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x41f00000, 4)` | P-code operation |
| 1409 | `0x51f237` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 1410 | `0x51f242` | **CBRANCH** | `` | `(ram, 0x51f375, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1411 | `0x51f24c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8)` | Direct function call |
| 1412 | `0x51f24c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x16cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1413 | `0x51f24c` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x16cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1414 | `0x51f24c` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x16cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1415 | `0x51f24c` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x16cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1416 | `0x51f24c` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x16cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1417 | `0x51f24c` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x16cc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1418 | `0x51f251` | **INT_ADD** | `(unique, 0x10001b1e, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 1419 | `0x51f251` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1420 | `0x51f251` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001b1e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1421 | `0x51f258` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8)` | Direct function call |
| 1422 | `0x51f258` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x16d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1423 | `0x51f258` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x16d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1424 | `0x51f258` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x16d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1425 | `0x51f258` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x16d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1426 | `0x51f258` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x16d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1427 | `0x51f258` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x16d8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1428 | `0x51f261` | **INT_ADD** | `(unique, 0x10001b22, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 1429 | `0x51f261` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1430 | `0x51f261` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001b22, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1431 | `0x51f264` | **INT_ADD** | `(unique, 0x10001b26, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1432 | `0x51f264` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1433 | `0x51f264` | **FLOAT_MULT** | `(unique, 0x10000dc1, 4)` | `(unique, 0x10000d7d, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1434 | `0x51f264` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001b26, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1435 | `0x51f26e` | **INT_ADD** | `(unique, 0x10001b2a, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 1436 | `0x51f26e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1437 | `0x51f26e` | **FLOAT_MULT** | `(unique, 0x10000dd5, 4)` | `(unique, 0x10000d65, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1438 | `0x51f26e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001b2a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1439 | `0x51f271` | **FLOAT_ADD** | `(unique, 0x10000dc9, 4)` | `(unique, 0x10000dd5, 4), (unique, 0x10000dc1, 4)` | Floating-point addition |
| | | | | | |
| 1440 | `0x51f273` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000dc9, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 1441 | `0x51f27e` | **CBRANCH** | `` | `(ram, 0x51f375, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1442 | `0x51f284` | **INT_ADD** | `(unique, 0x10001b2e, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 1443 | `0x51f284` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1444 | `0x51f284` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001b2e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1445 | `0x51f28b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8)` | Direct function call |
| 1446 | `0x51f28b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1744, 4)` | Indirect effect: value implicitly modified thro... |
| 1447 | `0x51f28b` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x1744, 4)` | Indirect effect: value implicitly modified thro... |
| 1448 | `0x51f28b` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x1744, 4)` | Indirect effect: value implicitly modified thro... |
| 1449 | `0x51f28b` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x1744, 4)` | Indirect effect: value implicitly modified thro... |
| 1450 | `0x51f28b` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1744, 4)` | Indirect effect: value implicitly modified thro... |
| 1451 | `0x51f28b` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1744, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1452 | `0x51f290` | **INT_ADD** | `(unique, 0x10001b32, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 1453 | `0x51f290` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1454 | `0x51f290` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001b32, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1455 | `0x51f293` | **INT_ADD** | `(unique, 0x10001b36, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 1456 | `0x51f293` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1457 | `0x51f293` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001b36, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1458 | `0x51f29a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8)` | Direct function call |
| 1459 | `0x51f29a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1753, 4)` | Indirect effect: value implicitly modified thro... |
| 1460 | `0x51f29a` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x1753, 4)` | Indirect effect: value implicitly modified thro... |
| 1461 | `0x51f29a` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x1753, 4)` | Indirect effect: value implicitly modified thro... |
| 1462 | `0x51f29a` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x1753, 4)` | Indirect effect: value implicitly modified thro... |
| 1463 | `0x51f29a` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1753, 4)` | Indirect effect: value implicitly modified thro... |
| 1464 | `0x51f29a` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1753, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1465 | `0x51f29f` | **INT_ADD** | `(unique, 0x10001b3a, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 1466 | `0x51f29f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1467 | `0x51f29f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001b3a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1468 | `0x51f2a2` | **INT_ADD** | `(unique, 0x10001b3e, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1469 | `0x51f2a2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1470 | `0x51f2a2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001b3e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1471 | `0x51f2a8` | **INT_ADD** | `(unique, 0x10001b42, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1472 | `0x51f2a8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1473 | `0x51f2a8` | **FLOAT_MULT** | `(unique, 0x10000e01, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1474 | `0x51f2a8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001b42, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1475 | `0x51f2ab` | **INT_ADD** | `(unique, 0x10001b46, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 1476 | `0x51f2ab` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1477 | `0x51f2ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001b46, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1478 | `0x51f2ae` | **INT_ADD** | `(unique, 0x10001b4a, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 1479 | `0x51f2ae` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1480 | `0x51f2ae` | **FLOAT_MULT** | `(unique, 0x10000e15, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1481 | `0x51f2ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001b4a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1482 | `0x51f2b1` | **FLOAT_ADD** | `(unique, 0x10000e09, 4)` | `(unique, 0x10000e15, 4), (unique, 0x10000e01, 4)` | Floating-point addition |
| | | | | | |
| 1483 | `0x51f2be` | **CBRANCH** | `` | `(ram, 0x51f36d, 1), (unique, 0x1000185a, 1)` | Conditional branch based on boolean condition |
| 1484 | `0x51f2be` | **FLOAT_LESS** | `(unique, 0x1000185a, 1)` | `(const, 0x3f4ccccd, 4), (unique, 0x10000e09, 4)` | Floating-point less-than |
| | | | | | |
| 1485 | `0x51f2ed` | **CALL** | `` | `(ram, 0x59c790, 8)` | Direct function call |
| 1486 | `0x51f2ed` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x17d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1487 | `0x51f2ed` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x17d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1488 | `0x51f2ed` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x17d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1489 | `0x51f2ed` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x17d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1490 | `0x51f2ed` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x17d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1491 | `0x51f2ed` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x17d0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1492 | `0x51f31b` | **CALL** | `` | `(ram, 0x411a00, 8)` | Direct function call |
| 1493 | `0x51f31b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1804, 4)` | Indirect effect: value implicitly modified thro... |
| 1494 | `0x51f31b` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x1804, 4)` | Indirect effect: value implicitly modified thro... |
| 1495 | `0x51f31b` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x1804, 4)` | Indirect effect: value implicitly modified thro... |
| 1496 | `0x51f31b` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x1804, 4)` | Indirect effect: value implicitly modified thro... |
| 1497 | `0x51f31b` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1804, 4)` | Indirect effect: value implicitly modified thro... |
| 1498 | `0x51f31b` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1804, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1499 | `0x51f340` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56a490, 8)` | Direct function call |
| 1500 | `0x51f340` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1838, 4)` | Indirect effect: value implicitly modified thro... |
| 1501 | `0x51f340` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x1838, 4)` | Indirect effect: value implicitly modified thro... |
| 1502 | `0x51f340` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x1838, 4)` | Indirect effect: value implicitly modified thro... |
| 1503 | `0x51f340` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x1838, 4)` | Indirect effect: value implicitly modified thro... |
| 1504 | `0x51f340` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1838, 4)` | Indirect effect: value implicitly modified thro... |
| 1505 | `0x51f340` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1838, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1506 | `0x51f348` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1507 | `0x51f34a` | **CBRANCH** | `` | `(ram, 0x51f0ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1508 | `0x51f35b` | **CALL** | `` | `(ram, 0x50c7c0, 8)` | Direct function call |
| 1509 | `0x51f35b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x185d, 4)` | Indirect effect: value implicitly modified thro... |
| 1510 | `0x51f35b` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x185d, 4)` | Indirect effect: value implicitly modified thro... |
| 1511 | `0x51f35b` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x185d, 4)` | Indirect effect: value implicitly modified thro... |
| 1512 | `0x51f35b` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x185d, 4)` | Indirect effect: value implicitly modified thro... |
| 1513 | `0x51f35b` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x185d, 4)` | Indirect effect: value implicitly modified thro... |
| 1514 | `0x51f35b` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x185d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1515 | `0x51f360` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x50b830, 8)` | Direct function call |
| 1516 | `0x51f360` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1860, 4)` | Indirect effect: value implicitly modified thro... |
| 1517 | `0x51f360` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x1860, 4)` | Indirect effect: value implicitly modified thro... |
| 1518 | `0x51f360` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x1860, 4)` | Indirect effect: value implicitly modified thro... |
| 1519 | `0x51f360` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x1860, 4)` | Indirect effect: value implicitly modified thro... |
| 1520 | `0x51f360` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1860, 4)` | Indirect effect: value implicitly modified thro... |
| 1521 | `0x51f360` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1860, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1522 | `0x51f365` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1523 | `0x51f367` | **CBRANCH** | `` | `(ram, 0x520101, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1524 | `0x51f375` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1525 | `0x51f375` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1526 | `0x51f375` | **MULTIEQUAL** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (ram, 0x8cc8c0, 4), (ram, 0x8cc8c0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1527 | `0x51f375` | **MULTIEQUAL** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (ram, 0x8cc8c4, 4), (ram, 0x8cc8c4, 4...` | SSA phi-node: merge values from multiple contro... |
| 1528 | `0x51f375` | **MULTIEQUAL** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (ram, 0xb6f059, 1), (ram, 0xb6f059, 1...` | SSA phi-node: merge values from multiple contro... |
| 1529 | `0x51f375` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4...` | SSA phi-node: merge values from multiple contro... |
| 1530 | `0x51f375` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4), (ram, 0xc1703c, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1531 | `0x51f377` | **CBRANCH** | `` | `(ram, 0x51f167, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1532 | `0x51f380` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1533 | `0x51f389` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 1534 | `0x51f389` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1535 | `0x51f389` | **COPY** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4)` | Direct copy/assignment of a value |
| 1536 | `0x51f389` | **COPY** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4)` | Direct copy/assignment of a value |
| 1537 | `0x51f389` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 1538 | `0x51f389` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 1539 | `0x51f389` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1540 | `0x51f390` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8)` | Direct function call |
| 1541 | `0x51f390` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1220, 4)` | Indirect effect: value implicitly modified thro... |
| 1542 | `0x51f390` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x1220, 4)` | Indirect effect: value implicitly modified thro... |
| 1543 | `0x51f390` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x1220, 4)` | Indirect effect: value implicitly modified thro... |
| 1544 | `0x51f390` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x1220, 4)` | Indirect effect: value implicitly modified thro... |
| 1545 | `0x51f390` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1220, 4)` | Indirect effect: value implicitly modified thro... |
| 1546 | `0x51f390` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1220, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1547 | `0x51f398` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1548 | `0x51f39a` | **CBRANCH** | `` | `(ram, 0x51f0ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1549 | `0x51f3aa` | **CALL** | `` | `(ram, 0x56e010, 8)` | Direct function call |
| 1550 | `0x51f3aa` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x123e, 4)` | Indirect effect: value implicitly modified thro... |
| 1551 | `0x51f3aa` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x123e, 4)` | Indirect effect: value implicitly modified thro... |
| 1552 | `0x51f3aa` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x123e, 4)` | Indirect effect: value implicitly modified thro... |
| 1553 | `0x51f3aa` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x123e, 4)` | Indirect effect: value implicitly modified thro... |
| 1554 | `0x51f3aa` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x123e, 4)` | Indirect effect: value implicitly modified thro... |
| 1555 | `0x51f3aa` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x123e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1556 | `0x51f3c5` | **CALL** | `` | `(ram, 0x56e090, 8)` | Direct function call |
| 1557 | `0x51f3c5` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1255, 4)` | Indirect effect: value implicitly modified thro... |
| 1558 | `0x51f3c5` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x1255, 4)` | Indirect effect: value implicitly modified thro... |
| 1559 | `0x51f3c5` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x1255, 4)` | Indirect effect: value implicitly modified thro... |
| 1560 | `0x51f3c5` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x1255, 4)` | Indirect effect: value implicitly modified thro... |
| 1561 | `0x51f3c5` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1255, 4)` | Indirect effect: value implicitly modified thro... |
| 1562 | `0x51f3c5` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1255, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1563 | `0x51f3ed` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 1564 | `0x51f3ed` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1277, 4)` | Indirect effect: value implicitly modified thro... |
| 1565 | `0x51f3ed` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x1277, 4)` | Indirect effect: value implicitly modified thro... |
| 1566 | `0x51f3ed` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x1277, 4)` | Indirect effect: value implicitly modified thro... |
| 1567 | `0x51f3ed` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x1277, 4)` | Indirect effect: value implicitly modified thro... |
| 1568 | `0x51f3ed` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1277, 4)` | Indirect effect: value implicitly modified thro... |
| 1569 | `0x51f3ed` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1277, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1570 | `0x51f440` | **CALL** | `` | `(ram, 0x56e010, 8)` | Direct function call |
| 1571 | `0x51f440` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1311, 4)` | Indirect effect: value implicitly modified thro... |
| 1572 | `0x51f440` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x1311, 4)` | Indirect effect: value implicitly modified thro... |
| 1573 | `0x51f440` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x1311, 4)` | Indirect effect: value implicitly modified thro... |
| 1574 | `0x51f440` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x1311, 4)` | Indirect effect: value implicitly modified thro... |
| 1575 | `0x51f440` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1311, 4)` | Indirect effect: value implicitly modified thro... |
| 1576 | `0x51f440` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1311, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1577 | `0x51f456` | **CALL** | `` | `(ram, 0x56e0d0, 8)` | Direct function call |
| 1578 | `0x51f456` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1335, 4)` | Indirect effect: value implicitly modified thro... |
| 1579 | `0x51f456` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x1335, 4)` | Indirect effect: value implicitly modified thro... |
| 1580 | `0x51f456` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x1335, 4)` | Indirect effect: value implicitly modified thro... |
| 1581 | `0x51f456` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x1335, 4)` | Indirect effect: value implicitly modified thro... |
| 1582 | `0x51f456` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1335, 4)` | Indirect effect: value implicitly modified thro... |
| 1583 | `0x51f456` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1335, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1584 | `0x51f494` | **CALL** | `` | `(ram, 0x56e010, 8)` | Direct function call |
| 1585 | `0x51f494` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x138d, 4)` | Indirect effect: value implicitly modified thro... |
| 1586 | `0x51f494` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x138d, 4)` | Indirect effect: value implicitly modified thro... |
| 1587 | `0x51f494` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x138d, 4)` | Indirect effect: value implicitly modified thro... |
| 1588 | `0x51f494` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x138d, 4)` | Indirect effect: value implicitly modified thro... |
| 1589 | `0x51f494` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x138d, 4)` | Indirect effect: value implicitly modified thro... |
| 1590 | `0x51f494` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x138d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1591 | `0x51f49d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56a490, 8)` | Direct function call |
| 1592 | `0x51f49d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x139c, 4)` | Indirect effect: value implicitly modified thro... |
| 1593 | `0x51f49d` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x139c, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_3.md)