_Part 2 of 3_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 776 | `0x515617` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 777 | `0x51561e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x4, 2)` | Integer equality comparison (==) |
| | | | | | |
| 778 | `0x515626` | **CBRANCH** | `` | `(ram, 0x51562e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 779 | `0x515628` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 2), (const, 0x12, 2)` | Integer equality comparison (==) |
| | | | | | |
| 780 | `0x51562c` | **CBRANCH** | `` | `(ram, 0x51563a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 781 | `0x51562e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x12, 2)` | Integer equality comparison (==) |
| | | | | | |
| 782 | `0x515632` | **CBRANCH** | `` | `(ram, 0x515643, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 783 | `0x515634` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 2), (const, 0x4, 2)` | Integer equality comparison (==) |
| | | | | | |
| 784 | `0x515638` | **CBRANCH** | `` | `(ram, 0x515643, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 785 | `0x51563a` | **INT_ADD** | `(unique, 0x100004b8, 4)` | `(unique, 0x6c00, 4), (const, 0x180, 4)` | Integer addition |
| 786 | `0x51563a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x10, 2)` | Store value to memory address |
| 787 | `0x51563a` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x51563a` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x51563a` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x51563a` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x51563a` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x51563a` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x51563a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x51563a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x51563a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 796 | `0x515641` | **BRANCH** | `` | `(ram, 0x515675, 1)` | Unconditional jump to target address |
| | | | | | |
| 797 | `0x515649` | **CALL** | `` | `(ram, 0x50e490, 8)` | Direct function call |
| 798 | `0x515649` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x515649` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x515649` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x515649` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x515649` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x515649` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x515649` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x515649` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x663, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 806 | `0x515652` | **INT_ADD** | `(unique, 0x100004bc, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 807 | `0x515652` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 808 | `0x515652` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 809 | `0x515652` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 810 | `0x515656` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 811 | `0x51565c` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x180, 4)` | Integer addition |
| 812 | `0x51565c` | **INT_ADD** | `(unique, 0x100004c0, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 813 | `0x51565c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (stack, 0x10, 2)` | Store value to memory address |
| 814 | `0x51565c` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x51565c` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x51565c` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x51565c` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x51565c` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x51565c` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x51565c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x51565c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x680, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x51565c` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100004c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 823 | `0x515664` | **INT_ADD** | `(unique, 0x100004c4, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 824 | `0x515664` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 825 | `0x515664` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 826 | `0x515664` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 827 | `0x515668` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 828 | `0x51566e` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x230, 4)` | Integer addition |
| 829 | `0x51566e` | **INT_ADD** | `(unique, 0x100004c8, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 830 | `0x51566e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 831 | `0x51566e` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x51566e` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x51566e` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x51566e` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x51566e` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x51566e` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x51566e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x51566e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x691, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x51566e` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100004c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 840 | `0x515675` | **MULTIEQUAL** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (ram, 0x8cccbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 841 | `0x515675` | **MULTIEQUAL** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (ram, 0x8cccc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 842 | `0x515675` | **MULTIEQUAL** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (ram, 0x8cccc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 843 | `0x515675` | **MULTIEQUAL** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (ram, 0x8cccc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 844 | `0x515675` | **MULTIEQUAL** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (ram, 0x8ccccc, 4)` | SSA phi-node: merge values from multiple contro... |
| 845 | `0x515675` | **MULTIEQUAL** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (ram, 0xb70044, 4)` | SSA phi-node: merge values from multiple contro... |
| 846 | `0x515675` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 847 | `0x515675` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 848 | `0x51567e` | **COPY** | `(unique, 0x100002e0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 849 | `0x515680` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 2), (const, 0xb, 2)` | Integer equality comparison (==) |
| | | | | | |
| 850 | `0x515684` | **INT_ADD** | `(unique, 0x100004cc, 4)` | `(register, 0x18, 4), (const, 0x7c, 4)` | Integer addition |
| 851 | `0x515684` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x546, 4)` | Store value to memory address |
| 852 | `0x515684` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x515684` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x515684` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x515684` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x515684` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x515684` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x515684` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x515684` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x515684` | **COPY** | `(unique, 0x10000326, 4)` | `(ram, 0x8cccbc, 4)` | Direct copy/assignment of a value |
| 861 | `0x515684` | **COPY** | `(unique, 0x1000032a, 4)` | `(ram, 0x8cccc0, 4)` | Direct copy/assignment of a value |
| 862 | `0x515684` | **COPY** | `(unique, 0x1000032e, 4)` | `(ram, 0x8cccc4, 4)` | Direct copy/assignment of a value |
| 863 | `0x515684` | **COPY** | `(unique, 0x10000332, 4)` | `(ram, 0x8cccc8, 4)` | Direct copy/assignment of a value |
| 864 | `0x515684` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 865 | `0x515687` | **CBRANCH** | `` | `(ram, 0x51569b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 866 | `0x515689` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1c, 2)` | Integer equality comparison (==) |
| | | | | | |
| 867 | `0x51568d` | **CBRANCH** | `` | `(ram, 0x5156df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 868 | `0x51568f` | **INT_ADD** | `(unique, 0x100004dc, 4)` | `(register, 0x18, 4), (const, 0x7c, 4)` | Integer addition |
| 869 | `0x51568f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x708, 4)` | Store value to memory address |
| 870 | `0x51568f` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x51568f` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x51568f` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x51568f` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x51568f` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x51568f` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x51568f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x51568f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x51568f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 879 | `0x515696` | **BRANCH** | `` | `(ram, 0x515847, 1)` | Unconditional jump to target address |
| | | | | | |
| 880 | `0x51569b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 2), (const, 0x12, 2)` | Integer equality comparison (==) |
| | | | | | |
| 881 | `0x51569f` | **CBRANCH** | `` | `(ram, 0x5156df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 882 | `0x5156a1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1c, 2)` | Integer equality comparison (==) |
| | | | | | |
| 883 | `0x5156a5` | **CBRANCH** | `` | `(ram, 0x5156bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 884 | `0x5156a7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x4, 2)` | Integer equality comparison (==) |
| | | | | | |
| 885 | `0x5156ab` | **CBRANCH** | `` | `(ram, 0x5156bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 886 | `0x5156ad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xb, 2)` | Integer equality comparison (==) |
| | | | | | |
| 887 | `0x5156b1` | **CBRANCH** | `` | `(ram, 0x5156bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 888 | `0x5156b3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x23, 2)` | Integer equality comparison (==) |
| | | | | | |
| 889 | `0x5156b7` | **CBRANCH** | `` | `(ram, 0x5156bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 890 | `0x5156b9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x35, 2)` | Integer equality comparison (==) |
| | | | | | |
| 891 | `0x5156bd` | **CBRANCH** | `` | `(ram, 0x5156df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 892 | `0x5156bf` | **INT_ADD** | `(unique, 0x100004d0, 4)` | `(register, 0x18, 4), (const, 0xc10, 4)` | Integer addition |
| 893 | `0x5156bf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3dccccc...` | Store value to memory address |
| 894 | `0x5156bf` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x5156bf` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x5156bf` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x5156bf` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x5156bf` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x5156bf` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x5156bf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x5156bf` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x5156bf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 903 | `0x5156c9` | **INT_ADD** | `(unique, 0x100004d4, 4)` | `(register, 0x18, 4), (const, 0xc14, 4)` | Integer addition |
| 904 | `0x5156c9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f66666...` | Store value to memory address |
| 905 | `0x5156c9` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x5156c9` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x5156c9` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x5156c9` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x5156c9` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x5156c9` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x5156c9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x5156c9` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x5156c9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 914 | `0x5156d3` | **INT_ADD** | `(unique, 0x100004d8, 4)` | `(register, 0x18, 4), (const, 0x7c, 4)` | Integer addition |
| 915 | `0x5156d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2ee, 4)` | Store value to memory address |
| 916 | `0x5156d3` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x65d, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x5156d3` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x65d, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x5156d3` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x65d, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x5156d3` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0x65d, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x5156d3` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0x65d, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x5156d3` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0x65d, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x5156d3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x65d, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x5156d3` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x65d, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x5156d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 925 | `0x5156da` | **BRANCH** | `` | `(ram, 0x515847, 1)` | Unconditional jump to target address |
| | | | | | |
| 926 | `0x5156df` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x23, 2)` | Integer equality comparison (==) |
| | | | | | |
| 927 | `0x5156e3` | **CBRANCH** | `` | `(ram, 0x51570a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 928 | `0x5156f6` | **INT_ADD** | `(unique, 0x100004e0, 4)` | `(register, 0x18, 4), (const, 0xc10, 4)` | Integer addition |
| 929 | `0x5156f6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0x8ccccc, 4)` | Store value to memory address |
| 930 | `0x5156f6` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x5156f6` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x5156f6` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 933 | `0x5156f6` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x5156f6` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x5156f6` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x5156f6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x5156f6` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x5156f6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 939 | `0x5156fc` | **INT_ADD** | `(unique, 0x100004e4, 4)` | `(register, 0x18, 4), (const, 0xc14, 4)` | Integer addition |
| 940 | `0x5156fc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 941 | `0x5156fc` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x5156fc` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x5156fc` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x5156fc` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x5156fc` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x5156fc` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 947 | `0x5156fc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x5156fc` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x5156fc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 950 | `0x515702` | **INT_ADD** | `(unique, 0x100004e8, 4)` | `(register, 0x18, 4), (const, 0x7c, 4)` | Integer addition |
| 951 | `0x515702` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 952 | `0x515702` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 953 | `0x515702` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 954 | `0x515702` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 955 | `0x515702` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 956 | `0x515702` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 957 | `0x515702` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 958 | `0x515702` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 959 | `0x515702` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 960 | `0x515702` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 961 | `0x515705` | **BRANCH** | `` | `(ram, 0x515847, 1)` | Unconditional jump to target address |
| | | | | | |
| 962 | `0x51570a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xf, 2)` | Integer equality comparison (==) |
| | | | | | |
| 963 | `0x51570e` | **CBRANCH** | `` | `(ram, 0x515729, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 964 | `0x515710` | **INT_ADD** | `(unique, 0x100004ec, 4)` | `(register, 0x18, 4), (const, 0xc10, 4)` | Integer addition |
| 965 | `0x515710` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3d4cccc...` | Store value to memory address |
| 966 | `0x515710` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x515710` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x515710` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x515710` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x515710` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x515710` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x515710` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x515710` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 974 | `0x515710` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 975 | `0x51571a` | **INT_ADD** | `(unique, 0x100004f0, 4)` | `(register, 0x18, 4), (const, 0xc14, 4)` | Integer addition |
| 976 | `0x51571a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f73333...` | Store value to memory address |
| 977 | `0x51571a` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x51571a` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x51571a` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x51571a` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 981 | `0x51571a` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 982 | `0x51571a` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x51571a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 984 | `0x51571a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 985 | `0x51571a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 986 | `0x515724` | **BRANCH** | `` | `(ram, 0x515847, 1)` | Unconditional jump to target address |
| | | | | | |
| 987 | `0x515729` | **INT_ADD** | `(unique, 0x100004f4, 4)` | `(register, 0x18, 4), (const, 0x27, 4)` | Integer addition |
| 988 | `0x515729` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 989 | `0x515729` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 990 | `0x51572c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 991 | `0x51572e` | **CBRANCH** | `` | `(ram, 0x515760, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 992 | `0x515730` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 2), (const, 0x4, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 993 | `0x515734` | **CBRANCH** | `` | `(ram, 0x515760, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 994 | `0x515736` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x12, 2)` | Integer equality comparison (==) |
| | | | | | |
| 995 | `0x51573a` | **CBRANCH** | `` | `(ram, 0x5157f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 996 | `0x515740` | **INT_ADD** | `(unique, 0x10000510, 4)` | `(register, 0x18, 4), (const, 0x7c, 4)` | Integer addition |
| 997 | `0x515740` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x320, 4)` | Store value to memory address |
| 998 | `0x515740` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x515740` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0x515740` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0x515740` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0x515740` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x515740` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x515740` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x515740` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x52a, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x515740` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000510, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1007 | `0x515747` | **INT_ADD** | `(unique, 0x10000514, 4)` | `(register, 0x18, 4), (const, 0xc10, 4)` | Integer addition |
| 1008 | `0x515747` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3ca3d70...` | Store value to memory address |
| 1009 | `0x515747` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x515747` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x515747` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x515747` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x515747` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x515747` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x515747` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x515747` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x515747` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000514, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1018 | `0x515751` | **INT_ADD** | `(unique, 0x10000518, 4)` | `(register, 0x18, 4), (const, 0xc14, 4)` | Integer addition |
| 1019 | `0x515751` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f7ae14...` | Store value to memory address |
| 1020 | `0x515751` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x515751` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x515751` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x515751` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x515751` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified thro... |
| 1025 | `0x515751` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x515751` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified thro... |
| 1027 | `0x515751` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x530, 4)` | Indirect effect: value implicitly modified thro... |
| 1028 | `0x515751` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000518, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1029 | `0x51575b` | **BRANCH** | `` | `(ram, 0x515847, 1)` | Unconditional jump to target address |
| | | | | | |
| 1030 | `0x515760` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 2), (const, 0x12, 2)` | Integer equality comparison (==) |
| | | | | | |
| 1031 | `0x515764` | **CBRANCH** | `` | `(ram, 0x51576c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1032 | `0x515766` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 2), (const, 0x16, 2)` | Integer equality comparison (==) |
| | | | | | |
| 1033 | `0x51576a` | **CBRANCH** | `` | `(ram, 0x5157ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1034 | `0x51576c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x27, 2)` | Integer equality comparison (==) |
| | | | | | |
| 1035 | `0x515770` | **CBRANCH** | `` | `(ram, 0x51582c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1036 | `0x515776` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x28, 2)` | Integer equality comparison (==) |
| | | | | | |
| 1037 | `0x51577a` | **CBRANCH** | `` | `(ram, 0x51582c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1038 | `0x515780` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x34, 2)` | Integer equality comparison (==) |
| | | | | | |
| 1039 | `0x515784` | **CBRANCH** | `` | `(ram, 0x51582c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1040 | `0x51578a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x29, 2)` | Integer equality comparison (==) |
| | | | | | |
| 1041 | `0x51578e` | **CBRANCH** | `` | `(ram, 0x51582c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1042 | `0x515794` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2a, 2)` | Integer equality comparison (==) |
| | | | | | |
| 1043 | `0x515798` | **CBRANCH** | `` | `(ram, 0x51582c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1044 | `0x51579e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2b, 2)` | Integer equality comparison (==) |
| | | | | | |
| 1045 | `0x5157a2` | **CBRANCH** | `` | `(ram, 0x51582c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1046 | `0x5157a8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2e, 2)` | Integer equality comparison (==) |
| | | | | | |
| 1047 | `0x5157ac` | **CBRANCH** | `` | `(ram, 0x51582c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1048 | `0x5157ae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 2), (const, 0x35, 2)` | Integer equality comparison (==) |
| | | | | | |
| 1049 | `0x5157b2` | **CBRANCH** | `` | `(ram, 0x5157d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1050 | `0x5157c5` | **INT_ADD** | `(unique, 0x10000504, 4)` | `(register, 0x18, 4), (const, 0xc10, 4)` | Integer addition |
| 1051 | `0x5157c5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xb70044, 4)` | Store value to memory address |
| 1052 | `0x5157c5` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1053 | `0x5157c5` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1054 | `0x5157c5` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1055 | `0x5157c5` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1056 | `0x5157c5` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1057 | `0x5157c5` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1058 | `0x5157c5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1059 | `0x5157c5` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x5157c5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000504, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1061 | `0x5157cb` | **INT_ADD** | `(unique, 0x10000508, 4)` | `(register, 0x18, 4), (const, 0xc14, 4)` | Integer addition |
| 1062 | `0x5157cb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 1063 | `0x5157cb` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x5157cb` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified thro... |
| 1065 | `0x5157cb` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x5157cb` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x5157cb` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified thro... |
| 1068 | `0x5157cb` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified thro... |
| 1069 | `0x5157cb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified thro... |
| 1070 | `0x5157cb` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x5da, 4)` | Indirect effect: value implicitly modified thro... |
| 1071 | `0x5157cb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000508, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1072 | `0x5157d1` | **INT_ADD** | `(unique, 0x1000050c, 4)` | `(register, 0x18, 4), (const, 0x7c, 4)` | Integer addition |
| 1073 | `0x5157d1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 1074 | `0x5157d1` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1075 | `0x5157d1` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1076 | `0x5157d1` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1077 | `0x5157d1` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1078 | `0x5157d1` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1079 | `0x5157d1` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1080 | `0x5157d1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1081 | `0x5157d1` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1082 | `0x5157d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000050c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1083 | `0x5157d4` | **COPY** | `(unique, 0x100002de, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1084 | `0x5157d6` | **BRANCH** | `` | `(ram, 0x515847, 1)` | Unconditional jump to target address |
| | | | | | |
| 1085 | `0x5157d8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 2), (const, 0x4, 2)` | Integer equality comparison (==) |
| | | | | | |
| 1086 | `0x5157dc` | **CBRANCH** | `` | `(ram, 0x5157f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1087 | `0x5157de` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 2), (const, 0x1c, 2)` | Integer equality comparison (==) |
| | | | | | |
| 1088 | `0x5157e2` | **CBRANCH** | `` | `(ram, 0x5157f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1089 | `0x5157e4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 2), (const, 0xb, 2)` | Integer equality comparison (==) |
| | | | | | |
| 1090 | `0x5157e8` | **CBRANCH** | `` | `(ram, 0x5157f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1091 | `0x5157ea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 2), (const, 0x23, 2)` | Integer equality comparison (==) |
| | | | | | |
| 1092 | `0x5157ee` | **CBRANCH** | `` | `(ram, 0x515808, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1093 | `0x5157f0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1c, 2)` | Integer equality comparison (==) |
| | | | | | |
| 1094 | `0x5157f4` | **CBRANCH** | `` | `(ram, 0x51580d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1095 | `0x5157f6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x4, 2)` | Integer equality comparison (==) |
| | | | | | |
| 1096 | `0x5157fa` | **CBRANCH** | `` | `(ram, 0x51580d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1097 | `0x5157fc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xb, 2)` | Integer equality comparison (==) |
| | | | | | |
| 1098 | `0x515800` | **CBRANCH** | `` | `(ram, 0x51580d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1099 | `0x515802` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x35, 2)` | Integer equality comparison (==) |
| | | | | | |
| 1100 | `0x515806` | **CBRANCH** | `` | `(ram, 0x51580d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1101 | `0x515808` | **INT_ADD** | `(unique, 0x10000528, 4)` | `(register, 0x18, 4), (const, 0x7c, 4)` | Integer addition |
| 1102 | `0x515808` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x546, 4)` | Store value to memory address |
| 1103 | `0x515808` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x55c, 4)` | Indirect effect: value implicitly modified thro... |
| 1104 | `0x515808` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x55c, 4)` | Indirect effect: value implicitly modified thro... |
| 1105 | `0x515808` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x55c, 4)` | Indirect effect: value implicitly modified thro... |
| 1106 | `0x515808` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0x55c, 4)` | Indirect effect: value implicitly modified thro... |
| 1107 | `0x515808` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0x55c, 4)` | Indirect effect: value implicitly modified thro... |
| 1108 | `0x515808` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0x55c, 4)` | Indirect effect: value implicitly modified thro... |
| 1109 | `0x515808` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x55c, 4)` | Indirect effect: value implicitly modified thro... |
| 1110 | `0x515808` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x55c, 4)` | Indirect effect: value implicitly modified thro... |
| 1111 | `0x515808` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000528, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1112 | `0x51580b` | **BRANCH** | `` | `(ram, 0x515847, 1)` | Unconditional jump to target address |
| | | | | | |
| 1113 | `0x51580d` | **INT_ADD** | `(unique, 0x1000051c, 4)` | `(register, 0x18, 4), (const, 0xc10, 4)` | Integer addition |
| 1114 | `0x51580d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3dccccc...` | Store value to memory address |
| 1115 | `0x51580d` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 1116 | `0x51580d` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 1117 | `0x51580d` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 1118 | `0x51580d` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 1119 | `0x51580d` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 1120 | `0x51580d` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 1121 | `0x51580d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 1122 | `0x51580d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 1123 | `0x51580d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000051c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1124 | `0x515817` | **INT_ADD** | `(unique, 0x10000520, 4)` | `(register, 0x18, 4), (const, 0xc14, 4)` | Integer addition |
| 1125 | `0x515817` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f66666...` | Store value to memory address |
| 1126 | `0x515817` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 1127 | `0x515817` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 1128 | `0x515817` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 1129 | `0x515817` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 1130 | `0x515817` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x515817` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 1132 | `0x515817` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 1133 | `0x515817` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 1134 | `0x515817` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000520, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1135 | `0x515821` | **INT_ADD** | `(unique, 0x10000524, 4)` | `(register, 0x18, 4), (const, 0x7c, 4)` | Integer addition |
| 1136 | `0x515821` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x15e, 4)` | Store value to memory address |
| 1137 | `0x515821` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 1138 | `0x515821` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 1139 | `0x515821` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 1140 | `0x515821` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 1141 | `0x515821` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 1142 | `0x515821` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 1143 | `0x515821` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 1144 | `0x515821` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 1145 | `0x515821` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000524, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1146 | `0x515828` | **COPY** | `(unique, 0x100002df, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1147 | `0x51582a` | **BRANCH** | `` | `(ram, 0x515847, 1)` | Unconditional jump to target address |
| | | | | | |
| 1148 | `0x51582c` | **INT_ADD** | `(unique, 0x100004f8, 4)` | `(register, 0x18, 4), (const, 0xc10, 4)` | Integer addition |
| 1149 | `0x51582c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 1150 | `0x51582c` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified thro... |
| 1151 | `0x51582c` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified thro... |
| 1152 | `0x51582c` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified thro... |
| 1153 | `0x51582c` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified thro... |
| 1154 | `0x51582c` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified thro... |
| 1155 | `0x51582c` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified thro... |
| 1156 | `0x51582c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified thro... |
| 1157 | `0x51582c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x60f, 4)` | Indirect effect: value implicitly modified thro... |
| 1158 | `0x51582c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1159 | `0x515836` | **INT_ADD** | `(unique, 0x100004fc, 4)` | `(register, 0x18, 4), (const, 0xc14, 4)` | Integer addition |
| 1160 | `0x515836` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 1161 | `0x515836` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified thro... |
| 1162 | `0x515836` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified thro... |
| 1163 | `0x515836` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified thro... |
| 1164 | `0x515836` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified thro... |
| 1165 | `0x515836` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified thro... |
| 1166 | `0x515836` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified thro... |
| 1167 | `0x515836` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified thro... |
| 1168 | `0x515836` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x612, 4)` | Indirect effect: value implicitly modified thro... |
| 1169 | `0x515836` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1170 | `0x515840` | **INT_ADD** | `(unique, 0x10000500, 4)` | `(register, 0x18, 4), (const, 0x7c, 4)` | Integer addition |
| 1171 | `0x515840` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 1172 | `0x515840` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified thro... |
| 1173 | `0x515840` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified thro... |
| 1174 | `0x515840` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified thro... |
| 1175 | `0x515840` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified thro... |
| 1176 | `0x515840` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified thro... |
| 1177 | `0x515840` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified thro... |
| 1178 | `0x515840` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified thro... |
| 1179 | `0x515840` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x615, 4)` | Indirect effect: value implicitly modified thro... |
| 1180 | `0x515840` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000500, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1181 | `0x515847` | **INT_ADD** | `(unique, 0x1000052c, 4)` | `(register, 0x18, 4), (const, 0x4f, 4)` | Integer addition |
| 1182 | `0x515847` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1183 | `0x515847` | **MULTIEQUAL** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (ram, 0x8cccbc, 4), (ram, 0x8cccbc, 4...` | SSA phi-node: merge values from multiple contro... |
| 1184 | `0x515847` | **MULTIEQUAL** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (ram, 0x8cccc0, 4), (ram, 0x8cccc0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1185 | `0x515847` | **MULTIEQUAL** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (ram, 0x8cccc4, 4), (ram, 0x8cccc4, 4...` | SSA phi-node: merge values from multiple contro... |
| 1186 | `0x515847` | **MULTIEQUAL** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (ram, 0x8cccc8, 4), (ram, 0x8cccc8, 4...` | SSA phi-node: merge values from multiple contro... |
| 1187 | `0x515847` | **MULTIEQUAL** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (ram, 0x8ccccc, 4), (ram, 0x8ccccc, 4...` | SSA phi-node: merge values from multiple contro... |
| 1188 | `0x515847` | **MULTIEQUAL** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (ram, 0xb70044, 4), (ram, 0xb70044, 4...` | SSA phi-node: merge values from multiple contro... |
| 1189 | `0x515847` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1190 | `0x515847` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 1191 | `0x515847` | **MULTIEQUAL** | `(unique, 0x100002dd, 1)` | `(unique, 0x100002e0, 1), (unique, 0x100002e0, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1192 | `0x515847` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000052c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1193 | `0x51584a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1194 | `0x51584c` | **INT_ADD** | `(unique, 0x10000530, 4)` | `(register, 0x18, 4), (const, 0x58, 4)` | Integer addition |
| 1195 | `0x51584c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 1196 | `0x51584c` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 1197 | `0x51584c` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 1198 | `0x51584c` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 1199 | `0x51584c` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 1200 | `0x51584c` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 1201 | `0x51584c` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 1202 | `0x51584c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 1203 | `0x51584c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 1204 | `0x51584c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000530, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1205 | `0x515856` | **INT_ADD** | `(unique, 0x10000534, 4)` | `(register, 0x18, 4), (const, 0x78, 4)` | Integer addition |
| 1206 | `0x515856` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 1207 | `0x515856` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 1208 | `0x515856` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 1209 | `0x515856` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 1210 | `0x515856` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 1211 | `0x515856` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 1212 | `0x515856` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 1213 | `0x515856` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 1214 | `0x515856` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 1215 | `0x515856` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000534, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1216 | `0x515859` | **INT_ADD** | `(unique, 0x10000538, 4)` | `(register, 0x18, 4), (const, 0x57, 4)` | Integer addition |
| 1217 | `0x515859` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 1218 | `0x515859` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 1219 | `0x515859` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 1220 | `0x515859` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 1221 | `0x515859` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 1222 | `0x515859` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 1223 | `0x515859` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 1224 | `0x515859` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 1225 | `0x515859` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 1226 | `0x515859` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000538, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1227 | `0x51585d` | **CBRANCH** | `` | `(ram, 0x5158cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1228 | `0x51585f` | **INT_ADD** | `(unique, 0x10000598, 4)` | `(register, 0x18, 4), (const, 0x914, 4)` | Integer addition |
| 1229 | `0x51585f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000598, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1230 | `0x515865` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 1231 | `0x515867` | **INT_ADD** | `(unique, 0x1000059c, 4)` | `(register, 0x18, 4), (const, 0x890, 4)` | Integer addition |
| 1232 | `0x515867` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000059c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1233 | `0x51586d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1234 | `0x51586d` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 1235 | `0x51586d` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 1236 | `0x51586d` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 1237 | `0x51586d` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 1238 | `0x51586d` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 1239 | `0x51586d` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 1240 | `0x51586d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 1241 | `0x51586d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1242 | `0x51586f` | **INT_ADD** | `(unique, 0x100005a0, 4)` | `(register, 0x18, 4), (const, 0x918, 4)` | Integer addition |
| 1243 | `0x51586f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1244 | `0x51586f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1245 | `0x515872` | **INT_ADD** | `(unique, 0x100005a4, 4)` | `(register, 0x18, 4), (const, 0x91c, 4)` | Integer addition |
| 1246 | `0x515872` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1247 | `0x515872` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1248 | `0x515875` | **INT_ADD** | `(unique, 0x100005a8, 4)` | `(register, 0x18, 4), (const, 0x894, 4)` | Integer addition |
| 1249 | `0x515875` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1250 | `0x515875` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 1251 | `0x515875` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 1252 | `0x515875` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 1253 | `0x515875` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 1254 | `0x515875` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 1255 | `0x515875` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 1256 | `0x515875` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 1257 | `0x515875` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 1258 | `0x515875` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1259 | `0x515878` | **INT_ADD** | `(unique, 0x100005ac, 4)` | `(register, 0x18, 4), (const, 0x898, 4)` | Integer addition |
| 1260 | `0x515878` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1261 | `0x515878` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 1262 | `0x515878` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 1263 | `0x515878` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 1264 | `0x515878` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 1265 | `0x515878` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 1266 | `0x515878` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 1267 | `0x515878` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 1268 | `0x515878` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 1269 | `0x515878` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1270 | `0x51587b` | **INT_ADD** | `(unique, 0x100005b0, 4)` | `(register, 0x18, 4), (const, 0x920, 4)` | Integer addition |
| 1271 | `0x51587b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1272 | `0x515881` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 1273 | `0x515883` | **INT_ADD** | `(unique, 0x100005b4, 4)` | `(register, 0x18, 4), (const, 0x89c, 4)` | Integer addition |
| 1274 | `0x515883` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1275 | `0x515889` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1276 | `0x515889` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 1277 | `0x515889` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 1278 | `0x515889` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 1279 | `0x515889` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 1280 | `0x515889` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 1281 | `0x515889` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 1282 | `0x515889` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 1283 | `0x515889` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1284 | `0x51588b` | **INT_ADD** | `(unique, 0x100005b8, 4)` | `(register, 0x18, 4), (const, 0x924, 4)` | Integer addition |
| 1285 | `0x51588b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1286 | `0x51588b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1287 | `0x51588e` | **INT_ADD** | `(unique, 0x100005bc, 4)` | `(register, 0x18, 4), (const, 0x928, 4)` | Integer addition |
| 1288 | `0x51588e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1289 | `0x51588e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1290 | `0x515891` | **INT_ADD** | `(unique, 0x100005c0, 4)` | `(register, 0x18, 4), (const, 0x8a0, 4)` | Integer addition |
| 1291 | `0x515891` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1292 | `0x515891` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 1293 | `0x515891` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 1294 | `0x515891` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 1295 | `0x515891` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 1296 | `0x515891` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 1297 | `0x515891` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 1298 | `0x515891` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 1299 | `0x515891` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 1300 | `0x515891` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1301 | `0x515894` | **INT_ADD** | `(unique, 0x100005c4, 4)` | `(register, 0x18, 4), (const, 0x8a4, 4)` | Integer addition |
| 1302 | `0x515894` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1303 | `0x515894` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 1304 | `0x515894` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 1305 | `0x515894` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 1306 | `0x515894` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 1307 | `0x515894` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 1308 | `0x515894` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 1309 | `0x515894` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 1310 | `0x515894` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 1311 | `0x515894` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1312 | `0x515897` | **INT_ADD** | `(unique, 0x100005c8, 4)` | `(register, 0x18, 4), (const, 0x92c, 4)` | Integer addition |
| 1313 | `0x515897` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1314 | `0x51589d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 1315 | `0x51589f` | **INT_ADD** | `(unique, 0x100005cc, 4)` | `(register, 0x18, 4), (const, 0x8a8, 4)` | Integer addition |
| 1316 | `0x51589f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1317 | `0x5158a5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1318 | `0x5158a5` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 1319 | `0x5158a5` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 1320 | `0x5158a5` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 1321 | `0x5158a5` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 1322 | `0x5158a5` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 1323 | `0x5158a5` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 1324 | `0x5158a5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 1325 | `0x5158a5` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1326 | `0x5158a7` | **INT_ADD** | `(unique, 0x100005d0, 4)` | `(register, 0x18, 4), (const, 0x930, 4)` | Integer addition |
| 1327 | `0x5158a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1328 | `0x5158a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1329 | `0x5158aa` | **INT_ADD** | `(unique, 0x100005d4, 4)` | `(register, 0x18, 4), (const, 0x934, 4)` | Integer addition |
| 1330 | `0x5158aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1331 | `0x5158aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1332 | `0x5158ad` | **INT_ADD** | `(unique, 0x100005d8, 4)` | `(register, 0x18, 4), (const, 0x8ac, 4)` | Integer addition |
| 1333 | `0x5158ad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1334 | `0x5158ad` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 1335 | `0x5158ad` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 1336 | `0x5158ad` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 1337 | `0x5158ad` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 1338 | `0x5158ad` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 1339 | `0x5158ad` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 1340 | `0x5158ad` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 1341 | `0x5158ad` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 1342 | `0x5158ad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1343 | `0x5158b0` | **INT_ADD** | `(unique, 0x100005dc, 4)` | `(register, 0x18, 4), (const, 0x104, 4)` | Integer addition |
| 1344 | `0x5158b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1345 | `0x5158b0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1346 | `0x5158b6` | **INT_ADD** | `(unique, 0x100005e0, 4)` | `(register, 0x18, 4), (const, 0x8b0, 4)` | Integer addition |
| 1347 | `0x5158b6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1348 | `0x5158b6` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 1349 | `0x5158b6` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 1350 | `0x5158b6` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 1351 | `0x5158b6` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 1352 | `0x5158b6` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 1353 | `0x5158b6` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 1354 | `0x5158b6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 1355 | `0x5158b6` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 1356 | `0x5158b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1357 | `0x5158b9` | **INT_ADD** | `(unique, 0x100005e4, 4)` | `(register, 0x18, 4), (const, 0x100, 4)` | Integer addition |
| 1358 | `0x5158b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1359 | `0x5158b9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1360 | `0x5158bf` | **INT_ADD** | `(unique, 0x100005e8, 4)` | `(register, 0x18, 4), (const, 0x11c, 4)` | Integer addition |
| 1361 | `0x5158bf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1362 | `0x5158bf` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1363 | `0x5158bf` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1364 | `0x5158bf` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1365 | `0x5158bf` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1366 | `0x5158bf` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1367 | `0x5158bf` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1368 | `0x5158bf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1369 | `0x5158bf` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1370 | `0x5158bf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1371 | `0x5158c5` | **INT_ADD** | `(unique, 0x100005ec, 4)` | `(register, 0x18, 4), (const, 0x118, 4)` | Integer addition |
| 1372 | `0x5158c5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1373 | `0x5158c5` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1374 | `0x5158c5` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1375 | `0x5158c5` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1376 | `0x5158c5` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1377 | `0x5158c5` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1378 | `0x5158c5` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1379 | `0x5158c5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1380 | `0x5158c5` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1381 | `0x5158c5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1382 | `0x5158cb` | **BRANCH** | `` | `(ram, 0x515946, 1)` | Unconditional jump to target address |
| | | | | | |
| 1383 | `0x5158cd` | **INT_ADD** | `(unique, 0x1000053c, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 1384 | `0x5158cd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1385 | `0x5158cd` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 1386 | `0x5158cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000053c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1387 | `0x5158d1` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 1388 | `0x5158d7` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x8, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 1389 | `0x5158da` | **INT_ADD** | `(unique, 0x10000540, 4)` | `(unique, 0x6c00, 4), (const, 0x310, 4)` | Integer addition |
| 1390 | `0x5158da` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000540, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1391 | `0x5158e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 1392 | `0x5158e2` | **INT_ADD** | `(unique, 0x10000544, 4)` | `(register, 0x18, 4), (const, 0x890, 4)` | Integer addition |
| 1393 | `0x5158e2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000544, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1394 | `0x5158e8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1395 | `0x5158e8` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified thro... |
| 1396 | `0x5158e8` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified thro... |
| 1397 | `0x5158e8` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified thro... |
| 1398 | `0x5158e8` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified thro... |
| 1399 | `0x5158e8` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified thro... |
| 1400 | `0x5158e8` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified thro... |
| 1401 | `0x5158e8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified thro... |
| 1402 | `0x5158e8` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x499, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1403 | `0x5158ea` | **INT_ADD** | `(unique, 0x10000548, 4)` | `(unique, 0x6c00, 4), (const, 0x314, 4)` | Integer addition |
| 1404 | `0x5158ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1405 | `0x5158ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000548, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1406 | `0x5158ed` | **INT_ADD** | `(unique, 0x1000054c, 4)` | `(register, 0x18, 4), (const, 0x894, 4)` | Integer addition |
| 1407 | `0x5158ed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1408 | `0x5158ed` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 1409 | `0x5158ed` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 1410 | `0x5158ed` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 1411 | `0x5158ed` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 1412 | `0x5158ed` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 1413 | `0x5158ed` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 1414 | `0x5158ed` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 1415 | `0x5158ed` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 1416 | `0x5158ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000054c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1417 | `0x5158f0` | **INT_ADD** | `(unique, 0x10000550, 4)` | `(unique, 0x6c00, 4), (const, 0x318, 4)` | Integer addition |
| 1418 | `0x5158f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1419 | `0x5158f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000550, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1420 | `0x5158f3` | **INT_ADD** | `(unique, 0x10000554, 4)` | `(register, 0x18, 4), (const, 0x898, 4)` | Integer addition |
| 1421 | `0x5158f3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1422 | `0x5158f3` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1423 | `0x5158f3` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1424 | `0x5158f3` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1425 | `0x5158f3` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1426 | `0x5158f3` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1427 | `0x5158f3` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1428 | `0x5158f3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1429 | `0x5158f3` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1430 | `0x5158f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000554, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1431 | `0x5158f6` | **INT_ADD** | `(unique, 0x10000558, 4)` | `(unique, 0x6c00, 4), (const, 0x2bc, 4)` | Integer addition |
| 1432 | `0x5158f6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000558, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1433 | `0x5158fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 1434 | `0x5158fe` | **INT_ADD** | `(unique, 0x1000055c, 4)` | `(register, 0x18, 4), (const, 0x89c, 4)` | Integer addition |
| 1435 | `0x5158fe` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000055c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1436 | `0x515904` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1437 | `0x515904` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1438 | `0x515904` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1439 | `0x515904` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1440 | `0x515904` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1441 | `0x515904` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1442 | `0x515904` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1443 | `0x515904` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1444 | `0x515904` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1445 | `0x515906` | **INT_ADD** | `(unique, 0x10000560, 4)` | `(unique, 0x6c00, 4), (const, 0x2c0, 4)` | Integer addition |
| 1446 | `0x515906` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1447 | `0x515906` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000560, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1448 | `0x515909` | **INT_ADD** | `(unique, 0x10000564, 4)` | `(register, 0x18, 4), (const, 0x8a0, 4)` | Integer addition |
| 1449 | `0x515909` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1450 | `0x515909` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1451 | `0x515909` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1452 | `0x515909` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1453 | `0x515909` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1454 | `0x515909` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1455 | `0x515909` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1456 | `0x515909` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1457 | `0x515909` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1458 | `0x515909` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000564, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1459 | `0x51590c` | **INT_ADD** | `(unique, 0x10000568, 4)` | `(unique, 0x6c00, 4), (const, 0x2c4, 4)` | Integer addition |
| 1460 | `0x51590c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1461 | `0x51590c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000568, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1462 | `0x51590f` | **INT_ADD** | `(unique, 0x1000056c, 4)` | `(register, 0x18, 4), (const, 0x8a4, 4)` | Integer addition |
| 1463 | `0x51590f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1464 | `0x51590f` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1465 | `0x51590f` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1466 | `0x51590f` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1467 | `0x51590f` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1468 | `0x51590f` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1469 | `0x51590f` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1470 | `0x51590f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1471 | `0x51590f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1472 | `0x51590f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000056c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1473 | `0x515912` | **INT_ADD** | `(unique, 0x10000570, 4)` | `(unique, 0x6c00, 4), (const, 0x328, 4)` | Integer addition |
| 1474 | `0x515912` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000570, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1475 | `0x515918` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 1476 | `0x51591a` | **INT_ADD** | `(unique, 0x10000574, 4)` | `(register, 0x18, 4), (const, 0x8a8, 4)` | Integer addition |
| 1477 | `0x51591a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000574, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1478 | `0x515920` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1479 | `0x515920` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1480 | `0x515920` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1481 | `0x515920` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1482 | `0x515920` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1483 | `0x515920` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1484 | `0x515920` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1485 | `0x515920` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1486 | `0x515920` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1487 | `0x515922` | **INT_ADD** | `(unique, 0x10000578, 4)` | `(unique, 0x6c00, 4), (const, 0x32c, 4)` | Integer addition |
| 1488 | `0x515922` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1489 | `0x515922` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000578, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1490 | `0x515925` | **INT_ADD** | `(unique, 0x1000057c, 4)` | `(register, 0x18, 4), (const, 0x8ac, 4)` | Integer addition |
| 1491 | `0x515925` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1492 | `0x515925` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1493 | `0x515925` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1494 | `0x515925` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1495 | `0x515925` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1496 | `0x515925` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1497 | `0x515925` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1498 | `0x515925` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1499 | `0x515925` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1500 | `0x515925` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000057c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1501 | `0x515928` | **INT_ADD** | `(unique, 0x10000580, 4)` | `(unique, 0x6c00, 4), (const, 0x330, 4)` | Integer addition |
| 1502 | `0x515928` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1503 | `0x515928` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000580, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1504 | `0x51592b` | **INT_ADD** | `(unique, 0x10000584, 4)` | `(register, 0x18, 4), (const, 0x8b0, 4)` | Integer addition |
| 1505 | `0x51592b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1506 | `0x51592b` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1507 | `0x51592b` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1508 | `0x51592b` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1509 | `0x51592b` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1510 | `0x51592b` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1511 | `0x51592b` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1512 | `0x51592b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1513 | `0x51592b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1514 | `0x51592b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000584, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1515 | `0x51592e` | **INT_ADD** | `(unique, 0x10000588, 4)` | `(unique, 0x6c00, 4), (const, 0x218, 4)` | Integer addition |
| 1516 | `0x51592e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1517 | `0x51592e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000588, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1518 | `0x515934` | **INT_ADD** | `(unique, 0x1000058c, 4)` | `(register, 0x18, 4), (const, 0x11c, 4)` | Integer addition |
| 1519 | `0x515934` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1520 | `0x515934` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1521 | `0x515934` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1522 | `0x515934` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1523 | `0x515934` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1524 | `0x515934` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1525 | `0x515934` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1526 | `0x515934` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1527 | `0x515934` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1528 | `0x515934` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000058c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1529 | `0x51593a` | **INT_ADD** | `(unique, 0x10000590, 4)` | `(unique, 0x6c00, 4), (const, 0x214, 4)` | Integer addition |
| 1530 | `0x51593a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1531 | `0x51593a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000590, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1532 | `0x515940` | **INT_ADD** | `(unique, 0x10000594, 4)` | `(register, 0x18, 4), (const, 0x118, 4)` | Integer addition |
| 1533 | `0x515940` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1534 | `0x515940` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 1535 | `0x515940` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 1536 | `0x515940` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 1537 | `0x515940` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 1538 | `0x515940` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 1539 | `0x515940` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 1540 | `0x515940` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 1541 | `0x515940` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 1542 | `0x515940` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000594, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1543 | `0x515946` | **INT_ADD** | `(unique, 0x100005f0, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 1544 | `0x515946` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1545 | `0x515946` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 1546 | `0x515946` | **MULTIEQUAL** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (ram, 0x8cccbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1547 | `0x515946` | **MULTIEQUAL** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (ram, 0x8cccc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1548 | `0x515946` | **MULTIEQUAL** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (ram, 0x8cccc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1549 | `0x515946` | **MULTIEQUAL** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (ram, 0x8cccc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1550 | `0x515946` | **MULTIEQUAL** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (ram, 0x8ccccc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1551 | `0x515946` | **MULTIEQUAL** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (ram, 0xb70044, 4)` | SSA phi-node: merge values from multiple contro... |
| 1552 | `0x515946` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1553 | `0x515946` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 1554 | `0x515946` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1555 | `0x51594a` | **INT_ADD** | `(unique, 0x100005f4, 4)` | `(register, 0x18, 4), (const, 0x2c, 4)` | Integer addition |
| 1556 | `0x51594a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1557 | `0x51594a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1558 | `0x51594d` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 1559 | `0x515953` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x176, 4)` | Integer addition |
| 1560 | `0x515953` | **INT_ADD** | `(unique, 0x100005f8, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 1561 | `0x515953` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 1562 | `0x515953` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1563 | `0x515953` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1564 | `0x515953` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1565 | `0x515953` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1566 | `0x515953` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1567 | `0x515953` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1568 | `0x515953` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1569 | `0x515953` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1570 | `0x515953` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100005f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1571 | `0x51595a` | **INT_ADD** | `(unique, 0x100005fc, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 1572 | `0x51595a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1573 | `0x51595a` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 1574 | `0x51595a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1575 | `0x51595e` | **INT_ADD** | `(unique, 0x10000600, 4)` | `(register, 0x18, 4), (const, 0x860, 4)` | Integer addition |
| 1576 | `0x51595e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1577 | `0x51595e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1578 | `0x515964` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 1579 | `0x51596a` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x2c8, 4)` | Integer addition |
| 1580 | `0x51596a` | **INT_ADD** | `(unique, 0x10000604, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 1581 | `0x51596a` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000604, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1582 | `0x515971` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1583 | `0x515971` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1584 | `0x515971` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1585 | `0x515971` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_3.md)