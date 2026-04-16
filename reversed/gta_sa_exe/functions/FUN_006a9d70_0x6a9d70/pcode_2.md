_Part 2 of 2_ | [Previous part](pcode.md)

---

| 788 | `0x6aa15f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x6aa15f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000415, 4)` | Type cast without changing bit representation |
| | | | | | |
| 790 | `0x6aa162` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 791 | `0x6aa162` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 792 | `0x6aa165` | **INT_ADD** | `(unique, 0x10000419, 4)` | `(register, 0x0, 4), (const, 0x4c, 4)` | Integer addition |
| 793 | `0x6aa165` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 794 | `0x6aa165` | **INDIRECT** | `(ram, 0x8d31cc, 4)` | `(ram, 0x8d31cc, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x6aa165` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x6aa165` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000419, 4)` | Type cast without changing bit representation |
| | | | | | |
| 797 | `0x6aa168` | **INT_ADD** | `(unique, 0x1000041d, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 798 | `0x6aa168` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 799 | `0x6aa168` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000041d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 800 | `0x6aa16e` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| | | | | | |
| 801 | `0x6aa172` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 802 | `0x6aa17c` | **CALL** | `(unique, 0x10000421, 4)` | `(ram, 0x40fe90, 8), (unique, 0x7600, 4), (const, 0x412000...` | Direct function call |
| 803 | `0x6aa17c` | **INDIRECT** | `(ram, 0x8d31cc, 4)` | `(ram, 0x8d31cc, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x6aa17c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x6aa17c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x6aa17c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x6aa17c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x6aa17c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x6aa17c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x6aa17c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x6aa17c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x6aa17c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x6aa17c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x6aa17c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x6aa17c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x6aa17c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x6aa17c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x6aa17c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x6aa17c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x6aa17c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000421, 4)` | Type cast without changing bit representation |
| | | | | | |
| 821 | `0x6aa181` | **INT_ADD** | `(unique, 0x10000425, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 822 | `0x6aa181` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000425, 4)` | Type cast without changing bit representation |
| | | | | | |
| 823 | `0x6aa184` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 824 | `0x6aa18a` | **INT_ADD** | `(unique, 0x10000429, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 825 | `0x6aa18a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 826 | `0x6aa18a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000429, 4)` | Type cast without changing bit representation |
| | | | | | |
| 827 | `0x6aa190` | **INT_ADD** | `(unique, 0x1000042d, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 828 | `0x6aa190` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 829 | `0x6aa190` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000042d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 830 | `0x6aa196` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 831 | `0x6aa19f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 832 | `0x6aa19f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 833 | `0x6aa1a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 834 | `0x6aa1a2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 835 | `0x6aa1ad` | **CALL** | `` | `(ram, 0x542a50, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 836 | `0x6aa1ad` | **INDIRECT** | `(ram, 0x8d31cc, 4)` | `(ram, 0x8d31cc, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x6aa1ad` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x6aa1ad` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x6aa1ad` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x6aa1ad` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x6aa1ad` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x6aa1ad` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x6aa1ad` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x6aa1ad` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x6aa1ad` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x6aa1ad` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x6aa1ad` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x6aa1ad` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x6aa1ad` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x6aa1ad` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x6aa1ad` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x6aa1ad` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 853 | `0x6aa1b2` | **MULTIEQUAL** | `(ram, 0x8d31cc, 4)` | `(ram, 0x8d31cc, 4), (ram, 0x8d31cc, 4), (ram, 0x8d31cc, 4...` | SSA phi-node: merge values from multiple contro... |
| 854 | `0x6aa1b2` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 855 | `0x6aa1b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 856 | `0x6aa1b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 857 | `0x6aa1b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 858 | `0x6aa1b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 859 | `0x6aa1b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 860 | `0x6aa1b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 861 | `0x6aa1b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 862 | `0x6aa1b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 863 | `0x6aa1b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 864 | `0x6aa1b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 865 | `0x6aa1b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 866 | `0x6aa1b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 867 | `0x6aa1b2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 868 | `0x6aa1b2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 869 | `0x6aa1b2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 870 | `0x6aa1b6` | **INT_AND** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 871 | `0x6aa1be` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 872 | `0x6aa1be` | **INDIRECT** | `(ram, 0x8d31cc, 4)` | `(ram, 0x8d31cc, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x6aa1be` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x6aa1be` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x6aa1be` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x6aa1be` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x6aa1be` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x6aa1be` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x6aa1be` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x6aa1be` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x6aa1be` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x6aa1be` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x6aa1be` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x6aa1be` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x6aa1be` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x6aa1be` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x6aa1be` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x6aa1be` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 889 | `0x6aa1c3` | **MULTIEQUAL** | `(ram, 0x8d31cc, 4)` | `(ram, 0x8d31cc, 4), (ram, 0x8d31cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 890 | `0x6aa1c3` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 891 | `0x6aa1c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 892 | `0x6aa1c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 893 | `0x6aa1c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 894 | `0x6aa1c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 895 | `0x6aa1c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 896 | `0x6aa1c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 897 | `0x6aa1c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 898 | `0x6aa1c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 899 | `0x6aa1c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 900 | `0x6aa1c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 901 | `0x6aa1c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 902 | `0x6aa1c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 903 | `0x6aa1c3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 904 | `0x6aa1c3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 905 | `0x6aa1ca` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 906 | `0x6aa1d5` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 907 | `0x6aa1d5` | **INDIRECT** | `(ram, 0x8d31cc, 4)` | `(ram, 0x8d31cc, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x6aa1d5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x6aa1d5` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x6aa1d5` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x6aa1d5` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x6aa1d5` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x6aa1d5` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x6aa1d5` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x6aa1d5` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x6aa1d5` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x6aa1d5` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x6aa1d5` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x6aa1d5` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x6aa1d5` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x6aa1d5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x6aa1d5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x6aa1d5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 924 | `0x6aa1da` | **MULTIEQUAL** | `(ram, 0x8d31cc, 4)` | `(ram, 0x8d31cc, 4), (ram, 0x8d31cc, 4), (ram, 0x8d31cc, 4...` | SSA phi-node: merge values from multiple contro... |
| 925 | `0x6aa1da` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 926 | `0x6aa1e4` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 927 | `0x6aa1f2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 928 | `0x6aa1f2` | **COPY** | `(ram, 0x8d31cc, 4)` | `(ram, 0x8d31cc, 4)` | Direct copy/assignment of a value |
| 929 | `0x6aa1f2` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_AND** | Bitwise AND |
| **FLOAT2FLOAT** | P-code operation |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_MULT** | Floating-point multiplication |
| **STORE** | Store value to memory address |
| **INT_SUB** | Integer subtraction |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |