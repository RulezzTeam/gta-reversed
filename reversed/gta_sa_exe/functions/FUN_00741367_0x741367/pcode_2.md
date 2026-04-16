_Part 2 of 3_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 781 | `0x7416b6` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x974, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x7416b6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x974, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x7416b6` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x974, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x7416b6` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x974, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x7416b6` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x974, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x7416b6` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x974, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x7416b6` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x974, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x7416b6` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x974, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x7416b6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x974, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x7416b6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 791 | `0x7416b9` | **INT_ADD** | `(unique, 0x1000088a, 4)` | `(stack, 0xc, 4), (const, 0x36, 4)` | Integer addition |
| 792 | `0x7416b9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 793 | `0x7416b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000088a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 794 | `0x7416bc` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 795 | `0x7416be` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 796 | `0x7416c0` | **CBRANCH** | `` | `(ram, 0x7418ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 797 | `0x7416c8` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 798 | `0x7416c8` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x996, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x7416c8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x7416c8` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x7416c8` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x7416c8` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x996, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x7416c8` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x996, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x7416c8` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x996, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x7416c8` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x7416c8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x7416c8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x7416c8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x7416c8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x7416c8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x7416c8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x7416c8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x7416c8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x7416c8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x7416c8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x7416c8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 817 | `0x7416cd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 818 | `0x7416cf` | **CBRANCH** | `` | `(ram, 0x7417c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 819 | `0x7416d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 820 | `0x7416d9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer equality comparison (==) |
| | | | | | |
| 821 | `0x7416dc` | **INT_ADD** | `(unique, 0x1000089a, 4)` | `(stack, 0xc, 4), (const, 0x480, 4)` | Integer addition |
| 822 | `0x7416dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 823 | `0x7416dc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000089a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 824 | `0x7416e2` | **CBRANCH** | `` | `(ram, 0x7417bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 825 | `0x7416ea` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x742bd0, 8), (const, 0x0, 4)` | Direct function call |
| 826 | `0x7416ea` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x7416ea` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x7416ea` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x7416ea` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x7416ea` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x7416ea` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x7416ea` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x7416ea` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x7416ea` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x7416ea` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x7416ea` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x7416ea` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x7416ea` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x7416ea` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x7416ea` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x7416ea` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x7416ea` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x7416ea` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x7416ea` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 845 | `0x7416f2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 846 | `0x7416f4` | **CBRANCH** | `` | `(ram, 0x7417bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 847 | `0x7416fa` | **INT_ADD** | `(unique, 0x1000089e, 4)` | `(unique, 0x17200, 4), (const, 0x94, 4)` | Integer addition |
| 848 | `0x7416fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 849 | `0x7416fa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000089e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 850 | `0x741700` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 851 | `0x741702` | **CBRANCH** | `` | `(ram, 0x7417bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 852 | `0x74170a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x411990, 8)` | Direct function call |
| 853 | `0x74170a` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x74170a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x74170a` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x74170a` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x74170a` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x74170a` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x74170a` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x74170a` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x74170a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x74170a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x74170a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x74170a` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x74170a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x74170a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x74170a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x74170a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x74170a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x74170a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x74170a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 872 | `0x74170f` | **INT_ADD** | `(unique, 0x100008a2, 4)` | `(stack, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 873 | `0x74170f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 874 | `0x74170f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 875 | `0x741712` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 876 | `0x741714` | **CBRANCH** | `` | `(ram, 0x74171b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 877 | `0x741716` | **INT_ADD** | `(unique, 0x100008aa, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 878 | `0x741716` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100008aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 879 | `0x741719` | **BRANCH** | `` | `(ram, 0x74171e, 1)` | Unconditional jump to target address |
| | | | | | |
| 880 | `0x74171b` | **INT_ADD** | `(unique, 0x100008a6, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 881 | `0x74171b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 882 | `0x74171e` | **INT_ADD** | `(unique, 0x100008ae, 4)` | `(unique, 0x17200, 4), (const, 0x98, 4)` | Integer addition |
| 883 | `0x74171e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 884 | `0x74171e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 885 | `0x74171e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 886 | `0x741728` | **INT_ADD** | `(unique, 0x100008b2, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 887 | `0x741728` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100008b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 888 | `0x74172b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 889 | `0x741739` | **INT_ADD** | `(unique, 0x100008b6, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 890 | `0x741739` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 891 | `0x741739` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 892 | `0x74173c` | **INT_ADD** | `(unique, 0x100008ba, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 893 | `0x74173c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 894 | `0x74173c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 895 | `0x741745` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 896 | `0x74174e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 897 | `0x74174e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 898 | `0x741751` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 899 | `0x741751` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 900 | `0x74175a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x73f910, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 901 | `0x74175a` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xa43, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x74175a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa43, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x74175a` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xa43, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x74175a` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0xa43, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x74175a` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0xa43, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x74175a` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0xa43, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x74175a` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0xa43, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x74175a` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0xa43, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x74175a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa43, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x74175a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xa43, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x74175a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xa43, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x74175a` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xa43, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x74175a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xa43, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x74175a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xa43, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x74175a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa43, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x74175a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xa43, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x74175a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xa43, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x74175a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xa43, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x74175a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa43, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 920 | `0x741765` | **INT_ADD** | `(unique, 0x100008be, 4)` | `(unique, 0x17200, 4), (const, 0x94, 4)` | Integer addition |
| 921 | `0x741765` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 922 | `0x741765` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 923 | `0x74176e` | **INT_SUB** | `(register, 0x4, 4)` | `(ram, 0xb7cb84, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 924 | `0x741770` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 925 | `0x741772` | **CBRANCH** | `` | `(ram, 0x7417bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 926 | `0x741774` | **INT_ADD** | `(unique, 0x100008c2, 4)` | `(unique, 0x17200, 4), (const, 0x98, 4)` | Integer addition |
| 927 | `0x741774` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 928 | `0x741774` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 929 | `0x741774` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 930 | `0x74177a` | **CBRANCH** | `` | `(ram, 0x7417bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 931 | `0x741782` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x5dc, 4), (unique, 0x100008c6, 4)` | Unsigned integer less-than (<) |
| 932 | `0x741782` | **CBRANCH** | `` | `(ram, 0x7417bb, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 933 | `0x741782` | **CAST** | `(unique, 0x100008c6, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 934 | `0x74178b` | **COPY** | `(ram, 0xc8a84c, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 935 | `0x741792` | **COPY** | `(ram, 0xc8a84d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 936 | `0x741799` | **COPY** | `(ram, 0xc8a84e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 937 | `0x7417a0` | **COPY** | `(ram, 0xc8a85c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 938 | `0x7417aa` | **COPY** | `(ram, 0xc8a83c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 939 | `0x7417b6` | **BRANCH** | `` | `(ram, 0x7418c1, 1)` | Unconditional jump to target address |
| | | | | | |
| 940 | `0x7417bb` | **COPY** | `(register, 0xc, 4)` | `(const, 0x13, 4)` | Direct copy/assignment of a value |
| 941 | `0x7417bb` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 942 | `0x7417bb` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 943 | `0x7417bb` | **MULTIEQUAL** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (ram, 0xc8a83c, 4), (ram, 0xc8a83c, 4...` | SSA phi-node: merge values from multiple contro... |
| 944 | `0x7417bb` | **MULTIEQUAL** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (ram, 0xc8a84c, 1), (ram, 0xc8a84c, 1...` | SSA phi-node: merge values from multiple contro... |
| 945 | `0x7417bb` | **MULTIEQUAL** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (ram, 0xc8a84d, 1), (ram, 0xc8a84d, 1...` | SSA phi-node: merge values from multiple contro... |
| 946 | `0x7417bb` | **MULTIEQUAL** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (ram, 0xc8a84e, 1), (ram, 0xc8a84e, 1...` | SSA phi-node: merge values from multiple contro... |
| 947 | `0x7417bb` | **MULTIEQUAL** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (ram, 0xc8a85c, 4), (ram, 0xc8a85c, 4...` | SSA phi-node: merge values from multiple contro... |
| 948 | `0x7417bb` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 949 | `0x7417bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 950 | `0x7417bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 951 | `0x7417bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 952 | `0x7417bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 953 | `0x7417bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 954 | `0x7417bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 955 | `0x7417bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 956 | `0x7417bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 957 | `0x7417bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 958 | `0x7417bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 959 | `0x7417c0` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 960 | `0x7417c2` | **BRANCH** | `` | `(ram, 0x7418c1, 1)` | Unconditional jump to target address |
| | | | | | |
| 961 | `0x7417ce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 962 | `0x7417d0` | **CBRANCH** | `` | `(ram, 0x7418a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 963 | `0x7417dd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 964 | `0x7417df` | **CBRANCH** | `` | `(ram, 0x7418c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 965 | `0x7417df` | **COPY** | `(unique, 0x100007f2, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 966 | `0x7417e5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 967 | `0x7417e5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100007f2, 4), (register, 0x0, 4), (unique, 0x6...` | SSA phi-node: merge values from multiple contro... |
| 968 | `0x7417e5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 969 | `0x7417e8` | **FLOAT_SUB** | `(unique, 0x10000408, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffa0, 4)` | Floating-point subtraction |
| | | | | | |
| 970 | `0x7417ec` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 971 | `0x7417ec` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 972 | `0x7417ef` | **FLOAT_SUB** | `(unique, 0x10000424, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff9c, 4)` | Floating-point subtraction |
| | | | | | |
| 973 | `0x7417f3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 974 | `0x7417f5` | **FLOAT_SUB** | `(unique, 0x10000438, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff98, 4)` | Floating-point subtraction |
| | | | | | |
| 975 | `0x741821` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 976 | `0x741821` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xb2e, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x741821` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb2e, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x741821` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xb2e, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x741821` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0xb2e, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x741821` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0xb2e, 4)` | Indirect effect: value implicitly modified thro... |
| 981 | `0x741821` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0xb2e, 4)` | Indirect effect: value implicitly modified thro... |
| 982 | `0x741821` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0xb2e, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x741821` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0xb2e, 4)` | Indirect effect: value implicitly modified thro... |
| 984 | `0x741821` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb2e, 4)` | Indirect effect: value implicitly modified thro... |
| 985 | `0x741821` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb2e, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x741821` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xb2e, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x741821` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xb2e, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x741821` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x10000438, 4), (const, 0xb2e, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x741821` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000424, 4), (const, 0xb2e, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x741821` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x10000408, 4), (const, 0xb2e, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x741821` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x10000826, 4), (const, 0xb2e, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x741821` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x1000083a, 4), (const, 0xb2e, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x741821` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x1000084e, 4), (const, 0xb2e, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x741821` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb2e, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x741821` | **COPY** | `(unique, 0x10000826, 4)` | `(unique, 0x10000438, 4)` | Direct copy/assignment of a value |
| 996 | `0x741821` | **COPY** | `(unique, 0x1000083a, 4)` | `(unique, 0x10000424, 4)` | Direct copy/assignment of a value |
| 997 | `0x741821` | **COPY** | `(unique, 0x1000084e, 4)` | `(unique, 0x10000408, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 998 | `0x74182a` | **FLOAT_MULT** | `(unique, 0x10000448, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| | | | | | |
| 999 | `0x741838` | **FLOAT_MULT** | `(unique, 0x10000470, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| | | | | | |
| 1000 | `0x741846` | **FLOAT_MULT** | `(unique, 0x1000049c, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| | | | | | |
| 1001 | `0x741856` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1002 | `0x74185f` | **FLOAT_ADD** | `(unique, 0x1000045c, 4)` | `(stack, 0xffffffffffffff98, 4), (unique, 0x10000448, 4)` | Floating-point addition |
| | | | | | |
| 1003 | `0x741861` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1004 | `0x741866` | **COPY** | `(ram, 0xb7cd68, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1005 | `0x741870` | **FLOAT_ADD** | `(unique, 0x10000484, 4)` | `(unique, 0x10000470, 4), (stack, 0xffffffffffffff9c, 4)` | Floating-point addition |
| | | | | | |
| 1006 | `0x74187e` | **FLOAT_ADD** | `(unique, 0x100004c0, 4)` | `(unique, 0x1000049c, 4), (stack, 0xffffffffffffffa0, 4)` | Floating-point addition |
| | | | | | |
| 1007 | `0x741886` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56a490, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 1008 | `0x741886` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xbdc, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x741886` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbdc, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x741886` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xbdc, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x741886` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0xbdc, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x741886` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0xbdc, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x741886` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0xbdc, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x741886` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0xbdc, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x741886` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0xbdc, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x741886` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbdc, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x741886` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xbdc, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x741886` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xbdc, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x741886` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xbdc, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x741886` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x1000045c, 4), (const, 0xbdc, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x741886` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000484, 4), (const, 0xbdc, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x741886` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x100004c0, 4), (const, 0xbdc, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x741886` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xbdc, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x741886` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xbdc, 4)` | Indirect effect: value implicitly modified thro... |
| 1025 | `0x741886` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xbdc, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x741886` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbdc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1027 | `0x74188e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1028 | `0x74189a` | **CBRANCH** | `` | `(ram, 0x7418c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1029 | `0x7418a3` | **INT_ADD** | `(unique, 0x1000088e, 4)` | `(stack, 0x14, 4), (const, 0x14, 4)` | Integer addition |
| 1030 | `0x7418a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1031 | `0x7418a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000088e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1032 | `0x7418a6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1033 | `0x7418a8` | **CBRANCH** | `` | `(ram, 0x7418b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1034 | `0x7418aa` | **INT_ADD** | `(unique, 0x10000896, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 1035 | `0x7418aa` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000896, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1036 | `0x7418ad` | **BRANCH** | `` | `(ram, 0x7417e5, 1)` | Unconditional jump to target address |
| | | | | | |
| 1037 | `0x7418b2` | **INT_ADD** | `(unique, 0x10000892, 4)` | `(stack, 0x14, 4), (const, 0x4, 4)` | Integer addition |
| 1038 | `0x7418b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000892, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1039 | `0x7418b5` | **BRANCH** | `` | `(ram, 0x7417e5, 1)` | Unconditional jump to target address |
| | | | | | |
| 1040 | `0x7418c1` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0x0, 4), (register, 0xc, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1041 | `0x7418c1` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x0, 4), (register, 0x14, 4), (stack, 0x14, 4)...` | SSA phi-node: merge values from multiple contro... |
| 1042 | `0x7418c1` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 1043 | `0x7418c1` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1044 | `0x7418c1` | **MULTIEQUAL** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (ram, 0xc8a83c, 4), (ram, 0xc8a83c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1045 | `0x7418c1` | **MULTIEQUAL** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (ram, 0xc8a84c, 1), (ram, 0xc8a84c, 1...` | SSA phi-node: merge values from multiple contro... |
| 1046 | `0x7418c1` | **MULTIEQUAL** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (ram, 0xc8a84d, 1), (ram, 0xc8a84d, 1...` | SSA phi-node: merge values from multiple contro... |
| 1047 | `0x7418c1` | **MULTIEQUAL** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (ram, 0xc8a84e, 1), (ram, 0xc8a84e, 1...` | SSA phi-node: merge values from multiple contro... |
| 1048 | `0x7418c1` | **MULTIEQUAL** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (ram, 0xc8a85c, 4), (ram, 0xc8a85c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1049 | `0x7418c1` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1050 | `0x7418c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1051 | `0x7418c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1052 | `0x7418c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1053 | `0x7418c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1054 | `0x7418c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1055 | `0x7418c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1056 | `0x7418c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1057 | `0x7418c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1058 | `0x7418c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1059 | `0x7418c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1060 | `0x7418c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 1061 | `0x7418c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1062 | `0x7418c5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1063 | `0x7418c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1064 | `0x7418c8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1065 | `0x7418d7` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1066 | `0x7418d7` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(stack, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1067 | `0x7418d7` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 1068 | `0x7418d7` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1069 | `0x7418d7` | **MULTIEQUAL** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (ram, 0xc8a83c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1070 | `0x7418d7` | **MULTIEQUAL** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (ram, 0xc8a84c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1071 | `0x7418d7` | **MULTIEQUAL** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (ram, 0xc8a84d, 1)` | SSA phi-node: merge values from multiple contro... |
| 1072 | `0x7418d7` | **MULTIEQUAL** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (ram, 0xc8a84e, 1)` | SSA phi-node: merge values from multiple contro... |
| 1073 | `0x7418d7` | **MULTIEQUAL** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (ram, 0xc8a85c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1074 | `0x7418d7` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1075 | `0x7418d7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x1000034e, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple contro... |
| 1076 | `0x7418d7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x1000033a, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1077 | `0x7418d7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x10000302, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1078 | `0x7418d7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1079 | `0x7418d7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1080 | `0x7418d7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1081 | `0x7418d7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 1082 | `0x7418d7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 1083 | `0x7418d7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 1084 | `0x7418d7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x10000832, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1085 | `0x7418d7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x10000846, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1086 | `0x7418d7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x1000085a, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1087 | `0x7418d7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1088 | `0x7418e5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1089 | `0x7418ea` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1090 | `0x7418ef` | **COPY** | `(ram, 0xb7cd68, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1091 | `0x7418f5` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56a490, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 1092 | `0x7418f5` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 1093 | `0x7418f5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 1094 | `0x7418f5` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 1095 | `0x7418f5` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 1096 | `0x7418f5` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 1097 | `0x7418f5` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 1098 | `0x7418f5` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 1099 | `0x7418f5` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 1100 | `0x7418f5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 1101 | `0x7418f5` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 1102 | `0x7418f5` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 1103 | `0x7418f5` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 1104 | `0x7418f5` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 1105 | `0x7418f5` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 1106 | `0x7418f5` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 1107 | `0x7418f5` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 1108 | `0x7418f5` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 1109 | `0x7418f5` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 1110 | `0x7418f5` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 1111 | `0x7418f5` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 1112 | `0x7418f5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 1113 | `0x7418f5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1114 | `0x7418fd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1115 | `0x7418ff` | **CBRANCH** | `` | `(ram, 0x741a1b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1116 | `0x741905` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x10, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1117 | `0x741908` | **CBRANCH** | `` | `(ram, 0x741935, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1118 | `0x74190a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x27, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1119 | `0x74190d` | **CBRANCH** | `` | `(ram, 0x741935, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1120 | `0x741914` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 1121 | `0x74191a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1122 | `0x74191a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1123 | `0x74191d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1124 | `0x74191d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1125 | `0x741928` | **CALL** | `` | `(ram, 0x737c00, 8), (stack, 0xc, 4), (register, 0xc, 4), ...` | Direct function call |
| 1126 | `0x741928` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x499, 4)` | Indirect effect: value implicitly modified thro... |
| 1127 | `0x741928` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified thro... |
| 1128 | `0x741928` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified thro... |
| 1129 | `0x741928` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified thro... |
| 1130 | `0x741928` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x499, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x741928` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x499, 4)` | Indirect effect: value implicitly modified thro... |
| 1132 | `0x741928` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x499, 4)` | Indirect effect: value implicitly modified thro... |
| 1133 | `0x741928` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified thro... |
| 1134 | `0x741928` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified thro... |
| 1135 | `0x741928` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified thro... |
| 1136 | `0x741928` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified thro... |
| 1137 | `0x741928` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified thro... |
| 1138 | `0x741928` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified thro... |
| 1139 | `0x741928` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified thro... |
| 1140 | `0x741928` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified thro... |
| 1141 | `0x741928` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified thro... |
| 1142 | `0x741928` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified thro... |
| 1143 | `0x741928` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified thro... |
| 1144 | `0x741928` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified thro... |
| 1145 | `0x741928` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified thro... |
| 1146 | `0x741928` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified thro... |
| 1147 | `0x741928` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1148 | `0x741930` | **BRANCH** | `` | `(ram, 0x741a5b, 1)` | Unconditional jump to target address |
| | | | | | |
| 1149 | `0x741935` | **INT_ADD** | `(unique, 0x10000956, 4)` | `(stack, 0xc, 4), (const, 0x36, 4)` | Integer addition |
| 1150 | `0x741935` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1151 | `0x741935` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000956, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1152 | `0x741938` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 1153 | `0x74193b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1154 | `0x74193e` | **CBRANCH** | `` | `(ram, 0x741a5b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1155 | `0x741944` | **INT_ADD** | `(unique, 0x1000095a, 4)` | `(stack, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 1156 | `0x741944` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1157 | `0x741944` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000095a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1158 | `0x741947` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1159 | `0x741949` | **CBRANCH** | `` | `(ram, 0x74195e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1160 | `0x74194d` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 1161 | `0x74194d` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x635, 4)` | Indirect effect: value implicitly modified thro... |
| 1162 | `0x74194d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified thro... |
| 1163 | `0x74194d` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified thro... |
| 1164 | `0x74194d` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified thro... |
| 1165 | `0x74194d` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x635, 4)` | Indirect effect: value implicitly modified thro... |
| 1166 | `0x74194d` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x635, 4)` | Indirect effect: value implicitly modified thro... |
| 1167 | `0x74194d` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x635, 4)` | Indirect effect: value implicitly modified thro... |
| 1168 | `0x74194d` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified thro... |
| 1169 | `0x74194d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified thro... |
| 1170 | `0x74194d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified thro... |
| 1171 | `0x74194d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified thro... |
| 1172 | `0x74194d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified thro... |
| 1173 | `0x74194d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified thro... |
| 1174 | `0x74194d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified thro... |
| 1175 | `0x74194d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified thro... |
| 1176 | `0x74194d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified thro... |
| 1177 | `0x74194d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified thro... |
| 1178 | `0x74194d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified thro... |
| 1179 | `0x74194d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified thro... |
| 1180 | `0x74194d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified thro... |
| 1181 | `0x74194d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified thro... |
| 1182 | `0x74194d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1183 | `0x741952` | **INT_ADD** | `(unique, 0x1000095e, 4)` | `(stack, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 1184 | `0x741952` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1185 | `0x741952` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000095e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1186 | `0x741959` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 1187 | `0x741959` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x640, 4)` | Indirect effect: value implicitly modified thro... |
| 1188 | `0x741959` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified thro... |
| 1189 | `0x741959` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified thro... |
| 1190 | `0x741959` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified thro... |
| 1191 | `0x741959` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x640, 4)` | Indirect effect: value implicitly modified thro... |
| 1192 | `0x741959` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x640, 4)` | Indirect effect: value implicitly modified thro... |
| 1193 | `0x741959` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x640, 4)` | Indirect effect: value implicitly modified thro... |
| 1194 | `0x741959` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified thro... |
| 1195 | `0x741959` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified thro... |
| 1196 | `0x741959` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified thro... |
| 1197 | `0x741959` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified thro... |
| 1198 | `0x741959` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified thro... |
| 1199 | `0x741959` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified thro... |
| 1200 | `0x741959` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified thro... |
| 1201 | `0x741959` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified thro... |
| 1202 | `0x741959` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified thro... |
| 1203 | `0x741959` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified thro... |
| 1204 | `0x741959` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified thro... |
| 1205 | `0x741959` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified thro... |
| 1206 | `0x741959` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified thro... |
| 1207 | `0x741959` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified thro... |
| 1208 | `0x741959` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1209 | `0x74195e` | **INT_ADD** | `(unique, 0x10000962, 4)` | `(stack, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 1210 | `0x74195e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1211 | `0x74195e` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 1212 | `0x74195e` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1213 | `0x74195e` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 1214 | `0x74195e` | **MULTIEQUAL** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (ram, 0xc8a83c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1215 | `0x74195e` | **MULTIEQUAL** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (ram, 0xc8a84c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1216 | `0x74195e` | **MULTIEQUAL** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (ram, 0xc8a84d, 1)` | SSA phi-node: merge values from multiple contro... |
| 1217 | `0x74195e` | **MULTIEQUAL** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (ram, 0xc8a84e, 1)` | SSA phi-node: merge values from multiple contro... |
| 1218 | `0x74195e` | **MULTIEQUAL** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (ram, 0xc8a85c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1219 | `0x74195e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1220 | `0x74195e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1221 | `0x74195e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1222 | `0x74195e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1223 | `0x74195e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1224 | `0x74195e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1225 | `0x74195e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1226 | `0x74195e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1227 | `0x74195e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000962, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1228 | `0x741961` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1229 | `0x741963` | **INT_ADD** | `(unique, 0x10000966, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 1230 | `0x741963` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000966, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1231 | `0x741966` | **CBRANCH** | `` | `(ram, 0x74196b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1232 | `0x741968` | **INT_ADD** | `(unique, 0x1000096a, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 1233 | `0x741968` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000096a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1234 | `0x74196b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1235 | `0x74196b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 1236 | `0x74196b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1237 | `0x741970` | **INT_ADD** | `(unique, 0x1000096e, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 1238 | `0x741970` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1239 | `0x741970` | **FLOAT_SUB** | `(unique, 0x10000525, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 1240 | `0x741970` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000096e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1241 | `0x741975` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1242 | `0x741975` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1243 | `0x74197a` | **INT_ADD** | `(unique, 0x10000972, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1244 | `0x74197a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1245 | `0x74197a` | **FLOAT_SUB** | `(unique, 0x10000551, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 1246 | `0x74197a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000972, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1247 | `0x74197f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1248 | `0x741983` | **INT_ADD** | `(unique, 0x10000976, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 1249 | `0x741983` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1250 | `0x741983` | **FLOAT_SUB** | `(unique, 0x1000056d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 1251 | `0x741983` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000976, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1252 | `0x7419ae` | **FLOAT_SUB** | `(unique, 0x10000539, 4)` | `(unique, 0x10000525, 4), (const, 0x3ecccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 1253 | `0x7419ce` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x569e20, 8), (unique, 0x1000056d, 4), (unique, 0x1...` | Direct function call |
| 1254 | `0x7419ce` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1255 | `0x7419ce` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1256 | `0x7419ce` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1257 | `0x7419ce` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1258 | `0x7419ce` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1259 | `0x7419ce` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1260 | `0x7419ce` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1261 | `0x7419ce` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1262 | `0x7419ce` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1263 | `0x7419ce` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x1000056d, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1264 | `0x7419ce` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000551, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1265 | `0x7419ce` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x10000539, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1266 | `0x7419ce` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x1000081e, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1267 | `0x7419ce` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000822, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1268 | `0x7419ce` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x10000525, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1269 | `0x7419ce` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1270 | `0x7419ce` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1271 | `0x7419ce` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1272 | `0x7419ce` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1273 | `0x7419ce` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1274 | `0x7419ce` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1275 | `0x7419ce` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1276 | `0x7419ce` | **COPY** | `(unique, 0x1000081e, 4)` | `(unique, 0x1000056d, 4)` | Direct copy/assignment of a value |
| 1277 | `0x7419ce` | **COPY** | `(unique, 0x10000822, 4)` | `(unique, 0x10000551, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1278 | `0x7419d6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1279 | `0x7419d8` | **CBRANCH** | `` | `(ram, 0x7419f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1280 | `0x7419f6` | **BRANCH** | `` | `(ram, 0x741a51, 1)` | Unconditional jump to target address |
| 1281 | `0x7419f6` | **COPY** | `(unique, 0x100006c4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1282 | `0x7419f6` | **COPY** | `(unique, 0x1000080e, 4)` | `(stack, 0xffffffffffffff98, 4)` | Direct copy/assignment of a value |
| 1283 | `0x7419f6` | **COPY** | `(unique, 0x10000812, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Direct copy/assignment of a value |
| 1284 | `0x7419f6` | **COPY** | `(unique, 0x10000816, 4)` | `(stack, 0xffffffffffffffa0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1285 | `0x7419fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 1286 | `0x741a03` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1287 | `0x741a03` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1288 | `0x741a06` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1289 | `0x741a06` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1290 | `0x741a11` | **CALL** | `` | `(ram, 0x737c00, 8), (stack, 0xc, 4), (register, 0xc, 4), ...` | Direct function call |
| 1291 | `0x741a11` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 1292 | `0x741a11` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 1293 | `0x741a11` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 1294 | `0x741a11` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 1295 | `0x741a11` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 1296 | `0x741a11` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 1297 | `0x741a11` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 1298 | `0x741a11` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 1299 | `0x741a11` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 1300 | `0x741a11` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 1301 | `0x741a11` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 1302 | `0x741a11` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 1303 | `0x741a11` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 1304 | `0x741a11` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 1305 | `0x741a11` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 1306 | `0x741a11` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 1307 | `0x741a11` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 1308 | `0x741a11` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 1309 | `0x741a11` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 1310 | `0x741a11` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 1311 | `0x741a11` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 1312 | `0x741a11` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1313 | `0x741a19` | **BRANCH** | `` | `(ram, 0x741a5b, 1)` | Unconditional jump to target address |
| | | | | | |
| 1314 | `0x741a1b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x13, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1315 | `0x741a1e` | **CBRANCH** | `` | `(ram, 0x741a2f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1316 | `0x741a20` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1317 | `0x741a22` | **CBRANCH** | `` | `(ram, 0x741a82, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1318 | `0x741a2b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1319 | `0x741a2d` | **CBRANCH** | `` | `(ram, 0x741a91, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1320 | `0x741a2d` | **COPY** | `(unique, 0x100007f6, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1321 | `0x741a3f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 1322 | `0x741a45` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1323 | `0x741a45` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1324 | `0x741a48` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1325 | `0x741a48` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1326 | `0x741a51` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 1327 | `0x741a51` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1328 | `0x741a51` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 1329 | `0x741a51` | **MULTIEQUAL** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (ram, 0xc8a83c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1330 | `0x741a51` | **MULTIEQUAL** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (ram, 0xc8a84c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1331 | `0x741a51` | **MULTIEQUAL** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (ram, 0xc8a84d, 1)` | SSA phi-node: merge values from multiple contro... |
| 1332 | `0x741a51` | **MULTIEQUAL** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (ram, 0xc8a84e, 1)` | SSA phi-node: merge values from multiple contro... |
| 1333 | `0x741a51` | **MULTIEQUAL** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (ram, 0xc8a85c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1334 | `0x741a51` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1335 | `0x741a51` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x1000080e, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 1336 | `0x741a51` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000812, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 1337 | `0x741a51` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000816, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 1338 | `0x741a51` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x100006c4, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1339 | `0x741a51` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1340 | `0x741a51` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1341 | `0x741a51` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1342 | `0x741a51` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1343 | `0x741a51` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1344 | `0x741a51` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1345 | `0x741a51` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1346 | `0x741a51` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1347 | `0x741a51` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1348 | `0x741a51` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1349 | `0x741a51` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1350 | `0x741a51` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1351 | `0x741a51` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1352 | `0x741a51` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1353 | `0x741a52` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 1354 | `0x741a52` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1355 | `0x741a52` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 1356 | `0x741a52` | **MULTIEQUAL** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (ram, 0xc8a83c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1357 | `0x741a52` | **MULTIEQUAL** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (ram, 0xc8a84c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1358 | `0x741a52` | **MULTIEQUAL** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (ram, 0xc8a84d, 1)` | SSA phi-node: merge values from multiple contro... |
| 1359 | `0x741a52` | **MULTIEQUAL** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (ram, 0xc8a84e, 1)` | SSA phi-node: merge values from multiple contro... |
| 1360 | `0x741a52` | **MULTIEQUAL** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (ram, 0xc8a85c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1361 | `0x741a52` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1362 | `0x741a52` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0xc, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple contro... |
| 1363 | `0x741a52` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 1364 | `0x741a52` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 1365 | `0x741a52` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 1366 | `0x741a52` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1367 | `0x741a52` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (unique, 0x7600, 4)` | SSA phi-node: merge values from multiple contro... |
| 1368 | `0x741a52` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1369 | `0x741a52` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1370 | `0x741a52` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1371 | `0x741a52` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1372 | `0x741a52` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1373 | `0x741a52` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1374 | `0x741a52` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1375 | `0x741a52` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1376 | `0x741a52` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1377 | `0x741a52` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1378 | `0x741a52` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1379 | `0x741a52` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1380 | `0x741a52` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1381 | `0x741a53` | **CALL** | `` | `(ram, 0x737c80, 8), (stack, 0xc, 4), (stack, 0xffffffffff...` | Direct function call |
| 1382 | `0x741a53` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x733, 4)` | Indirect effect: value implicitly modified thro... |
| 1383 | `0x741a53` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified thro... |
| 1384 | `0x741a53` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified thro... |
| 1385 | `0x741a53` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified thro... |
| 1386 | `0x741a53` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x733, 4)` | Indirect effect: value implicitly modified thro... |
| 1387 | `0x741a53` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x733, 4)` | Indirect effect: value implicitly modified thro... |
| 1388 | `0x741a53` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x733, 4)` | Indirect effect: value implicitly modified thro... |
| 1389 | `0x741a53` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified thro... |
| 1390 | `0x741a53` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified thro... |
| 1391 | `0x741a53` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified thro... |
| 1392 | `0x741a53` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified thro... |
| 1393 | `0x741a53` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified thro... |
| 1394 | `0x741a53` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified thro... |
| 1395 | `0x741a53` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified thro... |
| 1396 | `0x741a53` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified thro... |
| 1397 | `0x741a53` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified thro... |
| 1398 | `0x741a53` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified thro... |
| 1399 | `0x741a53` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified thro... |
| 1400 | `0x741a53` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified thro... |
| 1401 | `0x741a53` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified thro... |
| 1402 | `0x741a53` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified thro... |
| 1403 | `0x741a53` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1404 | `0x741a5b` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 1405 | `0x741a5b` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1406 | `0x741a5b` | **MULTIEQUAL** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (ram, 0xc8a83c, 4), (ram, 0xc8a83c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1407 | `0x741a5b` | **MULTIEQUAL** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (ram, 0xc8a84c, 1), (ram, 0xc8a84c, 1...` | SSA phi-node: merge values from multiple contro... |
| 1408 | `0x741a5b` | **MULTIEQUAL** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (ram, 0xc8a84d, 1), (ram, 0xc8a84d, 1...` | SSA phi-node: merge values from multiple contro... |
| 1409 | `0x741a5b` | **MULTIEQUAL** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (ram, 0xc8a84e, 1), (ram, 0xc8a84e, 1...` | SSA phi-node: merge values from multiple contro... |
| 1410 | `0x741a5b` | **MULTIEQUAL** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (ram, 0xc8a85c, 4), (ram, 0xc8a85c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1411 | `0x741a5b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1412 | `0x741a5b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1413 | `0x741a5b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1414 | `0x741a5b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1415 | `0x741a5b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1416 | `0x741a5b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1417 | `0x741a5b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1418 | `0x741a5b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1419 | `0x741a5b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1420 | `0x741a5b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1421 | `0x741a5b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1422 | `0x741a5b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1423 | `0x741a5b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1424 | `0x741a5b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1425 | `0x741a5d` | **COPY** | `(ram, 0xb7cd68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1426 | `0x741a63` | **INT_ADD** | `(unique, 0x1000097a, 4)` | `(stack, 0xc, 4), (const, 0x36, 4)` | Integer addition |
| 1427 | `0x741a63` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1428 | `0x741a63` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000097a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1429 | `0x741a66` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 1430 | `0x741a68` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1431 | `0x741a6a` | **CBRANCH** | `` | `(ram, 0x741afe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1432 | `0x741a74` | **CALL** | `` | `(ram, 0x532010, 8), (const, 0x11, 4), (stack, 0xc, 4), (s...` | Direct function call |
| 1433 | `0x741a74` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1434 | `0x741a74` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1435 | `0x741a74` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1436 | `0x741a74` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1437 | `0x741a74` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1438 | `0x741a74` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1439 | `0x741a74` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1440 | `0x741a74` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1441 | `0x741a74` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1442 | `0x741a74` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1443 | `0x741a74` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1444 | `0x741a74` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1445 | `0x741a74` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1446 | `0x741a74` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1447 | `0x741a74` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1448 | `0x741a74` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1449 | `0x741a74` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1450 | `0x741a74` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1451 | `0x741a74` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1452 | `0x741a74` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1453 | `0x741a74` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1454 | `0x741a74` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1455 | `0x741a7d` | **BRANCH** | `` | `(ram, 0x741b1f, 1)` | Unconditional jump to target address |
| 1456 | `0x741a7d` | **COPY** | `(unique, 0x1000081a, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1457 | `0x741a82` | **INT_ADD** | `(unique, 0x1000094a, 4)` | `(register, 0x14, 4), (const, 0x14, 4)` | Integer addition |
| 1458 | `0x741a82` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1459 | `0x741a82` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000094a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1460 | `0x741a85` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1461 | `0x741a87` | **CBRANCH** | `` | `(ram, 0x741a8e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1462 | `0x741a89` | **INT_ADD** | `(unique, 0x10000952, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 1463 | `0x741a89` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000952, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1464 | `0x741a8c` | **BRANCH** | `` | `(ram, 0x741a91, 1)` | Unconditional jump to target address |
| | | | | | |
| 1465 | `0x741a8e` | **INT_ADD** | `(unique, 0x1000094e, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer addition |
| 1466 | `0x741a8e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000094e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1467 | `0x741a91` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1468 | `0x741a91` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100007f6, 4), (register, 0x0, 4), (unique, 0x6...` | SSA phi-node: merge values from multiple contro... |
| 1469 | `0x741a91` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1470 | `0x741a94` | **FLOAT_SUB** | `(unique, 0x100005e6, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffa0, 4)` | Floating-point subtraction |
| | | | | | |
| 1471 | `0x741a98` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1472 | `0x741a98` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1473 | `0x741a9b` | **FLOAT_SUB** | `(unique, 0x10000602, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff9c, 4)` | Floating-point subtraction |
| | | | | | |
| 1474 | `0x741a9f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1475 | `0x741aa1` | **FLOAT_SUB** | `(unique, 0x10000616, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff98, 4)` | Floating-point subtraction |
| | | | | | |
| 1476 | `0x741acd` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 1477 | `0x741acd` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 1478 | `0x741acd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 1479 | `0x741acd` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 1480 | `0x741acd` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 1481 | `0x741acd` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 1482 | `0x741acd` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 1483 | `0x741acd` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 1484 | `0x741acd` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 1485 | `0x741acd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 1486 | `0x741acd` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 1487 | `0x741acd` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 1488 | `0x741acd` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 1489 | `0x741acd` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x10000616, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 1490 | `0x741acd` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000602, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 1491 | `0x741acd` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x100005e6, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 1492 | `0x741acd` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 1493 | `0x741acd` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 1494 | `0x741acd` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 1495 | `0x741acd` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x1000082e, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 1496 | `0x741acd` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x10000842, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 1497 | `0x741acd` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000856, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 1498 | `0x741acd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 1499 | `0x741acd` | **COPY** | `(unique, 0x1000082e, 4)` | `(unique, 0x10000616, 4)` | Direct copy/assignment of a value |
| 1500 | `0x741acd` | **COPY** | `(unique, 0x10000842, 4)` | `(unique, 0x10000602, 4)` | Direct copy/assignment of a value |
| 1501 | `0x741acd` | **COPY** | `(unique, 0x10000856, 4)` | `(unique, 0x100005e6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1502 | `0x741ada` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1503 | `0x741ae5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 1504 | `0x741aeb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1505 | `0x741aeb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1506 | `0x741aee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1507 | `0x741aee` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1508 | `0x741af7` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x13, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1509 | `0x741af9` | **BRANCH** | `` | `(ram, 0x741a52, 1)` | Unconditional jump to target address |
| | | | | | |
| 1510 | `0x741afe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1511 | `0x741b00` | **CBRANCH** | `` | `(ram, 0x741b2b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1512 | `0x741b02` | **INT_ADD** | `(unique, 0x1000097e, 4)` | `(stack, 0xc, 4), (const, 0x460, 4)` | Integer addition |
| 1513 | `0x741b02` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1514 | `0x741b02` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000097e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1515 | `0x741b08` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1516 | `0x741b0a` | **CBRANCH** | `` | `(ram, 0x741b2b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1517 | `0x741b10` | **CALL** | `` | `(ram, 0x532010, 8), (const, 0x1, 4), (stack, 0xc, 4), (un...` | Direct function call |
| 1518 | `0x741b10` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1519 | `0x741b10` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1520 | `0x741b10` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1521 | `0x741b10` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1522 | `0x741b10` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1523 | `0x741b10` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1524 | `0x741b10` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1525 | `0x741b10` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1526 | `0x741b10` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1527 | `0x741b10` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1528 | `0x741b10` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1529 | `0x741b10` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1530 | `0x741b10` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1531 | `0x741b10` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1532 | `0x741b10` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1533 | `0x741b10` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1534 | `0x741b10` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1535 | `0x741b10` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1536 | `0x741b10` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1537 | `0x741b10` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1538 | `0x741b10` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1539 | `0x741b10` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1540 | `0x741b15` | **INT_ADD** | `(unique, 0x10000982, 4)` | `(stack, 0xc, 4), (const, 0x460, 4)` | Integer addition |
| 1541 | `0x741b15` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1542 | `0x741b15` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000982, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1543 | `0x741b1f` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 1544 | `0x741b1f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1545 | `0x741b1f` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 1546 | `0x741b1f` | **MULTIEQUAL** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (ram, 0xc8a83c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1547 | `0x741b1f` | **MULTIEQUAL** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (ram, 0xc8a84c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1548 | `0x741b1f` | **MULTIEQUAL** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (ram, 0xc8a84d, 1)` | SSA phi-node: merge values from multiple contro... |
| 1549 | `0x741b1f` | **MULTIEQUAL** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (ram, 0xc8a84e, 1)` | SSA phi-node: merge values from multiple contro... |
| 1550 | `0x741b1f` | **MULTIEQUAL** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (ram, 0xc8a85c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1551 | `0x741b1f` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1552 | `0x741b1f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x1000081a, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 1553 | `0x741b1f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1554 | `0x741b1f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1555 | `0x741b1f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1556 | `0x741b1f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1557 | `0x741b1f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1558 | `0x741b1f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1559 | `0x741b1f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1560 | `0x741b1f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1561 | `0x741b1f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1562 | `0x741b1f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1563 | `0x741b1f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1564 | `0x741b1f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1565 | `0x741b1f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1566 | `0x741b26` | **CALL** | `` | `(ram, 0x602590, 8), (const, 0x16, 4), (stack, 0xfffffffff...` | Direct function call |
| 1567 | `0x741b26` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1568 | `0x741b26` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1569 | `0x741b26` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1570 | `0x741b26` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1571 | `0x741b26` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1572 | `0x741b26` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1573 | `0x741b26` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1574 | `0x741b26` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1575 | `0x741b26` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1576 | `0x741b26` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1577 | `0x741b26` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1578 | `0x741b26` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1579 | `0x741b26` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1580 | `0x741b26` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1581 | `0x741b26` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1582 | `0x741b26` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1583 | `0x741b26` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1584 | `0x741b26` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1585 | `0x741b26` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1586 | `0x741b26` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1587 | `0x741b26` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1588 | `0x741b26` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1589 | `0x741b2b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1590 | `0x741b2b` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 1591 | `0x741b2b` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1592 | `0x741b2b` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 1593 | `0x741b2b` | **MULTIEQUAL** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (ram, 0xc8a83c, 4), (ram, 0xc8a83c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1594 | `0x741b2b` | **MULTIEQUAL** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (ram, 0xc8a84c, 1), (ram, 0xc8a84c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1595 | `0x741b2b` | **MULTIEQUAL** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (ram, 0xc8a84d, 1), (ram, 0xc8a84d, 1)` | SSA phi-node: merge values from multiple contro... |
| 1596 | `0x741b2b` | **MULTIEQUAL** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (ram, 0xc8a84e, 1), (ram, 0xc8a84e, 1)` | SSA phi-node: merge values from multiple contro... |
| 1597 | `0x741b2b` | **MULTIEQUAL** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (ram, 0xc8a85c, 4), (ram, 0xc8a85c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1598 | `0x741b2b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1599 | `0x741b2b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1600 | `0x741b2b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1601 | `0x741b2b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1602 | `0x741b2b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_3.md)