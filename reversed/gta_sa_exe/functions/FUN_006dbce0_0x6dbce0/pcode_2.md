_Part 2 of 6_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| | | | | | |
| 781 | `0x6dc12d` | **COPY** | `(stack, 0xfffffffffffffeef, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 782 | `0x6dc132` | **INT_ADD** | `(unique, 0x100011dc, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 783 | `0x6dc132` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 784 | `0x6dc132` | **FLOAT_MULT** | `(unique, 0x10000360, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 785 | `0x6dc132` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100011dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 786 | `0x6dc135` | **FLOAT_ADD** | `(unique, 0x100002f8, 4)` | `(unique, 0x10000360, 4), (unique, 0x100002f0, 4)` | Floating-point addition |
| | | | | | |
| 787 | `0x6dc137` | **INT_ADD** | `(unique, 0x100011e0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 788 | `0x6dc137` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 789 | `0x6dc137` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100011e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 790 | `0x6dc13a` | **INT_ADD** | `(unique, 0x100011e4, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 791 | `0x6dc13a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 792 | `0x6dc13a` | **FLOAT_MULT** | `(unique, 0x10000354, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 793 | `0x6dc13a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100011e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 794 | `0x6dc13d` | **FLOAT_ADD** | `(unique, 0x10000304, 4)` | `(unique, 0x10000354, 4), (unique, 0x100002f8, 4)` | Floating-point addition |
| | | | | | |
| 795 | `0x6dc13f` | **FLOAT_MULT** | `(unique, 0x1000030c, 4)` | `(unique, 0x10000304, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| | | | | | |
| 796 | `0x6dc145` | **INT_ADD** | `(unique, 0x100011e8, 4)` | `(register, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 797 | `0x6dc145` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 798 | `0x6dc145` | **FLOAT_MULT** | `(unique, 0x10000310, 4)` | `(unique, 0x1000030c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 799 | `0x6dc145` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100011e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 800 | `0x6dc14d` | **INT_ADD** | `(unique, 0x100011ec, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 801 | `0x6dc14d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 802 | `0x6dc14d` | **FLOAT_MULT** | `(unique, 0x10000344, 4)` | `(unique, 0x10000310, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 803 | `0x6dc14d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100011ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 804 | `0x6dc15a` | **INT_ADD** | `(unique, 0x100011f0, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 805 | `0x6dc15a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 806 | `0x6dc15a` | **FLOAT_MULT** | `(unique, 0x10000338, 4)` | `(unique, 0x10000310, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 807 | `0x6dc15a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100011f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 808 | `0x6dc165` | **INT_ADD** | `(unique, 0x100011f4, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 809 | `0x6dc165` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 810 | `0x6dc165` | **FLOAT_MULT** | `(unique, 0x1000032c, 4)` | `(unique, 0x10000310, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 811 | `0x6dc165` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100011f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 812 | `0x6dc17c` | **CALL** | `` | `(ram, 0x5429f0, 8), (unique, 0x10000344, 4), (unique, 0x1...` | Direct function call |
| 813 | `0x6dc17c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x6dc17c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x6dc17c` | **INDIRECT** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x6dc17c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x6dc17c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x10000344, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x6dc17c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(unique, 0x10000338, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x6dc17c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x1000032c, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x6dc17c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x6dc17c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x6dc17c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x6dc17c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x6dc17c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x6dc17c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x6dc17c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x6dc17c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x6dc17c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x6dc17c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x6dc17c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x6dc17c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x6dc17c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x6dc17c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x6dc17c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x6dc17c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x6dc17c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x6dc17c` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x6dc17c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x6dc17c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x6dc17c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 841 | `0x6dc181` | **INT_ADD** | `(unique, 0x100011f8, 4)` | `(register, 0x4, 4), (const, 0x498, 4)` | Integer addition |
| 842 | `0x6dc181` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 843 | `0x6dc181` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100011f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 844 | `0x6dc187` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 845 | `0x6dc18d` | **INT2FLOAT** | `(unique, 0x10000d4e, 4)` | `(ram, 0xb7cb84, 4)` | P-code operation |
| | | | | | |
| 846 | `0x6dc198` | **CBRANCH** | `` | `(ram, 0x6dc1b8, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 847 | `0x6dc1a0` | **INT_SLESS** | `(register, 0x207, 1)` | `(ram, 0xb7cb84, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 848 | `0x6dc1a2` | **CBRANCH** | `` | `(ram, 0x6dc1aa, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 849 | `0x6dc1a4` | **FLOAT_ADD** | `(unique, 0x10000d3e, 4)` | `(unique, 0x10000d4e, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 850 | `0x6dc1aa` | **MULTIEQUAL** | `(unique, 0x10000d42, 4)` | `(unique, 0x10000d4e, 4), (unique, 0x10000d3e, 4)` | SSA phi-node: merge values from multiple contro... |
| 851 | `0x6dc1aa` | **FLOAT_ADD** | `(unique, 0x10000d46, 4)` | `(unique, 0x10000d42, 4), (const, 0x43960000, 4)` | Floating-point addition |
| | | | | | |
| 852 | `0x6dc1b0` | **INT_ADD** | `(unique, 0x10001204, 4)` | `(register, 0x4, 4), (const, 0x498, 4)` | Integer addition |
| 853 | `0x6dc1b0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10000d...` | Store value to memory address |
| 854 | `0x6dc1b0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x6dc1b0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x6dc1b0` | **INDIRECT** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x6dc1b0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x6dc1b0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001204, 4)` | Type cast without changing bit representation |
| | | | | | |
| 859 | `0x6dc1b6` | **BRANCH** | `` | `(ram, 0x6dc1e2, 1)` | Unconditional jump to target address |
| | | | | | |
| 860 | `0x6dc1bd` | **INT_SLESS** | `(register, 0x207, 1)` | `(ram, 0xb7cb84, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 861 | `0x6dc1bf` | **CBRANCH** | `` | `(ram, 0x6dc1c7, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 862 | `0x6dc1c1` | **FLOAT_ADD** | `(unique, 0x10000d56, 4)` | `(unique, 0x10000d4e, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 863 | `0x6dc1c7` | **INT_ADD** | `(unique, 0x100011fc, 4)` | `(register, 0x4, 4), (const, 0x498, 4)` | Integer addition |
| 864 | `0x6dc1c7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 865 | `0x6dc1c7` | **MULTIEQUAL** | `(unique, 0x10000d52, 4)` | `(unique, 0x10000d4e, 4), (unique, 0x10000d56, 4)` | SSA phi-node: merge values from multiple contro... |
| 866 | `0x6dc1c7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100011fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 867 | `0x6dc1cf` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x10000d52, 4)` | Floating-point less-than |
| | | | | | |
| 868 | `0x6dc1d2` | **CBRANCH** | `` | `(ram, 0x6dc1e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 869 | `0x6dc1d4` | **INT_ADD** | `(unique, 0x10001200, 4)` | `(register, 0x4, 4), (const, 0x498, 4)` | Integer addition |
| 870 | `0x6dc1d4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 871 | `0x6dc1d4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1ef5, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x6dc1d4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ef5, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x6dc1d4` | **INDIRECT** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (const, 0x1ef5, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x6dc1d4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ef5, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x6dc1d4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 876 | `0x6dc1de` | **BRANCH** | `` | `(ram, 0x6dc1e2, 1)` | Unconditional jump to target address |
| | | | | | |
| 877 | `0x6dc1e2` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 878 | `0x6dc1e2` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 879 | `0x6dc1e2` | **MULTIEQUAL** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (ram, 0xc1c94c, 4), (ram, 0xc1c94c, 4...` | SSA phi-node: merge values from multiple contro... |
| 880 | `0x6dc1e2` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 881 | `0x6dc1e2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeef, 1)` | `(stack, 0xfffffffffffffeef, 1), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 882 | `0x6dc1e2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 883 | `0x6dc1e2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 884 | `0x6dc1e2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 885 | `0x6dc1e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 886 | `0x6dc1e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 887 | `0x6dc1e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 888 | `0x6dc1e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 889 | `0x6dc1e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 890 | `0x6dc1e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 891 | `0x6dc1e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 892 | `0x6dc1e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 893 | `0x6dc1e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 894 | `0x6dc1e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 895 | `0x6dc1e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 896 | `0x6dc1e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 897 | `0x6dc1e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 898 | `0x6dc1e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 899 | `0x6dc1e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 900 | `0x6dc1e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 901 | `0x6dc1e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 902 | `0x6dc1e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 903 | `0x6dc1e2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 904 | `0x6dc1e2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 905 | `0x6dc1e2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 906 | `0x6dc1e9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 907 | `0x6dc1f2` | **CBRANCH** | `` | `(ram, 0x6dc366, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 908 | `0x6dc1fc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffeef, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 909 | `0x6dc1fe` | **CBRANCH** | `` | `(ram, 0x6dc366, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 910 | `0x6dc204` | **INT_ADD** | `(unique, 0x10001208, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 911 | `0x6dc204` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 912 | `0x6dc204` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001208, 4)` | Type cast without changing bit representation |
| | | | | | |
| 913 | `0x6dc207` | **INT_ADD** | `(unique, 0x1000120c, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 914 | `0x6dc207` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 915 | `0x6dc207` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000120c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 916 | `0x6dc212` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 917 | `0x6dc215` | **CBRANCH** | `` | `(ram, 0x6dc366, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 918 | `0x6dc21b` | **INT_ADD** | `(unique, 0x10001210, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 919 | `0x6dc21b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 920 | `0x6dc21b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1cc, 2)` | Integer equality comparison (==) |
| 921 | `0x6dc21b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001210, 4)` | Type cast without changing bit representation |
| | | | | | |
| 922 | `0x6dc221` | **INT_ADD** | `(unique, 0x10001214, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 923 | `0x6dc221` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 924 | `0x6dc221` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001214, 4)` | Type cast without changing bit representation |
| | | | | | |
| 925 | `0x6dc224` | **INT_ADD** | `(unique, 0x10001218, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 926 | `0x6dc224` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 927 | `0x6dc224` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001218, 4)` | Type cast without changing bit representation |
| | | | | | |
| 928 | `0x6dc227` | **INT_ADD** | `(unique, 0x1000121c, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 929 | `0x6dc227` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 930 | `0x6dc227` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000121c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 931 | `0x6dc22c` | **FLOAT_MULT** | `(unique, 0x10000ddf, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 932 | `0x6dc230` | **FLOAT_MULT** | `(unique, 0x10000de7, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 933 | `0x6dc232` | **FLOAT_ADD** | `(unique, 0x10000ddb, 4)` | `(unique, 0x10000de7, 4), (unique, 0x10000ddf, 4)` | Floating-point addition |
| | | | | | |
| 934 | `0x6dc236` | **FLOAT_MULT** | `(unique, 0x10000d6b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 935 | `0x6dc238` | **FLOAT_ADD** | `(unique, 0x10000d6f, 4)` | `(unique, 0x10000d6b, 4), (unique, 0x10000ddb, 4)` | Floating-point addition |
| | | | | | |
| 936 | `0x6dc23a` | **INT_ADD** | `(unique, 0x10001220, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 937 | `0x6dc23a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 938 | `0x6dc23a` | **FLOAT_MULT** | `(unique, 0x10000d73, 4)` | `(unique, 0x10000d6f, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 939 | `0x6dc23a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001220, 4)` | Type cast without changing bit representation |
| | | | | | |
| 940 | `0x6dc23d` | **FLOAT_MULT** | `(unique, 0x10000d77, 4)` | `(unique, 0x10000d73, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 941 | `0x6dc243` | **FLOAT_MULT** | `(unique, 0x10000d7b, 4)` | `(unique, 0x10000d77, 4), (stack, 0xffffffffffffff2c, 4)` | Floating-point multiplication |
| | | | | | |
| 942 | `0x6dc247` | **FLOAT_MULT** | `(unique, 0x10000d7f, 4)` | `(unique, 0x10000d7b, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 943 | `0x6dc253` | **INT_ADD** | `(unique, 0x10001224, 4)` | `(register, 0x4, 4), (const, 0x49c, 4)` | Integer addition |
| 944 | `0x6dc253` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 945 | `0x6dc253` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001224, 4)` | Type cast without changing bit representation |
| | | | | | |
| 946 | `0x6dc259` | **CBRANCH** | `` | `(ram, 0x6dc265, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 947 | `0x6dc25b` | **FLOAT_ADD** | `(unique, 0x10000dbb, 4)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 948 | `0x6dc261` | **FLOAT_MULT** | `(unique, 0x10000d83, 4)` | `(unique, 0x10000dbb, 4), (unique, 0x10000d7f, 4)` | Floating-point multiplication |
| | | | | | |
| 949 | `0x6dc263` | **BRANCH** | `` | `(ram, 0x6dc282, 1)` | Unconditional jump to target address |
| | | | | | |
| 950 | `0x6dc26d` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x3d4ccccd, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 951 | `0x6dc270` | **CBRANCH** | `` | `(ram, 0x6dc27a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 952 | `0x6dc272` | **INT_ADD** | `(unique, 0x10001228, 4)` | `(register, 0x4, 4), (const, 0x49c, 4)` | Integer addition |
| 953 | `0x6dc272` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 954 | `0x6dc272` | **FLOAT_MULT** | `(unique, 0x10000d87, 4)` | `(unique, 0x10000d7f, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 955 | `0x6dc272` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001228, 4)` | Type cast without changing bit representation |
| | | | | | |
| 956 | `0x6dc278` | **BRANCH** | `` | `(ram, 0x6dc282, 1)` | Unconditional jump to target address |
| | | | | | |
| 957 | `0x6dc27c` | **COPY** | `(unique, 0x10000db3, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 958 | `0x6dc282` | **MULTIEQUAL** | `(unique, 0x10000d8b, 4)` | `(unique, 0x10000d83, 4), (unique, 0x10000d87, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 959 | `0x6dc288` | **INT_ADD** | `(unique, 0x1000122c, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 960 | `0x6dc288` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 961 | `0x6dc288` | **FLOAT_MULT** | `(unique, 0x10000df3, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 962 | `0x6dc288` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000122c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 963 | `0x6dc28b` | **INT_ADD** | `(unique, 0x10001230, 4)` | `(register, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 964 | `0x6dc28b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 965 | `0x6dc28b` | **FLOAT_MULT** | `(unique, 0x10000df7, 4)` | `(unique, 0x10000df3, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 966 | `0x6dc28b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001230, 4)` | Type cast without changing bit representation |
| | | | | | |
| 967 | `0x6dc291` | **FLOAT_MULT** | `(unique, 0x10000dfb, 4)` | `(unique, 0x10000df7, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| | | | | | |
| 968 | `0x6dc2a1` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000dfb, 4), (unique, 0x10000d8b, 4)` | Floating-point less-than |
| | | | | | |
| 969 | `0x6dc2a4` | **CBRANCH** | `` | `(ram, 0x6dc2ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 970 | `0x6dc2a4` | **COPY** | `(unique, 0x1000111c, 4)` | `(unique, 0x10000d8b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 971 | `0x6dc2a8` | **COPY** | `(unique, 0x10001120, 4)` | `(unique, 0x10000dfb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 972 | `0x6dc2ac` | **MULTIEQUAL** | `(unique, 0x10000d8f, 4)` | `(unique, 0x1000111c, 4), (unique, 0x10001120, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 973 | `0x6dc2b1` | **INT_ADD** | `(unique, 0x10001234, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 974 | `0x6dc2b1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 975 | `0x6dc2b1` | **FLOAT_MULT** | `(unique, 0x10000d97, 4)` | `(unique, 0x10000d8f, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 976 | `0x6dc2b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001234, 4)` | Type cast without changing bit representation |
| | | | | | |
| 977 | `0x6dc2be` | **INT_ADD** | `(unique, 0x10001238, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 978 | `0x6dc2be` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 979 | `0x6dc2be` | **FLOAT_MULT** | `(unique, 0x10000d9b, 4)` | `(unique, 0x10000d8f, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 980 | `0x6dc2be` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001238, 4)` | Type cast without changing bit representation |
| | | | | | |
| 981 | `0x6dc2c9` | **INT_ADD** | `(unique, 0x1000123c, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 982 | `0x6dc2c9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 983 | `0x6dc2c9` | **FLOAT_MULT** | `(unique, 0x10000d9f, 4)` | `(unique, 0x10000d8f, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 984 | `0x6dc2c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000123c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 985 | `0x6dc2e0` | **CALL** | `` | `(ram, 0x5429f0, 8), (unique, 0x10000d97, 4), (unique, 0x1...` | Direct function call |
| 986 | `0x6dc2e0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x6dc2e0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x6dc2e0` | **INDIRECT** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x6dc2e0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x6dc2e0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x10001108, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x6dc2e0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(unique, 0x1000110c, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x6dc2e0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x10001110, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x6dc2e0` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x10000dfb, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x6dc2e0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x6dc2e0` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x6dc2e0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x6dc2e0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x6dc2e0` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x6dc2e0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0x6dc2e0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0x6dc2e0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0x6dc2e0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x6dc2e0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x6dc2e0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x6dc2e0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x6dc2e0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified thro... |
| 1007 | `0x6dc2e0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified thro... |
| 1008 | `0x6dc2e0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x6dc2e0` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0x81c, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x6dc2e0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x6dc2e0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x6dc2e0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x6dc2e0` | **COPY** | `(unique, 0x10001108, 4)` | `(unique, 0x10000d97, 4)` | Direct copy/assignment of a value |
| 1014 | `0x6dc2e0` | **COPY** | `(unique, 0x1000110c, 4)` | `(unique, 0x10000d9b, 4)` | Direct copy/assignment of a value |
| 1015 | `0x6dc2e0` | **COPY** | `(unique, 0x10001110, 4)` | `(unique, 0x10000d9f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1016 | `0x6dc2ec` | **INT_ADD** | `(unique, 0x10001240, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1017 | `0x6dc2ec` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1018 | `0x6dc2ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001240, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1019 | `0x6dc2ef` | **INT_ADD** | `(unique, 0x10001244, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1020 | `0x6dc2ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1021 | `0x6dc2ef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001244, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1022 | `0x6dc2f4` | **INT_ADD** | `(unique, 0x10001248, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 1023 | `0x6dc2f4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001248, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1024 | `0x6dc2f7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1025 | `0x6dc2f7` | **FLOAT_MULT** | `(unique, 0x100003d6, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 1026 | `0x6dc2fe` | **INT_ADD** | `(unique, 0x1000124c, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1027 | `0x6dc2fe` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1028 | `0x6dc2fe` | **FLOAT_MULT** | `(unique, 0x100003ca, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1029 | `0x6dc2fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000124c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1030 | `0x6dc307` | **INT_ADD** | `(unique, 0x10001250, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 1031 | `0x6dc307` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1032 | `0x6dc307` | **FLOAT_MULT** | `(unique, 0x100003be, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1033 | `0x6dc307` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001250, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1034 | `0x6dc317` | **FLOAT_SUB** | `(unique, 0x100003f2, 4)` | `(stack, 0xffffffffffffff3c, 4), (unique, 0x100003d6, 4)` | Floating-point subtraction |
| | | | | | |
| 1035 | `0x6dc329` | **FLOAT_SUB** | `(unique, 0x1000040a, 4)` | `(stack, 0xffffffffffffff40, 4), (unique, 0x100003ca, 4)` | Floating-point subtraction |
| | | | | | |
| 1036 | `0x6dc33c` | **FLOAT_SUB** | `(unique, 0x10000416, 4)` | `(stack, 0xffffffffffffff44, 4), (unique, 0x100003be, 4)` | Floating-point subtraction |
| | | | | | |
| 1037 | `0x6dc35a` | **CALL** | `` | `(ram, 0x542a50, 8), (unique, 0x10000d97, 4), (unique, 0x1...` | Direct function call |
| 1038 | `0x6dc35a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x900, 4)` | Indirect effect: value implicitly modified thro... |
| 1039 | `0x6dc35a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x900, 4)` | Indirect effect: value implicitly modified thro... |
| 1040 | `0x6dc35a` | **INDIRECT** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (const, 0x900, 4)` | Indirect effect: value implicitly modified thro... |
| 1041 | `0x6dc35a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x900, 4)` | Indirect effect: value implicitly modified thro... |
| 1042 | `0x6dc35a` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x100003f2, 4), (const, 0x900, 4)` | Indirect effect: value implicitly modified thro... |
| 1043 | `0x6dc35a` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(unique, 0x1000040a, 4), (const, 0x900, 4)` | Indirect effect: value implicitly modified thro... |
| 1044 | `0x6dc35a` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x10000416, 4), (const, 0x900, 4)` | Indirect effect: value implicitly modified thro... |
| 1045 | `0x6dc35a` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x900, 4)` | Indirect effect: value implicitly modified thro... |
| 1046 | `0x6dc35a` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x900, 4)` | Indirect effect: value implicitly modified thro... |
| 1047 | `0x6dc35a` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(unique, 0x100003ca, 4), (const, 0x900, 4)` | Indirect effect: value implicitly modified thro... |
| 1048 | `0x6dc35a` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x100003be, 4), (const, 0x900, 4)` | Indirect effect: value implicitly modified thro... |
| 1049 | `0x6dc35a` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x900, 4)` | Indirect effect: value implicitly modified thro... |
| 1050 | `0x6dc35a` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x900, 4)` | Indirect effect: value implicitly modified thro... |
| 1051 | `0x6dc35a` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x900, 4)` | Indirect effect: value implicitly modified thro... |
| 1052 | `0x6dc35a` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x900, 4)` | Indirect effect: value implicitly modified thro... |
| 1053 | `0x6dc35a` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x900, 4)` | Indirect effect: value implicitly modified thro... |
| 1054 | `0x6dc35a` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x900, 4)` | Indirect effect: value implicitly modified thro... |
| 1055 | `0x6dc35a` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x900, 4)` | Indirect effect: value implicitly modified thro... |
| 1056 | `0x6dc35a` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x900, 4)` | Indirect effect: value implicitly modified thro... |
| 1057 | `0x6dc35a` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x900, 4)` | Indirect effect: value implicitly modified thro... |
| 1058 | `0x6dc35a` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x900, 4)` | Indirect effect: value implicitly modified thro... |
| 1059 | `0x6dc35a` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x900, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x6dc35a` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x900, 4)` | Indirect effect: value implicitly modified thro... |
| 1061 | `0x6dc35a` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x900, 4)` | Indirect effect: value implicitly modified thro... |
| 1062 | `0x6dc35a` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x900, 4)` | Indirect effect: value implicitly modified thro... |
| 1063 | `0x6dc35a` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0x900, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x6dc35a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x900, 4)` | Indirect effect: value implicitly modified thro... |
| 1065 | `0x6dc35a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x900, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x6dc35a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x900, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1067 | `0x6dc366` | **INT_ADD** | `(unique, 0x10001254, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 1068 | `0x6dc366` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1069 | `0x6dc366` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| 1070 | `0x6dc366` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1071 | `0x6dc366` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1072 | `0x6dc366` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1073 | `0x6dc366` | **MULTIEQUAL** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (ram, 0xc1c94c, 4), (ram, 0xc1c94c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1074 | `0x6dc366` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1075 | `0x6dc366` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1076 | `0x6dc366` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1077 | `0x6dc366` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1078 | `0x6dc366` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1079 | `0x6dc366` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1080 | `0x6dc366` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1081 | `0x6dc366` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1082 | `0x6dc366` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1083 | `0x6dc366` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1084 | `0x6dc366` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1085 | `0x6dc366` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1086 | `0x6dc366` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1087 | `0x6dc366` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1088 | `0x6dc366` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1089 | `0x6dc366` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1090 | `0x6dc366` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1091 | `0x6dc366` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1092 | `0x6dc366` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1093 | `0x6dc366` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1094 | `0x6dc366` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1095 | `0x6dc366` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1096 | `0x6dc366` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1097 | `0x6dc366` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1098 | `0x6dc366` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1099 | `0x6dc366` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001254, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1100 | `0x6dc36a` | **COPY** | `(stack, 0xfffffffffffffefc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1101 | `0x6dc372` | **CBRANCH** | `` | `(ram, 0x6dc396, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1102 | `0x6dc374` | **INT_ADD** | `(unique, 0x10001258, 4)` | `(register, 0x4, 4), (const, 0x460, 4)` | Integer addition |
| 1103 | `0x6dc374` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1104 | `0x6dc374` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001258, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1105 | `0x6dc37a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1106 | `0x6dc37c` | **CBRANCH** | `` | `(ram, 0x6dc396, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1107 | `0x6dc37e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 1108 | `0x6dc37e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x923, 4)` | Indirect effect: value implicitly modified thro... |
| 1109 | `0x6dc37e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x923, 4)` | Indirect effect: value implicitly modified thro... |
| 1110 | `0x6dc37e` | **INDIRECT** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (const, 0x923, 4)` | Indirect effect: value implicitly modified thro... |
| 1111 | `0x6dc37e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x923, 4)` | Indirect effect: value implicitly modified thro... |
| 1112 | `0x6dc37e` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x923, 4)` | Indirect effect: value implicitly modified thro... |
| 1113 | `0x6dc37e` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x923, 4)` | Indirect effect: value implicitly modified thro... |
| 1114 | `0x6dc37e` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x923, 4)` | Indirect effect: value implicitly modified thro... |
| 1115 | `0x6dc37e` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x923, 4)` | Indirect effect: value implicitly modified thro... |
| 1116 | `0x6dc37e` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x923, 4)` | Indirect effect: value implicitly modified thro... |
| 1117 | `0x6dc37e` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x923, 4)` | Indirect effect: value implicitly modified thro... |
| 1118 | `0x6dc37e` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x923, 4)` | Indirect effect: value implicitly modified thro... |
| 1119 | `0x6dc37e` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x923, 4)` | Indirect effect: value implicitly modified thro... |
| 1120 | `0x6dc37e` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x923, 4)` | Indirect effect: value implicitly modified thro... |
| 1121 | `0x6dc37e` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x923, 4)` | Indirect effect: value implicitly modified thro... |
| 1122 | `0x6dc37e` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x923, 4)` | Indirect effect: value implicitly modified thro... |
| 1123 | `0x6dc37e` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x923, 4)` | Indirect effect: value implicitly modified thro... |
| 1124 | `0x6dc37e` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x923, 4)` | Indirect effect: value implicitly modified thro... |
| 1125 | `0x6dc37e` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x923, 4)` | Indirect effect: value implicitly modified thro... |
| 1126 | `0x6dc37e` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x923, 4)` | Indirect effect: value implicitly modified thro... |
| 1127 | `0x6dc37e` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x923, 4)` | Indirect effect: value implicitly modified thro... |
| 1128 | `0x6dc37e` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x923, 4)` | Indirect effect: value implicitly modified thro... |
| 1129 | `0x6dc37e` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x923, 4)` | Indirect effect: value implicitly modified thro... |
| 1130 | `0x6dc37e` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x923, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x6dc37e` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x923, 4)` | Indirect effect: value implicitly modified thro... |
| 1132 | `0x6dc37e` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x923, 4)` | Indirect effect: value implicitly modified thro... |
| 1133 | `0x6dc37e` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0x923, 4)` | Indirect effect: value implicitly modified thro... |
| 1134 | `0x6dc37e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x923, 4)` | Indirect effect: value implicitly modified thro... |
| 1135 | `0x6dc37e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x923, 4)` | Indirect effect: value implicitly modified thro... |
| 1136 | `0x6dc37e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x923, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1137 | `0x6dc383` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1138 | `0x6dc385` | **CBRANCH** | `` | `(ram, 0x6dc396, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1139 | `0x6dc38d` | **CALL** | `(unique, 0x1000125c, 4)` | `(ram, 0x609560, 8)` | Direct function call |
| 1140 | `0x6dc38d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x933, 4)` | Indirect effect: value implicitly modified thro... |
| 1141 | `0x6dc38d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x933, 4)` | Indirect effect: value implicitly modified thro... |
| 1142 | `0x6dc38d` | **INDIRECT** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (const, 0x933, 4)` | Indirect effect: value implicitly modified thro... |
| 1143 | `0x6dc38d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x933, 4)` | Indirect effect: value implicitly modified thro... |
| 1144 | `0x6dc38d` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x933, 4)` | Indirect effect: value implicitly modified thro... |
| 1145 | `0x6dc38d` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x933, 4)` | Indirect effect: value implicitly modified thro... |
| 1146 | `0x6dc38d` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x933, 4)` | Indirect effect: value implicitly modified thro... |
| 1147 | `0x6dc38d` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x933, 4)` | Indirect effect: value implicitly modified thro... |
| 1148 | `0x6dc38d` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x933, 4)` | Indirect effect: value implicitly modified thro... |
| 1149 | `0x6dc38d` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x933, 4)` | Indirect effect: value implicitly modified thro... |
| 1150 | `0x6dc38d` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x933, 4)` | Indirect effect: value implicitly modified thro... |
| 1151 | `0x6dc38d` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x933, 4)` | Indirect effect: value implicitly modified thro... |
| 1152 | `0x6dc38d` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x933, 4)` | Indirect effect: value implicitly modified thro... |
| 1153 | `0x6dc38d` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x933, 4)` | Indirect effect: value implicitly modified thro... |
| 1154 | `0x6dc38d` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x933, 4)` | Indirect effect: value implicitly modified thro... |
| 1155 | `0x6dc38d` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x933, 4)` | Indirect effect: value implicitly modified thro... |
| 1156 | `0x6dc38d` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x933, 4)` | Indirect effect: value implicitly modified thro... |
| 1157 | `0x6dc38d` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x933, 4)` | Indirect effect: value implicitly modified thro... |
| 1158 | `0x6dc38d` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x933, 4)` | Indirect effect: value implicitly modified thro... |
| 1159 | `0x6dc38d` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x933, 4)` | Indirect effect: value implicitly modified thro... |
| 1160 | `0x6dc38d` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x933, 4)` | Indirect effect: value implicitly modified thro... |
| 1161 | `0x6dc38d` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x933, 4)` | Indirect effect: value implicitly modified thro... |
| 1162 | `0x6dc38d` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x933, 4)` | Indirect effect: value implicitly modified thro... |
| 1163 | `0x6dc38d` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x933, 4)` | Indirect effect: value implicitly modified thro... |
| 1164 | `0x6dc38d` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x933, 4)` | Indirect effect: value implicitly modified thro... |
| 1165 | `0x6dc38d` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0x933, 4)` | Indirect effect: value implicitly modified thro... |
| 1166 | `0x6dc38d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x933, 4)` | Indirect effect: value implicitly modified thro... |
| 1167 | `0x6dc38d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x933, 4)` | Indirect effect: value implicitly modified thro... |
| 1168 | `0x6dc38d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x933, 4)` | Indirect effect: value implicitly modified thro... |
| 1169 | `0x6dc38d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000125c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1170 | `0x6dc396` | **INT_ADD** | `(unique, 0x10001260, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1171 | `0x6dc396` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1172 | `0x6dc396` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1173 | `0x6dc396` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1174 | `0x6dc396` | **MULTIEQUAL** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (ram, 0xc1c94c, 4), (ram, 0xc1c94c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1175 | `0x6dc396` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1176 | `0x6dc396` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1177 | `0x6dc396` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1178 | `0x6dc396` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1179 | `0x6dc396` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1180 | `0x6dc396` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1181 | `0x6dc396` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1182 | `0x6dc396` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1183 | `0x6dc396` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1184 | `0x6dc396` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1185 | `0x6dc396` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1186 | `0x6dc396` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1187 | `0x6dc396` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1188 | `0x6dc396` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1189 | `0x6dc396` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1190 | `0x6dc396` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1191 | `0x6dc396` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1192 | `0x6dc396` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1193 | `0x6dc396` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1194 | `0x6dc396` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1195 | `0x6dc396` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1196 | `0x6dc396` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1197 | `0x6dc396` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1198 | `0x6dc396` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1199 | `0x6dc396` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1200 | `0x6dc396` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1201 | `0x6dc396` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001260, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1202 | `0x6dc399` | **INT_ADD** | `(unique, 0x10001264, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 1203 | `0x6dc399` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1204 | `0x6dc399` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001264, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1205 | `0x6dc39c` | **COPY** | `(stack, 0xffffffffffffff10, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1206 | `0x6dc3ac` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0xbf19999a, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 1207 | `0x6dc3af` | **CBRANCH** | `` | `(ram, 0x6dcb9a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1208 | `0x6dc3b5` | **INT_ADD** | `(unique, 0x10001268, 4)` | `(register, 0x4, 4), (const, 0x49c, 4)` | Integer addition |
| 1209 | `0x6dc3b5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1210 | `0x6dc3b5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001268, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1211 | `0x6dc3bb` | **FLOAT_ABS** | `(unique, 0x1000043a, 4)` | `(unique, 0xa900, 4)` | Floating-point absolute value |
| | | | | | |
| 1212 | `0x6dc3c5` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3d4ccccd, 4), (unique, 0x1000043a, 4)` | Floating-point less-than |
| | | | | | |
| 1213 | `0x6dc3c8` | **CBRANCH** | `` | `(ram, 0x6dc3f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1214 | `0x6dc3ca` | **INT_ADD** | `(unique, 0x1000126c, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 1215 | `0x6dc3ca` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1216 | `0x6dc3ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000126c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1217 | `0x6dc3cd` | **INT_ADD** | `(unique, 0x10001270, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 1218 | `0x6dc3cd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1219 | `0x6dc3cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001270, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1220 | `0x6dc3d2` | **FLOAT_MULT** | `(unique, 0x1000047e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 1221 | `0x6dc3d6` | **FLOAT_MULT** | `(unique, 0x1000045a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 1222 | `0x6dc3d8` | **FLOAT_ADD** | `(unique, 0x1000045e, 4)` | `(unique, 0x1000045a, 4), (unique, 0x1000047e, 4)` | Floating-point addition |
| | | | | | |
| 1223 | `0x6dc3da` | **FLOAT_SQRT** | `(unique, 0x10000466, 4)` | `(unique, 0x1000045e, 4)` | Floating-point square root |
| | | | | | |
| 1224 | `0x6dc3ec` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3c23d70a, 4), (unique, 0x10000466, 4)` | Floating-point less-than |
| | | | | | |
| 1225 | `0x6dc3ef` | **CBRANCH** | `` | `(ram, 0x6dcb9a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1226 | `0x6dc3f5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (unique, 0x10000466, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1227 | `0x6dc3f9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff30, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1228 | `0x6dc3fb` | **CBRANCH** | `` | `(ram, 0x6dc450, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1229 | `0x6dc401` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffeef, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1230 | `0x6dc403` | **CBRANCH** | `` | `(ram, 0x6dc450, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1231 | `0x6dc411` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3d4ccccd, 4), (stack, 0xffffffffffffff10, 4)` | Floating-point less-than |
| | | | | | |
| 1232 | `0x6dc414` | **CBRANCH** | `` | `(ram, 0x6dc450, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1233 | `0x6dc416` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1234 | `0x6dc418` | **INT_ADD** | `(unique, 0x10001274, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 1235 | `0x6dc418` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001274, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1236 | `0x6dc41b` | **CBRANCH** | `` | `(ram, 0x6dc420, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1237 | `0x6dc41d` | **INT_ADD** | `(unique, 0x10001278, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 1238 | `0x6dc41d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001278, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1239 | `0x6dc420` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1240 | `0x6dc420` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1241 | `0x6dc422` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1242 | `0x6dc422` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1243 | `0x6dc425` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1244 | `0x6dc425` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1245 | `0x6dc42a` | **CALL** | `` | `(ram, 0x535300, 8)` | Direct function call |
| 1246 | `0x6dc42a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1247 | `0x6dc42a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1248 | `0x6dc42a` | **INDIRECT** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1249 | `0x6dc42a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1250 | `0x6dc42a` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1251 | `0x6dc42a` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1252 | `0x6dc42a` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1253 | `0x6dc42a` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1254 | `0x6dc42a` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1255 | `0x6dc42a` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1256 | `0x6dc42a` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1257 | `0x6dc42a` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1258 | `0x6dc42a` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1259 | `0x6dc42a` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1260 | `0x6dc42a` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1261 | `0x6dc42a` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1262 | `0x6dc42a` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1263 | `0x6dc42a` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1264 | `0x6dc42a` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1265 | `0x6dc42a` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1266 | `0x6dc42a` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1267 | `0x6dc42a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1268 | `0x6dc42a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1269 | `0x6dc42a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1270 | `0x6dc440` | **CALL** | `` | `(ram, 0x6f2550, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 1271 | `0x6dc440` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xaa2, 4)` | Indirect effect: value implicitly modified thro... |
| 1272 | `0x6dc440` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xaa2, 4)` | Indirect effect: value implicitly modified thro... |
| 1273 | `0x6dc440` | **INDIRECT** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (const, 0xaa2, 4)` | Indirect effect: value implicitly modified thro... |
| 1274 | `0x6dc440` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xaa2, 4)` | Indirect effect: value implicitly modified thro... |
| 1275 | `0x6dc440` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xaa2, 4)` | Indirect effect: value implicitly modified thro... |
| 1276 | `0x6dc440` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xaa2, 4)` | Indirect effect: value implicitly modified thro... |
| 1277 | `0x6dc440` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xaa2, 4)` | Indirect effect: value implicitly modified thro... |
| 1278 | `0x6dc440` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xaa2, 4)` | Indirect effect: value implicitly modified thro... |
| 1279 | `0x6dc440` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xaa2, 4)` | Indirect effect: value implicitly modified thro... |
| 1280 | `0x6dc440` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xaa2, 4)` | Indirect effect: value implicitly modified thro... |
| 1281 | `0x6dc440` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xaa2, 4)` | Indirect effect: value implicitly modified thro... |
| 1282 | `0x6dc440` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xaa2, 4)` | Indirect effect: value implicitly modified thro... |
| 1283 | `0x6dc440` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xaa2, 4)` | Indirect effect: value implicitly modified thro... |
| 1284 | `0x6dc440` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xaa2, 4)` | Indirect effect: value implicitly modified thro... |
| 1285 | `0x6dc440` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xaa2, 4)` | Indirect effect: value implicitly modified thro... |
| 1286 | `0x6dc440` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xaa2, 4)` | Indirect effect: value implicitly modified thro... |
| 1287 | `0x6dc440` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xaa2, 4)` | Indirect effect: value implicitly modified thro... |
| 1288 | `0x6dc440` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xaa2, 4)` | Indirect effect: value implicitly modified thro... |
| 1289 | `0x6dc440` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xaa2, 4)` | Indirect effect: value implicitly modified thro... |
| 1290 | `0x6dc440` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xaa2, 4)` | Indirect effect: value implicitly modified thro... |
| 1291 | `0x6dc440` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0xaa2, 4)` | Indirect effect: value implicitly modified thro... |
| 1292 | `0x6dc440` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xaa2, 4)` | Indirect effect: value implicitly modified thro... |
| 1293 | `0x6dc440` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xaa2, 4)` | Indirect effect: value implicitly modified thro... |
| 1294 | `0x6dc440` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xaa2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1295 | `0x6dc450` | **INT_ADD** | `(unique, 0x1000127c, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 1296 | `0x6dc450` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1297 | `0x6dc450` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| 1298 | `0x6dc450` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1299 | `0x6dc450` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1300 | `0x6dc450` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1301 | `0x6dc450` | **MULTIEQUAL** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (ram, 0xc1c94c, 4), (ram, 0xc1c94c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1302 | `0x6dc450` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1303 | `0x6dc450` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1304 | `0x6dc450` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1305 | `0x6dc450` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1306 | `0x6dc450` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1307 | `0x6dc450` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1308 | `0x6dc450` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1309 | `0x6dc450` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1310 | `0x6dc450` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1311 | `0x6dc450` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1312 | `0x6dc450` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1313 | `0x6dc450` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1314 | `0x6dc450` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1315 | `0x6dc450` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1316 | `0x6dc450` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1317 | `0x6dc450` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1318 | `0x6dc450` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1319 | `0x6dc450` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1320 | `0x6dc450` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1321 | `0x6dc450` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1322 | `0x6dc450` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1323 | `0x6dc450` | **COPY** | `(unique, 0x100010b8, 4)` | `(stack, 0xffffffffffffff30, 4)` | Direct copy/assignment of a value |
| 1324 | `0x6dc450` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000127c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1325 | `0x6dc454` | **COPY** | `(stack, 0xffffffffffffff14, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1326 | `0x6dc45c` | **CBRANCH** | `` | `(ram, 0x6dc4e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1327 | `0x6dc462` | **INT_ADD** | `(unique, 0x10001280, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1328 | `0x6dc462` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1329 | `0x6dc462` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001280, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1330 | `0x6dc465` | **INT_ADD** | `(unique, 0x10001284, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 1331 | `0x6dc465` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1332 | `0x6dc465` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001284, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1333 | `0x6dc468` | **INT_ADD** | `(unique, 0x10001288, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 1334 | `0x6dc468` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1335 | `0x6dc468` | **FLOAT_MULT** | `(unique, 0x100004b6, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1336 | `0x6dc468` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001288, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1337 | `0x6dc46b` | **INT_ADD** | `(unique, 0x1000128c, 4)` | `(register, 0x4, 4), (const, 0x384, 4)` | Integer addition |
| 1338 | `0x6dc46b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1339 | `0x6dc46b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000128c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1340 | `0x6dc471` | **INT_ADD** | `(unique, 0x10001290, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 1341 | `0x6dc471` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1342 | `0x6dc471` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001290, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1343 | `0x6dc474` | **INT_ADD** | `(unique, 0x10001294, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 1344 | `0x6dc474` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001294, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1345 | `0x6dc477` | **INT_ADD** | `(unique, 0x10001298, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1346 | `0x6dc477` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1347 | `0x6dc477` | **FLOAT_MULT** | `(unique, 0x100004e6, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1348 | `0x6dc477` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001298, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1349 | `0x6dc47a` | **FLOAT_ADD** | `(unique, 0x100004be, 4)` | `(unique, 0x100004e6, 4), (unique, 0x100004b6, 4)` | Floating-point addition |
| | | | | | |
| 1350 | `0x6dc47c` | **INT_ADD** | `(unique, 0x1000129c, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 1351 | `0x6dc47c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1352 | `0x6dc47c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000129c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1353 | `0x6dc47f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1354 | `0x6dc47f` | **FLOAT_MULT** | `(unique, 0x100004da, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 1355 | `0x6dc481` | **FLOAT_ADD** | `(unique, 0x100004ca, 4)` | `(unique, 0x100004da, 4), (unique, 0x100004be, 4)` | Floating-point addition |
| | | | | | |
| 1356 | `0x6dc483` | **INT_ADD** | `(unique, 0x100012a0, 4)` | `(unique, 0x17200, 4), (const, 0xa8, 4)` | Integer addition |
| 1357 | `0x6dc483` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1358 | `0x6dc483` | **FLOAT_MULT** | `(unique, 0x100004d2, 4)` | `(unique, 0x100004ca, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1359 | `0x6dc483` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100012a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1360 | `0x6dc491` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x540040, 8)` | Direct function call |
| 1361 | `0x6dc491` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb24, 4)` | Indirect effect: value implicitly modified thro... |
| 1362 | `0x6dc491` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb24, 4)` | Indirect effect: value implicitly modified thro... |
| 1363 | `0x6dc491` | **INDIRECT** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (const, 0xb24, 4)` | Indirect effect: value implicitly modified thro... |
| 1364 | `0x6dc491` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb24, 4)` | Indirect effect: value implicitly modified thro... |
| 1365 | `0x6dc491` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xb24, 4)` | Indirect effect: value implicitly modified thro... |
| 1366 | `0x6dc491` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xb24, 4)` | Indirect effect: value implicitly modified thro... |
| 1367 | `0x6dc491` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xb24, 4)` | Indirect effect: value implicitly modified thro... |
| 1368 | `0x6dc491` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xb24, 4)` | Indirect effect: value implicitly modified thro... |
| 1369 | `0x6dc491` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xb24, 4)` | Indirect effect: value implicitly modified thro... |
| 1370 | `0x6dc491` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xb24, 4)` | Indirect effect: value implicitly modified thro... |
| 1371 | `0x6dc491` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xb24, 4)` | Indirect effect: value implicitly modified thro... |
| 1372 | `0x6dc491` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xb24, 4)` | Indirect effect: value implicitly modified thro... |
| 1373 | `0x6dc491` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(unique, 0x100004d2, 4), (const, 0xb24, 4)` | Indirect effect: value implicitly modified thro... |
| 1374 | `0x6dc491` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xb24, 4)` | Indirect effect: value implicitly modified thro... |
| 1375 | `0x6dc491` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xb24, 4)` | Indirect effect: value implicitly modified thro... |
| 1376 | `0x6dc491` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xb24, 4)` | Indirect effect: value implicitly modified thro... |
| 1377 | `0x6dc491` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xb24, 4)` | Indirect effect: value implicitly modified thro... |
| 1378 | `0x6dc491` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xb24, 4)` | Indirect effect: value implicitly modified thro... |
| 1379 | `0x6dc491` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xb24, 4)` | Indirect effect: value implicitly modified thro... |
| 1380 | `0x6dc491` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xb24, 4)` | Indirect effect: value implicitly modified thro... |
| 1381 | `0x6dc491` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xb24, 4)` | Indirect effect: value implicitly modified thro... |
| 1382 | `0x6dc491` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0xb24, 4)` | Indirect effect: value implicitly modified thro... |
| 1383 | `0x6dc491` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb24, 4)` | Indirect effect: value implicitly modified thro... |
| 1384 | `0x6dc491` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb24, 4)` | Indirect effect: value implicitly modified thro... |
| 1385 | `0x6dc491` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb24, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1386 | `0x6dc496` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 1387 | `0x6dc49d` | **CBRANCH** | `` | `(ram, 0x6dc4a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1388 | `0x6dc49f` | **FLOAT_MULT** | `(unique, 0x10000502, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 1389 | `0x6dc4a5` | **MULTIEQUAL** | `(unique, 0x100004fe, 4)` | `(stack, 0xffffffffffffff14, 4), (unique, 0x10000502, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1390 | `0x6dc4ab` | **FLOAT_SUB** | `(unique, 0x1000050e, 4)` | `(const, 0x3f800000, 4), (unique, 0x100004fe, 4)` | Floating-point subtraction |
| | | | | | |
| 1391 | `0x6dc4b7` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x1000050e, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1392 | `0x6dc4c2` | **CBRANCH** | `` | `(ram, 0x6dc4ce, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1393 | `0x6dc4c4` | **COPY** | `(stack, 0xffffffffffffff14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1394 | `0x6dc4cc` | **BRANCH** | `` | `(ram, 0x6dc4e7, 1)` | Unconditional jump to target address |
| | | | | | |
| 1395 | `0x6dc4da` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f800000, 4), (unique, 0x1000050e, 4)` | Floating-point less-than |
| | | | | | |
| 1396 | `0x6dc4dd` | **CBRANCH** | `` | `(ram, 0x6dc4e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1397 | `0x6dc4df` | **COPY** | `(stack, 0xffffffffffffff14, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1398 | `0x6dc4e7` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1399 | `0x6dc4e7` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1400 | `0x6dc4e7` | **MULTIEQUAL** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (ram, 0xc1c94c, 4), (ram, 0xc1c94c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1401 | `0x6dc4e7` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1402 | `0x6dc4e7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1403 | `0x6dc4e7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1404 | `0x6dc4e7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1405 | `0x6dc4e7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1406 | `0x6dc4e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1407 | `0x6dc4e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1408 | `0x6dc4e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1409 | `0x6dc4e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1410 | `0x6dc4e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1411 | `0x6dc4e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1412 | `0x6dc4e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1413 | `0x6dc4e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1414 | `0x6dc4e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1415 | `0x6dc4e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1416 | `0x6dc4e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1417 | `0x6dc4e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1418 | `0x6dc4e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1419 | `0x6dc4e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1420 | `0x6dc4e7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1421 | `0x6dc4e7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1422 | `0x6dc4e7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1423 | `0x6dc4e9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| 1424 | `0x6dc4e9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1425 | `0x6dc4e9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1426 | `0x6dc4e9` | **INDIRECT** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1427 | `0x6dc4e9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1428 | `0x6dc4e9` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1429 | `0x6dc4e9` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1430 | `0x6dc4e9` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1431 | `0x6dc4e9` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1432 | `0x6dc4e9` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1433 | `0x6dc4e9` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1434 | `0x6dc4e9` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1435 | `0x6dc4e9` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1436 | `0x6dc4e9` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1437 | `0x6dc4e9` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1438 | `0x6dc4e9` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1439 | `0x6dc4e9` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1440 | `0x6dc4e9` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1441 | `0x6dc4e9` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1442 | `0x6dc4e9` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1443 | `0x6dc4e9` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1444 | `0x6dc4e9` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1445 | `0x6dc4e9` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1446 | `0x6dc4e9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1447 | `0x6dc4e9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1448 | `0x6dc4e9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1449 | `0x6dc4f4` | **INT_ADD** | `(unique, 0x100012a4, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 1450 | `0x6dc4f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1451 | `0x6dc4f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1452 | `0x6dc4ff` | **INT_ADD** | `(unique, 0x100012a8, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 1453 | `0x6dc4ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1454 | `0x6dc4ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1455 | `0x6dc502` | **INT_ADD** | `(unique, 0x100012ac, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 1456 | `0x6dc502` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1457 | `0x6dc502` | **FLOAT_MULT** | `(unique, 0x10000532, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1458 | `0x6dc502` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1459 | `0x6dc505` | **INT_ADD** | `(unique, 0x100012b0, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1460 | `0x6dc505` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1461 | `0x6dc505` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1462 | `0x6dc510` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffef0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1463 | `0x6dc519` | **INT_ADD** | `(unique, 0x100012b4, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1464 | `0x6dc519` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1465 | `0x6dc519` | **FLOAT_MULT** | `(unique, 0x1000053e, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1466 | `0x6dc519` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1467 | `0x6dc51d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1468 | `0x6dc526` | **COPY** | `(stack, 0xfffffffffffffef0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1469 | `0x6dc52e` | **CALL** | `(unique, 0x100012b8, 4)` | `(ram, 0x59c790, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 1470 | `0x6dc52e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 1471 | `0x6dc52e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 1472 | `0x6dc52e` | **INDIRECT** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 1473 | `0x6dc52e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 1474 | `0x6dc52e` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 1475 | `0x6dc52e` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(unique, 0x10000532, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 1476 | `0x6dc52e` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x1000053e, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 1477 | `0x6dc52e` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 1478 | `0x6dc52e` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 1479 | `0x6dc52e` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 1480 | `0x6dc52e` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 1481 | `0x6dc52e` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 1482 | `0x6dc52e` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 1483 | `0x6dc52e` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 1484 | `0x6dc52e` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 1485 | `0x6dc52e` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 1486 | `0x6dc52e` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 1487 | `0x6dc52e` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 1488 | `0x6dc52e` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 1489 | `0x6dc52e` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 1490 | `0x6dc52e` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 1491 | `0x6dc52e` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 1492 | `0x6dc52e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 1493 | `0x6dc52e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 1494 | `0x6dc52e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 1495 | `0x6dc52e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100012b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1496 | `0x6dc533` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1497 | `0x6dc539` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1498 | `0x6dc539` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1499 | `0x6dc540` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1500 | `0x6dc540` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1501 | `0x6dc547` | **INT_ADD** | `(unique, 0x100012bc, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1502 | `0x6dc547` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1503 | `0x6dc547` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1504 | `0x6dc54d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1505 | `0x6dc54f` | **CBRANCH** | `` | `(ram, 0x6dc556, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1506 | `0x6dc551` | **INT_ADD** | `(unique, 0x100012c4, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 1507 | `0x6dc551` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100012c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1508 | `0x6dc554` | **BRANCH** | `` | `(ram, 0x6dc559, 1)` | Unconditional jump to target address |
| | | | | | |
| 1509 | `0x6dc556` | **INT_ADD** | `(unique, 0x100012c0, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 1510 | `0x6dc556` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1511 | `0x6dc559` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1512 | `0x6dc55f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1513 | `0x6dc55f` | **FLOAT_ADD** | `(unique, 0x1000055a, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 1514 | `0x6dc563` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1515 | `0x6dc574` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1516 | `0x6dc574` | **FLOAT_ADD** | `(unique, 0x10000572, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 1517 | `0x6dc574` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1518 | `0x6dc57f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1519 | `0x6dc57f` | **FLOAT_ADD** | `(unique, 0x1000057e, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 1520 | `0x6dc57f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1521 | `0x6dc58a` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffff14, 4)` | P-code operation |
| | | | | | |
| 1522 | `0x6dc592` | **INT_ADD** | `(unique, 0x100012c8, 4)` | `(register, 0x4, 4), (const, 0x494, 4)` | Integer addition |
| 1523 | `0x6dc592` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1524 | `0x6dc592` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1525 | `0x6dc592` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 1526 | `0x6dc592` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100012c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1527 | `0x6dc59b` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 1528 | `0x6dc59f` | **CALLOTHER** | `(unique, 0x100012cc, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 1529 | `0x6dc59f` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100012cc, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1530 | `0x6dc5a1` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1531 | `0x6dc5a5` | **CALLOTHER** | `(unique, 0x100012d6, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 1532 | `0x6dc5a5` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100012d6, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1533 | `0x6dc5a7` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1534 | `0x6dc5ab` | **CALL** | `` | `(ram, 0x6eb690, 8), (unique, 0x1000055a, 4), (unique, 0x1...` | Direct function call |
| 1535 | `0x6dc5ab` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified thro... |
| 1536 | `0x6dc5ab` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified thro... |
| 1537 | `0x6dc5ab` | **INDIRECT** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified thro... |
| 1538 | `0x6dc5ab` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified thro... |
| 1539 | `0x6dc5ab` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x17200, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified thro... |
| 1540 | `0x6dc5ab` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(unique, 0x17200, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified thro... |
| 1541 | `0x6dc5ab` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x17200, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified thro... |
| 1542 | `0x6dc5ab` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified thro... |
| 1543 | `0x6dc5ab` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified thro... |
| 1544 | `0x6dc5ab` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified thro... |
| 1545 | `0x6dc5ab` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified thro... |
| 1546 | `0x6dc5ab` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(unique, 0xa900, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified thro... |
| 1547 | `0x6dc5ab` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified thro... |
| 1548 | `0x6dc5ab` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified thro... |
| 1549 | `0x6dc5ab` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x1000055a, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified thro... |
| 1550 | `0x6dc5ab` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(unique, 0x10000572, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified thro... |
| 1551 | `0x6dc5ab` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x1000057e, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified thro... |
| 1552 | `0x6dc5ab` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified thro... |
| 1553 | `0x6dc5ab` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified thro... |
| 1554 | `0x6dc5ab` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified thro... |
| 1555 | `0x6dc5ab` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified thro... |
| 1556 | `0x6dc5ab` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0xa900, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified thro... |
| 1557 | `0x6dc5ab` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified thro... |
| 1558 | `0x6dc5ab` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified thro... |
| 1559 | `0x6dc5ab` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified thro... |
| 1560 | `0x6dc5ab` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified thro... |
| 1561 | `0x6dc5ab` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0xcda, 4)` | Indirect effect: value implicitly modified thro... |
| 1562 | `0x6dc5ab` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified thro... |
| 1563 | `0x6dc5ab` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified thro... |
| 1564 | `0x6dc5ab` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1565 | `0x6dc5b4` | **FLOAT_SUB** | `(unique, 0x1000059a, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x3f000000, 4)` | Floating-point subtraction |
| | | | | | |
| 1566 | `0x6dc5bd` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffff10, 4), (unique, 0x1000059a, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1567 | `0x6dc5c6` | **CBRANCH** | `` | `(ram, 0x6dcb8f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1568 | `0x6dc5d0` | **FLOAT_SUB** | `(unique, 0x100005aa, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff2...` | Floating-point subtraction |
| | | | | | |
| 1569 | `0x6dc5d4` | **FLOAT_ADD** | `(unique, 0x100005ae, 4)` | `(unique, 0x100005aa, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 1570 | `0x6dc5e2` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100005ae, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1571 | `0x6dc5e5` | **CBRANCH** | `` | `(ram, 0x6dc5f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1572 | `0x6dc5e7` | **COPY** | `(stack, 0xffffffffffffff10, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1573 | `0x6dc5ef` | **BRANCH** | `` | `(ram, 0x6dc5f9, 1)` | Unconditional jump to target address |
| | | | | | |
| 1574 | `0x6dc5f3` | **FLOAT_MULT** | `(unique, 0x100005ba, 4)` | `(unique, 0x100005ae, 4), (unique, 0x100005ae, 4)` | Floating-point multiplication |
| | | | | | |
| 1575 | `0x6dc5f9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100010b8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1576 | `0x6dc5f9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (unique, 0x100005ba, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1577 | `0x6dc5fd` | **CBRANCH** | `` | `(ram, 0x6dc606, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1578 | `0x6dc5ff` | **INT_ADD** | `(unique, 0x100012e4, 4)` | `(unique, 0x100010b8, 4), (const, 0x5ac, 4)` | Integer addition |
| 1579 | `0x6dc5ff` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |

---

[Next part →](pcode_3.md)