_Part 2 of 2_ | [Previous part](pcode.md)

---

| 834 | `0x148b4f9` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100003ac, 4)` | Type cast without changing bit representation |
| 835 | `0x148b4f9` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100003b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 836 | `0x148b510` | **BRANCH** | `` | `(ram, 0x148b52c, 1)` | Unconditional jump to target address |
| | | | | | |
| 837 | `0x148b512` | **MULTIEQUAL** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (ram, 0x10011038, 4)` | SSA phi-node: merge values from multiple contro... |
| 838 | `0x148b512` | **MULTIEQUAL** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (ram, 0x1001103c, 4)` | SSA phi-node: merge values from multiple contro... |
| 839 | `0x148b512` | **MULTIEQUAL** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (ram, 0x10011040, 4)` | SSA phi-node: merge values from multiple contro... |
| 840 | `0x148b512` | **MULTIEQUAL** | `(stack, 0xfffffffffffff634, 4)` | `(stack, 0xfffffffffffff634, 4), (stack, 0xfffffffffffff63...` | SSA phi-node: merge values from multiple contro... |
| 841 | `0x148b512` | **MULTIEQUAL** | `(stack, 0xfffffffffffff638, 4)` | `(stack, 0xfffffffffffff638, 4), (stack, 0xfffffffffffff63...` | SSA phi-node: merge values from multiple contro... |
| 842 | `0x148b512` | **MULTIEQUAL** | `(stack, 0xfffffffffffff63c, 4)` | `(stack, 0xfffffffffffff63c, 4), (stack, 0xfffffffffffff63...` | SSA phi-node: merge values from multiple contro... |
| 843 | `0x148b512` | **MULTIEQUAL** | `(stack, 0xfffffffffffff640, 4)` | `(stack, 0xfffffffffffff640, 4), (stack, 0xfffffffffffff64...` | SSA phi-node: merge values from multiple contro... |
| 844 | `0x148b512` | **MULTIEQUAL** | `(stack, 0xfffffffffffff64c, 4)` | `(stack, 0xfffffffffffff64c, 4), (stack, 0xfffffffffffff64...` | SSA phi-node: merge values from multiple contro... |
| 845 | `0x148b512` | **MULTIEQUAL** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (stack, 0xfffffffffffff65...` | SSA phi-node: merge values from multiple contro... |
| 846 | `0x148b512` | **MULTIEQUAL** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (stack, 0xfffffffffffff65...` | SSA phi-node: merge values from multiple contro... |
| 847 | `0x148b512` | **MULTIEQUAL** | `(stack, 0xfffffffffffff65c, 4)` | `(stack, 0xfffffffffffff65c, 4), (stack, 0xfffffffffffff65...` | SSA phi-node: merge values from multiple contro... |
| 848 | `0x148b512` | **MULTIEQUAL** | `(stack, 0xfffffffffffff680, 4)` | `(stack, 0xfffffffffffff680, 4), (stack, 0xfffffffffffff68...` | SSA phi-node: merge values from multiple contro... |
| 849 | `0x148b512` | **MULTIEQUAL** | `(stack, 0xfffffffffffff684, 2)` | `(stack, 0xfffffffffffff684, 2), (stack, 0xfffffffffffff68...` | SSA phi-node: merge values from multiple contro... |
| 850 | `0x148b512` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 851 | `0x148b512` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 852 | `0x148b512` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 853 | `0x148b512` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 854 | `0x148b512` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 855 | `0x148b512` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple contro... |
| 856 | `0x148b512` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 857 | `0x148b512` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 858 | `0x148b512` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 859 | `0x148b518` | **INT_LEFT** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 860 | `0x148b51b` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffed4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 861 | `0x148b521` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148896c, 8), (unique, 0x6800, 4), (register, 0x4, 4)` | Direct function call |
| 862 | `0x148b521` | **INDIRECT** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x148b521` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x148b521` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x148b521` | **INDIRECT** | `(stack, 0xfffffffffffff634, 4)` | `(stack, 0xfffffffffffff634, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x148b521` | **INDIRECT** | `(stack, 0xfffffffffffff638, 4)` | `(stack, 0xfffffffffffff638, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x148b521` | **INDIRECT** | `(stack, 0xfffffffffffff63c, 4)` | `(stack, 0xfffffffffffff63c, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x148b521` | **INDIRECT** | `(stack, 0xfffffffffffff640, 4)` | `(stack, 0xfffffffffffff640, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x148b521` | **INDIRECT** | `(stack, 0xfffffffffffff64c, 4)` | `(stack, 0xfffffffffffff64c, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x148b521` | **INDIRECT** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x148b521` | **INDIRECT** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x148b521` | **INDIRECT** | `(stack, 0xfffffffffffff65c, 4)` | `(stack, 0xfffffffffffff65c, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x148b521` | **INDIRECT** | `(stack, 0xfffffffffffff680, 4)` | `(stack, 0xfffffffffffff680, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x148b521` | **INDIRECT** | `(stack, 0xfffffffffffff684, 2)` | `(stack, 0xfffffffffffff684, 2), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x148b521` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x148b521` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x148b521` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x148b521` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x148b521` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x148b521` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x148b521` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x148b521` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x148b521` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 884 | `0x148b52c` | **MULTIEQUAL** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (ram, 0x10011038, 4)` | SSA phi-node: merge values from multiple contro... |
| 885 | `0x148b52c` | **MULTIEQUAL** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (ram, 0x1001103c, 4)` | SSA phi-node: merge values from multiple contro... |
| 886 | `0x148b52c` | **MULTIEQUAL** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (ram, 0x10011040, 4)` | SSA phi-node: merge values from multiple contro... |
| 887 | `0x148b52c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff634, 4)` | `(stack, 0xfffffffffffff634, 4), (stack, 0xfffffffffffff63...` | SSA phi-node: merge values from multiple contro... |
| 888 | `0x148b52c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff638, 4)` | `(stack, 0xfffffffffffff638, 4), (stack, 0xfffffffffffff63...` | SSA phi-node: merge values from multiple contro... |
| 889 | `0x148b52c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff63c, 4)` | `(stack, 0xfffffffffffff63c, 4), (stack, 0xfffffffffffff63...` | SSA phi-node: merge values from multiple contro... |
| 890 | `0x148b52c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff640, 4)` | `(stack, 0xfffffffffffff640, 4), (stack, 0xfffffffffffff64...` | SSA phi-node: merge values from multiple contro... |
| 891 | `0x148b52c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff648, 4)` | `(register, 0x10, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 892 | `0x148b52c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff64c, 4)` | `(register, 0x10, 4), (stack, 0xfffffffffffff64c, 4)` | SSA phi-node: merge values from multiple contro... |
| 893 | `0x148b52c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (stack, 0xfffffffffffff65...` | SSA phi-node: merge values from multiple contro... |
| 894 | `0x148b52c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (stack, 0xfffffffffffff65...` | SSA phi-node: merge values from multiple contro... |
| 895 | `0x148b52c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff65c, 4)` | `(stack, 0xfffffffffffff65c, 4), (stack, 0xfffffffffffff65...` | SSA phi-node: merge values from multiple contro... |
| 896 | `0x148b52c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff680, 4)` | `(stack, 0xfffffffffffff680, 4), (stack, 0xfffffffffffff68...` | SSA phi-node: merge values from multiple contro... |
| 897 | `0x148b52c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff684, 2)` | `(stack, 0xfffffffffffff684, 2), (stack, 0xfffffffffffff68...` | SSA phi-node: merge values from multiple contro... |
| 898 | `0x148b52c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 899 | `0x148b52c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 900 | `0x148b52c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 901 | `0x148b52c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 902 | `0x148b52c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 903 | `0x148b52c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 904 | `0x148b52c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 905 | `0x148b52c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 906 | `0x148b52c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 907 | `0x148b542` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1484f8c, 8), (stack, 0xfffffffffffff648, 4), (sta...` | Direct function call |
| 908 | `0x148b542` | **INDIRECT** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x148b542` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x148b542` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x148b542` | **INDIRECT** | `(stack, 0xfffffffffffff634, 4)` | `(stack, 0xfffffffffffff634, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x148b542` | **INDIRECT** | `(stack, 0xfffffffffffff638, 4)` | `(stack, 0xfffffffffffff638, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x148b542` | **INDIRECT** | `(stack, 0xfffffffffffff63c, 4)` | `(stack, 0xfffffffffffff63c, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x148b542` | **INDIRECT** | `(stack, 0xfffffffffffff640, 4)` | `(stack, 0xfffffffffffff640, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x148b542` | **INDIRECT** | `(stack, 0xfffffffffffff648, 4)` | `(stack, 0xfffffffffffff648, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x148b542` | **INDIRECT** | `(stack, 0xfffffffffffff64c, 4)` | `(stack, 0xfffffffffffff64c, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x148b542` | **INDIRECT** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x148b542` | **INDIRECT** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x148b542` | **INDIRECT** | `(stack, 0xfffffffffffff65c, 4)` | `(stack, 0xfffffffffffff65c, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x148b542` | **INDIRECT** | `(stack, 0xfffffffffffff680, 4)` | `(stack, 0xfffffffffffff680, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x148b542` | **INDIRECT** | `(stack, 0xfffffffffffff684, 2)` | `(stack, 0xfffffffffffff684, 2), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x148b542` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x148b542` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x148b542` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x148b542` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x148b542` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x148b542` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x148b542` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x148b542` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x148b542` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 931 | `0x148b54d` | **MULTIEQUAL** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (ram, 0x10011038, 4)` | SSA phi-node: merge values from multiple contro... |
| 932 | `0x148b54d` | **MULTIEQUAL** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (ram, 0x1001103c, 4)` | SSA phi-node: merge values from multiple contro... |
| 933 | `0x148b54d` | **MULTIEQUAL** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (ram, 0x10011040, 4)` | SSA phi-node: merge values from multiple contro... |
| 934 | `0x148b54d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff634, 4)` | `(stack, 0xfffffffffffff634, 4), (stack, 0xfffffffffffff63...` | SSA phi-node: merge values from multiple contro... |
| 935 | `0x148b54d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff638, 4)` | `(stack, 0xfffffffffffff638, 4), (stack, 0xfffffffffffff63...` | SSA phi-node: merge values from multiple contro... |
| 936 | `0x148b54d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff63c, 4)` | `(stack, 0xfffffffffffff63c, 4), (stack, 0xfffffffffffff63...` | SSA phi-node: merge values from multiple contro... |
| 937 | `0x148b54d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff640, 4)` | `(stack, 0xfffffffffffff640, 4), (stack, 0xfffffffffffff64...` | SSA phi-node: merge values from multiple contro... |
| 938 | `0x148b54d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff648, 4)` | `(stack, 0xfffffffffffff648, 4), (stack, 0xfffffffffffff64...` | SSA phi-node: merge values from multiple contro... |
| 939 | `0x148b54d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff64c, 4)` | `(stack, 0xfffffffffffff64c, 4), (stack, 0xfffffffffffff64...` | SSA phi-node: merge values from multiple contro... |
| 940 | `0x148b54d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff650, 4)` | `(stack, 0xfffffffffffff650, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 941 | `0x148b54d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (stack, 0xfffffffffffff65...` | SSA phi-node: merge values from multiple contro... |
| 942 | `0x148b54d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (stack, 0xfffffffffffff65...` | SSA phi-node: merge values from multiple contro... |
| 943 | `0x148b54d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff65c, 4)` | `(stack, 0xfffffffffffff65c, 4), (stack, 0xfffffffffffff65...` | SSA phi-node: merge values from multiple contro... |
| 944 | `0x148b54d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff680, 4)` | `(stack, 0xfffffffffffff680, 4), (stack, 0xfffffffffffff68...` | SSA phi-node: merge values from multiple contro... |
| 945 | `0x148b54d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff684, 2)` | `(stack, 0xfffffffffffff684, 2), (stack, 0xfffffffffffff68...` | SSA phi-node: merge values from multiple contro... |
| 946 | `0x148b54d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 947 | `0x148b54d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(unique, 0x10000388, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 948 | `0x148b54d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 949 | `0x148b54d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 950 | `0x148b54d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 951 | `0x148b54d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 952 | `0x148b54d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 953 | `0x148b54d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 954 | `0x148b54d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 955 | `0x148b553` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffff650, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 956 | `0x148b556` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffff650, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 957 | `0x148b55a` | **CBRANCH** | `` | `(ram, 0x148b587, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 958 | `0x148b55c` | **COPY** | `(stack, 0xfffffffffffff664, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 959 | `0x148b566` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffed4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 960 | `0x148b56c` | **CALL** | `` | `(ram, 0x14889dc, 8), (unique, 0x6800, 4)` | Direct function call |
| 961 | `0x148b56c` | **INDIRECT** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x148b56c` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x148b56c` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x148b56c` | **INDIRECT** | `(stack, 0xfffffffffffff634, 4)` | `(stack, 0xfffffffffffff634, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x148b56c` | **INDIRECT** | `(stack, 0xfffffffffffff638, 4)` | `(stack, 0xfffffffffffff638, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x148b56c` | **INDIRECT** | `(stack, 0xfffffffffffff63c, 4)` | `(stack, 0xfffffffffffff63c, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x148b56c` | **INDIRECT** | `(stack, 0xfffffffffffff640, 4)` | `(stack, 0xfffffffffffff640, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x148b56c` | **INDIRECT** | `(stack, 0xfffffffffffff648, 4)` | `(stack, 0xfffffffffffff648, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x148b56c` | **INDIRECT** | `(stack, 0xfffffffffffff64c, 4)` | `(stack, 0xfffffffffffff64c, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x148b56c` | **INDIRECT** | `(stack, 0xfffffffffffff650, 4)` | `(stack, 0xfffffffffffff650, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x148b56c` | **INDIRECT** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x148b56c` | **INDIRECT** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x148b56c` | **INDIRECT** | `(stack, 0xfffffffffffff65c, 4)` | `(stack, 0xfffffffffffff65c, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 974 | `0x148b56c` | **INDIRECT** | `(stack, 0xfffffffffffff664, 4)` | `(stack, 0xfffffffffffff664, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x148b56c` | **INDIRECT** | `(stack, 0xfffffffffffff680, 4)` | `(stack, 0xfffffffffffff680, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x148b56c` | **INDIRECT** | `(stack, 0xfffffffffffff684, 2)` | `(stack, 0xfffffffffffff684, 2), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x148b56c` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x148b56c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x148b56c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x148b56c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 981 | `0x148b56c` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 982 | `0x148b56c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x148b56c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 984 | `0x148b56c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 985 | `0x148b56c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x148b56c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 987 | `0x148b577` | **CALL** | `` | `(ram, 0x14850dc, 8)` | Direct function call |
| 988 | `0x148b577` | **INDIRECT** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x148b577` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x148b577` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x148b577` | **INDIRECT** | `(stack, 0xfffffffffffff634, 4)` | `(stack, 0xfffffffffffff634, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x148b577` | **INDIRECT** | `(stack, 0xfffffffffffff638, 4)` | `(stack, 0xfffffffffffff638, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x148b577` | **INDIRECT** | `(stack, 0xfffffffffffff63c, 4)` | `(stack, 0xfffffffffffff63c, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x148b577` | **INDIRECT** | `(stack, 0xfffffffffffff640, 4)` | `(stack, 0xfffffffffffff640, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x148b577` | **INDIRECT** | `(stack, 0xfffffffffffff648, 4)` | `(stack, 0xfffffffffffff648, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x148b577` | **INDIRECT** | `(stack, 0xfffffffffffff64c, 4)` | `(stack, 0xfffffffffffff64c, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x148b577` | **INDIRECT** | `(stack, 0xfffffffffffff650, 4)` | `(stack, 0xfffffffffffff650, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x148b577` | **INDIRECT** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x148b577` | **INDIRECT** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0x148b577` | **INDIRECT** | `(stack, 0xfffffffffffff65c, 4)` | `(stack, 0xfffffffffffff65c, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0x148b577` | **INDIRECT** | `(stack, 0xfffffffffffff664, 4)` | `(stack, 0xfffffffffffff664, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0x148b577` | **INDIRECT** | `(stack, 0xfffffffffffff680, 4)` | `(stack, 0xfffffffffffff680, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x148b577` | **INDIRECT** | `(stack, 0xfffffffffffff684, 2)` | `(stack, 0xfffffffffffff684, 2), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x148b577` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x148b577` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x148b577` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 1007 | `0x148b577` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 1008 | `0x148b577` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x148b577` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x148b577` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x148b577` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x148b577` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x148b577` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1014 | `0x148b582` | **BRANCH** | `` | `(ram, 0x148b60b, 1)` | Unconditional jump to target address |
| | | | | | |
| 1015 | `0x148b587` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1016 | `0x148b58b` | **CBRANCH** | `` | `(ram, 0x148b5b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1017 | `0x148b59f` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffec0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1018 | `0x148b5a6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148b61c, 8), (unique, 0x6800, 4), (stack, 0xfffff...` | Direct function call |
| 1019 | `0x148b5a6` | **INDIRECT** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x148b5a6` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x148b5a6` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x148b5a6` | **INDIRECT** | `(stack, 0xfffffffffffff634, 4)` | `(stack, 0xfffffffffffff634, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x148b5a6` | **INDIRECT** | `(stack, 0xfffffffffffff638, 4)` | `(stack, 0xfffffffffffff638, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x148b5a6` | **INDIRECT** | `(stack, 0xfffffffffffff63c, 4)` | `(stack, 0xfffffffffffff63c, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 1025 | `0x148b5a6` | **INDIRECT** | `(stack, 0xfffffffffffff640, 4)` | `(stack, 0xfffffffffffff640, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x148b5a6` | **INDIRECT** | `(stack, 0xfffffffffffff648, 4)` | `(stack, 0xfffffffffffff648, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 1027 | `0x148b5a6` | **INDIRECT** | `(stack, 0xfffffffffffff64c, 4)` | `(stack, 0xfffffffffffff64c, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 1028 | `0x148b5a6` | **INDIRECT** | `(stack, 0xfffffffffffff650, 4)` | `(stack, 0xfffffffffffff650, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 1029 | `0x148b5a6` | **INDIRECT** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 1030 | `0x148b5a6` | **INDIRECT** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 1031 | `0x148b5a6` | **INDIRECT** | `(stack, 0xfffffffffffff65c, 4)` | `(stack, 0xfffffffffffff65c, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x148b5a6` | **INDIRECT** | `(stack, 0xfffffffffffff680, 4)` | `(stack, 0xfffffffffffff680, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 1033 | `0x148b5a6` | **INDIRECT** | `(stack, 0xfffffffffffff684, 2)` | `(stack, 0xfffffffffffff684, 2), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 1034 | `0x148b5a6` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 1035 | `0x148b5a6` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 1036 | `0x148b5a6` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 1037 | `0x148b5a6` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 1038 | `0x148b5a6` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 1039 | `0x148b5a6` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 1040 | `0x148b5a6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 1041 | `0x148b5a6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 1042 | `0x148b5a6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 1043 | `0x148b5a6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1044 | `0x148b5b1` | **BRANCH** | `` | `(ram, 0x148b5d7, 1)` | Unconditional jump to target address |
| | | | | | |
| 1045 | `0x148b5c5` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffec0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1046 | `0x148b5cc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148b7fc, 8), (unique, 0x6800, 4), (stack, 0xfffff...` | Direct function call |
| 1047 | `0x148b5cc` | **INDIRECT** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 1048 | `0x148b5cc` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 1049 | `0x148b5cc` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 1050 | `0x148b5cc` | **INDIRECT** | `(stack, 0xfffffffffffff634, 4)` | `(stack, 0xfffffffffffff634, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 1051 | `0x148b5cc` | **INDIRECT** | `(stack, 0xfffffffffffff638, 4)` | `(stack, 0xfffffffffffff638, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 1052 | `0x148b5cc` | **INDIRECT** | `(stack, 0xfffffffffffff63c, 4)` | `(stack, 0xfffffffffffff63c, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 1053 | `0x148b5cc` | **INDIRECT** | `(stack, 0xfffffffffffff640, 4)` | `(stack, 0xfffffffffffff640, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 1054 | `0x148b5cc` | **INDIRECT** | `(stack, 0xfffffffffffff648, 4)` | `(stack, 0xfffffffffffff648, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 1055 | `0x148b5cc` | **INDIRECT** | `(stack, 0xfffffffffffff64c, 4)` | `(stack, 0xfffffffffffff64c, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 1056 | `0x148b5cc` | **INDIRECT** | `(stack, 0xfffffffffffff650, 4)` | `(stack, 0xfffffffffffff650, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 1057 | `0x148b5cc` | **INDIRECT** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 1058 | `0x148b5cc` | **INDIRECT** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 1059 | `0x148b5cc` | **INDIRECT** | `(stack, 0xfffffffffffff65c, 4)` | `(stack, 0xfffffffffffff65c, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x148b5cc` | **INDIRECT** | `(stack, 0xfffffffffffff680, 4)` | `(stack, 0xfffffffffffff680, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 1061 | `0x148b5cc` | **INDIRECT** | `(stack, 0xfffffffffffff684, 2)` | `(stack, 0xfffffffffffff684, 2), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 1062 | `0x148b5cc` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 1063 | `0x148b5cc` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x148b5cc` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 1065 | `0x148b5cc` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x148b5cc` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x148b5cc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 1068 | `0x148b5cc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 1069 | `0x148b5cc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 1070 | `0x148b5cc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 1071 | `0x148b5cc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1072 | `0x148b5d7` | **MULTIEQUAL** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (ram, 0x10011038, 4)` | SSA phi-node: merge values from multiple contro... |
| 1073 | `0x148b5d7` | **MULTIEQUAL** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (ram, 0x1001103c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1074 | `0x148b5d7` | **MULTIEQUAL** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (ram, 0x10011040, 4)` | SSA phi-node: merge values from multiple contro... |
| 1075 | `0x148b5d7` | **MULTIEQUAL** | `(stack, 0xfffffffffffff634, 4)` | `(stack, 0xfffffffffffff634, 4), (stack, 0xfffffffffffff63...` | SSA phi-node: merge values from multiple contro... |
| 1076 | `0x148b5d7` | **MULTIEQUAL** | `(stack, 0xfffffffffffff638, 4)` | `(stack, 0xfffffffffffff638, 4), (stack, 0xfffffffffffff63...` | SSA phi-node: merge values from multiple contro... |
| 1077 | `0x148b5d7` | **MULTIEQUAL** | `(stack, 0xfffffffffffff63c, 4)` | `(stack, 0xfffffffffffff63c, 4), (stack, 0xfffffffffffff63...` | SSA phi-node: merge values from multiple contro... |
| 1078 | `0x148b5d7` | **MULTIEQUAL** | `(stack, 0xfffffffffffff640, 4)` | `(stack, 0xfffffffffffff640, 4), (stack, 0xfffffffffffff64...` | SSA phi-node: merge values from multiple contro... |
| 1079 | `0x148b5d7` | **MULTIEQUAL** | `(stack, 0xfffffffffffff644, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1080 | `0x148b5d7` | **MULTIEQUAL** | `(stack, 0xfffffffffffff648, 4)` | `(stack, 0xfffffffffffff648, 4), (stack, 0xfffffffffffff64...` | SSA phi-node: merge values from multiple contro... |
| 1081 | `0x148b5d7` | **MULTIEQUAL** | `(stack, 0xfffffffffffff64c, 4)` | `(stack, 0xfffffffffffff64c, 4), (stack, 0xfffffffffffff64...` | SSA phi-node: merge values from multiple contro... |
| 1082 | `0x148b5d7` | **MULTIEQUAL** | `(stack, 0xfffffffffffff650, 4)` | `(stack, 0xfffffffffffff650, 4), (stack, 0xfffffffffffff65...` | SSA phi-node: merge values from multiple contro... |
| 1083 | `0x148b5d7` | **MULTIEQUAL** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (stack, 0xfffffffffffff65...` | SSA phi-node: merge values from multiple contro... |
| 1084 | `0x148b5d7` | **MULTIEQUAL** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (stack, 0xfffffffffffff65...` | SSA phi-node: merge values from multiple contro... |
| 1085 | `0x148b5d7` | **MULTIEQUAL** | `(stack, 0xfffffffffffff65c, 4)` | `(stack, 0xfffffffffffff65c, 4), (stack, 0xfffffffffffff65...` | SSA phi-node: merge values from multiple contro... |
| 1086 | `0x148b5d7` | **MULTIEQUAL** | `(stack, 0xfffffffffffff680, 4)` | `(stack, 0xfffffffffffff680, 4), (stack, 0xfffffffffffff68...` | SSA phi-node: merge values from multiple contro... |
| 1087 | `0x148b5d7` | **MULTIEQUAL** | `(stack, 0xfffffffffffff684, 2)` | `(stack, 0xfffffffffffff684, 2), (stack, 0xfffffffffffff68...` | SSA phi-node: merge values from multiple contro... |
| 1088 | `0x148b5d7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 1089 | `0x148b5d7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1090 | `0x148b5d7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1091 | `0x148b5d7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1092 | `0x148b5d7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 1093 | `0x148b5d7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1094 | `0x148b5d7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1095 | `0x148b5d7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1096 | `0x148b5d7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1097 | `0x148b5dd` | **COPY** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffff644, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1098 | `0x148b5e9` | **COPY** | `(stack, 0xfffffffffffff660, 4)` | `(stack, 0xfffffffffffff644, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1099 | `0x148b5ef` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffed4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1100 | `0x148b5f5` | **CALL** | `` | `(ram, 0x14889dc, 8), (unique, 0x6800, 4)` | Direct function call |
| 1101 | `0x148b5f5` | **INDIRECT** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 1102 | `0x148b5f5` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 1103 | `0x148b5f5` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 1104 | `0x148b5f5` | **INDIRECT** | `(stack, 0xfffffffffffff634, 4)` | `(stack, 0xfffffffffffff634, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 1105 | `0x148b5f5` | **INDIRECT** | `(stack, 0xfffffffffffff638, 4)` | `(stack, 0xfffffffffffff638, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 1106 | `0x148b5f5` | **INDIRECT** | `(stack, 0xfffffffffffff63c, 4)` | `(stack, 0xfffffffffffff63c, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 1107 | `0x148b5f5` | **INDIRECT** | `(stack, 0xfffffffffffff640, 4)` | `(stack, 0xfffffffffffff640, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 1108 | `0x148b5f5` | **INDIRECT** | `(stack, 0xfffffffffffff644, 4)` | `(stack, 0xfffffffffffff644, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 1109 | `0x148b5f5` | **INDIRECT** | `(stack, 0xfffffffffffff648, 4)` | `(stack, 0xfffffffffffff648, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 1110 | `0x148b5f5` | **INDIRECT** | `(stack, 0xfffffffffffff64c, 4)` | `(stack, 0xfffffffffffff64c, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 1111 | `0x148b5f5` | **INDIRECT** | `(stack, 0xfffffffffffff650, 4)` | `(stack, 0xfffffffffffff650, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 1112 | `0x148b5f5` | **INDIRECT** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 1113 | `0x148b5f5` | **INDIRECT** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 1114 | `0x148b5f5` | **INDIRECT** | `(stack, 0xfffffffffffff65c, 4)` | `(stack, 0xfffffffffffff65c, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 1115 | `0x148b5f5` | **INDIRECT** | `(stack, 0xfffffffffffff660, 4)` | `(stack, 0xfffffffffffff660, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 1116 | `0x148b5f5` | **INDIRECT** | `(stack, 0xfffffffffffff680, 4)` | `(stack, 0xfffffffffffff680, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 1117 | `0x148b5f5` | **INDIRECT** | `(stack, 0xfffffffffffff684, 2)` | `(stack, 0xfffffffffffff684, 2), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 1118 | `0x148b5f5` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 1119 | `0x148b5f5` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 1120 | `0x148b5f5` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 1121 | `0x148b5f5` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 1122 | `0x148b5f5` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 1123 | `0x148b5f5` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 1124 | `0x148b5f5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 1125 | `0x148b5f5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 1126 | `0x148b5f5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 1127 | `0x148b5f5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1128 | `0x148b600` | **CALL** | `` | `(ram, 0x14850dc, 8)` | Direct function call |
| 1129 | `0x148b600` | **INDIRECT** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 1130 | `0x148b600` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x148b600` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 1132 | `0x148b600` | **INDIRECT** | `(stack, 0xfffffffffffff634, 4)` | `(stack, 0xfffffffffffff634, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 1133 | `0x148b600` | **INDIRECT** | `(stack, 0xfffffffffffff638, 4)` | `(stack, 0xfffffffffffff638, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 1134 | `0x148b600` | **INDIRECT** | `(stack, 0xfffffffffffff63c, 4)` | `(stack, 0xfffffffffffff63c, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 1135 | `0x148b600` | **INDIRECT** | `(stack, 0xfffffffffffff640, 4)` | `(stack, 0xfffffffffffff640, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 1136 | `0x148b600` | **INDIRECT** | `(stack, 0xfffffffffffff644, 4)` | `(stack, 0xfffffffffffff644, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 1137 | `0x148b600` | **INDIRECT** | `(stack, 0xfffffffffffff648, 4)` | `(stack, 0xfffffffffffff648, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 1138 | `0x148b600` | **INDIRECT** | `(stack, 0xfffffffffffff64c, 4)` | `(stack, 0xfffffffffffff64c, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 1139 | `0x148b600` | **INDIRECT** | `(stack, 0xfffffffffffff650, 4)` | `(stack, 0xfffffffffffff650, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 1140 | `0x148b600` | **INDIRECT** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 1141 | `0x148b600` | **INDIRECT** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 1142 | `0x148b600` | **INDIRECT** | `(stack, 0xfffffffffffff65c, 4)` | `(stack, 0xfffffffffffff65c, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 1143 | `0x148b600` | **INDIRECT** | `(stack, 0xfffffffffffff660, 4)` | `(stack, 0xfffffffffffff660, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 1144 | `0x148b600` | **INDIRECT** | `(stack, 0xfffffffffffff680, 4)` | `(stack, 0xfffffffffffff680, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 1145 | `0x148b600` | **INDIRECT** | `(stack, 0xfffffffffffff684, 2)` | `(stack, 0xfffffffffffff684, 2), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 1146 | `0x148b600` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 1147 | `0x148b600` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 1148 | `0x148b600` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 1149 | `0x148b600` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 1150 | `0x148b600` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 1151 | `0x148b600` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 1152 | `0x148b600` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 1153 | `0x148b600` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 1154 | `0x148b600` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 1155 | `0x148b600` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1156 | `0x148b605` | **COPY** | `(unique, 0x1000036c, 4)` | `(stack, 0xfffffffffffff660, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1157 | `0x148b60b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffff664, 4), (unique, 0x1000036c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1158 | `0x148b60b` | **MULTIEQUAL** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (ram, 0x10011038, 4)` | SSA phi-node: merge values from multiple contro... |
| 1159 | `0x148b60b` | **MULTIEQUAL** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (ram, 0x1001103c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1160 | `0x148b60b` | **MULTIEQUAL** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (ram, 0x10011040, 4)` | SSA phi-node: merge values from multiple contro... |
| 1161 | `0x148b60b` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffff668, 4)` | Direct copy/assignment of a value |
| 1162 | `0x148b60b` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffff66c, 4)` | Direct copy/assignment of a value |
| 1163 | `0x148b60b` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffff670, 4)` | Direct copy/assignment of a value |
| 1164 | `0x148b60b` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffff674, 4)` | Direct copy/assignment of a value |
| 1165 | `0x148b60b` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffff678, 4)` | Direct copy/assignment of a value |
| 1166 | `0x148b60b` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffff67c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1167 | `0x148b614` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1168 | `0x148b614` | **COPY** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4)` | Direct copy/assignment of a value |
| 1169 | `0x148b614` | **COPY** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4)` | Direct copy/assignment of a value |
| 1170 | `0x148b614` | **COPY** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4)` | Direct copy/assignment of a value |
| 1171 | `0x148b614` | **COPY** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4)` | Direct copy/assignment of a value |
| 1172 | `0x148b614` | **COPY** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4)` | Direct copy/assignment of a value |
| 1173 | `0x148b614` | **COPY** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4)` | Direct copy/assignment of a value |
| 1174 | `0x148b614` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1175 | `0x148b614` | **COPY** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4)` | Direct copy/assignment of a value |
| 1176 | `0x148b614` | **COPY** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4)` | Direct copy/assignment of a value |
| 1177 | `0x148b614` | **COPY** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4)` | Direct copy/assignment of a value |
| 1178 | `0x148b614` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1179 | `0x148b614` | **COPY** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4)` | Direct copy/assignment of a value |
| 1180 | `0x148b614` | **COPY** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4)` | Direct copy/assignment of a value |
| 1181 | `0x148b614` | **COPY** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4)` | Direct copy/assignment of a value |
| 1182 | `0x148b614` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1183 | `0x148b614` | **COPY** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4)` | Direct copy/assignment of a value |
| 1184 | `0x148b614` | **COPY** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4)` | Direct copy/assignment of a value |
| 1185 | `0x148b614` | **COPY** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4)` | Direct copy/assignment of a value |
| 1186 | `0x148b614` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1187 | `0x148b614` | **COPY** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4)` | Direct copy/assignment of a value |
| 1188 | `0x148b614` | **COPY** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4)` | Direct copy/assignment of a value |
| 1189 | `0x148b614` | **COPY** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4)` | Direct copy/assignment of a value |
| 1190 | `0x148b614` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1191 | `0x148b614` | **COPY** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4)` | Direct copy/assignment of a value |
| 1192 | `0x148b614` | **COPY** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4)` | Direct copy/assignment of a value |
| 1193 | `0x148b614` | **COPY** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4)` | Direct copy/assignment of a value |
| 1194 | `0x148b614` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_MULT** | Integer multiplication |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_LEFT** | Left bit shift |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |