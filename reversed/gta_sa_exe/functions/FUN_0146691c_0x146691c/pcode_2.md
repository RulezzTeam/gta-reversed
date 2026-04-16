_Part 2 of 2_ | [Previous part](pcode.md)

---

| 801 | `0x1466e36` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000582, 4)` | Type cast without changing bit representation |
| | | | | | |
| 802 | `0x1466e40` | **COPY** | `(stack, 0xffffffffffffea80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 803 | `0x1466e4a` | **MULTIEQUAL** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (stack, 0xffffffffffffe67...` | SSA phi-node: merge values from multiple contro... |
| 804 | `0x1466e4a` | **MULTIEQUAL** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (stack, 0xffffffffffffea7...` | SSA phi-node: merge values from multiple contro... |
| 805 | `0x1466e4a` | **MULTIEQUAL** | `(stack, 0xffffffffffffea80, 4)` | `(stack, 0xffffffffffffea80, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 806 | `0x1466e4a` | **MULTIEQUAL** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (stack, 0xfffffffffffff39...` | SSA phi-node: merge values from multiple contro... |
| 807 | `0x1466e4a` | **MULTIEQUAL** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (stack, 0xfffffffffffff3d...` | SSA phi-node: merge values from multiple contro... |
| 808 | `0x1466e4a` | **MULTIEQUAL** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (stack, 0xfffffffffffff3d...` | SSA phi-node: merge values from multiple contro... |
| 809 | `0x1466e4a` | **MULTIEQUAL** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (stack, 0xfffffffffffff3d...` | SSA phi-node: merge values from multiple contro... |
| 810 | `0x1466e4a` | **MULTIEQUAL** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (stack, 0xfffffffffffff3f...` | SSA phi-node: merge values from multiple contro... |
| 811 | `0x1466e4a` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (stack, 0xfffffffffffff7f...` | SSA phi-node: merge values from multiple contro... |
| 812 | `0x1466e4a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 813 | `0x1466e55` | **CALL** | `` | `(ram, 0x146667c, 8), (unique, 0x100004b6, 4)` | Direct function call |
| 814 | `0x1466e55` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x1466e55` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x1466e55` | **INDIRECT** | `(stack, 0xffffffffffffea80, 4)` | `(stack, 0xffffffffffffea80, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x1466e55` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x1466e55` | **INDIRECT** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x1466e55` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x1466e55` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x1466e55` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x1466e55` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x1466e55` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x1466e55` | **PTRSUB** | `(unique, 0x100004b6, 4)` | `(const, 0x0, 4), (const, 0x420de8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 825 | `0x1466e5c` | **CALL** | `(unique, 0x10000586, 4)` | `(ram, 0x145fe8c, 8)` | Direct function call |
| 826 | `0x1466e5c` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x1466e5c` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x1466e5c` | **INDIRECT** | `(stack, 0xffffffffffffea80, 4)` | `(stack, 0xffffffffffffea80, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x1466e5c` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x1466e5c` | **INDIRECT** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x1466e5c` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x1466e5c` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x1466e5c` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x1466e5c` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x1466e5c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x1466e5c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000586, 4)` | Type cast without changing bit representation |
| | | | | | |
| 837 | `0x1466e62` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffee84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 838 | `0x1466e69` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146900c, 8), (unique, 0x6800, 4), (register, 0x0, 4)` | Direct function call |
| 839 | `0x1466e69` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x1466e69` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x1466e69` | **INDIRECT** | `(stack, 0xffffffffffffea80, 4)` | `(stack, 0xffffffffffffea80, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x1466e69` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x1466e69` | **INDIRECT** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x1466e69` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x1466e69` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x1466e69` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x1466e69` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x1466e69` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 849 | `0x1466e71` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 850 | `0x1466e73` | **CBRANCH** | `` | `(ram, 0x1466ed9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 851 | `0x1466e75` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff7fc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 852 | `0x1466e7c` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffee84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 853 | `0x1466e83` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff3f4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 854 | `0x1466e8a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14666ac, 8), (unique, 0x6800, 4), (unique, 0x6800...` | Direct function call |
| 855 | `0x1466e8a` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x1466e8a` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x1466e8a` | **INDIRECT** | `(stack, 0xffffffffffffea80, 4)` | `(stack, 0xffffffffffffea80, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x1466e8a` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x1466e8a` | **INDIRECT** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x1466e8a` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x1466e8a` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x1466e8a` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x1466e8a` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x1466e8a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 865 | `0x1466e92` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 866 | `0x1466e94` | **CBRANCH** | `` | `(ram, 0x1466ead, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 867 | `0x1466e99` | **INT_ADD** | `(unique, 0x1000058a, 4)` | `(stack, 0x8, 4), (const, 0x681, 4)` | Integer addition |
| 868 | `0x1466e99` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 869 | `0x1466e99` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000058a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 870 | `0x1466e9f` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 871 | `0x1466ea5` | **INT_ADD** | `(unique, 0x1000058e, 4)` | `(stack, 0x8, 4), (const, 0x681, 4)` | Integer addition |
| 872 | `0x1466ea5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 873 | `0x1466ea5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000058e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 874 | `0x1466eaf` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffee84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 875 | `0x1466eb6` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff3f4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 876 | `0x1466ebd` | **CALL** | `` | `(ram, 0x1467d9c, 8), (unique, 0x6800, 4), (unique, 0x6800...` | Direct function call |
| 877 | `0x1466ebd` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x1466ebd` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x1466ebd` | **INDIRECT** | `(stack, 0xffffffffffffea80, 4)` | `(stack, 0xffffffffffffea80, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x1466ebd` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x1466ebd` | **INDIRECT** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x1466ebd` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x1466ebd` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x1466ebd` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x1466ebd` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x1466ebd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 887 | `0x1466ecb` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffea80, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 888 | `0x1466ed4` | **BRANCH** | `` | `(ram, 0x1466e4a, 1)` | Unconditional jump to target address |
| | | | | | |
| 889 | `0x1466ed9` | **COPY** | `(stack, 0xfffffffffffff7f8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 890 | `0x1466ed9` | **MULTIEQUAL** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (stack, 0xffffffffffffe67...` | SSA phi-node: merge values from multiple contro... |
| 891 | `0x1466ed9` | **MULTIEQUAL** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (stack, 0xffffffffffffea7...` | SSA phi-node: merge values from multiple contro... |
| 892 | `0x1466ed9` | **MULTIEQUAL** | `(stack, 0xffffffffffffea80, 4)` | `(stack, 0xffffffffffffea80, 4), (stack, 0xffffffffffffea8...` | SSA phi-node: merge values from multiple contro... |
| 893 | `0x1466ed9` | **MULTIEQUAL** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (stack, 0xfffffffffffff39...` | SSA phi-node: merge values from multiple contro... |
| 894 | `0x1466ed9` | **MULTIEQUAL** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (stack, 0xfffffffffffff3d...` | SSA phi-node: merge values from multiple contro... |
| 895 | `0x1466ed9` | **MULTIEQUAL** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (stack, 0xfffffffffffff3d...` | SSA phi-node: merge values from multiple contro... |
| 896 | `0x1466ed9` | **MULTIEQUAL** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (stack, 0xfffffffffffff3d...` | SSA phi-node: merge values from multiple contro... |
| 897 | `0x1466ed9` | **MULTIEQUAL** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (stack, 0xfffffffffffff3f...` | SSA phi-node: merge values from multiple contro... |
| 898 | `0x1466ed9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 899 | `0x1466ee3` | **MULTIEQUAL** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (stack, 0xffffffffffffe67...` | SSA phi-node: merge values from multiple contro... |
| 900 | `0x1466ee3` | **MULTIEQUAL** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (stack, 0xffffffffffffea7...` | SSA phi-node: merge values from multiple contro... |
| 901 | `0x1466ee3` | **MULTIEQUAL** | `(stack, 0xffffffffffffea80, 4)` | `(stack, 0xffffffffffffea80, 4), (stack, 0xffffffffffffea8...` | SSA phi-node: merge values from multiple contro... |
| 902 | `0x1466ee3` | **MULTIEQUAL** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (stack, 0xfffffffffffff39...` | SSA phi-node: merge values from multiple contro... |
| 903 | `0x1466ee3` | **MULTIEQUAL** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (stack, 0xfffffffffffff3d...` | SSA phi-node: merge values from multiple contro... |
| 904 | `0x1466ee3` | **MULTIEQUAL** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (stack, 0xfffffffffffff3d...` | SSA phi-node: merge values from multiple contro... |
| 905 | `0x1466ee3` | **MULTIEQUAL** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (stack, 0xfffffffffffff3d...` | SSA phi-node: merge values from multiple contro... |
| 906 | `0x1466ee3` | **MULTIEQUAL** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (stack, 0xfffffffffffff3f...` | SSA phi-node: merge values from multiple contro... |
| 907 | `0x1466ee3` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (stack, 0xfffffffffffff7f...` | SSA phi-node: merge values from multiple contro... |
| 908 | `0x1466ee3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 909 | `0x1466eea` | **CALLIND** | `` | `(const, 0xc0841c24, 4), (stack, 0xfffffffffffff3f0, 4)` | Indirect (virtual/computed) function call |
| 910 | `0x1466eea` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x1466eea` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x1466eea` | **INDIRECT** | `(stack, 0xffffffffffffea80, 4)` | `(stack, 0xffffffffffffea80, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x1466eea` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x1466eea` | **INDIRECT** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x1466eea` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x1466eea` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x1466eea` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x1466eea` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x1466eea` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 920 | `0x1466ef0` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffff7f8, 4)` | Direct copy/assignment of a value |
| 921 | `0x1466ef0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (stack, 0xfffffffffffff7f...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 922 | `0x1466ef9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |