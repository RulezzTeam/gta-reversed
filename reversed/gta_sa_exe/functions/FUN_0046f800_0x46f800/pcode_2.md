_Part 2 of 2_ | [Previous part](pcode.md)

---

| | | | | | |
| 763 | `0x46fbb0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 764 | `0x46fbb2` | **CBRANCH** | `` | `(ram, 0x46fdb2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 765 | `0x46fbb8` | **INT_ADD** | `(unique, 0x10000658, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 766 | `0x46fbb8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 767 | `0x46fbb8` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 768 | `0x46fbb8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 769 | `0x46fbb8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000658, 4)` | Type cast without changing bit representation |
| | | | | | |
| 770 | `0x46fbbc` | **CBRANCH** | `` | `(ram, 0x46f919, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 771 | `0x46fbc4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x1c, 4)` | Direct function call |
| 772 | `0x46fbc4` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x46fbc4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x46fbc4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x46fbc4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x46fbc4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x46fbc4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x46fbc4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x46fbc4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x46fbc4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x46fbc4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x46fbc4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x46fbc4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x46fbc4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x46fbc4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x46fbc4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x46fbc4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x46fbc4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x46fbc4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 790 | `0x46fbd0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 791 | `0x46fbd2` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 792 | `0x46fbdd` | **CBRANCH** | `` | `(ram, 0x46fbfb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 793 | `0x46fbe6` | **CALL** | `` | `(ram, 0x630f20, 8), (const, 0x3e8, 4)` | Direct function call |
| 794 | `0x46fbe6` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x46fbe6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x46fbe6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x46fbe6` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x46fbe6` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x46fbe6` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x46fbe6` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x46fbe6` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x46fbe6` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x46fbe6` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x46fbe6` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x46fbe6` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x46fbe6` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x46fbe6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x46fbe6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x46fbe6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x46fbe6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x46fbe6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 812 | `0x46fbeb` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 813 | `0x46fbf6` | **BRANCH** | `` | `(ram, 0x46fdae, 1)` | Unconditional jump to target address |
| | | | | | |
| 814 | `0x46fbfd` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 815 | `0x46fc08` | **BRANCH** | `` | `(ram, 0x46fdae, 1)` | Unconditional jump to target address |
| | | | | | |
| 816 | `0x46fc0d` | **INT_ADD** | `(unique, 0x100005ec, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 817 | `0x46fc0d` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 818 | `0x46fc0d` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 819 | `0x46fc0d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 820 | `0x46fc0d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 821 | `0x46fc12` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x420e30, 8)` | Direct function call |
| 822 | `0x46fc12` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x46fc12` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x46fc12` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x46fc12` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x46fc12` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x46fc12` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x46fc12` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x46fc12` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x46fc12` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x46fc12` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x46fc12` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x46fc12` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x46fc12` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x46fc12` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x46fc12` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x46fc12` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x46fc12` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x46fc12` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x46fc12` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x46fc12` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 842 | `0x46fc17` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 843 | `0x46fc19` | **CBRANCH** | `` | `(ram, 0x46fdb2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 844 | `0x46fc25` | **INT_ADD** | `(unique, 0x100005f0, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 845 | `0x46fc25` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 846 | `0x46fc25` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 847 | `0x46fc29` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 848 | `0x46fc2d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 849 | `0x46fc2d` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x46fc2d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x46fc2d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 852 | `0x46fc33` | **INT_ADD** | `(unique, 0x100005f4, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 853 | `0x46fc33` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 854 | `0x46fc33` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x46fc33` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x46fc33` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x46fc33` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 858 | `0x46fc36` | **INT_ADD** | `(unique, 0x100005f8, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 859 | `0x46fc36` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 860 | `0x46fc36` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x46fc36` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x46fc36` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x46fc36` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 864 | `0x46fc3a` | **CALL** | `` | `(ram, 0x46fee0, 8), (unique, 0x7600, 4), (stack, 0x4, 4)` | Direct function call |
| 865 | `0x46fc3a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x46fc3a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x46fc3a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x46fc3a` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x46fc3a` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x46fc3a` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x46fc3a` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x46fc3a` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x46fc3a` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x46fc3a` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x46fc3a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x46fc3a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x46fc3a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x46fc3a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x46fc3a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x46fc3a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x46fc3a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x46fc3a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x46fc3a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 884 | `0x46fc3f` | **INT_ADD** | `(unique, 0x100005fc, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 885 | `0x46fc3f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 886 | `0x46fc3f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 887 | `0x46fc42` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 888 | `0x46fc44` | **CBRANCH** | `` | `(ram, 0x46fc4b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 889 | `0x46fc46` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 890 | `0x46fc49` | **BRANCH** | `` | `(ram, 0x46fc4e, 1)` | Unconditional jump to target address |
| | | | | | |
| 891 | `0x46fc4b` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 892 | `0x46fc4e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 893 | `0x46fc4e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 894 | `0x46fc58` | **CALL** | `` | `(ram, 0x40fe00, 8), (register, 0x0, 4), (unique, 0x7600, 4)` | Direct function call |
| 895 | `0x46fc58` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x46fc58` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x46fc58` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x46fc58` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x46fc58` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x46fc58` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x46fc58` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x46fc58` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x46fc58` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x46fc58` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x46fc58` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x46fc58` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x46fc58` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x46fc58` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x46fc58` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x46fc58` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x46fc58` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x46fc58` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x46fc58` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 914 | `0x46fc61` | **FLOAT_MULT** | `(unique, 0x1000030f, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | Floating-point multiplication |
| | | | | | |
| 915 | `0x46fc65` | **INT_ADD** | `(unique, 0x10000600, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 916 | `0x46fc65` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 917 | `0x46fc65` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 918 | `0x46fc6c` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 919 | `0x46fc74` | **FLOAT_MULT** | `(unique, 0x1000031f, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | Floating-point multiplication |
| | | | | | |
| 920 | `0x46fc78` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 921 | `0x46fc7a` | **FLOAT_ADD** | `(unique, 0x10000317, 4)` | `(unique, 0x1000031f, 4), (unique, 0x1000030f, 4)` | Floating-point addition |
| | | | | | |
| 922 | `0x46fc80` | **INT_ADD** | `(unique, 0x10000604, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 923 | `0x46fc80` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 924 | `0x46fc80` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 925 | `0x46fc80` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x46fc80` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x46fc80` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x46fc80` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x46fc80` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x46fc80` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x46fc80` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x46fc80` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 933 | `0x46fc80` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x46fc80` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x46fc80` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x46fc80` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x46fc80` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x46fc80` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x46fc80` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x46fc80` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0x46fc80` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x46fc80` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x46fc80` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000604, 4)` | Type cast without changing bit representation |
| | | | | | |
| 944 | `0x46fc83` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x38a, 4)` | Integer equality comparison (==) |
| | | | | | |
| 945 | `0x46fc88` | **CBRANCH** | `` | `(ram, 0x46fcfc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 946 | `0x46fc8a` | **INT_ADD** | `(unique, 0x10000634, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 947 | `0x46fc8a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 948 | `0x46fc8a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000634, 4)` | Type cast without changing bit representation |
| | | | | | |
| 949 | `0x46fc8d` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 950 | `0x46fc98` | **CBRANCH** | `` | `(ram, 0x46fcdc, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 951 | `0x46fc9a` | **INT_ADD** | `(unique, 0x10000638, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 952 | `0x46fc9a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 953 | `0x46fc9a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000638, 4)` | Type cast without changing bit representation |
| | | | | | |
| 954 | `0x46fc9d` | **FLOAT_SUB** | `(unique, 0x10000343, 4)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 955 | `0x46fca5` | **FLOAT_MULT** | `(unique, 0x1000034f, 4)` | `(unique, 0x10000343, 4), (unique, 0x10000343, 4)` | Floating-point multiplication |
| | | | | | |
| 956 | `0x46fcab` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x1000034f, 4), (unique, 0x10000317, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 957 | `0x46fcb4` | **CBRANCH** | `` | `(ram, 0x46fcdc, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 958 | `0x46fcb6` | **INT_ADD** | `(unique, 0x10000648, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 959 | `0x46fcb6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 960 | `0x46fcb6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000648, 4)` | Type cast without changing bit representation |
| | | | | | |
| 961 | `0x46fcb9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 962 | `0x46fcbf` | **INT_ADD** | `(unique, 0x1000064c, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 963 | `0x46fcbf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 964 | `0x46fcbf` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4), (const, 0x1, 4), (...` | Indirect (virtual/computed) function call |
| 965 | `0x46fcbf` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x46fcbf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x46fcbf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x46fcbf` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x46fcbf` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x46fcbf` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x46fcbf` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x46fcbf` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x46fcbf` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 974 | `0x46fcbf` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x46fcbf` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x46fcbf` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x46fcbf` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x46fcbf` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x46fcbf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x46fcbf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 981 | `0x46fcbf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 982 | `0x46fcbf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x46fcbf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000064c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 984 | `0x46fcc2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 985 | `0x46fcc4` | **CBRANCH** | `` | `(ram, 0x46fdab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 986 | `0x46fcd2` | **CALL** | `` | `(ram, 0x46f1e0, 8), (const, 0x387, 4), (stack, 0x4, 4)` | Direct function call |
| 987 | `0x46fcd2` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x46fcd2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x46fcd2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x46fcd2` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x46fcd2` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x46fcd2` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x46fcd2` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x46fcd2` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x46fcd2` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x46fcd2` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x46fcd2` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x46fcd2` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x46fcd2` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0x46fcd2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0x46fcd2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0x46fcd2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x46fcd2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x46fcd2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1005 | `0x46fcd7` | **BRANCH** | `` | `(ram, 0x46fe41, 1)` | Unconditional jump to target address |
| | | | | | |
| 1006 | `0x46fcdc` | **INT_ADD** | `(unique, 0x1000063c, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 1007 | `0x46fcdc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1008 | `0x46fcdc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000063c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1009 | `0x46fcdf` | **INT_ADD** | `(unique, 0x10000640, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 1010 | `0x46fcdf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1011 | `0x46fcdf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000640, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1012 | `0x46fce2` | **INT_ADD** | `(unique, 0x10000644, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1013 | `0x46fce2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1014 | `0x46fce2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000644, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1015 | `0x46fce9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1016 | `0x46fcf2` | **CALL** | `` | `(ram, 0x671750, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 1017 | `0x46fcf2` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x46fcf2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x46fcf2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x46fcf2` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x46fcf2` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x46fcf2` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x46fcf2` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x46fcf2` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 1025 | `0x46fcf2` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x46fcf2` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 1027 | `0x46fcf2` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 1028 | `0x46fcf2` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 1029 | `0x46fcf2` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 1030 | `0x46fcf2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 1031 | `0x46fcf2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x46fcf2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 1033 | `0x46fcf2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 1034 | `0x46fcf2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1035 | `0x46fcf7` | **BRANCH** | `` | `(ram, 0x46fdab, 1)` | Unconditional jump to target address |
| | | | | | |
| 1036 | `0x46fcfc` | **INT_ADD** | `(unique, 0x10000608, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1037 | `0x46fcfc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1038 | `0x46fcfc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000608, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1039 | `0x46fcff` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000060c, 4)` | Load value from memory address |
| 1040 | `0x46fcff` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 1041 | `0x46fcff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1042 | `0x46fcff` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1043 | `0x46fcff` | **CAST** | `(unique, 0x1000060c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1044 | `0x46fd03` | **CBRANCH** | `` | `(ram, 0x46fdab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1045 | `0x46fd09` | **INT_ADD** | `(unique, 0x10000610, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 1046 | `0x46fd09` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1047 | `0x46fd09` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000610, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1048 | `0x46fd0c` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 1049 | `0x46fd17` | **CBRANCH** | `` | `(ram, 0x46fd98, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1050 | `0x46fd19` | **INT_ADD** | `(unique, 0x10000614, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 1051 | `0x46fd19` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1052 | `0x46fd19` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000614, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1053 | `0x46fd1c` | **FLOAT_ADD** | `(unique, 0x100003a7, 4)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 1054 | `0x46fd24` | **FLOAT_MULT** | `(unique, 0x100003b3, 4)` | `(unique, 0x100003a7, 4), (unique, 0x100003a7, 4)` | Floating-point multiplication |
| | | | | | |
| 1055 | `0x46fd30` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000317, 4), (unique, 0x100003b3, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1056 | `0x46fd33` | **CBRANCH** | `` | `(ram, 0x46fd98, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1057 | `0x46fd35` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1058 | `0x46fd3b` | **INT_ADD** | `(unique, 0x10000620, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 1059 | `0x46fd3b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1060 | `0x46fd3b` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4), (const, 0x1, 4), (...` | Indirect (virtual/computed) function call |
| 1061 | `0x46fd3b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 1062 | `0x46fd3b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 1063 | `0x46fd3b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x46fd3b` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 1065 | `0x46fd3b` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x46fd3b` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x46fd3b` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 1068 | `0x46fd3b` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 1069 | `0x46fd3b` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 1070 | `0x46fd3b` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 1071 | `0x46fd3b` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 1072 | `0x46fd3b` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 1073 | `0x46fd3b` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 1074 | `0x46fd3b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 1075 | `0x46fd3b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 1076 | `0x46fd3b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 1077 | `0x46fd3b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 1078 | `0x46fd3b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 1079 | `0x46fd3b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000620, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1080 | `0x46fd3e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1081 | `0x46fd40` | **CBRANCH** | `` | `(ram, 0x46fdab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1082 | `0x46fd44` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x60, 4)` | Direct function call |
| 1083 | `0x46fd44` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 1084 | `0x46fd44` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 1085 | `0x46fd44` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 1086 | `0x46fd44` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 1087 | `0x46fd44` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 1088 | `0x46fd44` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 1089 | `0x46fd44` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 1090 | `0x46fd44` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 1091 | `0x46fd44` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 1092 | `0x46fd44` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 1093 | `0x46fd44` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 1094 | `0x46fd44` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 1095 | `0x46fd44` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 1096 | `0x46fd44` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 1097 | `0x46fd44` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 1098 | `0x46fd44` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 1099 | `0x46fd44` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 1100 | `0x46fd44` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1101 | `0x46fd52` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1102 | `0x46fd54` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1103 | `0x46fd5f` | **CBRANCH** | `` | `(ram, 0x46fd91, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1104 | `0x46fd61` | **INT_ADD** | `(unique, 0x10000624, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 1105 | `0x46fd61` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1106 | `0x46fd61` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000624, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1107 | `0x46fd64` | **INT_ADD** | `(unique, 0x10000628, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 1108 | `0x46fd64` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1109 | `0x46fd64` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000628, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1110 | `0x46fd67` | **INT_ADD** | `(unique, 0x1000062c, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1111 | `0x46fd67` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1112 | `0x46fd67` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000062c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1113 | `0x46fd6a` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1114 | `0x46fd6c` | **COPY** | `(stack, 0xffffffffffffff3c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1115 | `0x46fd6e` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1116 | `0x46fd74` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1117 | `0x46fd7b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x46fee0, 8), (unique, 0x7600, 4), (stack, 0x4, 4)` | Direct function call |
| 1118 | `0x46fd7b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 1119 | `0x46fd7b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 1120 | `0x46fd7b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 1121 | `0x46fd7b` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(unique, 0x17200, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 1122 | `0x46fd7b` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x17200, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 1123 | `0x46fd7b` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x17200, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 1124 | `0x46fd7b` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 1125 | `0x46fd7b` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 1126 | `0x46fd7b` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 1127 | `0x46fd7b` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 1128 | `0x46fd7b` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 1129 | `0x46fd7b` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 1130 | `0x46fd7b` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x46fd7b` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 1132 | `0x46fd7b` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 1133 | `0x46fd7b` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 1134 | `0x46fd7b` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 1135 | `0x46fd7b` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 1136 | `0x46fd7b` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 1137 | `0x46fd7b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 1138 | `0x46fd7b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 1139 | `0x46fd7b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 1140 | `0x46fd7b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 1141 | `0x46fd7b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1142 | `0x46fd80` | **INT_ADD** | `(unique, 0x10000630, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 1143 | `0x46fd80` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1144 | `0x46fd80` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000630, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1145 | `0x46fd87` | **CALL** | `` | `(ram, 0x66ea30, 8), (unique, 0x17200, 4), (register, 0x0,...` | Direct function call |
| 1146 | `0x46fd87` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 1147 | `0x46fd87` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 1148 | `0x46fd87` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 1149 | `0x46fd87` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 1150 | `0x46fd87` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 1151 | `0x46fd87` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 1152 | `0x46fd87` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 1153 | `0x46fd87` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 1154 | `0x46fd87` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 1155 | `0x46fd87` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 1156 | `0x46fd87` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 1157 | `0x46fd87` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 1158 | `0x46fd87` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 1159 | `0x46fd87` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 1160 | `0x46fd87` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 1161 | `0x46fd87` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 1162 | `0x46fd87` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 1163 | `0x46fd87` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1164 | `0x46fd8c` | **BRANCH** | `` | `(ram, 0x46fe41, 1)` | Unconditional jump to target address |
| | | | | | |
| 1165 | `0x46fd98` | **INT_ADD** | `(unique, 0x10000618, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 1166 | `0x46fd98` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1167 | `0x46fd98` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000618, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1168 | `0x46fd9b` | **INT_ADD** | `(unique, 0x1000061c, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1169 | `0x46fd9b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1170 | `0x46fd9b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000061c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1171 | `0x46fda1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1172 | `0x46fda6` | **CALL** | `` | `(ram, 0x46fe60, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 1173 | `0x46fda6` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1174 | `0x46fda6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1175 | `0x46fda6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1176 | `0x46fda6` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1177 | `0x46fda6` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1178 | `0x46fda6` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1179 | `0x46fda6` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1180 | `0x46fda6` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1181 | `0x46fda6` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1182 | `0x46fda6` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1183 | `0x46fda6` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1184 | `0x46fda6` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1185 | `0x46fda6` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1186 | `0x46fda6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1187 | `0x46fda6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1188 | `0x46fda6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1189 | `0x46fda6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1190 | `0x46fda6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1191 | `0x46fdb2` | **INT_ADD** | `(unique, 0x10000664, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 1192 | `0x46fdb2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1193 | `0x46fdb2` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1194 | `0x46fdb2` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1195 | `0x46fdb2` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1196 | `0x46fdb2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1197 | `0x46fdb2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1198 | `0x46fdb2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1199 | `0x46fdb2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1200 | `0x46fdb2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1201 | `0x46fdb2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1202 | `0x46fdb2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1203 | `0x46fdb2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1204 | `0x46fdb2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1205 | `0x46fdb2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1206 | `0x46fdb2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1207 | `0x46fdb2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1208 | `0x46fdb2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1209 | `0x46fdb2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1210 | `0x46fdb2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1211 | `0x46fdb2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000664, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1212 | `0x46fdb5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1213 | `0x46fdb7` | **CBRANCH** | `` | `(ram, 0x46fe3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1214 | `0x46fdbd` | **INT_ADD** | `(unique, 0x10000668, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 1215 | `0x46fdbd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1216 | `0x46fdbd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000668, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1217 | `0x46fdc0` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 1218 | `0x46fdc3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1219 | `0x46fdc6` | **CBRANCH** | `` | `(ram, 0x46fe3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1220 | `0x46fdca` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 1221 | `0x46fdca` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 1222 | `0x46fdca` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 1223 | `0x46fdca` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 1224 | `0x46fdca` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 1225 | `0x46fdca` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 1226 | `0x46fdca` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 1227 | `0x46fdca` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 1228 | `0x46fdca` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 1229 | `0x46fdca` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 1230 | `0x46fdca` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 1231 | `0x46fdca` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 1232 | `0x46fdca` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 1233 | `0x46fdca` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 1234 | `0x46fdca` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 1235 | `0x46fdca` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 1236 | `0x46fdca` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 1237 | `0x46fdca` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 1238 | `0x46fdca` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1239 | `0x46fdcf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1240 | `0x46fdd1` | **CBRANCH** | `` | `(ram, 0x46fe3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1241 | `0x46fdd5` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1242 | `0x46fdd5` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 1243 | `0x46fdd5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 1244 | `0x46fdd5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 1245 | `0x46fdd5` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 1246 | `0x46fdd5` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 1247 | `0x46fdd5` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 1248 | `0x46fdd5` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 1249 | `0x46fdd5` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 1250 | `0x46fdd5` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 1251 | `0x46fdd5` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 1252 | `0x46fdd5` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 1253 | `0x46fdd5` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 1254 | `0x46fdd5` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 1255 | `0x46fdd5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 1256 | `0x46fdd5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 1257 | `0x46fdd5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 1258 | `0x46fdd5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 1259 | `0x46fdd5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1260 | `0x46fdf3` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5f6a10, 8), (stack, 0x4, 4)` | Direct function call |
| 1261 | `0x46fdf3` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1262 | `0x46fdf3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1263 | `0x46fdf3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1264 | `0x46fdf3` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1265 | `0x46fdf3` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1266 | `0x46fdf3` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1267 | `0x46fdf3` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1268 | `0x46fdf3` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1269 | `0x46fdf3` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1270 | `0x46fdf3` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1271 | `0x46fdf3` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1272 | `0x46fdf3` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1273 | `0x46fdf3` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1274 | `0x46fdf3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1275 | `0x46fdf3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1276 | `0x46fdf3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1277 | `0x46fdf3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1278 | `0x46fdf3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1279 | `0x46fdf8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1280 | `0x46fdfa` | **CBRANCH** | `` | `(ram, 0x46fe3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1281 | `0x46fdfc` | **INT_ADD** | `(unique, 0x1000066c, 4)` | `(stack, 0x4, 4), (const, 0x534, 4)` | Integer addition |
| 1282 | `0x46fdfc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1283 | `0x46fdfc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000066c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1284 | `0x46fe02` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1285 | `0x46fe05` | **CBRANCH** | `` | `(ram, 0x46fe11, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1286 | `0x46fe07` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1287 | `0x46fe0a` | **CBRANCH** | `` | `(ram, 0x46fe11, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1288 | `0x46fe0c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1289 | `0x46fe0f` | **CBRANCH** | `` | `(ram, 0x46fe3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1290 | `0x46fe19` | **INT_ADD** | `(unique, 0x10000670, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 1291 | `0x46fe19` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1292 | `0x46fe19` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 1293 | `0x46fe19` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000670, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1294 | `0x46fe1d` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (ram, 0xb7cb4c, 4)` | Integer addition |
| | | | | | |
| 1295 | `0x46fe1f` | **INT_AND** | `(unique, 0xade00, 4)` | `(register, 0x8, 4), (const, 0x3fff, 4)` | Bitwise AND |
| 1296 | `0x46fe1f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1297 | `0x46fe25` | **CBRANCH** | `` | `(ram, 0x46fe3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1298 | `0x46fe38` | **CALL** | `` | `(ram, 0x5effe0, 8), (const, 0x5b, 4), (const, 0x0, 4), (c...` | Direct function call |
| 1299 | `0x46fe38` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 1300 | `0x46fe38` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 1301 | `0x46fe38` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 1302 | `0x46fe38` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 1303 | `0x46fe38` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 1304 | `0x46fe38` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 1305 | `0x46fe38` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 1306 | `0x46fe38` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 1307 | `0x46fe38` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 1308 | `0x46fe38` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 1309 | `0x46fe38` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 1310 | `0x46fe38` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 1311 | `0x46fe38` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 1312 | `0x46fe38` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 1313 | `0x46fe38` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 1314 | `0x46fe38` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 1315 | `0x46fe38` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 1316 | `0x46fe38` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1317 | `0x46fe43` | **CALL** | `` | `(ram, 0x403979, 8)` | Direct function call |
| 1318 | `0x46fe43` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1319 | `0x46fe43` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 1320 | `0x46fe43` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 1321 | `0x46fe43` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1322 | `0x46fe43` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 1323 | `0x46fe43` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1324 | `0x46fe43` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1325 | `0x46fe43` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 1326 | `0x46fe43` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 1327 | `0x46fe43` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1328 | `0x46fe43` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 1329 | `0x46fe43` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1330 | `0x46fe43` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 1331 | `0x46fe43` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1332 | `0x46fe43` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 1333 | `0x46fe43` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1334 | `0x46fe43` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 1335 | `0x46fe43` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1336 | `0x46fe43` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 1337 | `0x46fe43` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1338 | `0x46fe43` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 1339 | `0x46fe43` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1340 | `0x46fe43` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 1341 | `0x46fe43` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1342 | `0x46fe43` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 1343 | `0x46fe43` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1344 | `0x46fe43` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 1345 | `0x46fe43` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1346 | `0x46fe43` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 1347 | `0x46fe43` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1348 | `0x46fe43` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 1349 | `0x46fe43` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1350 | `0x46fe43` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 1351 | `0x46fe43` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1352 | `0x46fe43` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 1353 | `0x46fe43` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1354 | `0x46fe43` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 1355 | `0x46fe43` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1356 | `0x46fe43` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 1357 | `0x46fe43` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALLIND** | Indirect (virtual/computed) function call |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT2FLOAT** | P-code operation |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **STORE** | Store value to memory address |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **RETURN** | Return from current function |