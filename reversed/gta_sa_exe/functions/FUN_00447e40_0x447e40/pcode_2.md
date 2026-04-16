_Part 2 of 2_ | [Previous part](pcode.md)

---

| 757 | `0x44823e` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x44823e` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x44823e` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x44823e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x44823e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000045c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 762 | `0x448245` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000460, 4)` | Load value from memory address |
| 763 | `0x448245` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 764 | `0x448245` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 765 | `0x448245` | **MULTIEQUAL** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (ram, 0x614, 1)` | SSA phi-node: merge values from multiple contro... |
| 766 | `0x448245` | **MULTIEQUAL** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (ram, 0x8a6458, 1)` | SSA phi-node: merge values from multiple contro... |
| 767 | `0x448245` | **MULTIEQUAL** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (ram, 0x8a6459, 1)` | SSA phi-node: merge values from multiple contro... |
| 768 | `0x448245` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 769 | `0x448245` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 770 | `0x448245` | **CAST** | `(unique, 0x10000460, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 771 | `0x448249` | **CBRANCH** | `` | `(ram, 0x448255, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 772 | `0x44824b` | **INT_ADD** | `(unique, 0x10000464, 4)` | `(register, 0x0, 4), (const, 0x38c, 4)` | Integer addition |
| 773 | `0x44824b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 774 | `0x44824b` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x20000, 4)` | Bitwise OR |
| 775 | `0x44824b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 776 | `0x44824b` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x44824b` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x44824b` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x44824b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x44824b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000464, 4)` | Type cast without changing bit representation |
| | | | | | |
| 781 | `0x448255` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000468, 4)` | Load value from memory address |
| 782 | `0x448255` | **MULTIEQUAL** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (ram, 0x614, 1)` | SSA phi-node: merge values from multiple contro... |
| 783 | `0x448255` | **MULTIEQUAL** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (ram, 0x8a6458, 1)` | SSA phi-node: merge values from multiple contro... |
| 784 | `0x448255` | **MULTIEQUAL** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (ram, 0x8a6459, 1)` | SSA phi-node: merge values from multiple contro... |
| 785 | `0x448255` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 786 | `0x448255` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 787 | `0x448255` | **CAST** | `(unique, 0x10000468, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 788 | `0x448258` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 789 | `0x44825a` | **CBRANCH** | `` | `(ram, 0x448262, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 790 | `0x44825c` | **INT_ADD** | `(unique, 0x1000046c, 4)` | `(register, 0x0, 4), (const, 0x38c, 4)` | Integer addition |
| 791 | `0x44825c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 792 | `0x44825c` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x80000, 4)` | Bitwise OR |
| 793 | `0x44825c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 794 | `0x44825c` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x44825c` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x44825c` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x44825c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x44825c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000046c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 799 | `0x448262` | **INT_ADD** | `(unique, 0x10000470, 4)` | `(register, 0x0, 4), (const, 0x43a, 4)` | Integer addition |
| 800 | `0x448262` | **MULTIEQUAL** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (ram, 0x614, 1)` | SSA phi-node: merge values from multiple contro... |
| 801 | `0x448262` | **MULTIEQUAL** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (ram, 0x8a6458, 1)` | SSA phi-node: merge values from multiple contro... |
| 802 | `0x448262` | **MULTIEQUAL** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (ram, 0x8a6459, 1)` | SSA phi-node: merge values from multiple contro... |
| 803 | `0x448262` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 804 | `0x448262` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000470, 4)` | Type cast without changing bit representation |
| | | | | | |
| 805 | `0x448268` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 806 | `0x44826b` | **COPY** | `(register, 0x8, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 807 | `0x448270` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000474, 4)` | Load value from memory address |
| 808 | `0x448270` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 809 | `0x448270` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6800, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 810 | `0x448270` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 811 | `0x448270` | **MULTIEQUAL** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (ram, 0x614, 1)` | SSA phi-node: merge values from multiple contro... |
| 812 | `0x448270` | **MULTIEQUAL** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (ram, 0x8a6458, 1)` | SSA phi-node: merge values from multiple contro... |
| 813 | `0x448270` | **MULTIEQUAL** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (ram, 0x8a6459, 1)` | SSA phi-node: merge values from multiple contro... |
| 814 | `0x448270` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 815 | `0x448270` | **CAST** | `(unique, 0x10000474, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 816 | `0x448273` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 817 | `0x448273` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x448273` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x448273` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x448273` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 821 | `0x448276` | **INT_ADD** | `(unique, 0x1000047c, 4)` | `(unique, 0x10000478, 4), (const, 0x2, 4)` | Integer addition |
| 822 | `0x448276` | **CAST** | `(unique, 0x10000478, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 823 | `0x448276` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000047c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 824 | `0x448279` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 825 | `0x44827c` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 826 | `0x44827c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 827 | `0x44827d` | **CBRANCH** | `` | `(ram, 0x448270, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 828 | `0x448281` | **CALL** | `` | `(ram, 0x6e3400, 8)` | Direct function call |
| 829 | `0x448281` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x448281` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x448281` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x448281` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x448281` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x448281` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x448281` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 836 | `0x448286` | **INT_ADD** | `(unique, 0x10000484, 4)` | `(unique, 0x10000480, 4), (const, 0x3a, 4)` | Integer addition |
| 837 | `0x448286` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 838 | `0x448286` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 839 | `0x448286` | **CAST** | `(unique, 0x10000480, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 840 | `0x448286` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000484, 4)` | Type cast without changing bit representation |
| | | | | | |
| 841 | `0x44828d` | **CALL** | `` | `(ram, 0x6d0c00, 8), (register, 0x8, 4)` | Direct function call |
| 842 | `0x44828d` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x44828d` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x44828d` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x44828d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x44828d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x44828d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x44828d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 849 | `0x448292` | **INT_ADD** | `(unique, 0x10000488, 4)` | `(register, 0x0, 4), (const, 0x428, 4)` | Integer addition |
| 850 | `0x448292` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 851 | `0x448292` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xef, 1)` | Bitwise AND |
| 852 | `0x448292` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 853 | `0x448292` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x448292` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x448292` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x448292` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000488, 4)` | Type cast without changing bit representation |
| | | | | | |
| 857 | `0x448299` | **INT_ADD** | `(unique, 0x10000490, 4)` | `(unique, 0x1000048c, 4), (const, 0x3b, 4)` | Integer addition |
| 858 | `0x448299` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 859 | `0x448299` | **CAST** | `(unique, 0x1000048c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 860 | `0x448299` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000490, 4)` | Type cast without changing bit representation |
| | | | | | |
| 861 | `0x44829c` | **INT_ADD** | `(unique, 0x10000494, 4)` | `(register, 0x0, 4), (const, 0x48a, 4)` | Integer addition |
| 862 | `0x44829c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 863 | `0x44829c` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x44829c` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x44829c` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x44829c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000494, 4)` | Type cast without changing bit representation |
| | | | | | |
| 867 | `0x4482a2` | **INT_ADD** | `(unique, 0x1000049c, 4)` | `(unique, 0x10000498, 4), (const, 0x32, 4)` | Integer addition |
| 868 | `0x4482a2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 869 | `0x4482a2` | **CAST** | `(unique, 0x10000498, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 870 | `0x4482a2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000049c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 871 | `0x4482a5` | **INT_ADD** | `(unique, 0x100004a0, 4)` | `(register, 0x0, 4), (const, 0x434, 4)` | Integer addition |
| 872 | `0x4482a5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 873 | `0x4482a5` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x4482a5` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x4482a5` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x4482a5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 877 | `0x4482ab` | **INT_ADD** | `(unique, 0x100004a8, 4)` | `(unique, 0x100004a4, 4), (const, 0x33, 4)` | Integer addition |
| 878 | `0x4482ab` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 879 | `0x4482ab` | **CAST** | `(unique, 0x100004a4, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 880 | `0x4482ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 881 | `0x4482ae` | **INT_ADD** | `(unique, 0x100004ac, 4)` | `(register, 0x0, 4), (const, 0x435, 4)` | Integer addition |
| 882 | `0x4482ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 883 | `0x4482ae` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x4482ae` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x4482ae` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x4482ae` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 887 | `0x4482b4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100004b0, 4)` | Load value from memory address |
| 888 | `0x4482b4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 889 | `0x4482b4` | **CAST** | `(unique, 0x100004b0, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 890 | `0x4482b7` | **INT_ADD** | `(unique, 0x100004b4, 4)` | `(register, 0x0, 4), (const, 0x436, 4)` | Integer addition |
| 891 | `0x4482b7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 892 | `0x4482b7` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x4482b7` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x4482b7` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x4482b7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 896 | `0x4482bd` | **INT_ADD** | `(unique, 0x100004b8, 4)` | `(register, 0x0, 4), (const, 0x42f, 4)` | Integer addition |
| 897 | `0x4482bd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 898 | `0x4482bd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 899 | `0x4482c3` | **INT_ADD** | `(unique, 0x100004c0, 4)` | `(unique, 0x100004bc, 4), (const, 0x35, 4)` | Integer addition |
| 900 | `0x4482c3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 901 | `0x4482c3` | **CAST** | `(unique, 0x100004bc, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 902 | `0x4482c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 903 | `0x4482c6` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise OR |
| | | | | | |
| 904 | `0x4482c9` | **INT_ADD** | `(unique, 0x100004c4, 4)` | `(register, 0x0, 4), (const, 0x42f, 4)` | Integer addition |
| 905 | `0x4482c9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 906 | `0x4482c9` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x4482c9` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x4482c9` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x4482c9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 910 | `0x4482cf` | **INT_ADD** | `(unique, 0x100004c8, 4)` | `(register, 0x0, 4), (const, 0x437, 4)` | Integer addition |
| 911 | `0x4482cf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 912 | `0x4482cf` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x411, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x4482cf` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (const, 0x411, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x4482cf` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (const, 0x411, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x4482cf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 916 | `0x4482d5` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 917 | `0x4482de` | **COPY** | `(ram, 0xffdff000, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 918 | `0x4482e8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 919 | `0x4482e8` | **COPY** | `(ram, 0x614, 1)` | `(ram, 0x614, 1)` | Direct copy/assignment of a value |
| 920 | `0x4482e8` | **COPY** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1)` | Direct copy/assignment of a value |
| 921 | `0x4482e8` | **COPY** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1)` | Direct copy/assignment of a value |
| 922 | `0x4482e8` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 923 | `0x4482e9` | **COPY** | `(ram, 0x614, 1)` | `(ram, 0x614, 1)` | Direct copy/assignment of a value |
| 924 | `0x4482e9` | **COPY** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1)` | Direct copy/assignment of a value |
| 925 | `0x4482e9` | **COPY** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 926 | `0x4482f0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 927 | `0x4482f0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 928 | `0x4482f3` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 929 | `0x4482fd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 930 | `0x4482fd` | **COPY** | `(ram, 0x614, 1)` | `(ram, 0x614, 1)` | Direct copy/assignment of a value |
| 931 | `0x4482fd` | **COPY** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1)` | Direct copy/assignment of a value |
| 932 | `0x4482fd` | **COPY** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1)` | Direct copy/assignment of a value |
| 933 | `0x4482fd` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 934 | `0x4482fd` | **COPY** | `(ram, 0x614, 1)` | `(ram, 0x614, 1)` | Direct copy/assignment of a value |
| 935 | `0x4482fd` | **COPY** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1)` | Direct copy/assignment of a value |
| 936 | `0x4482fd` | **COPY** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1)` | Direct copy/assignment of a value |
| 937 | `0x4482fd` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 938 | `0x4482fd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **BRANCH** | Unconditional jump to target address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **INT_AND** | Bitwise AND |
| **INT_XOR** | Bitwise exclusive OR |
| **RETURN** | Return from current function |