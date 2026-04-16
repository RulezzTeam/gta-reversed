_Part 2 of 2_ | [Previous part](pcode.md)

---

| | | | | | |
| 795 | `0x58125c` | **INT_MULT** | `(register, 0xc, 4)` | `(unique, 0x6c00, 4), (const, 0xa, 4)` | Integer multiplication |
| | | | | | |
| 796 | `0x58125e` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0xc, 4), (const, 0x41, 4)` | Integer addition |
| 797 | `0x58125e` | **INT_ADD** | `(unique, 0x10000444, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 798 | `0x58125e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 799 | `0x58125e` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000444, 4)` | Type cast without changing bit representation |
| | | | | | |
| 800 | `0x581262` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 801 | `0x581264` | **CBRANCH** | `` | `(ram, 0x581667, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 802 | `0x58126a` | **INT_ADD** | `(unique, 0x10000448, 4)` | `(register, 0x0, 4), (const, 0x3f8, 4)` | Integer addition |
| 803 | `0x58126a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 804 | `0x58126a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000448, 4)` | Type cast without changing bit representation |
| | | | | | |
| 805 | `0x581270` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 806 | `0x581272` | **CBRANCH** | `` | `(ram, 0x581360, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 807 | `0x581278` | **INT_ADD** | `(unique, 0x10000454, 4)` | `(register, 0x0, 4), (const, 0x415, 4)` | Integer addition |
| 808 | `0x581278` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 809 | `0x581278` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 810 | `0x581278` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000454, 4)` | Type cast without changing bit representation |
| | | | | | |
| 811 | `0x58127f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 812 | `0x581281` | **CBRANCH** | `` | `(ram, 0x5812c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 813 | `0x581283` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x3d6, 4)` | Integer addition |
| 814 | `0x581283` | **INT_ADD** | `(unique, 0x10000458, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| 815 | `0x581283` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 816 | `0x581283` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000458, 4)` | Type cast without changing bit representation |
| | | | | | |
| 817 | `0x58128a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 818 | `0x58128c` | **CBRANCH** | `` | `(ram, 0x5812c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 819 | `0x58129a` | **INT_SUB** | `(register, 0x4, 1)` | `(ram, 0xbab23a, 1), (unique, 0x1000034d, 1)` | Integer subtraction |
| | | | | | |
| 820 | `0x5812a9` | **INT_SUB** | `(register, 0x8, 1)` | `(ram, 0xbab239, 1), (unique, 0x1000034d, 1)` | Integer subtraction |
| | | | | | |
| 821 | `0x5812b4` | **INT_SUB** | `(register, 0x4, 1)` | `(ram, 0xbab238, 1), (unique, 0x1000034d, 1)` | Integer subtraction |
| | | | | | |
| 822 | `0x5812bc` | **BRANCH** | `` | `(ram, 0x5813f4, 1)` | Unconditional jump to target address |
| | | | | | |
| 823 | `0x5812c1` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x3e2, 4)` | Integer addition |
| 824 | `0x5812c1` | **INT_ADD** | `(unique, 0x1000045c, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| 825 | `0x5812c1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 826 | `0x5812c1` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000045c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 827 | `0x5812c8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 828 | `0x5812cf` | **CBRANCH** | `` | `(ram, 0x5812ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 829 | `0x5812dd` | **INT_SUB** | `(register, 0x4, 1)` | `(ram, 0xbab232, 1), (unique, 0x1000034d, 1)` | Integer subtraction |
| | | | | | |
| 830 | `0x5812e7` | **INT_SUB** | `(register, 0x8, 1)` | `(ram, 0xbab231, 1), (unique, 0x1000034d, 1)` | Integer subtraction |
| | | | | | |
| 831 | `0x5812f2` | **INT_SUB** | `(register, 0x4, 1)` | `(ram, 0xbab230, 1), (unique, 0x1000034d, 1)` | Integer subtraction |
| | | | | | |
| 832 | `0x5812fa` | **BRANCH** | `` | `(ram, 0x5813f4, 1)` | Unconditional jump to target address |
| | | | | | |
| 833 | `0x5812ff` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x3d6, 4)` | Integer addition |
| 834 | `0x5812ff` | **INT_ADD** | `(unique, 0x10000460, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| 835 | `0x5812ff` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 836 | `0x5812ff` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000460, 4)` | Type cast without changing bit representation |
| | | | | | |
| 837 | `0x58130c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 838 | `0x58130e` | **CBRANCH** | `` | `(ram, 0x581338, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 839 | `0x581316` | **INT_SUB** | `(register, 0x4, 1)` | `(ram, 0xbab25e, 1), (unique, 0x1000034d, 1)` | Integer subtraction |
| | | | | | |
| 840 | `0x581320` | **INT_SUB** | `(register, 0x8, 1)` | `(ram, 0xbab25d, 1), (unique, 0x1000034d, 1)` | Integer subtraction |
| | | | | | |
| 841 | `0x58132b` | **INT_SUB** | `(register, 0x4, 1)` | `(ram, 0xbab25c, 1), (unique, 0x1000034d, 1)` | Integer subtraction |
| | | | | | |
| 842 | `0x581333` | **BRANCH** | `` | `(ram, 0x5813f4, 1)` | Unconditional jump to target address |
| | | | | | |
| 843 | `0x58133e` | **INT_SUB** | `(register, 0x4, 1)` | `(ram, 0xbab24e, 1), (unique, 0x1000034d, 1)` | Integer subtraction |
| | | | | | |
| 844 | `0x581348` | **INT_SUB** | `(register, 0x8, 1)` | `(ram, 0xbab24d, 1), (unique, 0x1000034d, 1)` | Integer subtraction |
| | | | | | |
| 845 | `0x581353` | **INT_SUB** | `(register, 0x4, 1)` | `(ram, 0xbab24c, 1), (unique, 0x1000034d, 1)` | Integer subtraction |
| | | | | | |
| 846 | `0x58135b` | **BRANCH** | `` | `(ram, 0x5813f4, 1)` | Unconditional jump to target address |
| | | | | | |
| 847 | `0x581360` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x3e2, 4)` | Integer addition |
| 848 | `0x581360` | **INT_ADD** | `(unique, 0x1000044c, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| 849 | `0x581360` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 850 | `0x581360` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000044c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 851 | `0x581367` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 852 | `0x58136e` | **CBRANCH** | `` | `(ram, 0x58139b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 853 | `0x58137c` | **INT_SUB** | `(register, 0x4, 1)` | `(ram, 0xbab232, 1), (unique, 0x1000034d, 1)` | Integer subtraction |
| | | | | | |
| 854 | `0x581386` | **INT_SUB** | `(register, 0x8, 1)` | `(ram, 0xbab231, 1), (unique, 0x1000034d, 1)` | Integer subtraction |
| | | | | | |
| 855 | `0x581391` | **INT_SUB** | `(register, 0x4, 1)` | `(ram, 0xbab230, 1), (unique, 0x1000034d, 1)` | Integer subtraction |
| | | | | | |
| 856 | `0x581399` | **BRANCH** | `` | `(ram, 0x5813f4, 1)` | Unconditional jump to target address |
| | | | | | |
| 857 | `0x58139b` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x3d6, 4)` | Integer addition |
| 858 | `0x58139b` | **INT_ADD** | `(unique, 0x10000450, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| 859 | `0x58139b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 860 | `0x58139b` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000450, 4)` | Type cast without changing bit representation |
| | | | | | |
| 861 | `0x5813a8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 862 | `0x5813aa` | **CBRANCH** | `` | `(ram, 0x5813d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 863 | `0x5813b2` | **INT_SUB** | `(register, 0x4, 1)` | `(ram, 0xbab23a, 1), (unique, 0x1000034d, 1)` | Integer subtraction |
| | | | | | |
| 864 | `0x5813bc` | **INT_SUB** | `(register, 0x8, 1)` | `(ram, 0xbab239, 1), (unique, 0x1000034d, 1)` | Integer subtraction |
| | | | | | |
| 865 | `0x5813c7` | **INT_SUB** | `(register, 0x4, 1)` | `(ram, 0xbab238, 1), (unique, 0x1000034d, 1)` | Integer subtraction |
| | | | | | |
| 866 | `0x5813cf` | **BRANCH** | `` | `(ram, 0x5813f4, 1)` | Unconditional jump to target address |
| | | | | | |
| 867 | `0x5813d7` | **INT_SUB** | `(register, 0x4, 1)` | `(ram, 0xbab25e, 1), (unique, 0x1000034d, 1)` | Integer subtraction |
| | | | | | |
| 868 | `0x5813e1` | **INT_SUB** | `(register, 0x8, 1)` | `(ram, 0xbab25d, 1), (unique, 0x1000034d, 1)` | Integer subtraction |
| | | | | | |
| 869 | `0x5813ec` | **INT_SUB** | `(register, 0x4, 1)` | `(ram, 0xbab25c, 1), (unique, 0x1000034d, 1)` | Integer subtraction |
| | | | | | |
| 870 | `0x5813f4` | **CALL** | `(unique, 0x10000464, 4)` | `(ram, 0x7170c0, 8), (stack, 0xfffffffffffffe08, 1), (stac...` | Direct function call |
| 871 | `0x5813f4` | **INDIRECT** | `(ram, 0xbab230, 1)` | `(ram, 0xbab230, 1), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x5813f4` | **INDIRECT** | `(ram, 0xbab231, 1)` | `(ram, 0xbab231, 1), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x5813f4` | **INDIRECT** | `(ram, 0xbab232, 1)` | `(ram, 0xbab232, 1), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x5813f4` | **INDIRECT** | `(ram, 0xbab238, 1)` | `(ram, 0xbab238, 1), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x5813f4` | **INDIRECT** | `(ram, 0xbab239, 1)` | `(ram, 0xbab239, 1), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x5813f4` | **INDIRECT** | `(ram, 0xbab23a, 1)` | `(ram, 0xbab23a, 1), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x5813f4` | **INDIRECT** | `(ram, 0xbab24c, 1)` | `(ram, 0xbab24c, 1), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x5813f4` | **INDIRECT** | `(ram, 0xbab24d, 1)` | `(ram, 0xbab24d, 1), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x5813f4` | **INDIRECT** | `(ram, 0xbab24e, 1)` | `(ram, 0xbab24e, 1), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x5813f4` | **INDIRECT** | `(ram, 0xbab25c, 1)` | `(ram, 0xbab25c, 1), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x5813f4` | **INDIRECT** | `(ram, 0xbab25d, 1)` | `(ram, 0xbab25d, 1), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x5813f4` | **INDIRECT** | `(ram, 0xbab25e, 1)` | `(ram, 0xbab25e, 1), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x5813f4` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x5813f4` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x5813f4` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x5813f4` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x5813f4` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x5813f4` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x5813f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 1)` | `(register, 0x4, 1), (register, 0x4, 1), (register, 0x4, 1...` | SSA phi-node: merge values from multiple contro... |
| 890 | `0x5813f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe0c, 1)` | `(register, 0x8, 1), (register, 0x8, 1), (register, 0x8, 1...` | SSA phi-node: merge values from multiple contro... |
| 891 | `0x5813f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 1)` | `(register, 0x4, 1), (register, 0x4, 1), (register, 0x4, 1...` | SSA phi-node: merge values from multiple contro... |
| 892 | `0x5813f4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000464, 4)` | Type cast without changing bit representation |
| | | | | | |
| 893 | `0x5813f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 894 | `0x5813fc` | **CALL** | `` | `(ram, 0x719430, 8), (unique, 0x17200, 4)` | Direct function call |
| 895 | `0x5813fc` | **INDIRECT** | `(ram, 0xbab230, 1)` | `(ram, 0xbab230, 1), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x5813fc` | **INDIRECT** | `(ram, 0xbab231, 1)` | `(ram, 0xbab231, 1), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x5813fc` | **INDIRECT** | `(ram, 0xbab232, 1)` | `(ram, 0xbab232, 1), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x5813fc` | **INDIRECT** | `(ram, 0xbab238, 1)` | `(ram, 0xbab238, 1), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x5813fc` | **INDIRECT** | `(ram, 0xbab239, 1)` | `(ram, 0xbab239, 1), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x5813fc` | **INDIRECT** | `(ram, 0xbab23a, 1)` | `(ram, 0xbab23a, 1), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x5813fc` | **INDIRECT** | `(ram, 0xbab24c, 1)` | `(ram, 0xbab24c, 1), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x5813fc` | **INDIRECT** | `(ram, 0xbab24d, 1)` | `(ram, 0xbab24d, 1), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x5813fc` | **INDIRECT** | `(ram, 0xbab24e, 1)` | `(ram, 0xbab24e, 1), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x5813fc` | **INDIRECT** | `(ram, 0xbab25c, 1)` | `(ram, 0xbab25c, 1), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x5813fc` | **INDIRECT** | `(ram, 0xbab25d, 1)` | `(ram, 0xbab25d, 1), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x5813fc` | **INDIRECT** | `(ram, 0xbab25e, 1)` | `(ram, 0xbab25e, 1), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x5813fc` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x5813fc` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x5813fc` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x5813fc` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x5813fc` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x5813fc` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 913 | `0x581403` | **CALL** | `` | `(ram, 0x407e3b, 8)` | Direct function call |
| 914 | `0x581403` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 915 | `0x581403` | **INDIRECT** | `(ram, 0xbab230, 1)` | `(ram, 0xbab230, 1), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x581403` | **COPY** | `(ram, 0xbab230, 1)` | `(ram, 0xbab230, 1)` | Direct copy/assignment of a value |
| 917 | `0x581403` | **INDIRECT** | `(ram, 0xbab231, 1)` | `(ram, 0xbab231, 1), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x581403` | **COPY** | `(ram, 0xbab231, 1)` | `(ram, 0xbab231, 1)` | Direct copy/assignment of a value |
| 919 | `0x581403` | **INDIRECT** | `(ram, 0xbab232, 1)` | `(ram, 0xbab232, 1), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x581403` | **COPY** | `(ram, 0xbab232, 1)` | `(ram, 0xbab232, 1)` | Direct copy/assignment of a value |
| 921 | `0x581403` | **INDIRECT** | `(ram, 0xbab238, 1)` | `(ram, 0xbab238, 1), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x581403` | **COPY** | `(ram, 0xbab238, 1)` | `(ram, 0xbab238, 1)` | Direct copy/assignment of a value |
| 923 | `0x581403` | **INDIRECT** | `(ram, 0xbab239, 1)` | `(ram, 0xbab239, 1), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x581403` | **COPY** | `(ram, 0xbab239, 1)` | `(ram, 0xbab239, 1)` | Direct copy/assignment of a value |
| 925 | `0x581403` | **INDIRECT** | `(ram, 0xbab23a, 1)` | `(ram, 0xbab23a, 1), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x581403` | **COPY** | `(ram, 0xbab23a, 1)` | `(ram, 0xbab23a, 1)` | Direct copy/assignment of a value |
| 927 | `0x581403` | **INDIRECT** | `(ram, 0xbab24c, 1)` | `(ram, 0xbab24c, 1), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x581403` | **COPY** | `(ram, 0xbab24c, 1)` | `(ram, 0xbab24c, 1)` | Direct copy/assignment of a value |
| 929 | `0x581403` | **INDIRECT** | `(ram, 0xbab24d, 1)` | `(ram, 0xbab24d, 1), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x581403` | **COPY** | `(ram, 0xbab24d, 1)` | `(ram, 0xbab24d, 1)` | Direct copy/assignment of a value |
| 931 | `0x581403` | **INDIRECT** | `(ram, 0xbab24e, 1)` | `(ram, 0xbab24e, 1), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x581403` | **COPY** | `(ram, 0xbab24e, 1)` | `(ram, 0xbab24e, 1)` | Direct copy/assignment of a value |
| 933 | `0x581403` | **INDIRECT** | `(ram, 0xbab25c, 1)` | `(ram, 0xbab25c, 1), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x581403` | **COPY** | `(ram, 0xbab25c, 1)` | `(ram, 0xbab25c, 1)` | Direct copy/assignment of a value |
| 935 | `0x581403` | **INDIRECT** | `(ram, 0xbab25d, 1)` | `(ram, 0xbab25d, 1), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x581403` | **COPY** | `(ram, 0xbab25d, 1)` | `(ram, 0xbab25d, 1)` | Direct copy/assignment of a value |
| 937 | `0x581403` | **INDIRECT** | `(ram, 0xbab25e, 1)` | `(ram, 0xbab25e, 1), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x581403` | **COPY** | `(ram, 0xbab25e, 1)` | `(ram, 0xbab25e, 1)` | Direct copy/assignment of a value |
| 939 | `0x581403` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x581403` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 941 | `0x581403` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x581403` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 943 | `0x581403` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x581403` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x581403` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x581403` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 947 | `0x58166b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 948 | `0x58166b` | **PTRSUB** | `(unique, 0x10000379, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 949 | `0x58166b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000379, 4), (register, 0x14, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 950 | `0x581672` | **INT_ADD** | `(unique, 0x10000468, 4)` | `(unique, 0x17200, 4), (const, 0x3f7, 4)` | Integer addition |
| 951 | `0x581672` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 952 | `0x581672` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000468, 4)` | Type cast without changing bit representation |
| | | | | | |
| 953 | `0x581678` | **INT_ADD** | `(register, 0x8, 1)` | `(stack, 0xfffffffffffffe2b, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 954 | `0x58167a` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 955 | `0x581680` | **CBRANCH** | `` | `(ram, 0x581250, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 956 | `0x5816a9` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 957 | `0x5816a9` | **INDIRECT** | `(ram, 0xbab230, 1)` | `(ram, 0xbab230, 1), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified thro... |
| 958 | `0x5816a9` | **INDIRECT** | `(ram, 0xbab231, 1)` | `(ram, 0xbab231, 1), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified thro... |
| 959 | `0x5816a9` | **INDIRECT** | `(ram, 0xbab232, 1)` | `(ram, 0xbab232, 1), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified thro... |
| 960 | `0x5816a9` | **INDIRECT** | `(ram, 0xbab238, 1)` | `(ram, 0xbab238, 1), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified thro... |
| 961 | `0x5816a9` | **INDIRECT** | `(ram, 0xbab239, 1)` | `(ram, 0xbab239, 1), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x5816a9` | **INDIRECT** | `(ram, 0xbab23a, 1)` | `(ram, 0xbab23a, 1), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x5816a9` | **INDIRECT** | `(ram, 0xbab24c, 1)` | `(ram, 0xbab24c, 1), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x5816a9` | **INDIRECT** | `(ram, 0xbab24d, 1)` | `(ram, 0xbab24d, 1), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x5816a9` | **INDIRECT** | `(ram, 0xbab24e, 1)` | `(ram, 0xbab24e, 1), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x5816a9` | **INDIRECT** | `(ram, 0xbab25c, 1)` | `(ram, 0xbab25c, 1), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x5816a9` | **INDIRECT** | `(ram, 0xbab25d, 1)` | `(ram, 0xbab25d, 1), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x5816a9` | **INDIRECT** | `(ram, 0xbab25e, 1)` | `(ram, 0xbab25e, 1), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x5816a9` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x5816a9` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x5816a9` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x5816a9` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x5816a9` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified thro... |
| 974 | `0x5816a9` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 975 | `0x5816ae` | **INT_ADD** | `(register, 0xc, 1)` | `(stack, 0xfffffffffffffe3b, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 976 | `0x5816b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 977 | `0x5816b8` | **PTRSUB** | `(unique, 0x1000037d, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 978 | `0x5816b8` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000037d, 4), (register, 0x14, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 979 | `0x5816bf` | **INT_ADD** | `(unique, 0x1000046c, 4)` | `(unique, 0x17200, 4), (const, 0x3f6, 4)` | Integer addition |
| 980 | `0x5816bf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 981 | `0x5816bf` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 982 | `0x5816bf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000046c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 983 | `0x5816c5` | **CBRANCH** | `` | `(ram, 0x581231, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 984 | `0x5816cb` | **MULTIEQUAL** | `(ram, 0xbab230, 1)` | `(ram, 0xbab230, 1), (ram, 0xbab230, 1)` | SSA phi-node: merge values from multiple contro... |
| 985 | `0x5816cb` | **MULTIEQUAL** | `(ram, 0xbab231, 1)` | `(ram, 0xbab231, 1), (ram, 0xbab231, 1)` | SSA phi-node: merge values from multiple contro... |
| 986 | `0x5816cb` | **MULTIEQUAL** | `(ram, 0xbab232, 1)` | `(ram, 0xbab232, 1), (ram, 0xbab232, 1)` | SSA phi-node: merge values from multiple contro... |
| 987 | `0x5816cb` | **MULTIEQUAL** | `(ram, 0xbab238, 1)` | `(ram, 0xbab238, 1), (ram, 0xbab238, 1)` | SSA phi-node: merge values from multiple contro... |
| 988 | `0x5816cb` | **MULTIEQUAL** | `(ram, 0xbab239, 1)` | `(ram, 0xbab239, 1), (ram, 0xbab239, 1)` | SSA phi-node: merge values from multiple contro... |
| 989 | `0x5816cb` | **MULTIEQUAL** | `(ram, 0xbab23a, 1)` | `(ram, 0xbab23a, 1), (ram, 0xbab23a, 1)` | SSA phi-node: merge values from multiple contro... |
| 990 | `0x5816cb` | **MULTIEQUAL** | `(ram, 0xbab24c, 1)` | `(ram, 0xbab24c, 1), (ram, 0xbab24c, 1)` | SSA phi-node: merge values from multiple contro... |
| 991 | `0x5816cb` | **MULTIEQUAL** | `(ram, 0xbab24d, 1)` | `(ram, 0xbab24d, 1), (ram, 0xbab24d, 1)` | SSA phi-node: merge values from multiple contro... |
| 992 | `0x5816cb` | **MULTIEQUAL** | `(ram, 0xbab24e, 1)` | `(ram, 0xbab24e, 1), (ram, 0xbab24e, 1)` | SSA phi-node: merge values from multiple contro... |
| 993 | `0x5816cb` | **MULTIEQUAL** | `(ram, 0xbab25c, 1)` | `(ram, 0xbab25c, 1), (ram, 0xbab25c, 1)` | SSA phi-node: merge values from multiple contro... |
| 994 | `0x5816cb` | **MULTIEQUAL** | `(ram, 0xbab25d, 1)` | `(ram, 0xbab25d, 1), (ram, 0xbab25d, 1)` | SSA phi-node: merge values from multiple contro... |
| 995 | `0x5816cb` | **MULTIEQUAL** | `(ram, 0xbab25e, 1)` | `(ram, 0xbab25e, 1), (ram, 0xbab25e, 1)` | SSA phi-node: merge values from multiple contro... |
| 996 | `0x5816cb` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 997 | `0x5816cb` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 998 | `0x5816d5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 999 | `0x5816d5` | **COPY** | `(ram, 0xbab230, 1)` | `(ram, 0xbab230, 1)` | Direct copy/assignment of a value |
| 1000 | `0x5816d5` | **COPY** | `(ram, 0xbab231, 1)` | `(ram, 0xbab231, 1)` | Direct copy/assignment of a value |
| 1001 | `0x5816d5` | **COPY** | `(ram, 0xbab232, 1)` | `(ram, 0xbab232, 1)` | Direct copy/assignment of a value |
| 1002 | `0x5816d5` | **COPY** | `(ram, 0xbab238, 1)` | `(ram, 0xbab238, 1)` | Direct copy/assignment of a value |
| 1003 | `0x5816d5` | **COPY** | `(ram, 0xbab239, 1)` | `(ram, 0xbab239, 1)` | Direct copy/assignment of a value |
| 1004 | `0x5816d5` | **COPY** | `(ram, 0xbab23a, 1)` | `(ram, 0xbab23a, 1)` | Direct copy/assignment of a value |
| 1005 | `0x5816d5` | **COPY** | `(ram, 0xbab24c, 1)` | `(ram, 0xbab24c, 1)` | Direct copy/assignment of a value |
| 1006 | `0x5816d5` | **COPY** | `(ram, 0xbab24d, 1)` | `(ram, 0xbab24d, 1)` | Direct copy/assignment of a value |
| 1007 | `0x5816d5` | **COPY** | `(ram, 0xbab24e, 1)` | `(ram, 0xbab24e, 1)` | Direct copy/assignment of a value |
| 1008 | `0x5816d5` | **COPY** | `(ram, 0xbab25c, 1)` | `(ram, 0xbab25c, 1)` | Direct copy/assignment of a value |
| 1009 | `0x5816d5` | **COPY** | `(ram, 0xbab25d, 1)` | `(ram, 0xbab25d, 1)` | Direct copy/assignment of a value |
| 1010 | `0x5816d5` | **COPY** | `(ram, 0xbab25e, 1)` | `(ram, 0xbab25e, 1)` | Direct copy/assignment of a value |
| 1011 | `0x5816d5` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 1012 | `0x5816d5` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SUB** | Integer subtraction |
| **INT2FLOAT** | P-code operation |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **BRANCH** | Unconditional jump to target address |
| **INT_MULT** | Integer multiplication |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **RETURN** | Return from current function |