_Part 2 of 4_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 820 | `0x813ce7` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 821 | `0x813ce7` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 822 | `0x813ce7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 823 | `0x813ce7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 824 | `0x813ce7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 825 | `0x813ce7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 826 | `0x813ce7` | **COPY** | `(unique, 0x100008e3, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 827 | `0x813ceb` | **INT_ADD** | `(unique, 0x10000953, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8, 4)` | Integer addition |
| 828 | `0x813ceb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 829 | `0x813ceb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000953, 4)` | Type cast without changing bit representation |
| | | | | | |
| 830 | `0x813cee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 831 | `0x813cf0` | **CBRANCH** | `` | `(ram, 0x813d1d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 832 | `0x813cf2` | **CALL** | `` | `(ram, 0x7fc200, 8)` | Direct function call |
| 833 | `0x813cf2` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x813cf2` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x813cf2` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x813cf2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x813cf2` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x813cf2` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x813cf2` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x813cf2` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x813cf2` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x813cf2` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x813cf2` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x813cf2` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x813cf2` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x813cf2` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x813cf2` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x813cf2` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x813cf2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x813cf2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x813cf2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x813cf2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 853 | `0x813cf7` | **INT_ADD** | `(unique, 0x10000967, 4)` | `(unique, 0x100008d7, 4), (const, 0x20, 4)` | Integer addition |
| 854 | `0x813cf7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 855 | `0x813cf7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000967, 4)` | Type cast without changing bit representation |
| | | | | | |
| 856 | `0x813d00` | **INT_ADD** | `(unique, 0x1000096b, 4)` | `(unique, 0x100008d7, 4), (const, 0x1c, 4)` | Integer addition |
| 857 | `0x813d00` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 858 | `0x813d00` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000096b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 859 | `0x813d04` | **INT_ADD** | `(unique, 0x1000096f, 4)` | `(unique, 0x100008d7, 4), (const, 0x18, 4)` | Integer addition |
| 860 | `0x813d04` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 861 | `0x813d04` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000096f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 862 | `0x813d07` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 863 | `0x813d0a` | **INT_ADD** | `(unique, 0x10000973, 4)` | `(unique, 0x100008d7, 4), (const, 0x14, 4)` | Integer addition |
| 864 | `0x813d0a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 865 | `0x813d0a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000973, 4)` | Type cast without changing bit representation |
| | | | | | |
| 866 | `0x813d10` | **INT_ADD** | `(unique, 0x10000977, 4)` | `(unique, 0x100008e3, 4), (const, 0xc, 4)` | Integer addition |
| 867 | `0x813d10` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 868 | `0x813d10` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000977, 4)` | Type cast without changing bit representation |
| | | | | | |
| 869 | `0x813d15` | **INT_ADD** | `(unique, 0x1000097b, 4)` | `(unique, 0x17200, 4), (const, 0x148, 4)` | Integer addition |
| 870 | `0x813d15` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 871 | `0x813d15` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (unique, 0x1720...` | Indirect (virtual/computed) function call |
| 872 | `0x813d15` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x813d15` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x813d15` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x813d15` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x813d15` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x813d15` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x813d15` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x813d15` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x813d15` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x813d15` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x813d15` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x813d15` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x813d15` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x813d15` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x813d15` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x813d15` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x813d15` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x813d15` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x813d15` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x813d15` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x813d15` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000097b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 893 | `0x813d1b` | **BRANCH** | `` | `(ram, 0x813d3c, 1)` | Unconditional jump to target address |
| | | | | | |
| 894 | `0x813d1d` | **CALL** | `` | `(ram, 0x7fc200, 8)` | Direct function call |
| 895 | `0x813d1d` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x813d1d` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x813d1d` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x813d1d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x813d1d` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x813d1d` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x813d1d` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x813d1d` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x813d1d` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x813d1d` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x813d1d` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x813d1d` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x813d1d` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x813d1d` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x813d1d` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x813d1d` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x813d1d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x813d1d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x813d1d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x813d1d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 915 | `0x813d22` | **INT_ADD** | `(unique, 0x10000957, 4)` | `(unique, 0x100008d7, 4), (const, 0x20, 4)` | Integer addition |
| 916 | `0x813d22` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 917 | `0x813d22` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000957, 4)` | Type cast without changing bit representation |
| | | | | | |
| 918 | `0x813d2b` | **INT_ADD** | `(unique, 0x1000095b, 4)` | `(unique, 0x100008d7, 4), (const, 0x14, 4)` | Integer addition |
| 919 | `0x813d2b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 920 | `0x813d2b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000095b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 921 | `0x813d2e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 922 | `0x813d31` | **INT_ADD** | `(unique, 0x1000095f, 4)` | `(unique, 0x100008e3, 4), (const, 0xc, 4)` | Integer addition |
| 923 | `0x813d31` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 924 | `0x813d31` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000095f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 925 | `0x813d36` | **INT_ADD** | `(unique, 0x10000963, 4)` | `(unique, 0x17200, 4), (const, 0x144, 4)` | Integer addition |
| 926 | `0x813d36` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 927 | `0x813d36` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (unique, 0x1720...` | Indirect (virtual/computed) function call |
| 928 | `0x813d36` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x813d36` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x813d36` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x813d36` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x813d36` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 933 | `0x813d36` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x813d36` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x813d36` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x813d36` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x813d36` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x813d36` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x813d36` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x813d36` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0x813d36` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x813d36` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x813d36` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x813d36` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x813d36` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x813d36` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 947 | `0x813d36` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x813d36` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000963, 4)` | Type cast without changing bit representation |
| | | | | | |
| 949 | `0x813d3c` | **MULTIEQUAL** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (ram, 0x8e2448, 4)` | SSA phi-node: merge values from multiple contro... |
| 950 | `0x813d3c` | **MULTIEQUAL** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (ram, 0x8e244c, 4)` | SSA phi-node: merge values from multiple contro... |
| 951 | `0x813d3c` | **MULTIEQUAL** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (ram, 0x8e29c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 952 | `0x813d3c` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 953 | `0x813d3c` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 954 | `0x813d3c` | **MULTIEQUAL** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4)` | SSA phi-node: merge values from multiple contro... |
| 955 | `0x813d3c` | **MULTIEQUAL** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (ram, 0xc9ab98, 4)` | SSA phi-node: merge values from multiple contro... |
| 956 | `0x813d3c` | **MULTIEQUAL** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (ram, 0xc9ab9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 957 | `0x813d3c` | **MULTIEQUAL** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (ram, 0xc9abb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 958 | `0x813d3c` | **MULTIEQUAL** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (ram, 0xc9abb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 959 | `0x813d3c` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 960 | `0x813d3c` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 961 | `0x813d3c` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 962 | `0x813d3c` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 963 | `0x813d3c` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 964 | `0x813d3c` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 965 | `0x813d3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 966 | `0x813d3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 967 | `0x813d3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 968 | `0x813d3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 969 | `0x813d40` | **CALL** | `` | `(ram, 0x7fde70, 8), (const, 0x0, 4), (const, 0x1, 4)` | Direct function call |
| 970 | `0x813d40` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x813d40` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x813d40` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x813d40` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 974 | `0x813d40` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x813d40` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x813d40` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x813d40` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x813d40` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x813d40` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x813d40` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 981 | `0x813d40` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 982 | `0x813d40` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x813d40` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 984 | `0x813d40` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 985 | `0x813d40` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x813d40` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x813d40` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x813d40` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x813d40` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 990 | `0x813d4b` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x1, 4), (const, 0x18, 4), (c...` | Direct function call |
| 991 | `0x813d4b` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x813d4b` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x813d4b` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x813d4b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x813d4b` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x813d4b` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x813d4b` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x813d4b` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x813d4b` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0x813d4b` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0x813d4b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0x813d4b` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x813d4b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x813d4b` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x813d4b` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x813d4b` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 1007 | `0x813d4b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 1008 | `0x813d4b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x813d4b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x813d4b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1011 | `0x813d56` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x1, 4), (const, 0xb, 4), (co...` | Direct function call |
| 1012 | `0x813d56` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x813d56` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x813d56` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x813d56` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x813d56` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x813d56` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x813d56` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x813d56` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x813d56` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x813d56` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x813d56` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x813d56` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x813d56` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 1025 | `0x813d56` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x813d56` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 1027 | `0x813d56` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 1028 | `0x813d56` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 1029 | `0x813d56` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 1030 | `0x813d56` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 1031 | `0x813d56` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1032 | `0x813d65` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1033 | `0x813d65` | **COPY** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4)` | Direct copy/assignment of a value |
| 1034 | `0x813d65` | **COPY** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4)` | Direct copy/assignment of a value |
| 1035 | `0x813d65` | **COPY** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4)` | Direct copy/assignment of a value |
| 1036 | `0x813d65` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 1037 | `0x813d65` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 1038 | `0x813d65` | **COPY** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4)` | Direct copy/assignment of a value |
| 1039 | `0x813d65` | **COPY** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4)` | Direct copy/assignment of a value |
| 1040 | `0x813d65` | **COPY** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4)` | Direct copy/assignment of a value |
| 1041 | `0x813d65` | **COPY** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4)` | Direct copy/assignment of a value |
| 1042 | `0x813d65` | **COPY** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1043 | `0x813d66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 1044 | `0x813d71` | **CALL** | `` | `(ram, 0x814270, 8), (stack, 0x8, 4), (const, 0x0, 4), (un...` | Direct function call |
| 1045 | `0x813d71` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 1046 | `0x813d71` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 1047 | `0x813d71` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 1048 | `0x813d71` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 1049 | `0x813d71` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 1050 | `0x813d71` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 1051 | `0x813d71` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 1052 | `0x813d71` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 1053 | `0x813d71` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 1054 | `0x813d71` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 1055 | `0x813d71` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 1056 | `0x813d71` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 1057 | `0x813d71` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 1058 | `0x813d71` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 1059 | `0x813d71` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x813d71` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 1061 | `0x813d71` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 1062 | `0x813d71` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 1063 | `0x813d71` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x813d71` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1065 | `0x813d84` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e244c, 4), (ram, 0xc9ab9c, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1066 | `0x813d86` | **CBRANCH** | `` | `(ram, 0x813d9d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1067 | `0x813d8e` | **COPY** | `(ram, 0x8e244c, 4)` | `(ram, 0xc9ab9c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1068 | `0x813d95` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 1069 | `0x813d97` | **INT_ADD** | `(unique, 0x1000097f, 4)` | `(unique, 0x17200, 4), (const, 0x1ac, 4)` | Integer addition |
| 1070 | `0x813d97` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1071 | `0x813d97` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (ram, 0xc9ab9c, 4)` | Indirect (virtual/computed) function call |
| 1072 | `0x813d97` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 1073 | `0x813d97` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 1074 | `0x813d97` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 1075 | `0x813d97` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 1076 | `0x813d97` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 1077 | `0x813d97` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 1078 | `0x813d97` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 1079 | `0x813d97` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 1080 | `0x813d97` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 1081 | `0x813d97` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 1082 | `0x813d97` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 1083 | `0x813d97` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 1084 | `0x813d97` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 1085 | `0x813d97` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 1086 | `0x813d97` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 1087 | `0x813d97` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 1088 | `0x813d97` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 1089 | `0x813d97` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 1090 | `0x813d97` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 1091 | `0x813d97` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 1092 | `0x813d97` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000097f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1093 | `0x813d9d` | **MULTIEQUAL** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (ram, 0x8e2448, 4)` | SSA phi-node: merge values from multiple contro... |
| 1094 | `0x813d9d` | **MULTIEQUAL** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (ram, 0x8e244c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1095 | `0x813d9d` | **MULTIEQUAL** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (ram, 0x8e29c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1096 | `0x813d9d` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1097 | `0x813d9d` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 1098 | `0x813d9d` | **MULTIEQUAL** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4)` | SSA phi-node: merge values from multiple contro... |
| 1099 | `0x813d9d` | **MULTIEQUAL** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (ram, 0xc9ab98, 4)` | SSA phi-node: merge values from multiple contro... |
| 1100 | `0x813d9d` | **MULTIEQUAL** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (ram, 0xc9ab9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1101 | `0x813d9d` | **MULTIEQUAL** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (ram, 0xc9abb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1102 | `0x813d9d` | **MULTIEQUAL** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (ram, 0xc9abb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1103 | `0x813d9d` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1104 | `0x813d9d` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1105 | `0x813d9d` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1106 | `0x813d9d` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 1107 | `0x813d9d` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1108 | `0x813d9d` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1109 | `0x813d9d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1110 | `0x813d9d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1111 | `0x813d9d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1112 | `0x813d9d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1113 | `0x813d9d` | **COPY** | `(unique, 0x100008e7, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1114 | `0x813da1` | **INT_ADD** | `(unique, 0x10000983, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8, 4)` | Integer addition |
| 1115 | `0x813da1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1116 | `0x813da1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000983, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1117 | `0x813da4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1118 | `0x813da6` | **CBRANCH** | `` | `(ram, 0x813dd3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1119 | `0x813da8` | **CALL** | `` | `(ram, 0x7fc200, 8)` | Direct function call |
| 1120 | `0x813da8` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 1121 | `0x813da8` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 1122 | `0x813da8` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 1123 | `0x813da8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 1124 | `0x813da8` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 1125 | `0x813da8` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 1126 | `0x813da8` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 1127 | `0x813da8` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 1128 | `0x813da8` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 1129 | `0x813da8` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 1130 | `0x813da8` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x813da8` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 1132 | `0x813da8` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 1133 | `0x813da8` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 1134 | `0x813da8` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 1135 | `0x813da8` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 1136 | `0x813da8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 1137 | `0x813da8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 1138 | `0x813da8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 1139 | `0x813da8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1140 | `0x813dad` | **INT_ADD** | `(unique, 0x10000997, 4)` | `(unique, 0x100008d7, 4), (const, 0x20, 4)` | Integer addition |
| 1141 | `0x813dad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1142 | `0x813dad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000997, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1143 | `0x813db6` | **INT_ADD** | `(unique, 0x1000099b, 4)` | `(unique, 0x100008d7, 4), (const, 0x1c, 4)` | Integer addition |
| 1144 | `0x813db6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1145 | `0x813db6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000099b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1146 | `0x813dba` | **INT_ADD** | `(unique, 0x1000099f, 4)` | `(unique, 0x100008d7, 4), (const, 0x18, 4)` | Integer addition |
| 1147 | `0x813dba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1148 | `0x813dba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000099f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1149 | `0x813dbd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 1150 | `0x813dc0` | **INT_ADD** | `(unique, 0x100009a3, 4)` | `(unique, 0x100008d7, 4), (const, 0x14, 4)` | Integer addition |
| 1151 | `0x813dc0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1152 | `0x813dc0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1153 | `0x813dc6` | **INT_ADD** | `(unique, 0x100009a7, 4)` | `(unique, 0x100008e7, 4), (const, 0xc, 4)` | Integer addition |
| 1154 | `0x813dc6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1155 | `0x813dc6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1156 | `0x813dcb` | **INT_ADD** | `(unique, 0x100009ab, 4)` | `(unique, 0x17200, 4), (const, 0x148, 4)` | Integer addition |
| 1157 | `0x813dcb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1158 | `0x813dcb` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (unique, 0x1720...` | Indirect (virtual/computed) function call |
| 1159 | `0x813dcb` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 1160 | `0x813dcb` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 1161 | `0x813dcb` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 1162 | `0x813dcb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 1163 | `0x813dcb` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 1164 | `0x813dcb` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 1165 | `0x813dcb` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 1166 | `0x813dcb` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 1167 | `0x813dcb` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 1168 | `0x813dcb` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 1169 | `0x813dcb` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 1170 | `0x813dcb` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 1171 | `0x813dcb` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 1172 | `0x813dcb` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 1173 | `0x813dcb` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 1174 | `0x813dcb` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 1175 | `0x813dcb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 1176 | `0x813dcb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 1177 | `0x813dcb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 1178 | `0x813dcb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 1179 | `0x813dcb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1180 | `0x813dd1` | **BRANCH** | `` | `(ram, 0x813df2, 1)` | Unconditional jump to target address |
| | | | | | |
| 1181 | `0x813dd3` | **CALL** | `` | `(ram, 0x7fc200, 8)` | Direct function call |
| 1182 | `0x813dd3` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 1183 | `0x813dd3` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 1184 | `0x813dd3` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 1185 | `0x813dd3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 1186 | `0x813dd3` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 1187 | `0x813dd3` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 1188 | `0x813dd3` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 1189 | `0x813dd3` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 1190 | `0x813dd3` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 1191 | `0x813dd3` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 1192 | `0x813dd3` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 1193 | `0x813dd3` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 1194 | `0x813dd3` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 1195 | `0x813dd3` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 1196 | `0x813dd3` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 1197 | `0x813dd3` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 1198 | `0x813dd3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 1199 | `0x813dd3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 1200 | `0x813dd3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 1201 | `0x813dd3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1202 | `0x813dd8` | **INT_ADD** | `(unique, 0x10000987, 4)` | `(unique, 0x100008d7, 4), (const, 0x20, 4)` | Integer addition |
| 1203 | `0x813dd8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1204 | `0x813dd8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000987, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1205 | `0x813de1` | **INT_ADD** | `(unique, 0x1000098b, 4)` | `(unique, 0x100008d7, 4), (const, 0x14, 4)` | Integer addition |
| 1206 | `0x813de1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1207 | `0x813de1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000098b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1208 | `0x813de4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 1209 | `0x813de7` | **INT_ADD** | `(unique, 0x1000098f, 4)` | `(unique, 0x100008e7, 4), (const, 0xc, 4)` | Integer addition |
| 1210 | `0x813de7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1211 | `0x813de7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000098f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1212 | `0x813dec` | **INT_ADD** | `(unique, 0x10000993, 4)` | `(unique, 0x17200, 4), (const, 0x144, 4)` | Integer addition |
| 1213 | `0x813dec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1214 | `0x813dec` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (unique, 0x1720...` | Indirect (virtual/computed) function call |
| 1215 | `0x813dec` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1216 | `0x813dec` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1217 | `0x813dec` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1218 | `0x813dec` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1219 | `0x813dec` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1220 | `0x813dec` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1221 | `0x813dec` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1222 | `0x813dec` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1223 | `0x813dec` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1224 | `0x813dec` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1225 | `0x813dec` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1226 | `0x813dec` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1227 | `0x813dec` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1228 | `0x813dec` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1229 | `0x813dec` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1230 | `0x813dec` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1231 | `0x813dec` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1232 | `0x813dec` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1233 | `0x813dec` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1234 | `0x813dec` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1235 | `0x813dec` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000993, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1236 | `0x813df2` | **MULTIEQUAL** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (ram, 0x8e2448, 4)` | SSA phi-node: merge values from multiple contro... |
| 1237 | `0x813df2` | **MULTIEQUAL** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (ram, 0x8e244c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1238 | `0x813df2` | **MULTIEQUAL** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (ram, 0x8e29c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1239 | `0x813df2` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1240 | `0x813df2` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 1241 | `0x813df2` | **MULTIEQUAL** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4)` | SSA phi-node: merge values from multiple contro... |
| 1242 | `0x813df2` | **MULTIEQUAL** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (ram, 0xc9ab98, 4)` | SSA phi-node: merge values from multiple contro... |
| 1243 | `0x813df2` | **MULTIEQUAL** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (ram, 0xc9ab9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1244 | `0x813df2` | **MULTIEQUAL** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (ram, 0xc9abb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1245 | `0x813df2` | **MULTIEQUAL** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (ram, 0xc9abb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1246 | `0x813df2` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1247 | `0x813df2` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1248 | `0x813df2` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1249 | `0x813df2` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 1250 | `0x813df2` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1251 | `0x813df2` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1252 | `0x813df2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1253 | `0x813df2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1254 | `0x813df2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1255 | `0x813df2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1256 | `0x813df6` | **CALL** | `` | `(ram, 0x7fde70, 8), (const, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 1257 | `0x813df6` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 1258 | `0x813df6` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 1259 | `0x813df6` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 1260 | `0x813df6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 1261 | `0x813df6` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 1262 | `0x813df6` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 1263 | `0x813df6` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 1264 | `0x813df6` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 1265 | `0x813df6` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 1266 | `0x813df6` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 1267 | `0x813df6` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 1268 | `0x813df6` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 1269 | `0x813df6` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 1270 | `0x813df6` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 1271 | `0x813df6` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 1272 | `0x813df6` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 1273 | `0x813df6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 1274 | `0x813df6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 1275 | `0x813df6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 1276 | `0x813df6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1277 | `0x813e01` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4), (const, 0x18, 4), (c...` | Direct function call |
| 1278 | `0x813e01` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 1279 | `0x813e01` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 1280 | `0x813e01` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 1281 | `0x813e01` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 1282 | `0x813e01` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 1283 | `0x813e01` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 1284 | `0x813e01` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 1285 | `0x813e01` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 1286 | `0x813e01` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 1287 | `0x813e01` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 1288 | `0x813e01` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 1289 | `0x813e01` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 1290 | `0x813e01` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 1291 | `0x813e01` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 1292 | `0x813e01` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 1293 | `0x813e01` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 1294 | `0x813e01` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 1295 | `0x813e01` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 1296 | `0x813e01` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 1297 | `0x813e01` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1298 | `0x813e0c` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4), (const, 0xb, 4), (co...` | Direct function call |
| 1299 | `0x813e0c` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 1300 | `0x813e0c` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 1301 | `0x813e0c` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 1302 | `0x813e0c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 1303 | `0x813e0c` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 1304 | `0x813e0c` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 1305 | `0x813e0c` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 1306 | `0x813e0c` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 1307 | `0x813e0c` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 1308 | `0x813e0c` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 1309 | `0x813e0c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 1310 | `0x813e0c` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 1311 | `0x813e0c` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 1312 | `0x813e0c` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 1313 | `0x813e0c` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 1314 | `0x813e0c` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 1315 | `0x813e0c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 1316 | `0x813e0c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 1317 | `0x813e0c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 1318 | `0x813e0c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1319 | `0x813e1b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1320 | `0x813e1b` | **COPY** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4)` | Direct copy/assignment of a value |
| 1321 | `0x813e1b` | **COPY** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4)` | Direct copy/assignment of a value |
| 1322 | `0x813e1b` | **COPY** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4)` | Direct copy/assignment of a value |
| 1323 | `0x813e1b` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 1324 | `0x813e1b` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 1325 | `0x813e1b` | **COPY** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4)` | Direct copy/assignment of a value |
| 1326 | `0x813e1b` | **COPY** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4)` | Direct copy/assignment of a value |
| 1327 | `0x813e1b` | **COPY** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4)` | Direct copy/assignment of a value |
| 1328 | `0x813e1b` | **COPY** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4)` | Direct copy/assignment of a value |
| 1329 | `0x813e1b` | **COPY** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1330 | `0x813e1c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0xff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1331 | `0x813e22` | **CBRANCH** | `` | `(ram, 0x813ec4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1332 | `0x813e28` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1333 | `0x813e2c` | **CBRANCH** | `` | `(ram, 0x813ec4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1334 | `0x813e32` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 1335 | `0x813e3c` | **CALL** | `` | `(ram, 0x814270, 8), (stack, 0x18, 4), (const, 0x0, 4), (u...` | Direct function call |
| 1336 | `0x813e3c` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified thro... |
| 1337 | `0x813e3c` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified thro... |
| 1338 | `0x813e3c` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified thro... |
| 1339 | `0x813e3c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified thro... |
| 1340 | `0x813e3c` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified thro... |
| 1341 | `0x813e3c` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified thro... |
| 1342 | `0x813e3c` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified thro... |
| 1343 | `0x813e3c` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified thro... |
| 1344 | `0x813e3c` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified thro... |
| 1345 | `0x813e3c` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified thro... |
| 1346 | `0x813e3c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified thro... |
| 1347 | `0x813e3c` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified thro... |
| 1348 | `0x813e3c` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified thro... |
| 1349 | `0x813e3c` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified thro... |
| 1350 | `0x813e3c` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified thro... |
| 1351 | `0x813e3c` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1352 | `0x813e46` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4), (const, 0x1, 4), (co...` | Direct function call |
| 1353 | `0x813e46` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x820, 4)` | Indirect effect: value implicitly modified thro... |
| 1354 | `0x813e46` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x820, 4)` | Indirect effect: value implicitly modified thro... |
| 1355 | `0x813e46` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x820, 4)` | Indirect effect: value implicitly modified thro... |
| 1356 | `0x813e46` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x820, 4)` | Indirect effect: value implicitly modified thro... |
| 1357 | `0x813e46` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x820, 4)` | Indirect effect: value implicitly modified thro... |
| 1358 | `0x813e46` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x820, 4)` | Indirect effect: value implicitly modified thro... |
| 1359 | `0x813e46` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x820, 4)` | Indirect effect: value implicitly modified thro... |
| 1360 | `0x813e46` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x820, 4)` | Indirect effect: value implicitly modified thro... |
| 1361 | `0x813e46` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x820, 4)` | Indirect effect: value implicitly modified thro... |
| 1362 | `0x813e46` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x820, 4)` | Indirect effect: value implicitly modified thro... |
| 1363 | `0x813e46` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x820, 4)` | Indirect effect: value implicitly modified thro... |
| 1364 | `0x813e46` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x820, 4)` | Indirect effect: value implicitly modified thro... |
| 1365 | `0x813e46` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x820, 4)` | Indirect effect: value implicitly modified thro... |
| 1366 | `0x813e46` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x820, 4)` | Indirect effect: value implicitly modified thro... |
| 1367 | `0x813e46` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x820, 4)` | Indirect effect: value implicitly modified thro... |
| 1368 | `0x813e46` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x820, 4)` | Indirect effect: value implicitly modified thro... |
| 1369 | `0x813e46` | **COPY** | `(unique, 0x100008cf, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1370 | `0x813e52` | **INT_ADD** | `(unique, 0x100009b3, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1371 | `0x813e52` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1372 | `0x813e52` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1373 | `0x813e52` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1374 | `0x813e55` | **CBRANCH** | `` | `(ram, 0x813e81, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1375 | `0x813e57` | **CALL** | `` | `(ram, 0x7fc200, 8)` | Direct function call |
| 1376 | `0x813e57` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x83c, 4)` | Indirect effect: value implicitly modified thro... |
| 1377 | `0x813e57` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x83c, 4)` | Indirect effect: value implicitly modified thro... |
| 1378 | `0x813e57` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x83c, 4)` | Indirect effect: value implicitly modified thro... |
| 1379 | `0x813e57` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x83c, 4)` | Indirect effect: value implicitly modified thro... |
| 1380 | `0x813e57` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x83c, 4)` | Indirect effect: value implicitly modified thro... |
| 1381 | `0x813e57` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x83c, 4)` | Indirect effect: value implicitly modified thro... |
| 1382 | `0x813e57` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x83c, 4)` | Indirect effect: value implicitly modified thro... |
| 1383 | `0x813e57` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x83c, 4)` | Indirect effect: value implicitly modified thro... |
| 1384 | `0x813e57` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x83c, 4)` | Indirect effect: value implicitly modified thro... |
| 1385 | `0x813e57` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x83c, 4)` | Indirect effect: value implicitly modified thro... |
| 1386 | `0x813e57` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x83c, 4)` | Indirect effect: value implicitly modified thro... |
| 1387 | `0x813e57` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x83c, 4)` | Indirect effect: value implicitly modified thro... |
| 1388 | `0x813e57` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x83c, 4)` | Indirect effect: value implicitly modified thro... |
| 1389 | `0x813e57` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x83c, 4)` | Indirect effect: value implicitly modified thro... |
| 1390 | `0x813e57` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x83c, 4)` | Indirect effect: value implicitly modified thro... |
| 1391 | `0x813e57` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x83c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1392 | `0x813e5c` | **INT_ADD** | `(unique, 0x100009c7, 4)` | `(unique, 0x100008d7, 4), (const, 0x20, 4)` | Integer addition |
| 1393 | `0x813e5c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1394 | `0x813e5c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1395 | `0x813e65` | **INT_ADD** | `(unique, 0x100009cb, 4)` | `(unique, 0x100008d7, 4), (const, 0x1c, 4)` | Integer addition |
| 1396 | `0x813e65` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1397 | `0x813e65` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1398 | `0x813e69` | **INT_ADD** | `(unique, 0x100009cf, 4)` | `(unique, 0x100008d7, 4), (const, 0x18, 4)` | Integer addition |
| 1399 | `0x813e69` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1400 | `0x813e69` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1401 | `0x813e6c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 1402 | `0x813e6f` | **INT_ADD** | `(unique, 0x100009d3, 4)` | `(unique, 0x100008d7, 4), (const, 0x14, 4)` | Integer addition |
| 1403 | `0x813e6f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1404 | `0x813e6f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1405 | `0x813e74` | **INT_ADD** | `(unique, 0x100009d7, 4)` | `(unique, 0x100008cf, 4), (const, 0xc, 4)` | Integer addition |
| 1406 | `0x813e74` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1407 | `0x813e74` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1408 | `0x813e79` | **INT_ADD** | `(unique, 0x100009db, 4)` | `(unique, 0x17200, 4), (const, 0x148, 4)` | Integer addition |
| 1409 | `0x813e79` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1410 | `0x813e79` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (unique, 0x1720...` | Indirect (virtual/computed) function call |
| 1411 | `0x813e79` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| 1412 | `0x813e79` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| 1413 | `0x813e79` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| 1414 | `0x813e79` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| 1415 | `0x813e79` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| 1416 | `0x813e79` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| 1417 | `0x813e79` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| 1418 | `0x813e79` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| 1419 | `0x813e79` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| 1420 | `0x813e79` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| 1421 | `0x813e79` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| 1422 | `0x813e79` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| 1423 | `0x813e79` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| 1424 | `0x813e79` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| 1425 | `0x813e79` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| 1426 | `0x813e79` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| 1427 | `0x813e79` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1428 | `0x813e7f` | **BRANCH** | `` | `(ram, 0x813ea0, 1)` | Unconditional jump to target address |
| | | | | | |
| 1429 | `0x813e81` | **CALL** | `` | `(ram, 0x7fc200, 8)` | Direct function call |
| 1430 | `0x813e81` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1431 | `0x813e81` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1432 | `0x813e81` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1433 | `0x813e81` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1434 | `0x813e81` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1435 | `0x813e81` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1436 | `0x813e81` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1437 | `0x813e81` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1438 | `0x813e81` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1439 | `0x813e81` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1440 | `0x813e81` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1441 | `0x813e81` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1442 | `0x813e81` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1443 | `0x813e81` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1444 | `0x813e81` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1445 | `0x813e81` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1446 | `0x813e86` | **INT_ADD** | `(unique, 0x100009b7, 4)` | `(unique, 0x100008d7, 4), (const, 0x20, 4)` | Integer addition |
| 1447 | `0x813e86` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1448 | `0x813e86` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1449 | `0x813e8f` | **INT_ADD** | `(unique, 0x100009bb, 4)` | `(unique, 0x100008d7, 4), (const, 0x14, 4)` | Integer addition |
| 1450 | `0x813e8f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1451 | `0x813e8f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1452 | `0x813e92` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 1453 | `0x813e95` | **INT_ADD** | `(unique, 0x100009bf, 4)` | `(unique, 0x100008cf, 4), (const, 0xc, 4)` | Integer addition |
| 1454 | `0x813e95` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1455 | `0x813e95` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1456 | `0x813e9a` | **INT_ADD** | `(unique, 0x100009c3, 4)` | `(unique, 0x17200, 4), (const, 0x144, 4)` | Integer addition |
| 1457 | `0x813e9a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1458 | `0x813e9a` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (unique, 0x1720...` | Indirect (virtual/computed) function call |
| 1459 | `0x813e9a` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1460 | `0x813e9a` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1461 | `0x813e9a` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1462 | `0x813e9a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1463 | `0x813e9a` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1464 | `0x813e9a` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1465 | `0x813e9a` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1466 | `0x813e9a` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1467 | `0x813e9a` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1468 | `0x813e9a` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1469 | `0x813e9a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1470 | `0x813e9a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1471 | `0x813e9a` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1472 | `0x813e9a` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1473 | `0x813e9a` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1474 | `0x813e9a` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1475 | `0x813e9a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1476 | `0x813ea0` | **MULTIEQUAL** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (ram, 0x8e2448, 4)` | SSA phi-node: merge values from multiple contro... |
| 1477 | `0x813ea0` | **MULTIEQUAL** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (ram, 0x8e244c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1478 | `0x813ea0` | **MULTIEQUAL** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (ram, 0x8e29c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1479 | `0x813ea0` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1480 | `0x813ea0` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 1481 | `0x813ea0` | **MULTIEQUAL** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4)` | SSA phi-node: merge values from multiple contro... |
| 1482 | `0x813ea0` | **MULTIEQUAL** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (ram, 0xc9ab98, 4)` | SSA phi-node: merge values from multiple contro... |
| 1483 | `0x813ea0` | **MULTIEQUAL** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (ram, 0xc9ab9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1484 | `0x813ea0` | **MULTIEQUAL** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (ram, 0xc9abb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1485 | `0x813ea0` | **MULTIEQUAL** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (ram, 0xc9abb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1486 | `0x813ea0` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1487 | `0x813ea0` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1488 | `0x813ea0` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1489 | `0x813ea0` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 1490 | `0x813ea0` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1491 | `0x813ea0` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1492 | `0x813ea2` | **CALL** | `` | `(ram, 0x7fde70, 8), (const, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 1493 | `0x813ea2` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x873, 4)` | Indirect effect: value implicitly modified thro... |
| 1494 | `0x813ea2` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x873, 4)` | Indirect effect: value implicitly modified thro... |
| 1495 | `0x813ea2` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x873, 4)` | Indirect effect: value implicitly modified thro... |
| 1496 | `0x813ea2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x873, 4)` | Indirect effect: value implicitly modified thro... |
| 1497 | `0x813ea2` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x873, 4)` | Indirect effect: value implicitly modified thro... |
| 1498 | `0x813ea2` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x873, 4)` | Indirect effect: value implicitly modified thro... |
| 1499 | `0x813ea2` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x873, 4)` | Indirect effect: value implicitly modified thro... |
| 1500 | `0x813ea2` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x873, 4)` | Indirect effect: value implicitly modified thro... |
| 1501 | `0x813ea2` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x873, 4)` | Indirect effect: value implicitly modified thro... |
| 1502 | `0x813ea2` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x873, 4)` | Indirect effect: value implicitly modified thro... |
| 1503 | `0x813ea2` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x873, 4)` | Indirect effect: value implicitly modified thro... |
| 1504 | `0x813ea2` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x873, 4)` | Indirect effect: value implicitly modified thro... |
| 1505 | `0x813ea2` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x873, 4)` | Indirect effect: value implicitly modified thro... |
| 1506 | `0x813ea2` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x873, 4)` | Indirect effect: value implicitly modified thro... |
| 1507 | `0x813ea2` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x873, 4)` | Indirect effect: value implicitly modified thro... |
| 1508 | `0x813ea2` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x873, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1509 | `0x813eab` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4), (const, 0x18, 4), (c...` | Direct function call |
| 1510 | `0x813eab` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified thro... |
| 1511 | `0x813eab` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified thro... |
| 1512 | `0x813eab` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified thro... |
| 1513 | `0x813eab` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified thro... |
| 1514 | `0x813eab` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified thro... |
| 1515 | `0x813eab` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified thro... |
| 1516 | `0x813eab` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified thro... |
| 1517 | `0x813eab` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified thro... |
| 1518 | `0x813eab` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified thro... |
| 1519 | `0x813eab` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified thro... |
| 1520 | `0x813eab` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified thro... |
| 1521 | `0x813eab` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified thro... |
| 1522 | `0x813eab` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified thro... |
| 1523 | `0x813eab` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified thro... |
| 1524 | `0x813eab` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified thro... |
| 1525 | `0x813eab` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1526 | `0x813eb4` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4), (const, 0xb, 4), (co...` | Direct function call |
| 1527 | `0x813eb4` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified thro... |
| 1528 | `0x813eb4` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified thro... |
| 1529 | `0x813eb4` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified thro... |
| 1530 | `0x813eb4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified thro... |
| 1531 | `0x813eb4` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified thro... |
| 1532 | `0x813eb4` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified thro... |
| 1533 | `0x813eb4` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified thro... |
| 1534 | `0x813eb4` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified thro... |
| 1535 | `0x813eb4` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified thro... |
| 1536 | `0x813eb4` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified thro... |
| 1537 | `0x813eb4` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified thro... |
| 1538 | `0x813eb4` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified thro... |
| 1539 | `0x813eb4` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified thro... |
| 1540 | `0x813eb4` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified thro... |
| 1541 | `0x813eb4` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified thro... |
| 1542 | `0x813eb4` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1543 | `0x813ec3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1544 | `0x813ec3` | **COPY** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4)` | Direct copy/assignment of a value |
| 1545 | `0x813ec3` | **COPY** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4)` | Direct copy/assignment of a value |
| 1546 | `0x813ec3` | **COPY** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4)` | Direct copy/assignment of a value |
| 1547 | `0x813ec3` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 1548 | `0x813ec3` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 1549 | `0x813ec3` | **COPY** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4)` | Direct copy/assignment of a value |
| 1550 | `0x813ec3` | **COPY** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4)` | Direct copy/assignment of a value |
| 1551 | `0x813ec3` | **COPY** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4)` | Direct copy/assignment of a value |
| 1552 | `0x813ec3` | **COPY** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4)` | Direct copy/assignment of a value |
| 1553 | `0x813ec3` | **COPY** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1554 | `0x813ec4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 1555 | `0x813ed3` | **CALL** | `` | `(ram, 0x814270, 8), (stack, 0x18, 4), (const, 0x1, 4), (u...` | Direct function call |
| 1556 | `0x813ed3` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x8e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1557 | `0x813ed3` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x8e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1558 | `0x813ed3` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x8e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1559 | `0x813ed3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1560 | `0x813ed3` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x8e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1561 | `0x813ed3` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x8e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1562 | `0x813ed3` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x8e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1563 | `0x813ed3` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x8e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1564 | `0x813ed3` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x8e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1565 | `0x813ed3` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x8e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1566 | `0x813ed3` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x8e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1567 | `0x813ed3` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x8e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1568 | `0x813ed3` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x8e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1569 | `0x813ed3` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x8e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1570 | `0x813ed3` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x8e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1571 | `0x813ed3` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x8e3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1572 | `0x813edb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0xff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1573 | `0x813ee1` | **CBRANCH** | `` | `(ram, 0x813f27, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1574 | `0x813ee5` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 1575 | `0x813ee8` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x1c, 4)` | Bitwise OR |
| | | | | | |
| 1576 | `0x813eea` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 1577 | `0x813eed` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x1c, 4)` | Bitwise OR |
| | | | | | |
| 1578 | `0x813eef` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 1579 | `0x813ef2` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x1c, 4)` | Bitwise OR |
| | | | | | |
| 1580 | `0x813ef7` | **CALL** | `` | `(ram, 0x7fc2d0, 8), (const, 0x3c, 4), (register, 0x4, 4)` | Direct function call |
| 1581 | `0x813ef7` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x98b, 4)` | Indirect effect: value implicitly modified thro... |
| 1582 | `0x813ef7` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x98b, 4)` | Indirect effect: value implicitly modified thro... |
| 1583 | `0x813ef7` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x98b, 4)` | Indirect effect: value implicitly modified thro... |
| 1584 | `0x813ef7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x98b, 4)` | Indirect effect: value implicitly modified thro... |
| 1585 | `0x813ef7` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x98b, 4)` | Indirect effect: value implicitly modified thro... |
| 1586 | `0x813ef7` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x98b, 4)` | Indirect effect: value implicitly modified thro... |
| 1587 | `0x813ef7` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x98b, 4)` | Indirect effect: value implicitly modified thro... |
| 1588 | `0x813ef7` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x98b, 4)` | Indirect effect: value implicitly modified thro... |
| 1589 | `0x813ef7` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x98b, 4)` | Indirect effect: value implicitly modified thro... |
| 1590 | `0x813ef7` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x98b, 4)` | Indirect effect: value implicitly modified thro... |
| 1591 | `0x813ef7` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x98b, 4)` | Indirect effect: value implicitly modified thro... |
| 1592 | `0x813ef7` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x98b, 4)` | Indirect effect: value implicitly modified thro... |
| 1593 | `0x813ef7` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x98b, 4)` | Indirect effect: value implicitly modified thro... |
| 1594 | `0x813ef7` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x98b, 4)` | Indirect effect: value implicitly modified thro... |
| 1595 | `0x813ef7` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x98b, 4)` | Indirect effect: value implicitly modified thro... |
| 1596 | `0x813ef7` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x98b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1597 | `0x813f00` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x1, 4), (const, 0x1, 4), (co...` | Direct function call |
| 1598 | `0x813f00` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x997, 4)` | Indirect effect: value implicitly modified thro... |
| 1599 | `0x813f00` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x997, 4)` | Indirect effect: value implicitly modified thro... |
| 1600 | `0x813f00` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x997, 4)` | Indirect effect: value implicitly modified thro... |
| 1601 | `0x813f00` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x997, 4)` | Indirect effect: value implicitly modified thro... |
| 1602 | `0x813f00` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x997, 4)` | Indirect effect: value implicitly modified thro... |
| 1603 | `0x813f00` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x997, 4)` | Indirect effect: value implicitly modified thro... |
| 1604 | `0x813f00` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x997, 4)` | Indirect effect: value implicitly modified thro... |
| 1605 | `0x813f00` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x997, 4)` | Indirect effect: value implicitly modified thro... |
| 1606 | `0x813f00` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x997, 4)` | Indirect effect: value implicitly modified thro... |
| 1607 | `0x813f00` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x997, 4)` | Indirect effect: value implicitly modified thro... |
| 1608 | `0x813f00` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x997, 4)` | Indirect effect: value implicitly modified thro... |
| 1609 | `0x813f00` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x997, 4)` | Indirect effect: value implicitly modified thro... |
| 1610 | `0x813f00` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x997, 4)` | Indirect effect: value implicitly modified thro... |
| 1611 | `0x813f00` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x997, 4)` | Indirect effect: value implicitly modified thro... |
| 1612 | `0x813f00` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x997, 4)` | Indirect effect: value implicitly modified thro... |
| 1613 | `0x813f00` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x997, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1614 | `0x813f09` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x1, 4), (const, 0x1a, 4), (c...` | Direct function call |
| 1615 | `0x813f09` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1616 | `0x813f09` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1617 | `0x813f09` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1618 | `0x813f09` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1619 | `0x813f09` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1620 | `0x813f09` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1621 | `0x813f09` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1622 | `0x813f09` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1623 | `0x813f09` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1624 | `0x813f09` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1625 | `0x813f09` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1626 | `0x813f09` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1627 | `0x813f09` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1628 | `0x813f09` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1629 | `0x813f09` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1630 | `0x813f09` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1631 | `0x813f13` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x1, 4), (const, 0x2, 4), (co...` | Direct function call |
| 1632 | `0x813f13` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| 1633 | `0x813f13` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| 1634 | `0x813f13` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| 1635 | `0x813f13` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| 1636 | `0x813f13` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| 1637 | `0x813f13` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| 1638 | `0x813f13` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| 1639 | `0x813f13` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| 1640 | `0x813f13` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| 1641 | `0x813f13` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| 1642 | `0x813f13` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| 1643 | `0x813f13` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| 1644 | `0x813f13` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| 1645 | `0x813f13` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| 1646 | `0x813f13` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| 1647 | `0x813f13` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1648 | `0x813f1d` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x1, 4), (const, 0x3, 4), (co...` | Direct function call |
| 1649 | `0x813f1d` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1650 | `0x813f1d` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1651 | `0x813f1d` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1652 | `0x813f1d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1653 | `0x813f1d` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1654 | `0x813f1d` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1655 | `0x813f1d` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1656 | `0x813f1d` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1657 | `0x813f1d` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1658 | `0x813f1d` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1659 | `0x813f1d` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1660 | `0x813f1d` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1661 | `0x813f1d` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1662 | `0x813f1d` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1663 | `0x813f1d` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1664 | `0x813f1d` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1665 | `0x813f25` | **BRANCH** | `` | `(ram, 0x813f89, 1)` | Unconditional jump to target address |
| | | | | | |
| 1666 | `0x813f2b` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x1, 4), (const, 0x1, 4), (co...` | Direct function call |
| 1667 | `0x813f2b` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified thro... |
| 1668 | `0x813f2b` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified thro... |
| 1669 | `0x813f2b` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified thro... |
| 1670 | `0x813f2b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified thro... |
| 1671 | `0x813f2b` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified thro... |
| 1672 | `0x813f2b` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified thro... |
| 1673 | `0x813f2b` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified thro... |
| 1674 | `0x813f2b` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified thro... |
| 1675 | `0x813f2b` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified thro... |
| 1676 | `0x813f2b` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified thro... |
| 1677 | `0x813f2b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified thro... |
| 1678 | `0x813f2b` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified thro... |
| 1679 | `0x813f2b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified thro... |
| 1680 | `0x813f2b` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified thro... |
| 1681 | `0x813f2b` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified thro... |
| 1682 | `0x813f2b` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1683 | `0x813f35` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x1, 4), (const, 0x2, 4), (co...` | Direct function call |
| 1684 | `0x813f35` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1685 | `0x813f35` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1686 | `0x813f35` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1687 | `0x813f35` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1688 | `0x813f35` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1689 | `0x813f35` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1690 | `0x813f35` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1691 | `0x813f35` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1692 | `0x813f35` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1693 | `0x813f35` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1694 | `0x813f35` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1695 | `0x813f35` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1696 | `0x813f35` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1697 | `0x813f35` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1698 | `0x813f35` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1699 | `0x813f35` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1700 | `0x813f3e` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x1, 4), (const, 0x3, 4), (co...` | Direct function call |
| 1701 | `0x813f3e` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0xa91, 4)` | Indirect effect: value implicitly modified thro... |
| 1702 | `0x813f3e` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0xa91, 4)` | Indirect effect: value implicitly modified thro... |
| 1703 | `0x813f3e` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0xa91, 4)` | Indirect effect: value implicitly modified thro... |
| 1704 | `0x813f3e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa91, 4)` | Indirect effect: value implicitly modified thro... |
| 1705 | `0x813f3e` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xa91, 4)` | Indirect effect: value implicitly modified thro... |
| 1706 | `0x813f3e` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xa91, 4)` | Indirect effect: value implicitly modified thro... |
| 1707 | `0x813f3e` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0xa91, 4)` | Indirect effect: value implicitly modified thro... |
| 1708 | `0x813f3e` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0xa91, 4)` | Indirect effect: value implicitly modified thro... |
| 1709 | `0x813f3e` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0xa91, 4)` | Indirect effect: value implicitly modified thro... |
| 1710 | `0x813f3e` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0xa91, 4)` | Indirect effect: value implicitly modified thro... |
| 1711 | `0x813f3e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xa91, 4)` | Indirect effect: value implicitly modified thro... |
| 1712 | `0x813f3e` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xa91, 4)` | Indirect effect: value implicitly modified thro... |
| 1713 | `0x813f3e` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xa91, 4)` | Indirect effect: value implicitly modified thro... |
| 1714 | `0x813f3e` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xa91, 4)` | Indirect effect: value implicitly modified thro... |
| 1715 | `0x813f3e` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xa91, 4)` | Indirect effect: value implicitly modified thro... |
| 1716 | `0x813f3e` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xa91, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |

---

[Next part →](pcode_3.md)