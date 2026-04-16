_Part 2 of 2_ | [Previous part](pcode.md)

---

| 776 | `0x592f66` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 777 | `0x592f66` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 778 | `0x592f66` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 779 | `0x592f66` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 780 | `0x592f66` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 781 | `0x592f66` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 782 | `0x592f66` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 783 | `0x592f66` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 784 | `0x592f66` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 785 | `0x592f66` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 786 | `0x592f66` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 787 | `0x592f66` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 788 | `0x592f66` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 789 | `0x592f66` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 790 | `0x592f69` | **INT_ADD** | `(unique, 0x100004a5, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 791 | `0x592f69` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 792 | `0x592f69` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 793 | `0x592f6d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 794 | `0x592f72` | **PIECE** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x8, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 795 | `0x592f7a` | **INT_ADD** | `(unique, 0x100004a9, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 796 | `0x592f7a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 797 | `0x592f7a` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17100, 2)` | Indirect (virtual/computed) function call |
| 798 | `0x592f7a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x592f7a` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x592f7a` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x592f7a` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x592f7a` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x592f7a` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x592f7a` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x592f7a` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x592f7a` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x592f7a` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x592f7a` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x592f7a` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x592f7a` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x592f7a` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x592f7a` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x592f7a` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x592f7a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x592f7a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x592f7a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x592f7a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 818 | `0x592f80` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffdfc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 819 | `0x592f88` | **CALL** | `` | `(ram, 0x54f610, 8), (unique, 0x7f00, 4)` | Direct function call |
| 820 | `0x592f88` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x592f88` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x592f88` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x592f88` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x592f88` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x592f88` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x592f88` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x592f88` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x592f88` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x592f88` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x592f88` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x592f88` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x592f88` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x592f88` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x592f88` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x592f88` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x592f88` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x592f88` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x592f88` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 839 | `0x592f8d` | **INT_ADD** | `(unique, 0x100004ad, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 840 | `0x592f8d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 841 | `0x592f8d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 842 | `0x592f90` | **INT_ADD** | `(unique, 0x100004b1, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 843 | `0x592f90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 844 | `0x592f90` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 845 | `0x592f93` | **INT_ADD** | `(unique, 0x100004b5, 4)` | `(unique, 0x17200, 4), (const, 0x2f, 4)` | Integer addition |
| 846 | `0x592f93` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 847 | `0x592f93` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x592f93` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 849 | `0x592f96` | **INT_ADD** | `(unique, 0x100004b9, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 850 | `0x592f96` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 851 | `0x592f96` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 852 | `0x592f99` | **INT_ADD** | `(unique, 0x100004bd, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 853 | `0x592f99` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 854 | `0x592f99` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x10000, 4)` | Bitwise OR |
| 855 | `0x592f99` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 856 | `0x592f99` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x592f99` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 858 | `0x592fa0` | **INT_ADD** | `(unique, 0x100004c1, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 859 | `0x592fa0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 860 | `0x592fa0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 861 | `0x592fa3` | **INT_ADD** | `(unique, 0x100004c5, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 862 | `0x592fa3` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 863 | `0x592fa3` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x400000, 4)` | Bitwise OR |
| 864 | `0x592fa3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 865 | `0x592fa3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x592fa3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 867 | `0x592faa` | **INT_ADD** | `(unique, 0x100004c9, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 868 | `0x592faa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 869 | `0x592faa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 870 | `0x592fae` | **CALL** | `` | `(ram, 0x563220, 8), (unique, 0x17200, 4)` | Direct function call |
| 871 | `0x592fae` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x592fae` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x592fae` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x592fae` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x592fae` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x592fae` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x592fae` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x592fae` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x592fae` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x592fae` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x592fae` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x592fae` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x592fae` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x592fae` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x592fae` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x592fae` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x592fae` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x592fae` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x592fae` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 890 | `0x592fb3` | **SUBPIECE** | `(stack, 0x8, 2)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 891 | `0x592fbb` | **SUBPIECE** | `(stack, 0xc, 2)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 892 | `0x592fc6` | **INT_ADD** | `(unique, 0x100004cd, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 893 | `0x592fc6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 2)` | Store value to memory address |
| 894 | `0x592fc6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x592fc6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 896 | `0x592fce` | **INT_ADD** | `(unique, 0x100004d1, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer addition |
| 897 | `0x592fce` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 2)` | Store value to memory address |
| 898 | `0x592fce` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x592fce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 900 | `0x592fd2` | **CALL** | `` | `(ram, 0x4a8df0, 8), (register, 0x0, 4)` | Direct function call |
| 901 | `0x592fd2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x592fd2` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x592fd2` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x592fd2` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x592fd2` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x592fd2` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x592fd2` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x592fd2` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x592fd2` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x592fd2` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x592fd2` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x592fd2` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x592fd2` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x592fd2` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x592fd2` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x592fd2` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x592fd2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x592fd2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x592fd2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 920 | `0x592fd7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 921 | `0x592fdf` | **CBRANCH** | `` | `(ram, 0x593029, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 922 | `0x592fe1` | **INT_ADD** | `(unique, 0x100004d5, 4)` | `(stack, 0x4, 4), (const, 0x11, 4)` | Integer addition |
| 923 | `0x592fe1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 924 | `0x592fe1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 925 | `0x592fe1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 926 | `0x592fe6` | **CBRANCH** | `` | `(ram, 0x593006, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 927 | `0x592ff7` | **COPY** | `(stack, 0xfffffffffffffd34, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 928 | `0x593004` | **BRANCH** | `` | `(ram, 0x593022, 1)` | Unconditional jump to target address |
| | | | | | |
| 929 | `0x593015` | **COPY** | `(stack, 0xfffffffffffffd34, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 930 | `0x593022` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (stack, 0xfffffffffffffd3...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 931 | `0x593024` | **CALL** | `` | `(ram, 0x591700, 8), (stack, 0x8, 4), (stack, 0xc, 4), (re...` | Direct function call |
| 932 | `0x593024` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 933 | `0x593024` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x593024` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x593024` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x593024` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x593024` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x593024` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x593024` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x593024` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0x593024` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x593024` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x593024` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x593024` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x593024` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x593024` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 947 | `0x593024` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x593024` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x593024` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x593024` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 951 | `0x593029` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 952 | `0x593029` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 953 | `0x593029` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 954 | `0x593029` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 955 | `0x593029` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 956 | `0x593029` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 957 | `0x593029` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 958 | `0x593029` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 959 | `0x593029` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 960 | `0x593029` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 961 | `0x593029` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 962 | `0x593029` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 963 | `0x593029` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 964 | `0x593029` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 965 | `0x593029` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 966 | `0x593029` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 967 | `0x593029` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 968 | `0x593029` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 969 | `0x593029` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 970 | `0x59303b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x1c, 4), (register, 0x18, 4)` | Store value to memory address |
| 971 | `0x59303b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 972 | `0x593041` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x20, 4), (register, 0x0, 4)` | Store value to memory address |
| 973 | `0x593041` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 974 | `0x593043` | **INT_ADD** | `(unique, 0x100004d9, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 975 | `0x593043` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 976 | `0x593043` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 977 | `0x59304d` | **SUBPIECE** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 978 | `0x59304d` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x7, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 979 | `0x593055` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 980 | `0x593055` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 981 | `0x593055` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 982 | `0x593055` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x593055` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 984 | `0x593055` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 985 | `0x593055` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x593055` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x593055` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x593055` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x593055` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x593055` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x593055` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x593055` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x593055` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x593055` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x593055` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x593055` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x593055` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x593055` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x593055` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1000 | `0x59305e` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x6, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1001 | `0x593066` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 1002 | `0x593066` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x593066` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x593066` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x593066` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x593066` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 1007 | `0x593066` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 1008 | `0x593066` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x593066` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x593066` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x593066` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x593066` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x593066` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x593066` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x593066` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x593066` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x593066` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x593066` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x593066` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x593066` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x593066` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1022 | `0x593072` | **INT_LEFT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100003f8, 4), (const, 0x8, 4)` | Left bit shift |
| 1023 | `0x593072` | **INT_ZEXT** | `(unique, 0x100003f8, 4)` | `(stack, 0xfffffffffffffffd, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1024 | `0x593079` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 1025 | `0x593079` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x593079` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1027 | `0x593079` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1028 | `0x593079` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1029 | `0x593079` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1030 | `0x593079` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1031 | `0x593079` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x593079` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1033 | `0x593079` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1034 | `0x593079` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1035 | `0x593079` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1036 | `0x593079` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1037 | `0x593079` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1038 | `0x593079` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1039 | `0x593079` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1040 | `0x593079` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1041 | `0x593079` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1042 | `0x593079` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1043 | `0x593079` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1044 | `0x593082` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1045 | `0x59308d` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 1046 | `0x59308d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1047 | `0x59308d` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1048 | `0x59308d` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1049 | `0x59308d` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1050 | `0x59308d` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1051 | `0x59308d` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1052 | `0x59308d` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1053 | `0x59308d` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1054 | `0x59308d` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1055 | `0x59308d` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1056 | `0x59308d` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1057 | `0x59308d` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1058 | `0x59308d` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1059 | `0x59308d` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x59308d` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1061 | `0x59308d` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1062 | `0x59308d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1063 | `0x59308d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x59308d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1065 | `0x59309d` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x7, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1066 | `0x5930a5` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 1067 | `0x5930a5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 1068 | `0x5930a5` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 1069 | `0x5930a5` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 1070 | `0x5930a5` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 1071 | `0x5930a5` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 1072 | `0x5930a5` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 1073 | `0x5930a5` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 1074 | `0x5930a5` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 1075 | `0x5930a5` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 1076 | `0x5930a5` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 1077 | `0x5930a5` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 1078 | `0x5930a5` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 1079 | `0x5930a5` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 1080 | `0x5930a5` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 1081 | `0x5930a5` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 1082 | `0x5930a5` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 1083 | `0x5930a5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 1084 | `0x5930a5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 1085 | `0x5930a5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 1086 | `0x5930a5` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1087 | `0x5930ae` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x6, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1088 | `0x5930b6` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 1089 | `0x5930b6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified thro... |
| 1090 | `0x5930b6` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified thro... |
| 1091 | `0x5930b6` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified thro... |
| 1092 | `0x5930b6` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified thro... |
| 1093 | `0x5930b6` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified thro... |
| 1094 | `0x5930b6` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified thro... |
| 1095 | `0x5930b6` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified thro... |
| 1096 | `0x5930b6` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified thro... |
| 1097 | `0x5930b6` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified thro... |
| 1098 | `0x5930b6` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified thro... |
| 1099 | `0x5930b6` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified thro... |
| 1100 | `0x5930b6` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified thro... |
| 1101 | `0x5930b6` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified thro... |
| 1102 | `0x5930b6` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified thro... |
| 1103 | `0x5930b6` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified thro... |
| 1104 | `0x5930b6` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified thro... |
| 1105 | `0x5930b6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified thro... |
| 1106 | `0x5930b6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified thro... |
| 1107 | `0x5930b6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x554, 4)` | Indirect effect: value implicitly modified thro... |
| 1108 | `0x5930b6` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x554, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1109 | `0x5930c2` | **INT_LEFT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100003fc, 4), (const, 0x8, 4)` | Left bit shift |
| 1110 | `0x5930c2` | **INT_ZEXT** | `(unique, 0x100003fc, 4)` | `(stack, 0xfffffffffffffffd, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1111 | `0x5930c9` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 1112 | `0x5930c9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x55c, 4)` | Indirect effect: value implicitly modified thro... |
| 1113 | `0x5930c9` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x55c, 4)` | Indirect effect: value implicitly modified thro... |
| 1114 | `0x5930c9` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x55c, 4)` | Indirect effect: value implicitly modified thro... |
| 1115 | `0x5930c9` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x55c, 4)` | Indirect effect: value implicitly modified thro... |
| 1116 | `0x5930c9` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x55c, 4)` | Indirect effect: value implicitly modified thro... |
| 1117 | `0x5930c9` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x55c, 4)` | Indirect effect: value implicitly modified thro... |
| 1118 | `0x5930c9` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x55c, 4)` | Indirect effect: value implicitly modified thro... |
| 1119 | `0x5930c9` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x55c, 4)` | Indirect effect: value implicitly modified thro... |
| 1120 | `0x5930c9` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x55c, 4)` | Indirect effect: value implicitly modified thro... |
| 1121 | `0x5930c9` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x55c, 4)` | Indirect effect: value implicitly modified thro... |
| 1122 | `0x5930c9` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x55c, 4)` | Indirect effect: value implicitly modified thro... |
| 1123 | `0x5930c9` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x55c, 4)` | Indirect effect: value implicitly modified thro... |
| 1124 | `0x5930c9` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x55c, 4)` | Indirect effect: value implicitly modified thro... |
| 1125 | `0x5930c9` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x55c, 4)` | Indirect effect: value implicitly modified thro... |
| 1126 | `0x5930c9` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x55c, 4)` | Indirect effect: value implicitly modified thro... |
| 1127 | `0x5930c9` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x55c, 4)` | Indirect effect: value implicitly modified thro... |
| 1128 | `0x5930c9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x55c, 4)` | Indirect effect: value implicitly modified thro... |
| 1129 | `0x5930c9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x55c, 4)` | Indirect effect: value implicitly modified thro... |
| 1130 | `0x5930c9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x55c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1131 | `0x5930d2` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1132 | `0x5930dd` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 1133 | `0x5930dd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified thro... |
| 1134 | `0x5930dd` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified thro... |
| 1135 | `0x5930dd` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified thro... |
| 1136 | `0x5930dd` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified thro... |
| 1137 | `0x5930dd` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified thro... |
| 1138 | `0x5930dd` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified thro... |
| 1139 | `0x5930dd` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified thro... |
| 1140 | `0x5930dd` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified thro... |
| 1141 | `0x5930dd` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified thro... |
| 1142 | `0x5930dd` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified thro... |
| 1143 | `0x5930dd` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified thro... |
| 1144 | `0x5930dd` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified thro... |
| 1145 | `0x5930dd` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified thro... |
| 1146 | `0x5930dd` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified thro... |
| 1147 | `0x5930dd` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified thro... |
| 1148 | `0x5930dd` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified thro... |
| 1149 | `0x5930dd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified thro... |
| 1150 | `0x5930dd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified thro... |
| 1151 | `0x5930dd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1152 | `0x5930e2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1153 | `0x5930f0` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 1154 | `0x5930f2` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x20, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 1155 | `0x5930f6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1156 | `0x5930f6` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1157 | `0x593101` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1158 | `0x59310e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1159 | `0x59310e` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 1160 | `0x59310e` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 1161 | `0x59310e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **PIECE** | Concatenate two values into a larger one |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_LEFT** | Left bit shift |
| **INT_SUB** | Integer subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |