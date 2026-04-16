_Part 2 of 5_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 793 | `0x5e27db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c38, 4)` | Type cast without changing bit representation |
| | | | | | |
| 794 | `0x5e27de` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 795 | `0x5e27e1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 796 | `0x5e27e4` | **CBRANCH** | `` | `(ram, 0x5e27ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 797 | `0x5e27e6` | **INT_ADD** | `(unique, 0x10000c3c, 4)` | `(stack, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 798 | `0x5e27e6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 799 | `0x5e27e6` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 800 | `0x5e27e6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 801 | `0x5e27e6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c3c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 802 | `0x5e27ea` | **CBRANCH** | `` | `(ram, 0x5e27f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 803 | `0x5e27ec` | **SUBPIECE** | `(stack, 0xffffffffffffff15, 3)` | `(unique, 0x10000ad4, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 804 | `0x5e27ec` | **PIECE** | `(unique, 0x10000c40, 4)` | `(stack, 0xffffffffffffff15, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 805 | `0x5e27ec` | **CAST** | `(stack, 0xffffffffffffff14, 4)` | `(unique, 0x10000c40, 4)` | Type cast without changing bit representation |
| | | | | | |
| 806 | `0x5e27f1` | **INT_ADD** | `(unique, 0x10000c44, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 807 | `0x5e27f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 808 | `0x5e27f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 809 | `0x5e27f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c44, 4)` | Type cast without changing bit representation |
| | | | | | |
| 810 | `0x5e27f4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 811 | `0x5e27f6` | **CBRANCH** | `` | `(ram, 0x5e280b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 812 | `0x5e27fa` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 813 | `0x5e27fa` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x5e27fa` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x5e27fa` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x5e27fa` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x5e27fa` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x5e27fa` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x5e27fa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x5e27fa` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x5e27fa` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x5e27fa` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x5e27fa` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x5e27fa` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x5e27fa` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x5e27fa` | **INDIRECT** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x5e27fa` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x5e27fa` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x5e27fa` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x5e27fa` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x5e27fa` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x5e27fa` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x5e27fa` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x5e27fa` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x5e27fa` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x5e27fa` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x5e27fa` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x5e27fa` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x5e27fa` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x5e27fa` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x5e27fa` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x5e27fa` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x5e27fa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x5e27fa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x5e27fa` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 846 | `0x5e27ff` | **INT_ADD** | `(unique, 0x10000c48, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 847 | `0x5e27ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 848 | `0x5e27ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c48, 4)` | Type cast without changing bit representation |
| | | | | | |
| 849 | `0x5e2806` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 850 | `0x5e2806` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x5e2806` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x5e2806` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x5e2806` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x5e2806` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x5e2806` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x5e2806` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x5e2806` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x5e2806` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x5e2806` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x5e2806` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x5e2806` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x5e2806` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x5e2806` | **INDIRECT** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x5e2806` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x5e2806` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x5e2806` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x5e2806` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x5e2806` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x5e2806` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x5e2806` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x5e2806` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x5e2806` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x5e2806` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x5e2806` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x5e2806` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x5e2806` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x5e2806` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x5e2806` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x5e2806` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x5e2806` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x5e2806` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x5e2806` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 883 | `0x5e280b` | **MULTIEQUAL** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (ram, 0x8d12c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 884 | `0x5e280b` | **MULTIEQUAL** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (ram, 0x8d21e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 885 | `0x5e280b` | **MULTIEQUAL** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (ram, 0x968e4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 886 | `0x5e280b` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 887 | `0x5e280b` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 888 | `0x5e280b` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 889 | `0x5e280b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 890 | `0x5e280b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 891 | `0x5e280b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 892 | `0x5e280b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 893 | `0x5e280b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 894 | `0x5e280b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 895 | `0x5e280b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 896 | `0x5e280b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 897 | `0x5e280b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 898 | `0x5e280b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 899 | `0x5e280b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 900 | `0x5e280b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 901 | `0x5e280b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 902 | `0x5e280b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 903 | `0x5e280b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 904 | `0x5e280b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 905 | `0x5e280b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 906 | `0x5e280b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 907 | `0x5e280b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 908 | `0x5e280b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 909 | `0x5e280b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 910 | `0x5e280b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 911 | `0x5e280b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 912 | `0x5e280b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 913 | `0x5e280b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 914 | `0x5e280b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 915 | `0x5e280b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 916 | `0x5e280f` | **INT_ADD** | `(unique, 0x10000c4c, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 917 | `0x5e280f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 918 | `0x5e280f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c4c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 919 | `0x5e2812` | **INT_ADD** | `(unique, 0x10000c50, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 920 | `0x5e2812` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 921 | `0x5e2812` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c50, 4)` | Type cast without changing bit representation |
| | | | | | |
| 922 | `0x5e281d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff4c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 923 | `0x5e2822` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 924 | `0x5e282a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8), (stack, 0x8, 4), (unique, 0x7600, 4),...` | Direct function call |
| 925 | `0x5e282a` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x5e282a` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x5e282a` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x5e282a` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x5e282a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x5e282a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x5e282a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x5e282a` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 933 | `0x5e282a` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x5e282a` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x5e282a` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x5e282a` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x5e282a` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x5e282a` | **INDIRECT** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x5e282a` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x5e282a` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0x5e282a` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x5e282a` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x5e282a` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x5e282a` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x5e282a` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x5e282a` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 947 | `0x5e282a` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x5e282a` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x5e282a` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x5e282a` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0x5e282a` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x5e282a` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 953 | `0x5e282a` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 954 | `0x5e282a` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 955 | `0x5e282a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 956 | `0x5e282a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 957 | `0x5e282a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 958 | `0x5e2837` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4185c0, 8), (unique, 0x17200, 4), (stack, 0xfffff...` | Direct function call |
| 959 | `0x5e2837` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 960 | `0x5e2837` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 961 | `0x5e2837` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x5e2837` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x5e2837` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x5e2837` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x5e2837` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x5e2837` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x5e2837` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x5e2837` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x5e2837` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x5e2837` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x5e2837` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x5e2837` | **INDIRECT** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x5e2837` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 974 | `0x5e2837` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x5e2837` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x5e2837` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x5e2837` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x5e2837` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x5e2837` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x5e2837` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 981 | `0x5e2837` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 982 | `0x5e2837` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x5e2837` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 984 | `0x5e2837` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 985 | `0x5e2837` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x5e2837` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x5e2837` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x5e2837` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x5e2837` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x5e2837` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x5e2837` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 992 | `0x5e2840` | **INT_ADD** | `(unique, 0x10000c54, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 993 | `0x5e2840` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 994 | `0x5e2840` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c54, 4)` | Type cast without changing bit representation |
| | | | | | |
| 995 | `0x5e2843` | **INT_ADD** | `(unique, 0x10000c58, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 996 | `0x5e2843` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 997 | `0x5e2843` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c58, 4)` | Type cast without changing bit representation |
| | | | | | |
| 998 | `0x5e2856` | **CBRANCH** | `` | `(ram, 0x5e31c6, 1), (unique, 0x10000acb, 1)` | Conditional branch based on boolean condition |
| 999 | `0x5e2856` | **BOOL_NEGATE** | `(unique, 0x10000acb, 1)` | `(unique, 0x10000a0a, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 1000 | `0x5e2864` | **INT_ADD** | `(unique, 0x10000c5c, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6, 4)` | Integer addition |
| 1001 | `0x5e2864` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 1002 | `0x5e2864` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x5e2864` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x5e2864` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x5e2864` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x5e2864` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1007 | `0x5e2864` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1008 | `0x5e2864` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x5e2864` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c5c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1010 | `0x5e2868` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x24, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 1011 | `0x5e2868` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000c60, 4), (const, 0x3f8...` | Store value to memory address |
| 1012 | `0x5e2868` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x5e2868` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x5e2868` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x5e2868` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x5e2868` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x5e2868` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x5e2868` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x5e2868` | **CAST** | `(unique, 0x10000c60, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1020 | `0x5e286f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x8, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 1021 | `0x5e286f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000c64, 4), (const, 0xbf8...` | Store value to memory address |
| 1022 | `0x5e286f` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x5e286f` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x5e286f` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 1025 | `0x5e286f` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x5e286f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 1027 | `0x5e286f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 1028 | `0x5e286f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 1029 | `0x5e286f` | **CAST** | `(unique, 0x10000c64, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1030 | `0x5e2876` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x14, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 1031 | `0x5e2876` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000c68, 4), (const, 0x3f7...` | Store value to memory address |
| 1032 | `0x5e2876` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1033 | `0x5e2876` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1034 | `0x5e2876` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1035 | `0x5e2876` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1036 | `0x5e2876` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1037 | `0x5e2876` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1038 | `0x5e2876` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1039 | `0x5e2876` | **CAST** | `(unique, 0x10000c68, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1040 | `0x5e2881` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (stack, 0xffffffffffffff4c, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1041 | `0x5e288c` | **CBRANCH** | `` | `(ram, 0x5e3138, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1042 | `0x5e2892` | **INT_ADD** | `(unique, 0x10000c90, 4)` | `(register, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 1043 | `0x5e2892` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1044 | `0x5e2892` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c90, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1045 | `0x5e2898` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 1046 | `0x5e2898` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1047 | `0x5e289e` | **CBRANCH** | `` | `(ram, 0x5e28db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1048 | `0x5e28a4` | **INT_ADD** | `(unique, 0x10000c94, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1049 | `0x5e28a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1050 | `0x5e28a4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c94, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1051 | `0x5e28a7` | **FLOAT_ADD** | `(unique, 0x100001be, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 1052 | `0x5e28ad` | **INT_ADD** | `(unique, 0x10000c98, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 1053 | `0x5e28ad` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1054 | `0x5e28ad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c98, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1055 | `0x5e28b2` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x100001be, 4)` | Floating-point less-than |
| | | | | | |
| 1056 | `0x5e28b5` | **CBRANCH** | `` | `(ram, 0x5e28db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1057 | `0x5e28bd` | **CBRANCH** | `` | `(ram, 0x5e2d06, 1), (unique, 0x10000a0d, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1058 | `0x5e28c7` | **FLOAT_ADD** | `(unique, 0x100001d2, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x40400000, 4)` | Floating-point addition |
| | | | | | |
| 1059 | `0x5e28cd` | **INT_ADD** | `(unique, 0x10000c9c, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 1060 | `0x5e28cd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1061 | `0x5e28cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c9c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1062 | `0x5e28d2` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x100001d2, 4)` | Floating-point less-than |
| | | | | | |
| 1063 | `0x5e28d5` | **CBRANCH** | `` | `(ram, 0x5e2d06, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1064 | `0x5e28df` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1065 | `0x5e28e4` | **COPY** | `(unique, 0x10000a09, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1066 | `0x5e28e9` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x3, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 1067 | `0x5e28e9` | **CBRANCH** | `` | `(ram, 0x5e2961, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1068 | `0x5e28f2` | **COPY** | `(register, 0x8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1069 | `0x5e28f7` | **INT_ADD** | `(unique, 0x10000ca0, 4)` | `(stack, 0x8, 4), (const, 0x44, 4)` | Integer addition |
| 1070 | `0x5e28f7` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000ca0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1071 | `0x5e28fa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1072 | `0x5e28fa` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1073 | `0x5e28fa` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1074 | `0x5e28fa` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1075 | `0x5e28fa` | **MULTIEQUAL** | `(unique, 0x10000a01, 1)` | `(unique, 0x10000a09, 1), (unique, 0x10000a00, 1)` | SSA phi-node: merge values from multiple contro... |
| 1076 | `0x5e28fa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffff5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1077 | `0x5e28fd` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0xbf5df3b6, 4)` | Floating-point less-than |
| | | | | | |
| 1078 | `0x5e2908` | **CBRANCH** | `` | `(ram, 0x5e290f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1079 | `0x5e290a` | **COPY** | `(unique, 0x10000a05, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1080 | `0x5e290f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 1081 | `0x5e290f` | **MULTIEQUAL** | `(unique, 0x10000a02, 1)` | `(unique, 0x10000a01, 1), (unique, 0x10000a05, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1082 | `0x5e2911` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0xbf5df3b6, 4)` | Floating-point less-than |
| | | | | | |
| 1083 | `0x5e291c` | **CBRANCH** | `` | `(ram, 0x5e2923, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1084 | `0x5e291e` | **COPY** | `(unique, 0x10000a04, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1085 | `0x5e2923` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1086 | `0x5e2923` | **MULTIEQUAL** | `(unique, 0x10000a03, 1)` | `(unique, 0x10000a02, 1), (unique, 0x10000a04, 1)` | SSA phi-node: merge values from multiple contro... |
| 1087 | `0x5e2923` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1088 | `0x5e2926` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0xbf5df3b6, 4)` | Floating-point less-than |
| | | | | | |
| 1089 | `0x5e2931` | **CBRANCH** | `` | `(ram, 0x5e2938, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1090 | `0x5e2933` | **COPY** | `(unique, 0x10000a08, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1091 | `0x5e2938` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1092 | `0x5e2938` | **MULTIEQUAL** | `(unique, 0x10000a07, 1)` | `(unique, 0x10000a03, 1), (unique, 0x10000a08, 1)` | SSA phi-node: merge values from multiple contro... |
| 1093 | `0x5e2938` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1094 | `0x5e293b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0xbf5df3b6, 4)` | Floating-point less-than |
| | | | | | |
| 1095 | `0x5e2946` | **CBRANCH** | `` | `(ram, 0x5e294d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1096 | `0x5e2948` | **COPY** | `(unique, 0x10000a06, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1097 | `0x5e294d` | **MULTIEQUAL** | `(unique, 0x10000a00, 1)` | `(unique, 0x10000a07, 1), (unique, 0x10000a06, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1098 | `0x5e2951` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 1099 | `0x5e2954` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 1100 | `0x5e2957` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1101 | `0x5e295f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x8, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 1102 | `0x5e295f` | **CBRANCH** | `` | `(ram, 0x5e28fa, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1103 | `0x5e2961` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1104 | `0x5e2961` | **MULTIEQUAL** | `(unique, 0x100009ff, 1)` | `(unique, 0x10000a09, 1), (unique, 0x10000a00, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1105 | `0x5e2963` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 1106 | `0x5e2963` | **CBRANCH** | `` | `(ram, 0x5e299a, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1107 | `0x5e296e` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x1c, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 1108 | `0x5e2971` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x18, 4)` | Integer addition |
| 1109 | `0x5e2971` | **INT_ADD** | `(unique, 0x10000ca4, 4)` | `(unique, 0x7100, 4), (stack, 0x8, 4)` | Integer addition |
| 1110 | `0x5e2971` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000ca4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1111 | `0x5e2977` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer subtraction |
| | | | | | |
| 1112 | `0x5e2980` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 1113 | `0x5e2980` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1114 | `0x5e2980` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x7400, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1115 | `0x5e2980` | **MULTIEQUAL** | `(unique, 0x100009fe, 1)` | `(unique, 0x100009ff, 1), (unique, 0x100009fc, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1116 | `0x5e2982` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0xbf5df3b6, 4)` | Floating-point less-than |
| | | | | | |
| 1117 | `0x5e298d` | **CBRANCH** | `` | `(ram, 0x5e2994, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1118 | `0x5e298f` | **COPY** | `(unique, 0x100009fd, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1119 | `0x5e2994` | **MULTIEQUAL** | `(unique, 0x100009fc, 1)` | `(unique, 0x100009fe, 1), (unique, 0x100009fd, 1)` | SSA phi-node: merge values from multiple contro... |
| 1120 | `0x5e2994` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1121 | `0x5e2997` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1122 | `0x5e2997` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1123 | `0x5e2998` | **CBRANCH** | `` | `(ram, 0x5e2980, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1124 | `0x5e299a` | **INT_ADD** | `(unique, 0x10000ca8, 4)` | `(register, 0x4, 4), (const, 0x598, 4)` | Integer addition |
| 1125 | `0x5e299a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1126 | `0x5e299a` | **MULTIEQUAL** | `(unique, 0x100009fb, 1)` | `(unique, 0x100009ff, 1), (unique, 0x100009fc, 1)` | SSA phi-node: merge values from multiple contro... |
| 1127 | `0x5e299a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ca8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1128 | `0x5e29a0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1129 | `0x5e29a2` | **CBRANCH** | `` | `(ram, 0x5e29a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1130 | `0x5e29a4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1131 | `0x5e29a7` | **CBRANCH** | `` | `(ram, 0x5e2a13, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1132 | `0x5e29b7` | **FLOAT_MULT** | `(unique, 0x10000919, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0x8d21e4, 4)` | Floating-point multiplication |
| | | | | | |
| 1133 | `0x5e29bf` | **INT_AND** | `(register, 0x8, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 1134 | `0x5e29c6` | **INT_ZEXT** | `(unique, 0x10000cac, 4)` | `(unique, 0x1000022a, 1)` | Zero-extend integer to a larger bit-width |
| 1135 | `0x5e29c6` | **INT_RIGHT** | `(unique, 0x1000022a, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 1136 | `0x5e29c6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000cac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1137 | `0x5e29cd` | **INT2FLOAT** | `(unique, 0x10000941, 4)` | `(unique, 0x10000a10, 4)` | P-code operation |
| 1138 | `0x5e29cd` | **INT_ZEXT** | `(unique, 0x10000a10, 4)` | `(register, 0x8, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1139 | `0x5e29d1` | **FLOAT_MULT** | `(unique, 0x10000939, 4)` | `(unique, 0x10000941, 4), (const, 0x3d088889, 4)` | Floating-point multiplication |
| | | | | | |
| 1140 | `0x5e29d7` | **INT2FLOAT** | `(unique, 0x1000095d, 4)` | `(unique, 0x10000cb0, 4)` | P-code operation |
| 1141 | `0x5e29d7` | **CAST** | `(unique, 0x10000cb0, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1142 | `0x5e29db` | **FLOAT_MULT** | `(unique, 0x10000955, 4)` | `(unique, 0x1000095d, 4), (const, 0x3d088889, 4)` | Floating-point multiplication |
| | | | | | |
| 1143 | `0x5e29ed` | **FLOAT_SUB** | `(unique, 0x10000945, 4)` | `(const, 0x3f800000, 4), (ram, 0x8d12c0, 4)` | Floating-point subtraction |
| | | | | | |
| 1144 | `0x5e29ef` | **FLOAT_MULT** | `(unique, 0x10000935, 4)` | `(unique, 0x10000945, 4), (unique, 0x10000939, 4)` | Floating-point multiplication |
| | | | | | |
| 1145 | `0x5e29f3` | **FLOAT_MULT** | `(unique, 0x10000951, 4)` | `(ram, 0x8d12c0, 4), (unique, 0x10000955, 4)` | Floating-point multiplication |
| | | | | | |
| 1146 | `0x5e29f5` | **FLOAT_ADD** | `(unique, 0x10000931, 4)` | `(unique, 0x10000951, 4), (unique, 0x10000935, 4)` | Floating-point addition |
| | | | | | |
| 1147 | `0x5e29f7` | **FLOAT_MULT** | `(unique, 0x10000921, 4)` | `(unique, 0x10000931, 4), (unique, 0x10000919, 4)` | Floating-point multiplication |
| | | | | | |
| 1148 | `0x5e29ff` | **FLOAT_SUB** | `(unique, 0x1000091d, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000919, 4)` | Floating-point subtraction |
| | | | | | |
| 1149 | `0x5e2a01` | **INT_ADD** | `(unique, 0x10000cb4, 4)` | `(register, 0x4, 4), (const, 0x12c, 4)` | Integer addition |
| 1150 | `0x5e2a01` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1151 | `0x5e2a01` | **FLOAT_MULT** | `(unique, 0x10000929, 4)` | `(unique, 0x1000091d, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1152 | `0x5e2a01` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000cb4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1153 | `0x5e2a07` | **FLOAT_ADD** | `(unique, 0x10000925, 4)` | `(unique, 0x10000929, 4), (unique, 0x10000921, 4)` | Floating-point addition |
| | | | | | |
| 1154 | `0x5e2a09` | **INT_ADD** | `(unique, 0x10000cb8, 4)` | `(register, 0x4, 4), (const, 0x12c, 4)` | Integer addition |
| 1155 | `0x5e2a09` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100009...` | Store value to memory address |
| 1156 | `0x5e2a09` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 1157 | `0x5e2a09` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 1158 | `0x5e2a09` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 1159 | `0x5e2a09` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 1160 | `0x5e2a09` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 1161 | `0x5e2a09` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 1162 | `0x5e2a09` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 1163 | `0x5e2a09` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000cb8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1164 | `0x5e2a11` | **BRANCH** | `` | `(ram, 0x5e2a5b, 1)` | Unconditional jump to target address |
| | | | | | |
| 1165 | `0x5e2a1d` | **INT_AND** | `(register, 0x4, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 1166 | `0x5e2a24` | **INT_ZEXT** | `(unique, 0x10000cbc, 4)` | `(unique, 0x1000022b, 1)` | Zero-extend integer to a larger bit-width |
| 1167 | `0x5e2a24` | **INT_RIGHT** | `(unique, 0x1000022b, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 1168 | `0x5e2a24` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000cbc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1169 | `0x5e2a2b` | **INT2FLOAT** | `(unique, 0x10000995, 4)` | `(unique, 0x10000a14, 4)` | P-code operation |
| 1170 | `0x5e2a2b` | **INT_ZEXT** | `(unique, 0x10000a14, 4)` | `(register, 0x4, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1171 | `0x5e2a2f` | **FLOAT_MULT** | `(unique, 0x1000096d, 4)` | `(unique, 0x10000995, 4), (const, 0x3d088889, 4)` | Floating-point multiplication |
| | | | | | |
| 1172 | `0x5e2a35` | **INT2FLOAT** | `(unique, 0x10000985, 4)` | `(unique, 0x10000cc0, 4)` | P-code operation |
| 1173 | `0x5e2a35` | **CAST** | `(unique, 0x10000cc0, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1174 | `0x5e2a39` | **FLOAT_MULT** | `(unique, 0x1000097d, 4)` | `(unique, 0x10000985, 4), (const, 0x3d088889, 4)` | Floating-point multiplication |
| | | | | | |
| 1175 | `0x5e2a4b` | **FLOAT_SUB** | `(unique, 0x1000098d, 4)` | `(const, 0x3f800000, 4), (ram, 0x8d12c0, 4)` | Floating-point subtraction |
| | | | | | |
| 1176 | `0x5e2a4d` | **FLOAT_MULT** | `(unique, 0x10000971, 4)` | `(unique, 0x1000098d, 4), (unique, 0x1000096d, 4)` | Floating-point multiplication |
| | | | | | |
| 1177 | `0x5e2a51` | **FLOAT_MULT** | `(unique, 0x10000979, 4)` | `(ram, 0x8d12c0, 4), (unique, 0x1000097d, 4)` | Floating-point multiplication |
| | | | | | |
| 1178 | `0x5e2a53` | **FLOAT_ADD** | `(unique, 0x10000975, 4)` | `(unique, 0x10000979, 4), (unique, 0x10000971, 4)` | Floating-point addition |
| | | | | | |
| 1179 | `0x5e2a55` | **INT_ADD** | `(unique, 0x10000cc4, 4)` | `(register, 0x4, 4), (const, 0x12c, 4)` | Integer addition |
| 1180 | `0x5e2a55` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100009...` | Store value to memory address |
| 1181 | `0x5e2a55` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x198a, 4)` | Indirect effect: value implicitly modified thro... |
| 1182 | `0x5e2a55` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x198a, 4)` | Indirect effect: value implicitly modified thro... |
| 1183 | `0x5e2a55` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x198a, 4)` | Indirect effect: value implicitly modified thro... |
| 1184 | `0x5e2a55` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x198a, 4)` | Indirect effect: value implicitly modified thro... |
| 1185 | `0x5e2a55` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x198a, 4)` | Indirect effect: value implicitly modified thro... |
| 1186 | `0x5e2a55` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x198a, 4)` | Indirect effect: value implicitly modified thro... |
| 1187 | `0x5e2a55` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x198a, 4)` | Indirect effect: value implicitly modified thro... |
| 1188 | `0x5e2a55` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000cc4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1189 | `0x5e2a5b` | **MULTIEQUAL** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (ram, 0x8d12c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1190 | `0x5e2a5b` | **MULTIEQUAL** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (ram, 0x8d21e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1191 | `0x5e2a5b` | **MULTIEQUAL** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (ram, 0x968e4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1192 | `0x5e2a5b` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 1193 | `0x5e2a5b` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1194 | `0x5e2a5b` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1195 | `0x5e2a5b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1196 | `0x5e2a5b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1197 | `0x5e2a61` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1198 | `0x5e2a65` | **CBRANCH** | `` | `(ram, 0x5e2b32, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1199 | `0x5e2a6b` | **INT_ADD** | `(unique, 0x10000cc8, 4)` | `(stack, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 1200 | `0x5e2a6b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1201 | `0x5e2a6b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cc8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1202 | `0x5e2a6e` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 1203 | `0x5e2a70` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1204 | `0x5e2a72` | **CBRANCH** | `` | `(ram, 0x5e2a7c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1205 | `0x5e2a74` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1206 | `0x5e2a76` | **CBRANCH** | `` | `(ram, 0x5e2b32, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1207 | `0x5e2a7c` | **INT_ADD** | `(unique, 0x10000cd4, 4)` | `(register, 0x4, 4), (const, 0x568, 4)` | Integer addition |
| 1208 | `0x5e2a7c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000cd4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1209 | `0x5e2a85` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x4, 4)` | Store value to memory address |
| 1210 | `0x5e2a85` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified thro... |
| 1211 | `0x5e2a85` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified thro... |
| 1212 | `0x5e2a85` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified thro... |
| 1213 | `0x5e2a85` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x768, 4)` | Indirect effect: value implicitly modified thro... |
| 1214 | `0x5e2a85` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified thro... |
| 1215 | `0x5e2a85` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified thro... |
| 1216 | `0x5e2a85` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1217 | `0x5e2a87` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x6800, 4)` | Direct function call |
| 1218 | `0x5e2a87` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 1219 | `0x5e2a87` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 1220 | `0x5e2a87` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 1221 | `0x5e2a87` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 1222 | `0x5e2a87` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 1223 | `0x5e2a87` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 1224 | `0x5e2a87` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 1225 | `0x5e2a87` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 1226 | `0x5e2a87` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 1227 | `0x5e2a87` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 1228 | `0x5e2a87` | **INDIRECT** | `(stack, 0xffffffffffffff37, 1)` | `(register, 0x0, 1), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 1229 | `0x5e2a87` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 1230 | `0x5e2a87` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 1231 | `0x5e2a87` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 1232 | `0x5e2a87` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 1233 | `0x5e2a87` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 1234 | `0x5e2a87` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 1235 | `0x5e2a87` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 1236 | `0x5e2a87` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x17200, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 1237 | `0x5e2a87` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 1238 | `0x5e2a87` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 1239 | `0x5e2a87` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 1240 | `0x5e2a87` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 1241 | `0x5e2a87` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 1242 | `0x5e2a87` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 1243 | `0x5e2a87` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 1244 | `0x5e2a87` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 1245 | `0x5e2a87` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 1246 | `0x5e2a87` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 1247 | `0x5e2a87` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1248 | `0x5e2a8c` | **INT_ADD** | `(unique, 0x10000cd8, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1249 | `0x5e2a8c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1250 | `0x5e2a8c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cd8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1251 | `0x5e2a8f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1252 | `0x5e2a91` | **CBRANCH** | `` | `(ram, 0x5e2a98, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1253 | `0x5e2a93` | **INT_ADD** | `(unique, 0x10000ce0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 1254 | `0x5e2a93` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000ce0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1255 | `0x5e2a96` | **BRANCH** | `` | `(ram, 0x5e2a9b, 1)` | Unconditional jump to target address |
| | | | | | |
| 1256 | `0x5e2a98` | **INT_ADD** | `(unique, 0x10000cdc, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 1257 | `0x5e2a98` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cdc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1258 | `0x5e2a9b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1259 | `0x5e2a9f` | **INT_ADD** | `(unique, 0x10000ce4, 4)` | `(register, 0x4, 4), (const, 0x56c, 4)` | Integer addition |
| 1260 | `0x5e2a9f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ce4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1261 | `0x5e2aa5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1262 | `0x5e2aa5` | **FLOAT_SUB** | `(unique, 0x1000023a, 4)` | `(stack, 0xffffffffffffff60, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 1263 | `0x5e2aa5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1264 | `0x5e2aac` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1265 | `0x5e2aac` | **FLOAT_SUB** | `(unique, 0x10000256, 4)` | `(stack, 0xffffffffffffff5c, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 1266 | `0x5e2aac` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1267 | `0x5e2ab3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1268 | `0x5e2ab3` | **FLOAT_SUB** | `(unique, 0x1000026a, 4)` | `(stack, 0xffffffffffffff58, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 1269 | `0x5e2ab5` | **INT_ADD** | `(unique, 0x10000ce8, 4)` | `(register, 0x4, 4), (const, 0x584, 4)` | Integer addition |
| 1270 | `0x5e2ab5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x4, 4)` | Store value to memory address |
| 1271 | `0x5e2ab5` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified thro... |
| 1272 | `0x5e2ab5` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified thro... |
| 1273 | `0x5e2ab5` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified thro... |
| 1274 | `0x5e2ab5` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified thro... |
| 1275 | `0x5e2ab5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified thro... |
| 1276 | `0x5e2ab5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified thro... |
| 1277 | `0x5e2ab5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified thro... |
| 1278 | `0x5e2ab5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ce8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1279 | `0x5e2ac3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 1280 | `0x5e2ac3` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1281 | `0x5e2ac3` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1282 | `0x5e2ac3` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1283 | `0x5e2ac3` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1284 | `0x5e2ac3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1285 | `0x5e2ac3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1286 | `0x5e2ac3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1287 | `0x5e2acd` | **INT_ADD** | `(unique, 0x10000cec, 4)` | `(register, 0x4, 4), (const, 0x570, 4)` | Integer addition |
| 1288 | `0x5e2acd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 1289 | `0x5e2acd` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1290 | `0x5e2acd` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1291 | `0x5e2acd` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1292 | `0x5e2acd` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1293 | `0x5e2acd` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1294 | `0x5e2acd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1295 | `0x5e2acd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1296 | `0x5e2acd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1297 | `0x5e2ad8` | **INT_ADD** | `(unique, 0x10000cf0, 4)` | `(register, 0x4, 4), (const, 0x574, 4)` | Integer addition |
| 1298 | `0x5e2ad8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 1299 | `0x5e2ad8` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1300 | `0x5e2ad8` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1301 | `0x5e2ad8` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1302 | `0x5e2ad8` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1303 | `0x5e2ad8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1304 | `0x5e2ad8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1305 | `0x5e2ad8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1306 | `0x5e2ad8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cf0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1307 | `0x5e2adb` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x584, 4)` | Integer addition |
| | | | | | |
| 1308 | `0x5e2ae4` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x6800, 4)` | Direct function call |
| 1309 | `0x5e2ae4` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified thro... |
| 1310 | `0x5e2ae4` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified thro... |
| 1311 | `0x5e2ae4` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified thro... |
| 1312 | `0x5e2ae4` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified thro... |
| 1313 | `0x5e2ae4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified thro... |
| 1314 | `0x5e2ae4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified thro... |
| 1315 | `0x5e2ae4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified thro... |
| 1316 | `0x5e2ae4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified thro... |
| 1317 | `0x5e2ae4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified thro... |
| 1318 | `0x5e2ae4` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(unique, 0x1000026a, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified thro... |
| 1319 | `0x5e2ae4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x10000256, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified thro... |
| 1320 | `0x5e2ae4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(unique, 0x1000023a, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified thro... |
| 1321 | `0x5e2ae4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified thro... |
| 1322 | `0x5e2ae4` | **INDIRECT** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified thro... |
| 1323 | `0x5e2ae4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified thro... |
| 1324 | `0x5e2ae4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified thro... |
| 1325 | `0x5e2ae4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified thro... |
| 1326 | `0x5e2ae4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified thro... |
| 1327 | `0x5e2ae4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified thro... |
| 1328 | `0x5e2ae4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified thro... |
| 1329 | `0x5e2ae4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified thro... |
| 1330 | `0x5e2ae4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified thro... |
| 1331 | `0x5e2ae4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified thro... |
| 1332 | `0x5e2ae4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified thro... |
| 1333 | `0x5e2ae4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified thro... |
| 1334 | `0x5e2ae4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified thro... |
| 1335 | `0x5e2ae4` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified thro... |
| 1336 | `0x5e2ae4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified thro... |
| 1337 | `0x5e2ae4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified thro... |
| 1338 | `0x5e2ae4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified thro... |
| 1339 | `0x5e2ae4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1340 | `0x5e2ae9` | **INT_ADD** | `(unique, 0x10000cf4, 4)` | `(stack, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 1341 | `0x5e2ae9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1342 | `0x5e2ae9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cf4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1343 | `0x5e2aec` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 1344 | `0x5e2aef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1345 | `0x5e2af2` | **CBRANCH** | `` | `(ram, 0x5e2b08, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1346 | `0x5e2af4` | **INT_ADD** | `(unique, 0x10000cf8, 4)` | `(stack, 0x4, 4), (const, 0x590, 4)` | Integer addition |
| 1347 | `0x5e2af4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1348 | `0x5e2af4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 1349 | `0x5e2af4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000cf8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1350 | `0x5e2afb` | **CBRANCH** | `` | `(ram, 0x5e2b08, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1351 | `0x5e2afd` | **INT_ADD** | `(unique, 0x10000d00, 4)` | `(register, 0x4, 4), (const, 0x470, 4)` | Integer addition |
| 1352 | `0x5e2afd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1353 | `0x5e2afd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1354 | `0x5e2b03` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Bitwise OR |
| | | | | | |
| 1355 | `0x5e2b06` | **BRANCH** | `` | `(ram, 0x5e2b11, 1)` | Unconditional jump to target address |
| | | | | | |
| 1356 | `0x5e2b08` | **INT_ADD** | `(unique, 0x10000cfc, 4)` | `(register, 0x4, 4), (const, 0x470, 4)` | Integer addition |
| 1357 | `0x5e2b08` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1358 | `0x5e2b08` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000cfc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1359 | `0x5e2b0e` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffd, 4)` | Bitwise AND |
| | | | | | |
| 1360 | `0x5e2b11` | **INT_ADD** | `(unique, 0x10000d04, 4)` | `(register, 0x4, 4), (const, 0x470, 4)` | Integer addition |
| 1361 | `0x5e2b11` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 1362 | `0x5e2b11` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1363 | `0x5e2b11` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x82d, 4)` | Indirect effect: value implicitly modified thro... |
| 1364 | `0x5e2b11` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x82d, 4)` | Indirect effect: value implicitly modified thro... |
| 1365 | `0x5e2b11` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x82d, 4)` | Indirect effect: value implicitly modified thro... |
| 1366 | `0x5e2b11` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x82d, 4)` | Indirect effect: value implicitly modified thro... |
| 1367 | `0x5e2b11` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x82d, 4)` | Indirect effect: value implicitly modified thro... |
| 1368 | `0x5e2b11` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x82d, 4)` | Indirect effect: value implicitly modified thro... |
| 1369 | `0x5e2b11` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x82d, 4)` | Indirect effect: value implicitly modified thro... |
| 1370 | `0x5e2b11` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d04, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1371 | `0x5e2b17` | **INT_ADD** | `(unique, 0x10000d08, 4)` | `(stack, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 1372 | `0x5e2b17` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1373 | `0x5e2b17` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d08, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1374 | `0x5e2b1a` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 1375 | `0x5e2b1d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1376 | `0x5e2b20` | **CBRANCH** | `` | `(ram, 0x5e2b4c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1377 | `0x5e2b22` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 1378 | `0x5e2b24` | **INT_ADD** | `(unique, 0x10000d0c, 4)` | `(unique, 0x17200, 4), (const, 0x12c, 4)` | Integer addition |
| 1379 | `0x5e2b24` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1380 | `0x5e2b24` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d0c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1381 | `0x5e2b2a` | **INT_ADD** | `(unique, 0x10000d10, 4)` | `(register, 0x4, 4), (const, 0x12c, 4)` | Integer addition |
| 1382 | `0x5e2b2a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1383 | `0x5e2b2a` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x84d, 4)` | Indirect effect: value implicitly modified thro... |
| 1384 | `0x5e2b2a` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x84d, 4)` | Indirect effect: value implicitly modified thro... |
| 1385 | `0x5e2b2a` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x84d, 4)` | Indirect effect: value implicitly modified thro... |
| 1386 | `0x5e2b2a` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x84d, 4)` | Indirect effect: value implicitly modified thro... |
| 1387 | `0x5e2b2a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x84d, 4)` | Indirect effect: value implicitly modified thro... |
| 1388 | `0x5e2b2a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x84d, 4)` | Indirect effect: value implicitly modified thro... |
| 1389 | `0x5e2b2a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x84d, 4)` | Indirect effect: value implicitly modified thro... |
| 1390 | `0x5e2b2a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1391 | `0x5e2b30` | **BRANCH** | `` | `(ram, 0x5e2b4c, 1)` | Unconditional jump to target address |
| | | | | | |
| 1392 | `0x5e2b32` | **INT_ADD** | `(unique, 0x10000ccc, 4)` | `(register, 0x4, 4), (const, 0x584, 4)` | Integer addition |
| 1393 | `0x5e2b32` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ccc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1394 | `0x5e2b3b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x4, 4)` | Store value to memory address |
| 1395 | `0x5e2b3b` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x18f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1396 | `0x5e2b3b` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x18f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1397 | `0x5e2b3b` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x18f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1398 | `0x5e2b3b` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x18f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1399 | `0x5e2b3b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x18f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1400 | `0x5e2b3b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x18f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1401 | `0x5e2b3b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x18f3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1402 | `0x5e2b3d` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x6800, 4)` | Direct function call |
| 1403 | `0x5e2b3d` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x18f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1404 | `0x5e2b3d` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x18f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1405 | `0x5e2b3d` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x18f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1406 | `0x5e2b3d` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x18f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1407 | `0x5e2b3d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x18f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1408 | `0x5e2b3d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x18f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1409 | `0x5e2b3d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x18f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1410 | `0x5e2b3d` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x18f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1411 | `0x5e2b3d` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x18f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1412 | `0x5e2b3d` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x18f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1413 | `0x5e2b3d` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x18f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1414 | `0x5e2b3d` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x18f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1415 | `0x5e2b3d` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x18f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1416 | `0x5e2b3d` | **INDIRECT** | `(stack, 0xffffffffffffff37, 1)` | `(register, 0x0, 1), (const, 0x18f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1417 | `0x5e2b3d` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x18f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1418 | `0x5e2b3d` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x18f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1419 | `0x5e2b3d` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x18f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1420 | `0x5e2b3d` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x18f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1421 | `0x5e2b3d` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x18f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1422 | `0x5e2b3d` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x18f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1423 | `0x5e2b3d` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x18f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1424 | `0x5e2b3d` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x17200, 4), (const, 0x18f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1425 | `0x5e2b3d` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x18f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1426 | `0x5e2b3d` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x18f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1427 | `0x5e2b3d` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x18f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1428 | `0x5e2b3d` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x18f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1429 | `0x5e2b3d` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x18f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1430 | `0x5e2b3d` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x18f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1431 | `0x5e2b3d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1432 | `0x5e2b3d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1433 | `0x5e2b3d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x18f6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1434 | `0x5e2b42` | **INT_ADD** | `(unique, 0x10000cd0, 4)` | `(register, 0x4, 4), (const, 0x470, 4)` | Integer addition |
| 1435 | `0x5e2b42` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1436 | `0x5e2b42` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xffffff7d, 4)` | Bitwise AND |
| 1437 | `0x5e2b42` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 1438 | `0x5e2b42` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x18fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1439 | `0x5e2b42` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x18fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1440 | `0x5e2b42` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x18fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1441 | `0x5e2b42` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x18fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1442 | `0x5e2b42` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x18fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1443 | `0x5e2b42` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x18fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1444 | `0x5e2b42` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x18fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1445 | `0x5e2b42` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000cd0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1446 | `0x5e2b4c` | **INT_ADD** | `(unique, 0x10000d14, 4)` | `(register, 0x4, 4), (const, 0x478, 4)` | Integer addition |
| 1447 | `0x5e2b4c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1448 | `0x5e2b4c` | **MULTIEQUAL** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (ram, 0x8d12c0, 4), (ram, 0x8d12c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1449 | `0x5e2b4c` | **MULTIEQUAL** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (ram, 0x8d21e4, 4), (ram, 0x8d21e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1450 | `0x5e2b4c` | **MULTIEQUAL** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (ram, 0x968e4c, 4), (ram, 0x968e4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1451 | `0x5e2b4c` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 1452 | `0x5e2b4c` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1453 | `0x5e2b4c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1454 | `0x5e2b4c` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1455 | `0x5e2b4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1456 | `0x5e2b4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1457 | `0x5e2b4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1458 | `0x5e2b4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1459 | `0x5e2b4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1460 | `0x5e2b4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1461 | `0x5e2b4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1462 | `0x5e2b4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1463 | `0x5e2b4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1464 | `0x5e2b4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1465 | `0x5e2b4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1466 | `0x5e2b4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1467 | `0x5e2b4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1468 | `0x5e2b4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1469 | `0x5e2b4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1470 | `0x5e2b4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1471 | `0x5e2b4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1472 | `0x5e2b4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1473 | `0x5e2b4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1474 | `0x5e2b4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1475 | `0x5e2b4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1476 | `0x5e2b4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1477 | `0x5e2b4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1478 | `0x5e2b4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1479 | `0x5e2b4c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1480 | `0x5e2b52` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000288, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1481 | `0x5e2b52` | **INT_AND** | `(unique, 0x10000288, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 1482 | `0x5e2b55` | **CBRANCH** | `` | `(ram, 0x5e2b9c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1483 | `0x5e2b5b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 1484 | `0x5e2b66` | **CBRANCH** | `` | `(ram, 0x5e2b9c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1485 | `0x5e2b6f` | **INT_ADD** | `(unique, 0x10000d18, 4)` | `(register, 0x4, 4), (const, 0x588, 4)` | Integer addition |
| 1486 | `0x5e2b6f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1487 | `0x5e2b6f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffff8c, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 1488 | `0x5e2b6f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1489 | `0x5e2b7a` | **CBRANCH** | `` | `(ram, 0x5e2b9c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1490 | `0x5e2b7c` | **INT_ADD** | `(unique, 0x10000d1c, 4)` | `(stack, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 1491 | `0x5e2b7c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1492 | `0x5e2b7c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1493 | `0x5e2b7f` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 1494 | `0x5e2b83` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Unsigned integer less-than (<) |
| 1495 | `0x5e2b83` | **CBRANCH** | `` | `(ram, 0x5e2b8f, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1496 | `0x5e2b85` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x4, 1), (register, 0x0, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 1497 | `0x5e2b87` | **CBRANCH** | `` | `(ram, 0x5e2b8f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1498 | `0x5e2b89` | **INT_ADD** | `(unique, 0x10000d20, 4)` | `(stack, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 1499 | `0x5e2b89` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1500 | `0x5e2b89` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 1501 | `0x5e2b89` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1502 | `0x5e2b89` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d20, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1503 | `0x5e2b8d` | **CBRANCH** | `` | `(ram, 0x5e2b9c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1504 | `0x5e2b96` | **INT_ADD** | `(unique, 0x10000d24, 4)` | `(register, 0x4, 4), (const, 0x588, 4)` | Integer addition |
| 1505 | `0x5e2b96` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1506 | `0x5e2b96` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x8f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1507 | `0x5e2b96` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x8f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1508 | `0x5e2b96` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x8f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1509 | `0x5e2b96` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x8f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1510 | `0x5e2b96` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1511 | `0x5e2b96` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1512 | `0x5e2b96` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1513 | `0x5e2b96` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d24, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1514 | `0x5e2b9c` | **INT_ADD** | `(unique, 0x10000d28, 4)` | `(register, 0x4, 4), (const, 0x470, 4)` | Integer addition |
| 1515 | `0x5e2b9c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1516 | `0x5e2b9c` | **MULTIEQUAL** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (ram, 0x8d12c0, 4), (ram, 0x8d12c0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1517 | `0x5e2b9c` | **MULTIEQUAL** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (ram, 0x8d21e4, 4), (ram, 0x8d21e4, 4...` | SSA phi-node: merge values from multiple contro... |
| 1518 | `0x5e2b9c` | **MULTIEQUAL** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (ram, 0x968e4c, 4), (ram, 0x968e4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1519 | `0x5e2b9c` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 1520 | `0x5e2b9c` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1521 | `0x5e2b9c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1522 | `0x5e2b9c` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1523 | `0x5e2b9c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d28, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1524 | `0x5e2ba2` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x15, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1525 | `0x5e2ba5` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| 1526 | `0x5e2ba5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1527 | `0x5e2ba8` | **CBRANCH** | `` | `(ram, 0x5e2bf8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1528 | `0x5e2bae` | **INT_ADD** | `(unique, 0x10000d2c, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1529 | `0x5e2bae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1530 | `0x5e2bae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d2c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1531 | `0x5e2bb1` | **FLOAT_ADD** | `(unique, 0x100002a1, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 1532 | `0x5e2bb7` | **INT_ADD** | `(unique, 0x10000d30, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 1533 | `0x5e2bb7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1534 | `0x5e2bb7` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0x100002a1, 4)` | Floating-point less-than-or-equal |
| 1535 | `0x5e2bb7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d30, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1536 | `0x5e2bbf` | **CBRANCH** | `` | `(ram, 0x5e2bf8, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1537 | `0x5e2bc1` | **INT_ADD** | `(unique, 0x10000d34, 4)` | `(stack, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 1538 | `0x5e2bc1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1539 | `0x5e2bc1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d34, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1540 | `0x5e2bc4` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 1541 | `0x5e2bc6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1542 | `0x5e2bc8` | **CBRANCH** | `` | `(ram, 0x5e2c9f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1543 | `0x5e2bd2` | **INT_ADD** | `(unique, 0x10000d38, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 1544 | `0x5e2bd2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1545 | `0x5e2bd2` | **FLOAT_MULT** | `(unique, 0x100002b2, 4)` | `(stack, 0xffffffffffffff6c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1546 | `0x5e2bd2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d38, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1547 | `0x5e2bd9` | **INT_ADD** | `(unique, 0x10000d3c, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 1548 | `0x5e2bd9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1549 | `0x5e2bd9` | **FLOAT_MULT** | `(unique, 0x100002de, 4)` | `(stack, 0xffffffffffffff70, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1550 | `0x5e2bd9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d3c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1551 | `0x5e2bdc` | **FLOAT_ADD** | `(unique, 0x100002ba, 4)` | `(unique, 0x100002de, 4), (unique, 0x100002b2, 4)` | Floating-point addition |
| | | | | | |
| 1552 | `0x5e2be2` | **INT_ADD** | `(unique, 0x10000d40, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 1553 | `0x5e2be2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1554 | `0x5e2be2` | **FLOAT_MULT** | `(unique, 0x100002d2, 4)` | `(stack, 0xffffffffffffff68, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1555 | `0x5e2be2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d40, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1556 | `0x5e2be5` | **FLOAT_ADD** | `(unique, 0x100002c6, 4)` | `(unique, 0x100002d2, 4), (unique, 0x100002ba, 4)` | Floating-point addition |
| | | | | | |
| 1557 | `0x5e2bef` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002c6, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1558 | `0x5e2bf2` | **CBRANCH** | `` | `(ram, 0x5e2c9f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1559 | `0x5e2bfe` | **CBRANCH** | `` | `(ram, 0x5e2c9f, 1), (unique, 0x100009fb, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1560 | `0x5e2c04` | **INT_ADD** | `(unique, 0x10000d48, 4)` | `(register, 0x4, 4), (const, 0x588, 4)` | Integer addition |
| 1561 | `0x5e2c04` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1562 | `0x5e2c04` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d48, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1563 | `0x5e2c0a` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x47c34fff, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1564 | `0x5e2c19` | **CBRANCH** | `` | `(ram, 0x5e2c79, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1565 | `0x5e2c1b` | **FLOAT_ADD** | `(unique, 0x10000302, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff0...` | Floating-point addition |
| | | | | | |
| 1566 | `0x5e2c1f` | **FLOAT_ADD** | `(unique, 0x10000306, 4)` | `(unique, 0x10000302, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 1567 | `0x5e2c25` | **INT_ADD** | `(unique, 0x10000d5c, 4)` | `(register, 0x4, 4), (const, 0x588, 4)` | Integer addition |
| 1568 | `0x5e2c25` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1569 | `0x5e2c25` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d5c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1570 | `0x5e2c2f` | **FLOAT_ADD** | `(unique, 0x1000031e, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 1571 | `0x5e2c37` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x10000306, 4)` | Floating-point less-than |
| | | | | | |
| 1572 | `0x5e2c3a` | **CBRANCH** | `` | `(ram, 0x5e2c71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1573 | `0x5e2c3a` | **COPY** | `(unique, 0x10000aec, 4)` | `(unique, 0x1000031e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1574 | `0x5e2c3c` | **INT_ADD** | `(unique, 0x10000d60, 4)` | `(register, 0x4, 4), (const, 0x588, 4)` | Integer addition |
| 1575 | `0x5e2c3c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1576 | `0x5e2c3c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d60, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1577 | `0x5e2c46` | **FLOAT_SUB** | `(unique, 0x1000032e, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff08, 4)` | Floating-point subtraction |
| | | | | | |
| 1578 | `0x5e2c52` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff70, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1579 | `0x5e2c5a` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff68, 4)` | Direct copy/assignment of a value |

---

[Next part →](pcode_3.md)