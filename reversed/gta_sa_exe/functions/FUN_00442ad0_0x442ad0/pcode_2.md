_Part 2 of 7_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 835 | `0x442d1e` | **MULTIEQUAL** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (ram, 0xbaadc0, 1), (ram, 0xbaadc0, 1)` | SSA phi-node: merge values from multiple contro... |
| 836 | `0x442d1e` | **MULTIEQUAL** | `(ram, 0xc0ec23, 1)` | `(ram, 0xc0ec23, 1), (ram, 0xc0ec23, 1), (ram, 0xc0ec23, 1)` | SSA phi-node: merge values from multiple contro... |
| 837 | `0x442d1e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 838 | `0x442d1e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 839 | `0x442d1e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 840 | `0x442d1e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 841 | `0x442d1e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 842 | `0x442d1e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 843 | `0x442d20` | **INT_ADD** | `(unique, 0x10000969, 4)` | `(unique, 0x17200, 4), (const, 0x530, 4)` | Integer addition |
| 844 | `0x442d20` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 845 | `0x442d20` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3f, 4)` | Integer equality comparison (==) |
| 846 | `0x442d20` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000969, 4)` | Type cast without changing bit representation |
| | | | | | |
| 847 | `0x442d26` | **CBRANCH** | `` | `(ram, 0x442d8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 848 | `0x442d28` | **CALL** | `` | `(ram, 0x60a070, 8)` | Direct function call |
| 849 | `0x442d28` | **INDIRECT** | `(ram, 0x8a5e48, 1)` | `(ram, 0x8a5e48, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x442d28` | **INDIRECT** | `(ram, 0x8a5e49, 1)` | `(ram, 0x8a5e49, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x442d28` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x442d28` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x442d28` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x442d28` | **INDIRECT** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x442d28` | **INDIRECT** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x442d28` | **INDIRECT** | `(ram, 0x96a8ac, 4)` | `(ram, 0x96a8ac, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x442d28` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x442d28` | **INDIRECT** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x442d28` | **INDIRECT** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x442d28` | **INDIRECT** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x442d28` | **INDIRECT** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x442d28` | **INDIRECT** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x442d28` | **INDIRECT** | `(ram, 0x96ab24, 4)` | `(ram, 0x96ab24, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x442d28` | **INDIRECT** | `(ram, 0xa4325c, 1)` | `(ram, 0xa4325c, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x442d28` | **INDIRECT** | `(ram, 0xa4325d, 1)` | `(ram, 0xa4325d, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x442d28` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x442d28` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x442d28` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x442d28` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x442d28` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x442d28` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x442d28` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x442d28` | **INDIRECT** | `(ram, 0xb7cd9c, 4)` | `(ram, 0xb7cd9c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x442d28` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x442d28` | **INDIRECT** | `(ram, 0xb7ce74, 1)` | `(ram, 0xb7ce74, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x442d28` | **INDIRECT** | `(ram, 0xb7cee9, 1)` | `(ram, 0xb7cee9, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x442d28` | **INDIRECT** | `(ram, 0xb7ceea, 1)` | `(ram, 0xb7ceea, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x442d28` | **INDIRECT** | `(ram, 0xb7ceec, 1)` | `(ram, 0xb7ceec, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x442d28` | **INDIRECT** | `(ram, 0xb7ceee, 2)` | `(ram, 0xb7ceee, 2), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x442d28` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x442d28` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x442d28` | **INDIRECT** | `(ram, 0xc0ec23, 1)` | `(ram, 0xc0ec23, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x442d28` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x442d28` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x442d28` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x442d28` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x442d28` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x442d28` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 889 | `0x442d2f` | **CALL** | `` | `(ram, 0x56e5d0, 8)` | Direct function call |
| 890 | `0x442d2f` | **INDIRECT** | `(ram, 0x8a5e48, 1)` | `(ram, 0x8a5e48, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x442d2f` | **INDIRECT** | `(ram, 0x8a5e49, 1)` | `(ram, 0x8a5e49, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x442d2f` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x442d2f` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x442d2f` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x442d2f` | **INDIRECT** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x442d2f` | **INDIRECT** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x442d2f` | **INDIRECT** | `(ram, 0x96a8ac, 4)` | `(ram, 0x96a8ac, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x442d2f` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x442d2f` | **INDIRECT** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x442d2f` | **INDIRECT** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x442d2f` | **INDIRECT** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x442d2f` | **INDIRECT** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x442d2f` | **INDIRECT** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x442d2f` | **INDIRECT** | `(ram, 0x96ab24, 4)` | `(ram, 0x96ab24, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x442d2f` | **INDIRECT** | `(ram, 0xa4325c, 1)` | `(ram, 0xa4325c, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x442d2f` | **INDIRECT** | `(ram, 0xa4325d, 1)` | `(ram, 0xa4325d, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x442d2f` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x442d2f` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x442d2f` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x442d2f` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x442d2f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x442d2f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x442d2f` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x442d2f` | **INDIRECT** | `(ram, 0xb7cd9c, 4)` | `(ram, 0xb7cd9c, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x442d2f` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x442d2f` | **INDIRECT** | `(ram, 0xb7ce74, 1)` | `(ram, 0xb7ce74, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x442d2f` | **INDIRECT** | `(ram, 0xb7cee9, 1)` | `(ram, 0xb7cee9, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x442d2f` | **INDIRECT** | `(ram, 0xb7ceea, 1)` | `(ram, 0xb7ceea, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x442d2f` | **INDIRECT** | `(ram, 0xb7ceec, 1)` | `(ram, 0xb7ceec, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x442d2f` | **INDIRECT** | `(ram, 0xb7ceee, 2)` | `(ram, 0xb7ceee, 2), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x442d2f` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x442d2f` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x442d2f` | **INDIRECT** | `(ram, 0xc0ec23, 1)` | `(ram, 0xc0ec23, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x442d2f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x442d2f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x442d2f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x442d2f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x442d2f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x442d2f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 930 | `0x442d48` | **CALL** | `` | `(ram, 0x5effe0, 8), (const, 0xf, 4), (const, 0x8fc, 4), (...` | Direct function call |
| 931 | `0x442d48` | **INDIRECT** | `(ram, 0x8a5e48, 1)` | `(ram, 0x8a5e48, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x442d48` | **INDIRECT** | `(ram, 0x8a5e49, 1)` | `(ram, 0x8a5e49, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 933 | `0x442d48` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x442d48` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x442d48` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x442d48` | **INDIRECT** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x442d48` | **INDIRECT** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x442d48` | **INDIRECT** | `(ram, 0x96a8ac, 4)` | `(ram, 0x96a8ac, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x442d48` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x442d48` | **INDIRECT** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0x442d48` | **INDIRECT** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x442d48` | **INDIRECT** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x442d48` | **INDIRECT** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x442d48` | **INDIRECT** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x442d48` | **INDIRECT** | `(ram, 0x96ab24, 4)` | `(ram, 0x96ab24, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x442d48` | **INDIRECT** | `(ram, 0xa4325c, 1)` | `(ram, 0xa4325c, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 947 | `0x442d48` | **INDIRECT** | `(ram, 0xa4325d, 1)` | `(ram, 0xa4325d, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x442d48` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x442d48` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x442d48` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0x442d48` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x442d48` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 953 | `0x442d48` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 954 | `0x442d48` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 955 | `0x442d48` | **INDIRECT** | `(ram, 0xb7cd9c, 4)` | `(ram, 0xb7cd9c, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 956 | `0x442d48` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 957 | `0x442d48` | **INDIRECT** | `(ram, 0xb7ce74, 1)` | `(ram, 0xb7ce74, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 958 | `0x442d48` | **INDIRECT** | `(ram, 0xb7cee9, 1)` | `(ram, 0xb7cee9, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 959 | `0x442d48` | **INDIRECT** | `(ram, 0xb7ceea, 1)` | `(ram, 0xb7ceea, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 960 | `0x442d48` | **INDIRECT** | `(ram, 0xb7ceec, 1)` | `(ram, 0xb7ceec, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 961 | `0x442d48` | **INDIRECT** | `(ram, 0xb7ceee, 2)` | `(ram, 0xb7ceee, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x442d48` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x442d48` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x442d48` | **INDIRECT** | `(ram, 0xc0ec23, 1)` | `(ram, 0xc0ec23, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x442d48` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x442d48` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x442d48` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x442d48` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x442d48` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x442d48` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 971 | `0x442d4d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 972 | `0x442d56` | **COPY** | `(ram, 0x96a8b0, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 973 | `0x442d5d` | **COPY** | `(ram, 0x96a8ac, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 974 | `0x442d63` | **CBRANCH** | `` | `(ram, 0x442d8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 975 | `0x442d6a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaadc0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 976 | `0x442d6c` | **CBRANCH** | `` | `(ram, 0x442d8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 977 | `0x442d78` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x10000895, 4)` | Direct function call |
| 978 | `0x442d78` | **INDIRECT** | `(ram, 0x8a5e48, 1)` | `(ram, 0x8a5e48, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x442d78` | **INDIRECT** | `(ram, 0x8a5e49, 1)` | `(ram, 0x8a5e49, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x442d78` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 981 | `0x442d78` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 982 | `0x442d78` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x442d78` | **INDIRECT** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 984 | `0x442d78` | **INDIRECT** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 985 | `0x442d78` | **INDIRECT** | `(ram, 0x96a8ac, 4)` | `(ram, 0x96a8ac, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x442d78` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x442d78` | **INDIRECT** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x442d78` | **INDIRECT** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x442d78` | **INDIRECT** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x442d78` | **INDIRECT** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x442d78` | **INDIRECT** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x442d78` | **INDIRECT** | `(ram, 0x96ab24, 4)` | `(ram, 0x96ab24, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x442d78` | **INDIRECT** | `(ram, 0xa4325c, 1)` | `(ram, 0xa4325c, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x442d78` | **INDIRECT** | `(ram, 0xa4325d, 1)` | `(ram, 0xa4325d, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x442d78` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x442d78` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x442d78` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x442d78` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x442d78` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0x442d78` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0x442d78` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0x442d78` | **INDIRECT** | `(ram, 0xb7cd9c, 4)` | `(ram, 0xb7cd9c, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x442d78` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x442d78` | **INDIRECT** | `(ram, 0xb7ce74, 1)` | `(ram, 0xb7ce74, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x442d78` | **INDIRECT** | `(ram, 0xb7cee9, 1)` | `(ram, 0xb7cee9, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x442d78` | **INDIRECT** | `(ram, 0xb7ceea, 1)` | `(ram, 0xb7ceea, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 1007 | `0x442d78` | **INDIRECT** | `(ram, 0xb7ceec, 1)` | `(ram, 0xb7ceec, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 1008 | `0x442d78` | **INDIRECT** | `(ram, 0xb7ceee, 2)` | `(ram, 0xb7ceee, 2), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x442d78` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x442d78` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x442d78` | **INDIRECT** | `(ram, 0xc0ec23, 1)` | `(ram, 0xc0ec23, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x442d78` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x442d78` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x442d78` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x442d78` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x442d78` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x442d78` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x442d78` | **COPY** | `(unique, 0x10000895, 4)` | `(const, 0x85987c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1019 | `0x442d85` | **CALL** | `` | `(ram, 0x69f2b0, 8), (register, 0x0, 4), (const, 0x1388, 4...` | Direct function call |
| 1020 | `0x442d85` | **INDIRECT** | `(ram, 0x8a5e48, 1)` | `(ram, 0x8a5e48, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x442d85` | **INDIRECT** | `(ram, 0x8a5e49, 1)` | `(ram, 0x8a5e49, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x442d85` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x442d85` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x442d85` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 1025 | `0x442d85` | **INDIRECT** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x442d85` | **INDIRECT** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 1027 | `0x442d85` | **INDIRECT** | `(ram, 0x96a8ac, 4)` | `(ram, 0x96a8ac, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 1028 | `0x442d85` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 1029 | `0x442d85` | **INDIRECT** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 1030 | `0x442d85` | **INDIRECT** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 1031 | `0x442d85` | **INDIRECT** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x442d85` | **INDIRECT** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 1033 | `0x442d85` | **INDIRECT** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 1034 | `0x442d85` | **INDIRECT** | `(ram, 0x96ab24, 4)` | `(ram, 0x96ab24, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 1035 | `0x442d85` | **INDIRECT** | `(ram, 0xa4325c, 1)` | `(ram, 0xa4325c, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 1036 | `0x442d85` | **INDIRECT** | `(ram, 0xa4325d, 1)` | `(ram, 0xa4325d, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 1037 | `0x442d85` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 1038 | `0x442d85` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 1039 | `0x442d85` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 1040 | `0x442d85` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 1041 | `0x442d85` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 1042 | `0x442d85` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 1043 | `0x442d85` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 1044 | `0x442d85` | **INDIRECT** | `(ram, 0xb7cd9c, 4)` | `(ram, 0xb7cd9c, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 1045 | `0x442d85` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 1046 | `0x442d85` | **INDIRECT** | `(ram, 0xb7ce74, 1)` | `(ram, 0xb7ce74, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 1047 | `0x442d85` | **INDIRECT** | `(ram, 0xb7cee9, 1)` | `(ram, 0xb7cee9, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 1048 | `0x442d85` | **INDIRECT** | `(ram, 0xb7ceea, 1)` | `(ram, 0xb7ceea, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 1049 | `0x442d85` | **INDIRECT** | `(ram, 0xb7ceec, 1)` | `(ram, 0xb7ceec, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 1050 | `0x442d85` | **INDIRECT** | `(ram, 0xb7ceee, 2)` | `(ram, 0xb7ceee, 2), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 1051 | `0x442d85` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 1052 | `0x442d85` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 1053 | `0x442d85` | **INDIRECT** | `(ram, 0xc0ec23, 1)` | `(ram, 0xc0ec23, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 1054 | `0x442d85` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 1055 | `0x442d85` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 1056 | `0x442d85` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 1057 | `0x442d85` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 1058 | `0x442d85` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 1059 | `0x442d85` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1060 | `0x442d8d` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| 1061 | `0x442d8d` | **MULTIEQUAL** | `(ram, 0x8a5e48, 1)` | `(ram, 0x8a5e48, 1), (ram, 0x8a5e48, 1), (ram, 0x8a5e48, 1...` | SSA phi-node: merge values from multiple contro... |
| 1062 | `0x442d8d` | **MULTIEQUAL** | `(ram, 0x8a5e49, 1)` | `(ram, 0x8a5e49, 1), (ram, 0x8a5e49, 1), (ram, 0x8a5e49, 1...` | SSA phi-node: merge values from multiple contro... |
| 1063 | `0x442d8d` | **MULTIEQUAL** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (ram, 0x8a5e4a, 1), (ram, 0x8a5e4a, 1...` | SSA phi-node: merge values from multiple contro... |
| 1064 | `0x442d8d` | **MULTIEQUAL** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (ram, 0x8a5e4c, 4), (ram, 0x8a5e4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1065 | `0x442d8d` | **MULTIEQUAL** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (ram, 0x8a5e50, 4), (ram, 0x8a5e50, 4...` | SSA phi-node: merge values from multiple contro... |
| 1066 | `0x442d8d` | **MULTIEQUAL** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (ram, 0x9690c0, 1), (ram, 0x9690c0, 1...` | SSA phi-node: merge values from multiple contro... |
| 1067 | `0x442d8d` | **MULTIEQUAL** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (ram, 0x96a840, 4), (ram, 0x96a840, 4...` | SSA phi-node: merge values from multiple contro... |
| 1068 | `0x442d8d` | **MULTIEQUAL** | `(ram, 0x96a8ac, 4)` | `(ram, 0x96a8ac, 4), (ram, 0x96a8ac, 4), (ram, 0x96a8ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 1069 | `0x442d8d` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1...` | SSA phi-node: merge values from multiple contro... |
| 1070 | `0x442d8d` | **MULTIEQUAL** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (ram, 0x96a8b4, 4), (ram, 0x96a8b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 1071 | `0x442d8d` | **MULTIEQUAL** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (ram, 0x96a8b8, 4), (ram, 0x96a8b8, 4...` | SSA phi-node: merge values from multiple contro... |
| 1072 | `0x442d8d` | **MULTIEQUAL** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (ram, 0x96a9ac, 4), (ram, 0x96a9ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 1073 | `0x442d8d` | **MULTIEQUAL** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (ram, 0x96a9b0, 4), (ram, 0x96a9b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1074 | `0x442d8d` | **MULTIEQUAL** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (ram, 0x96a9b4, 4), (ram, 0x96a9b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 1075 | `0x442d8d` | **MULTIEQUAL** | `(ram, 0x96ab24, 4)` | `(ram, 0x96ab24, 4), (ram, 0x96ab24, 4), (ram, 0x96ab24, 4...` | SSA phi-node: merge values from multiple contro... |
| 1076 | `0x442d8d` | **MULTIEQUAL** | `(ram, 0xa4325c, 1)` | `(ram, 0xa4325c, 1), (ram, 0xa4325c, 1), (ram, 0xa4325c, 1...` | SSA phi-node: merge values from multiple contro... |
| 1077 | `0x442d8d` | **MULTIEQUAL** | `(ram, 0xa4325d, 1)` | `(ram, 0xa4325d, 1), (ram, 0xa4325d, 1), (ram, 0xa4325d, 1...` | SSA phi-node: merge values from multiple contro... |
| 1078 | `0x442d8d` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1), (ram, 0xb5f852, 1...` | SSA phi-node: merge values from multiple contro... |
| 1079 | `0x442d8d` | **MULTIEQUAL** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (ram, 0xb6f079, 1), (ram, 0xb6f079, 1...` | SSA phi-node: merge values from multiple contro... |
| 1080 | `0x442d8d` | **MULTIEQUAL** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (ram, 0xb6f154, 4), (ram, 0xb6f154, 4...` | SSA phi-node: merge values from multiple contro... |
| 1081 | `0x442d8d` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4...` | SSA phi-node: merge values from multiple contro... |
| 1082 | `0x442d8d` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1083 | `0x442d8d` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 1084 | `0x442d8d` | **MULTIEQUAL** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4...` | SSA phi-node: merge values from multiple contro... |
| 1085 | `0x442d8d` | **MULTIEQUAL** | `(ram, 0xb7cd9c, 4)` | `(ram, 0xb7cd9c, 4), (ram, 0xb7cd9c, 4), (ram, 0xb7cd9c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1086 | `0x442d8d` | **MULTIEQUAL** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (ram, 0xb7ce50, 4), (ram, 0xb7ce50, 4...` | SSA phi-node: merge values from multiple contro... |
| 1087 | `0x442d8d` | **MULTIEQUAL** | `(ram, 0xb7ce74, 1)` | `(ram, 0xb7ce74, 1), (ram, 0xb7ce74, 1), (ram, 0xb7ce74, 1...` | SSA phi-node: merge values from multiple contro... |
| 1088 | `0x442d8d` | **MULTIEQUAL** | `(ram, 0xb7cee9, 1)` | `(ram, 0xb7cee9, 1), (ram, 0xb7cee9, 1), (ram, 0xb7cee9, 1...` | SSA phi-node: merge values from multiple contro... |
| 1089 | `0x442d8d` | **MULTIEQUAL** | `(ram, 0xb7ceea, 1)` | `(ram, 0xb7ceea, 1), (ram, 0xb7ceea, 1), (ram, 0xb7ceea, 1...` | SSA phi-node: merge values from multiple contro... |
| 1090 | `0x442d8d` | **MULTIEQUAL** | `(ram, 0xb7ceec, 1)` | `(ram, 0xb7ceec, 1), (ram, 0xb7ceec, 1), (ram, 0xb7ceec, 1...` | SSA phi-node: merge values from multiple contro... |
| 1091 | `0x442d8d` | **MULTIEQUAL** | `(ram, 0xb7ceee, 2)` | `(ram, 0xb7ceee, 2), (ram, 0xb7ceee, 2), (ram, 0xb7ceee, 2...` | SSA phi-node: merge values from multiple contro... |
| 1092 | `0x442d8d` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4...` | SSA phi-node: merge values from multiple contro... |
| 1093 | `0x442d8d` | **MULTIEQUAL** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (ram, 0xbaadc0, 1), (ram, 0xbaadc0, 1...` | SSA phi-node: merge values from multiple contro... |
| 1094 | `0x442d8d` | **MULTIEQUAL** | `(ram, 0xc0ec23, 1)` | `(ram, 0xc0ec23, 1), (ram, 0xc0ec23, 1), (ram, 0xc0ec23, 1...` | SSA phi-node: merge values from multiple contro... |
| 1095 | `0x442d8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1096 | `0x442d8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1097 | `0x442d8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1098 | `0x442d8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1099 | `0x442d8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1100 | `0x442d8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1101 | `0x442d91` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 1102 | `0x442d91` | **CBRANCH** | `` | `(ram, 0x442cb0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1103 | `0x442da8` | **BRANCHIND** | `` | `(ram, 0x96a8b0, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 1104 | `0x442daf` | **CALL** | `` | `(ram, 0x742c80, 8)` | Direct function call |
| 1105 | `0x442daf` | **INDIRECT** | `(ram, 0x8a5e48, 1)` | `(ram, 0x8a5e48, 1), (const, 0xd18, 4)` | Indirect effect: value implicitly modified thro... |
| 1106 | `0x442daf` | **INDIRECT** | `(ram, 0x8a5e49, 1)` | `(ram, 0x8a5e49, 1), (const, 0xd18, 4)` | Indirect effect: value implicitly modified thro... |
| 1107 | `0x442daf` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0xd18, 4)` | Indirect effect: value implicitly modified thro... |
| 1108 | `0x442daf` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0xd18, 4)` | Indirect effect: value implicitly modified thro... |
| 1109 | `0x442daf` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0xd18, 4)` | Indirect effect: value implicitly modified thro... |
| 1110 | `0x442daf` | **INDIRECT** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (const, 0xd18, 4)` | Indirect effect: value implicitly modified thro... |
| 1111 | `0x442daf` | **INDIRECT** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (const, 0xd18, 4)` | Indirect effect: value implicitly modified thro... |
| 1112 | `0x442daf` | **INDIRECT** | `(ram, 0x96a8ac, 4)` | `(ram, 0x96a8ac, 4), (const, 0xd18, 4)` | Indirect effect: value implicitly modified thro... |
| 1113 | `0x442daf` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0xd18, 4)` | Indirect effect: value implicitly modified thro... |
| 1114 | `0x442daf` | **INDIRECT** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (const, 0xd18, 4)` | Indirect effect: value implicitly modified thro... |
| 1115 | `0x442daf` | **INDIRECT** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (const, 0xd18, 4)` | Indirect effect: value implicitly modified thro... |
| 1116 | `0x442daf` | **INDIRECT** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (const, 0xd18, 4)` | Indirect effect: value implicitly modified thro... |
| 1117 | `0x442daf` | **INDIRECT** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (const, 0xd18, 4)` | Indirect effect: value implicitly modified thro... |
| 1118 | `0x442daf` | **INDIRECT** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (const, 0xd18, 4)` | Indirect effect: value implicitly modified thro... |
| 1119 | `0x442daf` | **INDIRECT** | `(ram, 0x96ab24, 4)` | `(ram, 0x96ab24, 4), (const, 0xd18, 4)` | Indirect effect: value implicitly modified thro... |
| 1120 | `0x442daf` | **INDIRECT** | `(ram, 0xa4325c, 1)` | `(ram, 0xa4325c, 1), (const, 0xd18, 4)` | Indirect effect: value implicitly modified thro... |
| 1121 | `0x442daf` | **INDIRECT** | `(ram, 0xa4325d, 1)` | `(ram, 0xa4325d, 1), (const, 0xd18, 4)` | Indirect effect: value implicitly modified thro... |
| 1122 | `0x442daf` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0xd18, 4)` | Indirect effect: value implicitly modified thro... |
| 1123 | `0x442daf` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0xd18, 4)` | Indirect effect: value implicitly modified thro... |
| 1124 | `0x442daf` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0xd18, 4)` | Indirect effect: value implicitly modified thro... |
| 1125 | `0x442daf` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xd18, 4)` | Indirect effect: value implicitly modified thro... |
| 1126 | `0x442daf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd18, 4)` | Indirect effect: value implicitly modified thro... |
| 1127 | `0x442daf` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xd18, 4)` | Indirect effect: value implicitly modified thro... |
| 1128 | `0x442daf` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0xd18, 4)` | Indirect effect: value implicitly modified thro... |
| 1129 | `0x442daf` | **INDIRECT** | `(ram, 0xb7cd9c, 4)` | `(ram, 0xb7cd9c, 4), (const, 0xd18, 4)` | Indirect effect: value implicitly modified thro... |
| 1130 | `0x442daf` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0xd18, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x442daf` | **INDIRECT** | `(ram, 0xb7ce74, 1)` | `(ram, 0xb7ce74, 1), (const, 0xd18, 4)` | Indirect effect: value implicitly modified thro... |
| 1132 | `0x442daf` | **INDIRECT** | `(ram, 0xb7cee9, 1)` | `(ram, 0xb7cee9, 1), (const, 0xd18, 4)` | Indirect effect: value implicitly modified thro... |
| 1133 | `0x442daf` | **INDIRECT** | `(ram, 0xb7ceea, 1)` | `(ram, 0xb7ceea, 1), (const, 0xd18, 4)` | Indirect effect: value implicitly modified thro... |
| 1134 | `0x442daf` | **INDIRECT** | `(ram, 0xb7ceec, 1)` | `(ram, 0xb7ceec, 1), (const, 0xd18, 4)` | Indirect effect: value implicitly modified thro... |
| 1135 | `0x442daf` | **INDIRECT** | `(ram, 0xb7ceee, 2)` | `(ram, 0xb7ceee, 2), (const, 0xd18, 4)` | Indirect effect: value implicitly modified thro... |
| 1136 | `0x442daf` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xd18, 4)` | Indirect effect: value implicitly modified thro... |
| 1137 | `0x442daf` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0xd18, 4)` | Indirect effect: value implicitly modified thro... |
| 1138 | `0x442daf` | **INDIRECT** | `(ram, 0xc0ec23, 1)` | `(ram, 0xc0ec23, 1), (const, 0xd18, 4)` | Indirect effect: value implicitly modified thro... |
| 1139 | `0x442daf` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xd18, 4)` | Indirect effect: value implicitly modified thro... |
| 1140 | `0x442daf` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd18, 4)` | Indirect effect: value implicitly modified thro... |
| 1141 | `0x442daf` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xd18, 4)` | Indirect effect: value implicitly modified thro... |
| 1142 | `0x442daf` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xd18, 4)` | Indirect effect: value implicitly modified thro... |
| 1143 | `0x442daf` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xd18, 4)` | Indirect effect: value implicitly modified thro... |
| 1144 | `0x442daf` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xd18, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1145 | `0x442dbf` | **INT_SUB** | `(register, 0x0, 4)` | `(ram, 0xb7cb84, 4), (ram, 0x96a8ac, 4)` | Integer subtraction |
| | | | | | |
| 1146 | `0x442dc6` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x0, 4), (const, 0xbb9, 4)` | Unsigned integer less-than (<) |
| 1147 | `0x442dc6` | **CBRANCH** | `` | `(ram, 0x4436fd, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1148 | `0x442dd1` | **INT_SUB** | `(register, 0x0, 4)` | `(ram, 0xb7cb78, 4), (ram, 0x96a8ac, 4)` | Integer subtraction |
| | | | | | |
| 1149 | `0x442dd8` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x0, 4), (const, 0xbb9, 4)` | Unsigned integer less-than (<) |
| 1150 | `0x442dd8` | **CBRANCH** | `` | `(ram, 0x442df7, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1151 | `0x442de2` | **CALL** | `` | `(ram, 0x50bf00, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 1152 | `0x442de2` | **INDIRECT** | `(ram, 0x8a5e48, 1)` | `(ram, 0x8a5e48, 1), (const, 0xd51, 4)` | Indirect effect: value implicitly modified thro... |
| 1153 | `0x442de2` | **INDIRECT** | `(ram, 0x8a5e49, 1)` | `(ram, 0x8a5e49, 1), (const, 0xd51, 4)` | Indirect effect: value implicitly modified thro... |
| 1154 | `0x442de2` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0xd51, 4)` | Indirect effect: value implicitly modified thro... |
| 1155 | `0x442de2` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0xd51, 4)` | Indirect effect: value implicitly modified thro... |
| 1156 | `0x442de2` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0xd51, 4)` | Indirect effect: value implicitly modified thro... |
| 1157 | `0x442de2` | **INDIRECT** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (const, 0xd51, 4)` | Indirect effect: value implicitly modified thro... |
| 1158 | `0x442de2` | **INDIRECT** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (const, 0xd51, 4)` | Indirect effect: value implicitly modified thro... |
| 1159 | `0x442de2` | **INDIRECT** | `(ram, 0x96a8ac, 4)` | `(ram, 0x96a8ac, 4), (const, 0xd51, 4)` | Indirect effect: value implicitly modified thro... |
| 1160 | `0x442de2` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0xd51, 4)` | Indirect effect: value implicitly modified thro... |
| 1161 | `0x442de2` | **INDIRECT** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (const, 0xd51, 4)` | Indirect effect: value implicitly modified thro... |
| 1162 | `0x442de2` | **INDIRECT** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (const, 0xd51, 4)` | Indirect effect: value implicitly modified thro... |
| 1163 | `0x442de2` | **INDIRECT** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (const, 0xd51, 4)` | Indirect effect: value implicitly modified thro... |
| 1164 | `0x442de2` | **INDIRECT** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (const, 0xd51, 4)` | Indirect effect: value implicitly modified thro... |
| 1165 | `0x442de2` | **INDIRECT** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (const, 0xd51, 4)` | Indirect effect: value implicitly modified thro... |
| 1166 | `0x442de2` | **INDIRECT** | `(ram, 0x96ab24, 4)` | `(ram, 0x96ab24, 4), (const, 0xd51, 4)` | Indirect effect: value implicitly modified thro... |
| 1167 | `0x442de2` | **INDIRECT** | `(ram, 0xa4325c, 1)` | `(ram, 0xa4325c, 1), (const, 0xd51, 4)` | Indirect effect: value implicitly modified thro... |
| 1168 | `0x442de2` | **INDIRECT** | `(ram, 0xa4325d, 1)` | `(ram, 0xa4325d, 1), (const, 0xd51, 4)` | Indirect effect: value implicitly modified thro... |
| 1169 | `0x442de2` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0xd51, 4)` | Indirect effect: value implicitly modified thro... |
| 1170 | `0x442de2` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0xd51, 4)` | Indirect effect: value implicitly modified thro... |
| 1171 | `0x442de2` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0xd51, 4)` | Indirect effect: value implicitly modified thro... |
| 1172 | `0x442de2` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xd51, 4)` | Indirect effect: value implicitly modified thro... |
| 1173 | `0x442de2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd51, 4)` | Indirect effect: value implicitly modified thro... |
| 1174 | `0x442de2` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xd51, 4)` | Indirect effect: value implicitly modified thro... |
| 1175 | `0x442de2` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0xd51, 4)` | Indirect effect: value implicitly modified thro... |
| 1176 | `0x442de2` | **INDIRECT** | `(ram, 0xb7cd9c, 4)` | `(ram, 0xb7cd9c, 4), (const, 0xd51, 4)` | Indirect effect: value implicitly modified thro... |
| 1177 | `0x442de2` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0xd51, 4)` | Indirect effect: value implicitly modified thro... |
| 1178 | `0x442de2` | **INDIRECT** | `(ram, 0xb7ce74, 1)` | `(ram, 0xb7ce74, 1), (const, 0xd51, 4)` | Indirect effect: value implicitly modified thro... |
| 1179 | `0x442de2` | **INDIRECT** | `(ram, 0xb7cee9, 1)` | `(ram, 0xb7cee9, 1), (const, 0xd51, 4)` | Indirect effect: value implicitly modified thro... |
| 1180 | `0x442de2` | **INDIRECT** | `(ram, 0xb7ceea, 1)` | `(ram, 0xb7ceea, 1), (const, 0xd51, 4)` | Indirect effect: value implicitly modified thro... |
| 1181 | `0x442de2` | **INDIRECT** | `(ram, 0xb7ceec, 1)` | `(ram, 0xb7ceec, 1), (const, 0xd51, 4)` | Indirect effect: value implicitly modified thro... |
| 1182 | `0x442de2` | **INDIRECT** | `(ram, 0xb7ceee, 2)` | `(ram, 0xb7ceee, 2), (const, 0xd51, 4)` | Indirect effect: value implicitly modified thro... |
| 1183 | `0x442de2` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xd51, 4)` | Indirect effect: value implicitly modified thro... |
| 1184 | `0x442de2` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0xd51, 4)` | Indirect effect: value implicitly modified thro... |
| 1185 | `0x442de2` | **INDIRECT** | `(ram, 0xc0ec23, 1)` | `(ram, 0xc0ec23, 1), (const, 0xd51, 4)` | Indirect effect: value implicitly modified thro... |
| 1186 | `0x442de2` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xd51, 4)` | Indirect effect: value implicitly modified thro... |
| 1187 | `0x442de2` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd51, 4)` | Indirect effect: value implicitly modified thro... |
| 1188 | `0x442de2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xd51, 4)` | Indirect effect: value implicitly modified thro... |
| 1189 | `0x442de2` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xd51, 4)` | Indirect effect: value implicitly modified thro... |
| 1190 | `0x442de2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xd51, 4)` | Indirect effect: value implicitly modified thro... |
| 1191 | `0x442de2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xd51, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1192 | `0x442df2` | **CALL** | `` | `(ram, 0x50ac20, 8), (const, 0x40000000, 4), (const, 0x0, 4)` | Direct function call |
| 1193 | `0x442df2` | **INDIRECT** | `(ram, 0x8a5e48, 1)` | `(ram, 0x8a5e48, 1), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified thro... |
| 1194 | `0x442df2` | **INDIRECT** | `(ram, 0x8a5e49, 1)` | `(ram, 0x8a5e49, 1), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified thro... |
| 1195 | `0x442df2` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified thro... |
| 1196 | `0x442df2` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified thro... |
| 1197 | `0x442df2` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified thro... |
| 1198 | `0x442df2` | **INDIRECT** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified thro... |
| 1199 | `0x442df2` | **INDIRECT** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified thro... |
| 1200 | `0x442df2` | **INDIRECT** | `(ram, 0x96a8ac, 4)` | `(ram, 0x96a8ac, 4), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified thro... |
| 1201 | `0x442df2` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified thro... |
| 1202 | `0x442df2` | **INDIRECT** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified thro... |
| 1203 | `0x442df2` | **INDIRECT** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified thro... |
| 1204 | `0x442df2` | **INDIRECT** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified thro... |
| 1205 | `0x442df2` | **INDIRECT** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified thro... |
| 1206 | `0x442df2` | **INDIRECT** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified thro... |
| 1207 | `0x442df2` | **INDIRECT** | `(ram, 0x96ab24, 4)` | `(ram, 0x96ab24, 4), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified thro... |
| 1208 | `0x442df2` | **INDIRECT** | `(ram, 0xa4325c, 1)` | `(ram, 0xa4325c, 1), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified thro... |
| 1209 | `0x442df2` | **INDIRECT** | `(ram, 0xa4325d, 1)` | `(ram, 0xa4325d, 1), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified thro... |
| 1210 | `0x442df2` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified thro... |
| 1211 | `0x442df2` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified thro... |
| 1212 | `0x442df2` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified thro... |
| 1213 | `0x442df2` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified thro... |
| 1214 | `0x442df2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified thro... |
| 1215 | `0x442df2` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified thro... |
| 1216 | `0x442df2` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified thro... |
| 1217 | `0x442df2` | **INDIRECT** | `(ram, 0xb7cd9c, 4)` | `(ram, 0xb7cd9c, 4), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified thro... |
| 1218 | `0x442df2` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified thro... |
| 1219 | `0x442df2` | **INDIRECT** | `(ram, 0xb7ce74, 1)` | `(ram, 0xb7ce74, 1), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified thro... |
| 1220 | `0x442df2` | **INDIRECT** | `(ram, 0xb7cee9, 1)` | `(ram, 0xb7cee9, 1), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified thro... |
| 1221 | `0x442df2` | **INDIRECT** | `(ram, 0xb7ceea, 1)` | `(ram, 0xb7ceea, 1), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified thro... |
| 1222 | `0x442df2` | **INDIRECT** | `(ram, 0xb7ceec, 1)` | `(ram, 0xb7ceec, 1), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified thro... |
| 1223 | `0x442df2` | **INDIRECT** | `(ram, 0xb7ceee, 2)` | `(ram, 0xb7ceee, 2), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified thro... |
| 1224 | `0x442df2` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified thro... |
| 1225 | `0x442df2` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified thro... |
| 1226 | `0x442df2` | **INDIRECT** | `(ram, 0xc0ec23, 1)` | `(ram, 0xc0ec23, 1), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified thro... |
| 1227 | `0x442df2` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified thro... |
| 1228 | `0x442df2` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified thro... |
| 1229 | `0x442df2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified thro... |
| 1230 | `0x442df2` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified thro... |
| 1231 | `0x442df2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified thro... |
| 1232 | `0x442df2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1233 | `0x442df7` | **MULTIEQUAL** | `(ram, 0x8a5e48, 1)` | `(ram, 0x8a5e48, 1), (ram, 0x8a5e48, 1)` | SSA phi-node: merge values from multiple contro... |
| 1234 | `0x442df7` | **MULTIEQUAL** | `(ram, 0x8a5e49, 1)` | `(ram, 0x8a5e49, 1), (ram, 0x8a5e49, 1)` | SSA phi-node: merge values from multiple contro... |
| 1235 | `0x442df7` | **MULTIEQUAL** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (ram, 0x8a5e4a, 1)` | SSA phi-node: merge values from multiple contro... |
| 1236 | `0x442df7` | **MULTIEQUAL** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (ram, 0x8a5e4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1237 | `0x442df7` | **MULTIEQUAL** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (ram, 0x8a5e50, 4)` | SSA phi-node: merge values from multiple contro... |
| 1238 | `0x442df7` | **MULTIEQUAL** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (ram, 0x9690c0, 1)` | SSA phi-node: merge values from multiple contro... |
| 1239 | `0x442df7` | **MULTIEQUAL** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (ram, 0x96a840, 4)` | SSA phi-node: merge values from multiple contro... |
| 1240 | `0x442df7` | **MULTIEQUAL** | `(ram, 0x96a8ac, 4)` | `(ram, 0x96a8ac, 4), (ram, 0x96a8ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 1241 | `0x442df7` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 1242 | `0x442df7` | **MULTIEQUAL** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (ram, 0x96a8b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1243 | `0x442df7` | **MULTIEQUAL** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (ram, 0x96a8b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1244 | `0x442df7` | **MULTIEQUAL** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (ram, 0x96a9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 1245 | `0x442df7` | **MULTIEQUAL** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (ram, 0x96a9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1246 | `0x442df7` | **MULTIEQUAL** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (ram, 0x96a9b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1247 | `0x442df7` | **MULTIEQUAL** | `(ram, 0x96ab24, 4)` | `(ram, 0x96ab24, 4), (ram, 0x96ab24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1248 | `0x442df7` | **MULTIEQUAL** | `(ram, 0xa4325c, 1)` | `(ram, 0xa4325c, 1), (ram, 0xa4325c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1249 | `0x442df7` | **MULTIEQUAL** | `(ram, 0xa4325d, 1)` | `(ram, 0xa4325d, 1), (ram, 0xa4325d, 1)` | SSA phi-node: merge values from multiple contro... |
| 1250 | `0x442df7` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1)` | SSA phi-node: merge values from multiple contro... |
| 1251 | `0x442df7` | **MULTIEQUAL** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (ram, 0xb6f079, 1)` | SSA phi-node: merge values from multiple contro... |
| 1252 | `0x442df7` | **MULTIEQUAL** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (ram, 0xb6f154, 4)` | SSA phi-node: merge values from multiple contro... |
| 1253 | `0x442df7` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 1254 | `0x442df7` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1255 | `0x442df7` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 1256 | `0x442df7` | **MULTIEQUAL** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 1257 | `0x442df7` | **MULTIEQUAL** | `(ram, 0xb7cd9c, 4)` | `(ram, 0xb7cd9c, 4), (ram, 0xb7cd9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1258 | `0x442df7` | **MULTIEQUAL** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (ram, 0xb7ce50, 4)` | SSA phi-node: merge values from multiple contro... |
| 1259 | `0x442df7` | **MULTIEQUAL** | `(ram, 0xb7ce74, 1)` | `(ram, 0xb7ce74, 1), (ram, 0xb7ce74, 1)` | SSA phi-node: merge values from multiple contro... |
| 1260 | `0x442df7` | **MULTIEQUAL** | `(ram, 0xb7cee9, 1)` | `(ram, 0xb7cee9, 1), (ram, 0xb7cee9, 1)` | SSA phi-node: merge values from multiple contro... |
| 1261 | `0x442df7` | **MULTIEQUAL** | `(ram, 0xb7ceea, 1)` | `(ram, 0xb7ceea, 1), (ram, 0xb7ceea, 1)` | SSA phi-node: merge values from multiple contro... |
| 1262 | `0x442df7` | **MULTIEQUAL** | `(ram, 0xb7ceec, 1)` | `(ram, 0xb7ceec, 1), (ram, 0xb7ceec, 1)` | SSA phi-node: merge values from multiple contro... |
| 1263 | `0x442df7` | **MULTIEQUAL** | `(ram, 0xb7ceee, 2)` | `(ram, 0xb7ceee, 2), (ram, 0xb7ceee, 2)` | SSA phi-node: merge values from multiple contro... |
| 1264 | `0x442df7` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4)` | SSA phi-node: merge values from multiple contro... |
| 1265 | `0x442df7` | **MULTIEQUAL** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (ram, 0xbaadc0, 1)` | SSA phi-node: merge values from multiple contro... |
| 1266 | `0x442df7` | **MULTIEQUAL** | `(ram, 0xc0ec23, 1)` | `(ram, 0xc0ec23, 1), (ram, 0xc0ec23, 1)` | SSA phi-node: merge values from multiple contro... |
| 1267 | `0x442df7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1268 | `0x442df7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1269 | `0x442df7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1270 | `0x442df7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1271 | `0x442df7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1272 | `0x442df7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1273 | `0x442dfc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f079, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1274 | `0x442dfe` | **CBRANCH** | `` | `(ram, 0x4436fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1275 | `0x442e0a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cd98, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1276 | `0x442e0c` | **CBRANCH** | `` | `(ram, 0x442e16, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1277 | `0x442e0e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cf28, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1278 | `0x442e14` | **CBRANCH** | `` | `(ram, 0x442e59, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1279 | `0x442e1b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8a5e48, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1280 | `0x442e1d` | **CBRANCH** | `` | `(ram, 0x442e59, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1281 | `0x442e24` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7ceea, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1282 | `0x442e26` | **CBRANCH** | `` | `(ram, 0x442e31, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1283 | `0x442e28` | **COPY** | `(ram, 0xb7ceea, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1284 | `0x442e2f` | **BRANCH** | `` | `(ram, 0x442e59, 1)` | Unconditional jump to target address |
| | | | | | |
| 1285 | `0x442e38` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x10000a45, 4)` | Signed integer less-than (<) |
| 1286 | `0x442e38` | **CBRANCH** | `` | `(ram, 0x442e4c, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 1287 | `0x442e38` | **CAST** | `(unique, 0x10000a45, 4)` | `(ram, 0xb7ce50, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1288 | `0x442e3a` | **INT_SUB** | `(register, 0x0, 4)` | `(ram, 0xb7ce50, 4), (const, 0x64, 4)` | Integer subtraction |
| | | | | | |
| 1289 | `0x442e3f` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000a49, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1290 | `0x442e3f` | **CAST** | `(unique, 0x10000a49, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1291 | `0x442e41` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x207, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1292 | `0x442e44` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 1293 | `0x442e45` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 1294 | `0x442e4c` | **MULTIEQUAL** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1295 | `0x442e4e` | **CALL** | `` | `(ram, 0x5e6320, 8)` | Direct function call |
| 1296 | `0x442e4e` | **INDIRECT** | `(ram, 0x8a5e48, 1)` | `(ram, 0x8a5e48, 1), (const, 0x1075, 4)` | Indirect effect: value implicitly modified thro... |
| 1297 | `0x442e4e` | **INDIRECT** | `(ram, 0x8a5e49, 1)` | `(ram, 0x8a5e49, 1), (const, 0x1075, 4)` | Indirect effect: value implicitly modified thro... |
| 1298 | `0x442e4e` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0x1075, 4)` | Indirect effect: value implicitly modified thro... |
| 1299 | `0x442e4e` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0x1075, 4)` | Indirect effect: value implicitly modified thro... |
| 1300 | `0x442e4e` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0x1075, 4)` | Indirect effect: value implicitly modified thro... |
| 1301 | `0x442e4e` | **INDIRECT** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (const, 0x1075, 4)` | Indirect effect: value implicitly modified thro... |
| 1302 | `0x442e4e` | **INDIRECT** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (const, 0x1075, 4)` | Indirect effect: value implicitly modified thro... |
| 1303 | `0x442e4e` | **INDIRECT** | `(ram, 0x96a8ac, 4)` | `(ram, 0x96a8ac, 4), (const, 0x1075, 4)` | Indirect effect: value implicitly modified thro... |
| 1304 | `0x442e4e` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x1075, 4)` | Indirect effect: value implicitly modified thro... |
| 1305 | `0x442e4e` | **INDIRECT** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (const, 0x1075, 4)` | Indirect effect: value implicitly modified thro... |
| 1306 | `0x442e4e` | **INDIRECT** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (const, 0x1075, 4)` | Indirect effect: value implicitly modified thro... |
| 1307 | `0x442e4e` | **INDIRECT** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (const, 0x1075, 4)` | Indirect effect: value implicitly modified thro... |
| 1308 | `0x442e4e` | **INDIRECT** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (const, 0x1075, 4)` | Indirect effect: value implicitly modified thro... |
| 1309 | `0x442e4e` | **INDIRECT** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (const, 0x1075, 4)` | Indirect effect: value implicitly modified thro... |
| 1310 | `0x442e4e` | **INDIRECT** | `(ram, 0x96ab24, 4)` | `(ram, 0x96ab24, 4), (const, 0x1075, 4)` | Indirect effect: value implicitly modified thro... |
| 1311 | `0x442e4e` | **INDIRECT** | `(ram, 0xa4325c, 1)` | `(ram, 0xa4325c, 1), (const, 0x1075, 4)` | Indirect effect: value implicitly modified thro... |
| 1312 | `0x442e4e` | **INDIRECT** | `(ram, 0xa4325d, 1)` | `(ram, 0xa4325d, 1), (const, 0x1075, 4)` | Indirect effect: value implicitly modified thro... |
| 1313 | `0x442e4e` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x1075, 4)` | Indirect effect: value implicitly modified thro... |
| 1314 | `0x442e4e` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x1075, 4)` | Indirect effect: value implicitly modified thro... |
| 1315 | `0x442e4e` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x1075, 4)` | Indirect effect: value implicitly modified thro... |
| 1316 | `0x442e4e` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1075, 4)` | Indirect effect: value implicitly modified thro... |
| 1317 | `0x442e4e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1075, 4)` | Indirect effect: value implicitly modified thro... |
| 1318 | `0x442e4e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1075, 4)` | Indirect effect: value implicitly modified thro... |
| 1319 | `0x442e4e` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x1075, 4)` | Indirect effect: value implicitly modified thro... |
| 1320 | `0x442e4e` | **INDIRECT** | `(ram, 0xb7cd9c, 4)` | `(ram, 0xb7cd9c, 4), (const, 0x1075, 4)` | Indirect effect: value implicitly modified thro... |
| 1321 | `0x442e4e` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0x1075, 4)` | Indirect effect: value implicitly modified thro... |
| 1322 | `0x442e4e` | **INDIRECT** | `(ram, 0xb7ce74, 1)` | `(ram, 0xb7ce74, 1), (const, 0x1075, 4)` | Indirect effect: value implicitly modified thro... |
| 1323 | `0x442e4e` | **INDIRECT** | `(ram, 0xb7cee9, 1)` | `(ram, 0xb7cee9, 1), (const, 0x1075, 4)` | Indirect effect: value implicitly modified thro... |
| 1324 | `0x442e4e` | **INDIRECT** | `(ram, 0xb7ceea, 1)` | `(ram, 0xb7ceea, 1), (const, 0x1075, 4)` | Indirect effect: value implicitly modified thro... |
| 1325 | `0x442e4e` | **INDIRECT** | `(ram, 0xb7ceec, 1)` | `(ram, 0xb7ceec, 1), (const, 0x1075, 4)` | Indirect effect: value implicitly modified thro... |
| 1326 | `0x442e4e` | **INDIRECT** | `(ram, 0xb7ceee, 2)` | `(ram, 0xb7ceee, 2), (const, 0x1075, 4)` | Indirect effect: value implicitly modified thro... |
| 1327 | `0x442e4e` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x1075, 4)` | Indirect effect: value implicitly modified thro... |
| 1328 | `0x442e4e` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x1075, 4)` | Indirect effect: value implicitly modified thro... |
| 1329 | `0x442e4e` | **INDIRECT** | `(ram, 0xc0ec23, 1)` | `(ram, 0xc0ec23, 1), (const, 0x1075, 4)` | Indirect effect: value implicitly modified thro... |
| 1330 | `0x442e4e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1075, 4)` | Indirect effect: value implicitly modified thro... |
| 1331 | `0x442e4e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1075, 4)` | Indirect effect: value implicitly modified thro... |
| 1332 | `0x442e4e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1075, 4)` | Indirect effect: value implicitly modified thro... |
| 1333 | `0x442e4e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1075, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1334 | `0x442e59` | **COPY** | `(ram, 0xb7ce74, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1335 | `0x442e59` | **MULTIEQUAL** | `(ram, 0x8a5e48, 1)` | `(ram, 0x8a5e48, 1), (ram, 0x8a5e48, 1), (ram, 0x8a5e48, 1...` | SSA phi-node: merge values from multiple contro... |
| 1336 | `0x442e59` | **MULTIEQUAL** | `(ram, 0x8a5e49, 1)` | `(ram, 0x8a5e49, 1), (ram, 0x8a5e49, 1), (ram, 0x8a5e49, 1...` | SSA phi-node: merge values from multiple contro... |
| 1337 | `0x442e59` | **MULTIEQUAL** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (ram, 0x8a5e4a, 1), (ram, 0x8a5e4a, 1...` | SSA phi-node: merge values from multiple contro... |
| 1338 | `0x442e59` | **MULTIEQUAL** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (ram, 0x8a5e4c, 4), (ram, 0x8a5e4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1339 | `0x442e59` | **MULTIEQUAL** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (ram, 0x8a5e50, 4), (ram, 0x8a5e50, 4...` | SSA phi-node: merge values from multiple contro... |
| 1340 | `0x442e59` | **MULTIEQUAL** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (ram, 0x9690c0, 1), (ram, 0x9690c0, 1...` | SSA phi-node: merge values from multiple contro... |
| 1341 | `0x442e59` | **MULTIEQUAL** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (ram, 0x96a840, 4), (ram, 0x96a840, 4...` | SSA phi-node: merge values from multiple contro... |
| 1342 | `0x442e59` | **MULTIEQUAL** | `(ram, 0x96a8ac, 4)` | `(ram, 0x96a8ac, 4), (ram, 0x96a8ac, 4), (ram, 0x96a8ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 1343 | `0x442e59` | **MULTIEQUAL** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (ram, 0x96a8b4, 4), (ram, 0x96a8b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 1344 | `0x442e59` | **MULTIEQUAL** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (ram, 0x96a8b8, 4), (ram, 0x96a8b8, 4...` | SSA phi-node: merge values from multiple contro... |
| 1345 | `0x442e59` | **MULTIEQUAL** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (ram, 0x96a9ac, 4), (ram, 0x96a9ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 1346 | `0x442e59` | **MULTIEQUAL** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (ram, 0x96a9b0, 4), (ram, 0x96a9b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1347 | `0x442e59` | **MULTIEQUAL** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (ram, 0x96a9b4, 4), (ram, 0x96a9b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 1348 | `0x442e59` | **MULTIEQUAL** | `(ram, 0x96ab24, 4)` | `(ram, 0x96ab24, 4), (ram, 0x96ab24, 4), (ram, 0x96ab24, 4...` | SSA phi-node: merge values from multiple contro... |
| 1349 | `0x442e59` | **MULTIEQUAL** | `(ram, 0xa4325c, 1)` | `(ram, 0xa4325c, 1), (ram, 0xa4325c, 1), (ram, 0xa4325c, 1...` | SSA phi-node: merge values from multiple contro... |
| 1350 | `0x442e59` | **MULTIEQUAL** | `(ram, 0xa4325d, 1)` | `(ram, 0xa4325d, 1), (ram, 0xa4325d, 1), (ram, 0xa4325d, 1...` | SSA phi-node: merge values from multiple contro... |
| 1351 | `0x442e59` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1), (ram, 0xb5f852, 1...` | SSA phi-node: merge values from multiple contro... |
| 1352 | `0x442e59` | **MULTIEQUAL** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (ram, 0xb6f079, 1), (ram, 0xb6f079, 1...` | SSA phi-node: merge values from multiple contro... |
| 1353 | `0x442e59` | **MULTIEQUAL** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (ram, 0xb6f154, 4), (ram, 0xb6f154, 4...` | SSA phi-node: merge values from multiple contro... |
| 1354 | `0x442e59` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4...` | SSA phi-node: merge values from multiple contro... |
| 1355 | `0x442e59` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1356 | `0x442e59` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 1357 | `0x442e59` | **MULTIEQUAL** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4...` | SSA phi-node: merge values from multiple contro... |
| 1358 | `0x442e59` | **MULTIEQUAL** | `(ram, 0xb7cd9c, 4)` | `(ram, 0xb7cd9c, 4), (ram, 0xb7cd9c, 4), (ram, 0xb7cd9c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1359 | `0x442e59` | **MULTIEQUAL** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (ram, 0xb7ce50, 4), (ram, 0xb7ce50, 4...` | SSA phi-node: merge values from multiple contro... |
| 1360 | `0x442e59` | **MULTIEQUAL** | `(ram, 0xb7cee9, 1)` | `(ram, 0xb7cee9, 1), (ram, 0xb7cee9, 1), (ram, 0xb7cee9, 1...` | SSA phi-node: merge values from multiple contro... |
| 1361 | `0x442e59` | **MULTIEQUAL** | `(ram, 0xb7ceea, 1)` | `(ram, 0xb7ceea, 1), (ram, 0xb7ceea, 1), (ram, 0xb7ceea, 1...` | SSA phi-node: merge values from multiple contro... |
| 1362 | `0x442e59` | **MULTIEQUAL** | `(ram, 0xb7ceec, 1)` | `(ram, 0xb7ceec, 1), (ram, 0xb7ceec, 1), (ram, 0xb7ceec, 1...` | SSA phi-node: merge values from multiple contro... |
| 1363 | `0x442e59` | **MULTIEQUAL** | `(ram, 0xb7ceee, 2)` | `(ram, 0xb7ceee, 2), (ram, 0xb7ceee, 2), (ram, 0xb7ceee, 2...` | SSA phi-node: merge values from multiple contro... |
| 1364 | `0x442e59` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4...` | SSA phi-node: merge values from multiple contro... |
| 1365 | `0x442e59` | **MULTIEQUAL** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (ram, 0xbaadc0, 1), (ram, 0xbaadc0, 1...` | SSA phi-node: merge values from multiple contro... |
| 1366 | `0x442e59` | **MULTIEQUAL** | `(ram, 0xc0ec23, 1)` | `(ram, 0xc0ec23, 1), (ram, 0xc0ec23, 1), (ram, 0xc0ec23, 1...` | SSA phi-node: merge values from multiple contro... |
| 1367 | `0x442e59` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1368 | `0x442e59` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1369 | `0x442e59` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1370 | `0x442e59` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1371 | `0x442e60` | **COPY** | `(ram, 0x96a8b0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1372 | `0x442e67` | **INT_ADD** | `(unique, 0x10000a4d, 4)` | `(ram, 0xb7cd98, 4), (const, 0x46c, 4)` | Integer addition |
| 1373 | `0x442e67` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1374 | `0x442e67` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a4d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1375 | `0x442e6d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003ad, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1376 | `0x442e6d` | **INT_AND** | `(unique, 0x100003ad, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 1377 | `0x442e70` | **CBRANCH** | `` | `(ram, 0x442ed4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1378 | `0x442e72` | **INT_ADD** | `(unique, 0x10000a51, 4)` | `(ram, 0xb7cd98, 4), (const, 0x58c, 4)` | Integer addition |
| 1379 | `0x442e72` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1380 | `0x442e72` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a51, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1381 | `0x442e78` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1382 | `0x442e7a` | **CBRANCH** | `` | `(ram, 0x442ed4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1383 | `0x442e7c` | **INT_ADD** | `(unique, 0x10000a55, 4)` | `(unique, 0x17200, 4), (const, 0x460, 4)` | Integer addition |
| 1384 | `0x442e7c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1385 | `0x442e7c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a55, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1386 | `0x442e82` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (ram, 0xb7cd98, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1387 | `0x442e84` | **INT_ADD** | `(unique, 0x6800, 4)` | `(unique, 0x17200, 4), (const, 0x460, 4)` | Integer addition |
| | | | | | |
| 1388 | `0x442e8a` | **CBRANCH** | `` | `(ram, 0x442ece, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1389 | `0x442e8c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1390 | `0x442e8e` | **CBRANCH** | `` | `(ram, 0x442e9e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1391 | `0x442e93` | **CALL** | `` | `(ram, 0x571a00, 8), (unique, 0x6800, 4)` | Direct function call |
| 1392 | `0x442e93` | **INDIRECT** | `(ram, 0x8a5e48, 1)` | `(ram, 0x8a5e48, 1), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified thro... |
| 1393 | `0x442e93` | **INDIRECT** | `(ram, 0x8a5e49, 1)` | `(ram, 0x8a5e49, 1), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified thro... |
| 1394 | `0x442e93` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified thro... |
| 1395 | `0x442e93` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified thro... |
| 1396 | `0x442e93` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified thro... |
| 1397 | `0x442e93` | **INDIRECT** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified thro... |
| 1398 | `0x442e93` | **INDIRECT** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified thro... |
| 1399 | `0x442e93` | **INDIRECT** | `(ram, 0x96a8ac, 4)` | `(ram, 0x96a8ac, 4), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified thro... |
| 1400 | `0x442e93` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified thro... |
| 1401 | `0x442e93` | **INDIRECT** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified thro... |
| 1402 | `0x442e93` | **INDIRECT** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified thro... |
| 1403 | `0x442e93` | **INDIRECT** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified thro... |
| 1404 | `0x442e93` | **INDIRECT** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified thro... |
| 1405 | `0x442e93` | **INDIRECT** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified thro... |
| 1406 | `0x442e93` | **INDIRECT** | `(ram, 0x96ab24, 4)` | `(ram, 0x96ab24, 4), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified thro... |
| 1407 | `0x442e93` | **INDIRECT** | `(ram, 0xa4325c, 1)` | `(ram, 0xa4325c, 1), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified thro... |
| 1408 | `0x442e93` | **INDIRECT** | `(ram, 0xa4325d, 1)` | `(ram, 0xa4325d, 1), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified thro... |
| 1409 | `0x442e93` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified thro... |
| 1410 | `0x442e93` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified thro... |
| 1411 | `0x442e93` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified thro... |
| 1412 | `0x442e93` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified thro... |
| 1413 | `0x442e93` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified thro... |
| 1414 | `0x442e93` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified thro... |
| 1415 | `0x442e93` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified thro... |
| 1416 | `0x442e93` | **INDIRECT** | `(ram, 0xb7cd9c, 4)` | `(ram, 0xb7cd9c, 4), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified thro... |
| 1417 | `0x442e93` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified thro... |
| 1418 | `0x442e93` | **INDIRECT** | `(ram, 0xb7ce74, 1)` | `(ram, 0xb7ce74, 1), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified thro... |
| 1419 | `0x442e93` | **INDIRECT** | `(ram, 0xb7cee9, 1)` | `(ram, 0xb7cee9, 1), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified thro... |
| 1420 | `0x442e93` | **INDIRECT** | `(ram, 0xb7ceea, 1)` | `(ram, 0xb7ceea, 1), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified thro... |
| 1421 | `0x442e93` | **INDIRECT** | `(ram, 0xb7ceec, 1)` | `(ram, 0xb7ceec, 1), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified thro... |
| 1422 | `0x442e93` | **INDIRECT** | `(ram, 0xb7ceee, 2)` | `(ram, 0xb7ceee, 2), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified thro... |
| 1423 | `0x442e93` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified thro... |
| 1424 | `0x442e93` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified thro... |
| 1425 | `0x442e93` | **INDIRECT** | `(ram, 0xc0ec23, 1)` | `(ram, 0xc0ec23, 1), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified thro... |
| 1426 | `0x442e93` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified thro... |
| 1427 | `0x442e93` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified thro... |
| 1428 | `0x442e93` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified thro... |
| 1429 | `0x442e93` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1430 | `0x442e9e` | **INT_ADD** | `(unique, 0x10000a59, 4)` | `(ram, 0xb7cd98, 4), (const, 0x58c, 4)` | Integer addition |
| 1431 | `0x442e9e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1432 | `0x442e9e` | **MULTIEQUAL** | `(ram, 0x8a5e48, 1)` | `(ram, 0x8a5e48, 1), (ram, 0x8a5e48, 1)` | SSA phi-node: merge values from multiple contro... |
| 1433 | `0x442e9e` | **MULTIEQUAL** | `(ram, 0x8a5e49, 1)` | `(ram, 0x8a5e49, 1), (ram, 0x8a5e49, 1)` | SSA phi-node: merge values from multiple contro... |
| 1434 | `0x442e9e` | **MULTIEQUAL** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (ram, 0x8a5e4a, 1)` | SSA phi-node: merge values from multiple contro... |
| 1435 | `0x442e9e` | **MULTIEQUAL** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (ram, 0x8a5e4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1436 | `0x442e9e` | **MULTIEQUAL** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (ram, 0x8a5e50, 4)` | SSA phi-node: merge values from multiple contro... |
| 1437 | `0x442e9e` | **MULTIEQUAL** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (ram, 0x9690c0, 1)` | SSA phi-node: merge values from multiple contro... |
| 1438 | `0x442e9e` | **MULTIEQUAL** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (ram, 0x96a840, 4)` | SSA phi-node: merge values from multiple contro... |
| 1439 | `0x442e9e` | **MULTIEQUAL** | `(ram, 0x96a8ac, 4)` | `(ram, 0x96a8ac, 4), (ram, 0x96a8ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 1440 | `0x442e9e` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 1441 | `0x442e9e` | **MULTIEQUAL** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (ram, 0x96a8b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1442 | `0x442e9e` | **MULTIEQUAL** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (ram, 0x96a8b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1443 | `0x442e9e` | **MULTIEQUAL** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (ram, 0x96a9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 1444 | `0x442e9e` | **MULTIEQUAL** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (ram, 0x96a9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1445 | `0x442e9e` | **MULTIEQUAL** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (ram, 0x96a9b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1446 | `0x442e9e` | **MULTIEQUAL** | `(ram, 0x96ab24, 4)` | `(ram, 0x96ab24, 4), (ram, 0x96ab24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1447 | `0x442e9e` | **MULTIEQUAL** | `(ram, 0xa4325c, 1)` | `(ram, 0xa4325c, 1), (ram, 0xa4325c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1448 | `0x442e9e` | **MULTIEQUAL** | `(ram, 0xa4325d, 1)` | `(ram, 0xa4325d, 1), (ram, 0xa4325d, 1)` | SSA phi-node: merge values from multiple contro... |
| 1449 | `0x442e9e` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1)` | SSA phi-node: merge values from multiple contro... |
| 1450 | `0x442e9e` | **MULTIEQUAL** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (ram, 0xb6f079, 1)` | SSA phi-node: merge values from multiple contro... |
| 1451 | `0x442e9e` | **MULTIEQUAL** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (ram, 0xb6f154, 4)` | SSA phi-node: merge values from multiple contro... |
| 1452 | `0x442e9e` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 1453 | `0x442e9e` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1454 | `0x442e9e` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 1455 | `0x442e9e` | **MULTIEQUAL** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 1456 | `0x442e9e` | **MULTIEQUAL** | `(ram, 0xb7cd9c, 4)` | `(ram, 0xb7cd9c, 4), (ram, 0xb7cd9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1457 | `0x442e9e` | **MULTIEQUAL** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (ram, 0xb7ce50, 4)` | SSA phi-node: merge values from multiple contro... |
| 1458 | `0x442e9e` | **MULTIEQUAL** | `(ram, 0xb7ce74, 1)` | `(ram, 0xb7ce74, 1), (ram, 0xb7ce74, 1)` | SSA phi-node: merge values from multiple contro... |
| 1459 | `0x442e9e` | **MULTIEQUAL** | `(ram, 0xb7cee9, 1)` | `(ram, 0xb7cee9, 1), (ram, 0xb7cee9, 1)` | SSA phi-node: merge values from multiple contro... |
| 1460 | `0x442e9e` | **MULTIEQUAL** | `(ram, 0xb7ceea, 1)` | `(ram, 0xb7ceea, 1), (ram, 0xb7ceea, 1)` | SSA phi-node: merge values from multiple contro... |
| 1461 | `0x442e9e` | **MULTIEQUAL** | `(ram, 0xb7ceec, 1)` | `(ram, 0xb7ceec, 1), (ram, 0xb7ceec, 1)` | SSA phi-node: merge values from multiple contro... |
| 1462 | `0x442e9e` | **MULTIEQUAL** | `(ram, 0xb7ceee, 2)` | `(ram, 0xb7ceee, 2), (ram, 0xb7ceee, 2)` | SSA phi-node: merge values from multiple contro... |
| 1463 | `0x442e9e` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4)` | SSA phi-node: merge values from multiple contro... |
| 1464 | `0x442e9e` | **MULTIEQUAL** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (ram, 0xbaadc0, 1)` | SSA phi-node: merge values from multiple contro... |
| 1465 | `0x442e9e` | **MULTIEQUAL** | `(ram, 0xc0ec23, 1)` | `(ram, 0xc0ec23, 1), (ram, 0xc0ec23, 1)` | SSA phi-node: merge values from multiple contro... |
| 1466 | `0x442e9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1467 | `0x442e9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1468 | `0x442e9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1469 | `0x442e9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1470 | `0x442e9e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a59, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1471 | `0x442ea4` | **INT_ADD** | `(unique, 0x10000a5d, 4)` | `(unique, 0x17200, 4), (const, 0x460, 4)` | Integer addition |
| 1472 | `0x442ea4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 1473 | `0x442ea4` | **INDIRECT** | `(ram, 0x8a5e48, 1)` | `(ram, 0x8a5e48, 1), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 1474 | `0x442ea4` | **INDIRECT** | `(ram, 0x8a5e49, 1)` | `(ram, 0x8a5e49, 1), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 1475 | `0x442ea4` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 1476 | `0x442ea4` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 1477 | `0x442ea4` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 1478 | `0x442ea4` | **INDIRECT** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 1479 | `0x442ea4` | **INDIRECT** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 1480 | `0x442ea4` | **INDIRECT** | `(ram, 0x96a8ac, 4)` | `(ram, 0x96a8ac, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 1481 | `0x442ea4` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 1482 | `0x442ea4` | **INDIRECT** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 1483 | `0x442ea4` | **INDIRECT** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 1484 | `0x442ea4` | **INDIRECT** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 1485 | `0x442ea4` | **INDIRECT** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 1486 | `0x442ea4` | **INDIRECT** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 1487 | `0x442ea4` | **INDIRECT** | `(ram, 0x96ab24, 4)` | `(ram, 0x96ab24, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 1488 | `0x442ea4` | **INDIRECT** | `(ram, 0xa4325c, 1)` | `(ram, 0xa4325c, 1), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 1489 | `0x442ea4` | **INDIRECT** | `(ram, 0xa4325d, 1)` | `(ram, 0xa4325d, 1), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 1490 | `0x442ea4` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 1491 | `0x442ea4` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 1492 | `0x442ea4` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 1493 | `0x442ea4` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 1494 | `0x442ea4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 1495 | `0x442ea4` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 1496 | `0x442ea4` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 1497 | `0x442ea4` | **INDIRECT** | `(ram, 0xb7cd9c, 4)` | `(ram, 0xb7cd9c, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 1498 | `0x442ea4` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 1499 | `0x442ea4` | **INDIRECT** | `(ram, 0xb7ce74, 1)` | `(ram, 0xb7ce74, 1), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 1500 | `0x442ea4` | **INDIRECT** | `(ram, 0xb7cee9, 1)` | `(ram, 0xb7cee9, 1), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 1501 | `0x442ea4` | **INDIRECT** | `(ram, 0xb7ceea, 1)` | `(ram, 0xb7ceea, 1), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 1502 | `0x442ea4` | **INDIRECT** | `(ram, 0xb7ceec, 1)` | `(ram, 0xb7ceec, 1), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 1503 | `0x442ea4` | **INDIRECT** | `(ram, 0xb7ceee, 2)` | `(ram, 0xb7ceee, 2), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 1504 | `0x442ea4` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 1505 | `0x442ea4` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 1506 | `0x442ea4` | **INDIRECT** | `(ram, 0xc0ec23, 1)` | `(ram, 0xc0ec23, 1), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 1507 | `0x442ea4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a5d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1508 | `0x442eaf` | **INT_ADD** | `(unique, 0x10000a61, 4)` | `(ram, 0xb7cd98, 4), (const, 0x58c, 4)` | Integer addition |
| 1509 | `0x442eaf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1510 | `0x442eaf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a61, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1511 | `0x442eb5` | **INT_ADD** | `(unique, 0x10000a65, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 1512 | `0x442eb5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1513 | `0x442eb5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a65, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1514 | `0x442eb8` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 1515 | `0x442ebb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x28, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1516 | `0x442ebe` | **CBRANCH** | `` | `(ram, 0x442ed4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1517 | `0x442ec0` | **INT_ADD** | `(unique, 0x10000a69, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 1518 | `0x442ec0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1519 | `0x442ec0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a69, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1520 | `0x442ec3` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 1521 | `0x442ec6` | **INT_OR** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x20, 1)` | Bitwise OR |
| | | | | | |
| 1522 | `0x442ec9` | **INT_ADD** | `(unique, 0x10000a6d, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 1523 | `0x442ec9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 1524 | `0x442ec9` | **INDIRECT** | `(ram, 0x8a5e48, 1)` | `(ram, 0x8a5e48, 1), (const, 0xe11, 4)` | Indirect effect: value implicitly modified thro... |
| 1525 | `0x442ec9` | **INDIRECT** | `(ram, 0x8a5e49, 1)` | `(ram, 0x8a5e49, 1), (const, 0xe11, 4)` | Indirect effect: value implicitly modified thro... |
| 1526 | `0x442ec9` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0xe11, 4)` | Indirect effect: value implicitly modified thro... |
| 1527 | `0x442ec9` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0xe11, 4)` | Indirect effect: value implicitly modified thro... |
| 1528 | `0x442ec9` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0xe11, 4)` | Indirect effect: value implicitly modified thro... |
| 1529 | `0x442ec9` | **INDIRECT** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (const, 0xe11, 4)` | Indirect effect: value implicitly modified thro... |
| 1530 | `0x442ec9` | **INDIRECT** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (const, 0xe11, 4)` | Indirect effect: value implicitly modified thro... |
| 1531 | `0x442ec9` | **INDIRECT** | `(ram, 0x96a8ac, 4)` | `(ram, 0x96a8ac, 4), (const, 0xe11, 4)` | Indirect effect: value implicitly modified thro... |
| 1532 | `0x442ec9` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0xe11, 4)` | Indirect effect: value implicitly modified thro... |
| 1533 | `0x442ec9` | **INDIRECT** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (const, 0xe11, 4)` | Indirect effect: value implicitly modified thro... |
| 1534 | `0x442ec9` | **INDIRECT** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (const, 0xe11, 4)` | Indirect effect: value implicitly modified thro... |
| 1535 | `0x442ec9` | **INDIRECT** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (const, 0xe11, 4)` | Indirect effect: value implicitly modified thro... |
| 1536 | `0x442ec9` | **INDIRECT** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (const, 0xe11, 4)` | Indirect effect: value implicitly modified thro... |
| 1537 | `0x442ec9` | **INDIRECT** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (const, 0xe11, 4)` | Indirect effect: value implicitly modified thro... |
| 1538 | `0x442ec9` | **INDIRECT** | `(ram, 0x96ab24, 4)` | `(ram, 0x96ab24, 4), (const, 0xe11, 4)` | Indirect effect: value implicitly modified thro... |
| 1539 | `0x442ec9` | **INDIRECT** | `(ram, 0xa4325c, 1)` | `(ram, 0xa4325c, 1), (const, 0xe11, 4)` | Indirect effect: value implicitly modified thro... |
| 1540 | `0x442ec9` | **INDIRECT** | `(ram, 0xa4325d, 1)` | `(ram, 0xa4325d, 1), (const, 0xe11, 4)` | Indirect effect: value implicitly modified thro... |
| 1541 | `0x442ec9` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0xe11, 4)` | Indirect effect: value implicitly modified thro... |
| 1542 | `0x442ec9` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0xe11, 4)` | Indirect effect: value implicitly modified thro... |
| 1543 | `0x442ec9` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0xe11, 4)` | Indirect effect: value implicitly modified thro... |
| 1544 | `0x442ec9` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xe11, 4)` | Indirect effect: value implicitly modified thro... |
| 1545 | `0x442ec9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe11, 4)` | Indirect effect: value implicitly modified thro... |
| 1546 | `0x442ec9` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xe11, 4)` | Indirect effect: value implicitly modified thro... |
| 1547 | `0x442ec9` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0xe11, 4)` | Indirect effect: value implicitly modified thro... |
| 1548 | `0x442ec9` | **INDIRECT** | `(ram, 0xb7cd9c, 4)` | `(ram, 0xb7cd9c, 4), (const, 0xe11, 4)` | Indirect effect: value implicitly modified thro... |
| 1549 | `0x442ec9` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0xe11, 4)` | Indirect effect: value implicitly modified thro... |
| 1550 | `0x442ec9` | **INDIRECT** | `(ram, 0xb7ce74, 1)` | `(ram, 0xb7ce74, 1), (const, 0xe11, 4)` | Indirect effect: value implicitly modified thro... |
| 1551 | `0x442ec9` | **INDIRECT** | `(ram, 0xb7cee9, 1)` | `(ram, 0xb7cee9, 1), (const, 0xe11, 4)` | Indirect effect: value implicitly modified thro... |
| 1552 | `0x442ec9` | **INDIRECT** | `(ram, 0xb7ceea, 1)` | `(ram, 0xb7ceea, 1), (const, 0xe11, 4)` | Indirect effect: value implicitly modified thro... |
| 1553 | `0x442ec9` | **INDIRECT** | `(ram, 0xb7ceec, 1)` | `(ram, 0xb7ceec, 1), (const, 0xe11, 4)` | Indirect effect: value implicitly modified thro... |
| 1554 | `0x442ec9` | **INDIRECT** | `(ram, 0xb7ceee, 2)` | `(ram, 0xb7ceee, 2), (const, 0xe11, 4)` | Indirect effect: value implicitly modified thro... |
| 1555 | `0x442ec9` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xe11, 4)` | Indirect effect: value implicitly modified thro... |
| 1556 | `0x442ec9` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0xe11, 4)` | Indirect effect: value implicitly modified thro... |
| 1557 | `0x442ec9` | **INDIRECT** | `(ram, 0xc0ec23, 1)` | `(ram, 0xc0ec23, 1), (const, 0xe11, 4)` | Indirect effect: value implicitly modified thro... |
| 1558 | `0x442ec9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a6d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1559 | `0x442ecc` | **BRANCH** | `` | `(ram, 0x442ed4, 1)` | Unconditional jump to target address |
| | | | | | |
| 1560 | `0x442ecf` | **CALL** | `` | `(ram, 0x6d1610, 8), (ram, 0xb7cd98, 4)` | Direct function call |
| 1561 | `0x442ecf` | **INDIRECT** | `(ram, 0x8a5e48, 1)` | `(ram, 0x8a5e48, 1), (const, 0x1033, 4)` | Indirect effect: value implicitly modified thro... |
| 1562 | `0x442ecf` | **INDIRECT** | `(ram, 0x8a5e49, 1)` | `(ram, 0x8a5e49, 1), (const, 0x1033, 4)` | Indirect effect: value implicitly modified thro... |
| 1563 | `0x442ecf` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0x1033, 4)` | Indirect effect: value implicitly modified thro... |
| 1564 | `0x442ecf` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0x1033, 4)` | Indirect effect: value implicitly modified thro... |
| 1565 | `0x442ecf` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0x1033, 4)` | Indirect effect: value implicitly modified thro... |
| 1566 | `0x442ecf` | **INDIRECT** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (const, 0x1033, 4)` | Indirect effect: value implicitly modified thro... |
| 1567 | `0x442ecf` | **INDIRECT** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (const, 0x1033, 4)` | Indirect effect: value implicitly modified thro... |
| 1568 | `0x442ecf` | **INDIRECT** | `(ram, 0x96a8ac, 4)` | `(ram, 0x96a8ac, 4), (const, 0x1033, 4)` | Indirect effect: value implicitly modified thro... |
| 1569 | `0x442ecf` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x1033, 4)` | Indirect effect: value implicitly modified thro... |
| 1570 | `0x442ecf` | **INDIRECT** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (const, 0x1033, 4)` | Indirect effect: value implicitly modified thro... |
| 1571 | `0x442ecf` | **INDIRECT** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (const, 0x1033, 4)` | Indirect effect: value implicitly modified thro... |
| 1572 | `0x442ecf` | **INDIRECT** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (const, 0x1033, 4)` | Indirect effect: value implicitly modified thro... |
| 1573 | `0x442ecf` | **INDIRECT** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (const, 0x1033, 4)` | Indirect effect: value implicitly modified thro... |
| 1574 | `0x442ecf` | **INDIRECT** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (const, 0x1033, 4)` | Indirect effect: value implicitly modified thro... |
| 1575 | `0x442ecf` | **INDIRECT** | `(ram, 0x96ab24, 4)` | `(ram, 0x96ab24, 4), (const, 0x1033, 4)` | Indirect effect: value implicitly modified thro... |
| 1576 | `0x442ecf` | **INDIRECT** | `(ram, 0xa4325c, 1)` | `(ram, 0xa4325c, 1), (const, 0x1033, 4)` | Indirect effect: value implicitly modified thro... |
| 1577 | `0x442ecf` | **INDIRECT** | `(ram, 0xa4325d, 1)` | `(ram, 0xa4325d, 1), (const, 0x1033, 4)` | Indirect effect: value implicitly modified thro... |
| 1578 | `0x442ecf` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x1033, 4)` | Indirect effect: value implicitly modified thro... |
| 1579 | `0x442ecf` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x1033, 4)` | Indirect effect: value implicitly modified thro... |
| 1580 | `0x442ecf` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x1033, 4)` | Indirect effect: value implicitly modified thro... |
| 1581 | `0x442ecf` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1033, 4)` | Indirect effect: value implicitly modified thro... |
| 1582 | `0x442ecf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1033, 4)` | Indirect effect: value implicitly modified thro... |
| 1583 | `0x442ecf` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1033, 4)` | Indirect effect: value implicitly modified thro... |
| 1584 | `0x442ecf` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x1033, 4)` | Indirect effect: value implicitly modified thro... |
| 1585 | `0x442ecf` | **INDIRECT** | `(ram, 0xb7cd9c, 4)` | `(ram, 0xb7cd9c, 4), (const, 0x1033, 4)` | Indirect effect: value implicitly modified thro... |
| 1586 | `0x442ecf` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0x1033, 4)` | Indirect effect: value implicitly modified thro... |
| 1587 | `0x442ecf` | **INDIRECT** | `(ram, 0xb7ce74, 1)` | `(ram, 0xb7ce74, 1), (const, 0x1033, 4)` | Indirect effect: value implicitly modified thro... |
| 1588 | `0x442ecf` | **INDIRECT** | `(ram, 0xb7cee9, 1)` | `(ram, 0xb7cee9, 1), (const, 0x1033, 4)` | Indirect effect: value implicitly modified thro... |
| 1589 | `0x442ecf` | **INDIRECT** | `(ram, 0xb7ceea, 1)` | `(ram, 0xb7ceea, 1), (const, 0x1033, 4)` | Indirect effect: value implicitly modified thro... |
| 1590 | `0x442ecf` | **INDIRECT** | `(ram, 0xb7ceec, 1)` | `(ram, 0xb7ceec, 1), (const, 0x1033, 4)` | Indirect effect: value implicitly modified thro... |
| 1591 | `0x442ecf` | **INDIRECT** | `(ram, 0xb7ceee, 2)` | `(ram, 0xb7ceee, 2), (const, 0x1033, 4)` | Indirect effect: value implicitly modified thro... |
| 1592 | `0x442ecf` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x1033, 4)` | Indirect effect: value implicitly modified thro... |
| 1593 | `0x442ecf` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x1033, 4)` | Indirect effect: value implicitly modified thro... |
| 1594 | `0x442ecf` | **INDIRECT** | `(ram, 0xc0ec23, 1)` | `(ram, 0xc0ec23, 1), (const, 0x1033, 4)` | Indirect effect: value implicitly modified thro... |
| 1595 | `0x442ecf` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1033, 4)` | Indirect effect: value implicitly modified thro... |
| 1596 | `0x442ecf` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1033, 4)` | Indirect effect: value implicitly modified thro... |
| 1597 | `0x442ecf` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1033, 4)` | Indirect effect: value implicitly modified thro... |
| 1598 | `0x442ecf` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1033, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1599 | `0x442ed4` | **MULTIEQUAL** | `(ram, 0x8a5e48, 1)` | `(ram, 0x8a5e48, 1), (ram, 0x8a5e48, 1), (ram, 0x8a5e48, 1...` | SSA phi-node: merge values from multiple contro... |
| 1600 | `0x442ed4` | **MULTIEQUAL** | `(ram, 0x8a5e49, 1)` | `(ram, 0x8a5e49, 1), (ram, 0x8a5e49, 1), (ram, 0x8a5e49, 1...` | SSA phi-node: merge values from multiple contro... |
| 1601 | `0x442ed4` | **MULTIEQUAL** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (ram, 0x8a5e4a, 1), (ram, 0x8a5e4a, 1...` | SSA phi-node: merge values from multiple contro... |
| 1602 | `0x442ed4` | **MULTIEQUAL** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (ram, 0x8a5e4c, 4), (ram, 0x8a5e4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1603 | `0x442ed4` | **MULTIEQUAL** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (ram, 0x8a5e50, 4), (ram, 0x8a5e50, 4...` | SSA phi-node: merge values from multiple contro... |
| 1604 | `0x442ed4` | **MULTIEQUAL** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (ram, 0x9690c0, 1), (ram, 0x9690c0, 1...` | SSA phi-node: merge values from multiple contro... |
| 1605 | `0x442ed4` | **MULTIEQUAL** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (ram, 0x96a840, 4), (ram, 0x96a840, 4...` | SSA phi-node: merge values from multiple contro... |
| 1606 | `0x442ed4` | **MULTIEQUAL** | `(ram, 0x96a8ac, 4)` | `(ram, 0x96a8ac, 4), (ram, 0x96a8ac, 4), (ram, 0x96a8ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 1607 | `0x442ed4` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1...` | SSA phi-node: merge values from multiple contro... |
| 1608 | `0x442ed4` | **MULTIEQUAL** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (ram, 0x96a8b4, 4), (ram, 0x96a8b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 1609 | `0x442ed4` | **MULTIEQUAL** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (ram, 0x96a8b8, 4), (ram, 0x96a8b8, 4...` | SSA phi-node: merge values from multiple contro... |
| 1610 | `0x442ed4` | **MULTIEQUAL** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (ram, 0x96a9ac, 4), (ram, 0x96a9ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 1611 | `0x442ed4` | **MULTIEQUAL** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (ram, 0x96a9b0, 4), (ram, 0x96a9b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1612 | `0x442ed4` | **MULTIEQUAL** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (ram, 0x96a9b4, 4), (ram, 0x96a9b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 1613 | `0x442ed4` | **MULTIEQUAL** | `(ram, 0x96ab24, 4)` | `(ram, 0x96ab24, 4), (ram, 0x96ab24, 4), (ram, 0x96ab24, 4...` | SSA phi-node: merge values from multiple contro... |
| 1614 | `0x442ed4` | **MULTIEQUAL** | `(ram, 0xa4325c, 1)` | `(ram, 0xa4325c, 1), (ram, 0xa4325c, 1), (ram, 0xa4325c, 1...` | SSA phi-node: merge values from multiple contro... |
| 1615 | `0x442ed4` | **MULTIEQUAL** | `(ram, 0xa4325d, 1)` | `(ram, 0xa4325d, 1), (ram, 0xa4325d, 1), (ram, 0xa4325d, 1...` | SSA phi-node: merge values from multiple contro... |
| 1616 | `0x442ed4` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1), (ram, 0xb5f852, 1...` | SSA phi-node: merge values from multiple contro... |
| 1617 | `0x442ed4` | **MULTIEQUAL** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (ram, 0xb6f079, 1), (ram, 0xb6f079, 1...` | SSA phi-node: merge values from multiple contro... |
| 1618 | `0x442ed4` | **MULTIEQUAL** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (ram, 0xb6f154, 4), (ram, 0xb6f154, 4...` | SSA phi-node: merge values from multiple contro... |
| 1619 | `0x442ed4` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4...` | SSA phi-node: merge values from multiple contro... |
| 1620 | `0x442ed4` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1621 | `0x442ed4` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 1622 | `0x442ed4` | **MULTIEQUAL** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4...` | SSA phi-node: merge values from multiple contro... |
| 1623 | `0x442ed4` | **MULTIEQUAL** | `(ram, 0xb7cd9c, 4)` | `(ram, 0xb7cd9c, 4), (ram, 0xb7cd9c, 4), (ram, 0xb7cd9c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1624 | `0x442ed4` | **MULTIEQUAL** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (ram, 0xb7ce50, 4), (ram, 0xb7ce50, 4...` | SSA phi-node: merge values from multiple contro... |
| 1625 | `0x442ed4` | **MULTIEQUAL** | `(ram, 0xb7ce74, 1)` | `(ram, 0xb7ce74, 1), (ram, 0xb7ce74, 1), (ram, 0xb7ce74, 1...` | SSA phi-node: merge values from multiple contro... |
| 1626 | `0x442ed4` | **MULTIEQUAL** | `(ram, 0xb7cee9, 1)` | `(ram, 0xb7cee9, 1), (ram, 0xb7cee9, 1), (ram, 0xb7cee9, 1...` | SSA phi-node: merge values from multiple contro... |
| 1627 | `0x442ed4` | **MULTIEQUAL** | `(ram, 0xb7ceea, 1)` | `(ram, 0xb7ceea, 1), (ram, 0xb7ceea, 1), (ram, 0xb7ceea, 1...` | SSA phi-node: merge values from multiple contro... |
| 1628 | `0x442ed4` | **MULTIEQUAL** | `(ram, 0xb7ceec, 1)` | `(ram, 0xb7ceec, 1), (ram, 0xb7ceec, 1), (ram, 0xb7ceec, 1...` | SSA phi-node: merge values from multiple contro... |
| 1629 | `0x442ed4` | **MULTIEQUAL** | `(ram, 0xb7ceee, 2)` | `(ram, 0xb7ceee, 2), (ram, 0xb7ceee, 2), (ram, 0xb7ceee, 2...` | SSA phi-node: merge values from multiple contro... |
| 1630 | `0x442ed4` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4...` | SSA phi-node: merge values from multiple contro... |
| 1631 | `0x442ed4` | **MULTIEQUAL** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (ram, 0xbaadc0, 1), (ram, 0xbaadc0, 1...` | SSA phi-node: merge values from multiple contro... |
| 1632 | `0x442ed4` | **MULTIEQUAL** | `(ram, 0xc0ec23, 1)` | `(ram, 0xc0ec23, 1), (ram, 0xc0ec23, 1), (ram, 0xc0ec23, 1...` | SSA phi-node: merge values from multiple contro... |
| 1633 | `0x442ed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1634 | `0x442ed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1635 | `0x442ed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1636 | `0x442ed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1637 | `0x442ed5` | **CALL** | `` | `(ram, 0x69dcd0, 8), (const, 0x0, 4)` | Direct function call |
| 1638 | `0x442ed5` | **INDIRECT** | `(ram, 0x8a5e48, 1)` | `(ram, 0x8a5e48, 1), (const, 0xe18, 4)` | Indirect effect: value implicitly modified thro... |
| 1639 | `0x442ed5` | **INDIRECT** | `(ram, 0x8a5e49, 1)` | `(ram, 0x8a5e49, 1), (const, 0xe18, 4)` | Indirect effect: value implicitly modified thro... |
| 1640 | `0x442ed5` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0xe18, 4)` | Indirect effect: value implicitly modified thro... |
| 1641 | `0x442ed5` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0xe18, 4)` | Indirect effect: value implicitly modified thro... |
| 1642 | `0x442ed5` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0xe18, 4)` | Indirect effect: value implicitly modified thro... |
| 1643 | `0x442ed5` | **INDIRECT** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (const, 0xe18, 4)` | Indirect effect: value implicitly modified thro... |
| 1644 | `0x442ed5` | **INDIRECT** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (const, 0xe18, 4)` | Indirect effect: value implicitly modified thro... |
| 1645 | `0x442ed5` | **INDIRECT** | `(ram, 0x96a8ac, 4)` | `(ram, 0x96a8ac, 4), (const, 0xe18, 4)` | Indirect effect: value implicitly modified thro... |
| 1646 | `0x442ed5` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0xe18, 4)` | Indirect effect: value implicitly modified thro... |
| 1647 | `0x442ed5` | **INDIRECT** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (const, 0xe18, 4)` | Indirect effect: value implicitly modified thro... |
| 1648 | `0x442ed5` | **INDIRECT** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (const, 0xe18, 4)` | Indirect effect: value implicitly modified thro... |
| 1649 | `0x442ed5` | **INDIRECT** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (const, 0xe18, 4)` | Indirect effect: value implicitly modified thro... |
| 1650 | `0x442ed5` | **INDIRECT** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (const, 0xe18, 4)` | Indirect effect: value implicitly modified thro... |
| 1651 | `0x442ed5` | **INDIRECT** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (const, 0xe18, 4)` | Indirect effect: value implicitly modified thro... |
| 1652 | `0x442ed5` | **INDIRECT** | `(ram, 0x96ab24, 4)` | `(ram, 0x96ab24, 4), (const, 0xe18, 4)` | Indirect effect: value implicitly modified thro... |
| 1653 | `0x442ed5` | **INDIRECT** | `(ram, 0xa4325c, 1)` | `(ram, 0xa4325c, 1), (const, 0xe18, 4)` | Indirect effect: value implicitly modified thro... |
| 1654 | `0x442ed5` | **INDIRECT** | `(ram, 0xa4325d, 1)` | `(ram, 0xa4325d, 1), (const, 0xe18, 4)` | Indirect effect: value implicitly modified thro... |
| 1655 | `0x442ed5` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0xe18, 4)` | Indirect effect: value implicitly modified thro... |
| 1656 | `0x442ed5` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0xe18, 4)` | Indirect effect: value implicitly modified thro... |
| 1657 | `0x442ed5` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0xe18, 4)` | Indirect effect: value implicitly modified thro... |
| 1658 | `0x442ed5` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xe18, 4)` | Indirect effect: value implicitly modified thro... |
| 1659 | `0x442ed5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe18, 4)` | Indirect effect: value implicitly modified thro... |
| 1660 | `0x442ed5` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xe18, 4)` | Indirect effect: value implicitly modified thro... |
| 1661 | `0x442ed5` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0xe18, 4)` | Indirect effect: value implicitly modified thro... |
| 1662 | `0x442ed5` | **INDIRECT** | `(ram, 0xb7cd9c, 4)` | `(ram, 0xb7cd9c, 4), (const, 0xe18, 4)` | Indirect effect: value implicitly modified thro... |
| 1663 | `0x442ed5` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0xe18, 4)` | Indirect effect: value implicitly modified thro... |
| 1664 | `0x442ed5` | **INDIRECT** | `(ram, 0xb7ce74, 1)` | `(ram, 0xb7ce74, 1), (const, 0xe18, 4)` | Indirect effect: value implicitly modified thro... |
| 1665 | `0x442ed5` | **INDIRECT** | `(ram, 0xb7cee9, 1)` | `(ram, 0xb7cee9, 1), (const, 0xe18, 4)` | Indirect effect: value implicitly modified thro... |
| 1666 | `0x442ed5` | **INDIRECT** | `(ram, 0xb7ceea, 1)` | `(ram, 0xb7ceea, 1), (const, 0xe18, 4)` | Indirect effect: value implicitly modified thro... |
| 1667 | `0x442ed5` | **INDIRECT** | `(ram, 0xb7ceec, 1)` | `(ram, 0xb7ceec, 1), (const, 0xe18, 4)` | Indirect effect: value implicitly modified thro... |
| 1668 | `0x442ed5` | **INDIRECT** | `(ram, 0xb7ceee, 2)` | `(ram, 0xb7ceee, 2), (const, 0xe18, 4)` | Indirect effect: value implicitly modified thro... |
| 1669 | `0x442ed5` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xe18, 4)` | Indirect effect: value implicitly modified thro... |
| 1670 | `0x442ed5` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0xe18, 4)` | Indirect effect: value implicitly modified thro... |
| 1671 | `0x442ed5` | **INDIRECT** | `(ram, 0xc0ec23, 1)` | `(ram, 0xc0ec23, 1), (const, 0xe18, 4)` | Indirect effect: value implicitly modified thro... |
| 1672 | `0x442ed5` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xe18, 4)` | Indirect effect: value implicitly modified thro... |
| 1673 | `0x442ed5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xe18, 4)` | Indirect effect: value implicitly modified thro... |
| 1674 | `0x442ed5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xe18, 4)` | Indirect effect: value implicitly modified thro... |
| 1675 | `0x442ed5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xe18, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1676 | `0x442edf` | **CALL** | `` | `(ram, 0x588be0, 8), (const, 0x0, 4), (const, 0x1, 4), (co...` | Direct function call |
| 1677 | `0x442edf` | **INDIRECT** | `(ram, 0x8a5e48, 1)` | `(ram, 0x8a5e48, 1), (const, 0xe27, 4)` | Indirect effect: value implicitly modified thro... |
| 1678 | `0x442edf` | **INDIRECT** | `(ram, 0x8a5e49, 1)` | `(ram, 0x8a5e49, 1), (const, 0xe27, 4)` | Indirect effect: value implicitly modified thro... |
| 1679 | `0x442edf` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0xe27, 4)` | Indirect effect: value implicitly modified thro... |
| 1680 | `0x442edf` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0xe27, 4)` | Indirect effect: value implicitly modified thro... |
| 1681 | `0x442edf` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0xe27, 4)` | Indirect effect: value implicitly modified thro... |
| 1682 | `0x442edf` | **INDIRECT** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (const, 0xe27, 4)` | Indirect effect: value implicitly modified thro... |
| 1683 | `0x442edf` | **INDIRECT** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (const, 0xe27, 4)` | Indirect effect: value implicitly modified thro... |
| 1684 | `0x442edf` | **INDIRECT** | `(ram, 0x96a8ac, 4)` | `(ram, 0x96a8ac, 4), (const, 0xe27, 4)` | Indirect effect: value implicitly modified thro... |
| 1685 | `0x442edf` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0xe27, 4)` | Indirect effect: value implicitly modified thro... |
| 1686 | `0x442edf` | **INDIRECT** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (const, 0xe27, 4)` | Indirect effect: value implicitly modified thro... |
| 1687 | `0x442edf` | **INDIRECT** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (const, 0xe27, 4)` | Indirect effect: value implicitly modified thro... |
| 1688 | `0x442edf` | **INDIRECT** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (const, 0xe27, 4)` | Indirect effect: value implicitly modified thro... |
| 1689 | `0x442edf` | **INDIRECT** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (const, 0xe27, 4)` | Indirect effect: value implicitly modified thro... |
| 1690 | `0x442edf` | **INDIRECT** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (const, 0xe27, 4)` | Indirect effect: value implicitly modified thro... |
| 1691 | `0x442edf` | **INDIRECT** | `(ram, 0x96ab24, 4)` | `(ram, 0x96ab24, 4), (const, 0xe27, 4)` | Indirect effect: value implicitly modified thro... |
| 1692 | `0x442edf` | **INDIRECT** | `(ram, 0xa4325c, 1)` | `(ram, 0xa4325c, 1), (const, 0xe27, 4)` | Indirect effect: value implicitly modified thro... |
| 1693 | `0x442edf` | **INDIRECT** | `(ram, 0xa4325d, 1)` | `(ram, 0xa4325d, 1), (const, 0xe27, 4)` | Indirect effect: value implicitly modified thro... |
| 1694 | `0x442edf` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0xe27, 4)` | Indirect effect: value implicitly modified thro... |
| 1695 | `0x442edf` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0xe27, 4)` | Indirect effect: value implicitly modified thro... |
| 1696 | `0x442edf` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0xe27, 4)` | Indirect effect: value implicitly modified thro... |
| 1697 | `0x442edf` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xe27, 4)` | Indirect effect: value implicitly modified thro... |
| 1698 | `0x442edf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe27, 4)` | Indirect effect: value implicitly modified thro... |
| 1699 | `0x442edf` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xe27, 4)` | Indirect effect: value implicitly modified thro... |
| 1700 | `0x442edf` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0xe27, 4)` | Indirect effect: value implicitly modified thro... |
| 1701 | `0x442edf` | **INDIRECT** | `(ram, 0xb7cd9c, 4)` | `(ram, 0xb7cd9c, 4), (const, 0xe27, 4)` | Indirect effect: value implicitly modified thro... |
| 1702 | `0x442edf` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0xe27, 4)` | Indirect effect: value implicitly modified thro... |
| 1703 | `0x442edf` | **INDIRECT** | `(ram, 0xb7ce74, 1)` | `(ram, 0xb7ce74, 1), (const, 0xe27, 4)` | Indirect effect: value implicitly modified thro... |
| 1704 | `0x442edf` | **INDIRECT** | `(ram, 0xb7cee9, 1)` | `(ram, 0xb7cee9, 1), (const, 0xe27, 4)` | Indirect effect: value implicitly modified thro... |
| 1705 | `0x442edf` | **INDIRECT** | `(ram, 0xb7ceea, 1)` | `(ram, 0xb7ceea, 1), (const, 0xe27, 4)` | Indirect effect: value implicitly modified thro... |
| 1706 | `0x442edf` | **INDIRECT** | `(ram, 0xb7ceec, 1)` | `(ram, 0xb7ceec, 1), (const, 0xe27, 4)` | Indirect effect: value implicitly modified thro... |
| 1707 | `0x442edf` | **INDIRECT** | `(ram, 0xb7ceee, 2)` | `(ram, 0xb7ceee, 2), (const, 0xe27, 4)` | Indirect effect: value implicitly modified thro... |
| 1708 | `0x442edf` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xe27, 4)` | Indirect effect: value implicitly modified thro... |
| 1709 | `0x442edf` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0xe27, 4)` | Indirect effect: value implicitly modified thro... |
| 1710 | `0x442edf` | **INDIRECT** | `(ram, 0xc0ec23, 1)` | `(ram, 0xc0ec23, 1), (const, 0xe27, 4)` | Indirect effect: value implicitly modified thro... |
| 1711 | `0x442edf` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xe27, 4)` | Indirect effect: value implicitly modified thro... |
| 1712 | `0x442edf` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xe27, 4)` | Indirect effect: value implicitly modified thro... |
| 1713 | `0x442edf` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xe27, 4)` | Indirect effect: value implicitly modified thro... |
| 1714 | `0x442edf` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xe27, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1715 | `0x442ee7` | **CALL** | `` | `(ram, 0x423f00, 8)` | Direct function call |
| 1716 | `0x442ee7` | **INDIRECT** | `(ram, 0x8a5e48, 1)` | `(ram, 0x8a5e48, 1), (const, 0xe33, 4)` | Indirect effect: value implicitly modified thro... |
| 1717 | `0x442ee7` | **INDIRECT** | `(ram, 0x8a5e49, 1)` | `(ram, 0x8a5e49, 1), (const, 0xe33, 4)` | Indirect effect: value implicitly modified thro... |
| 1718 | `0x442ee7` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0xe33, 4)` | Indirect effect: value implicitly modified thro... |
| 1719 | `0x442ee7` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0xe33, 4)` | Indirect effect: value implicitly modified thro... |
| 1720 | `0x442ee7` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0xe33, 4)` | Indirect effect: value implicitly modified thro... |
| 1721 | `0x442ee7` | **INDIRECT** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (const, 0xe33, 4)` | Indirect effect: value implicitly modified thro... |
| 1722 | `0x442ee7` | **INDIRECT** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (const, 0xe33, 4)` | Indirect effect: value implicitly modified thro... |
| 1723 | `0x442ee7` | **INDIRECT** | `(ram, 0x96a8ac, 4)` | `(ram, 0x96a8ac, 4), (const, 0xe33, 4)` | Indirect effect: value implicitly modified thro... |
| 1724 | `0x442ee7` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0xe33, 4)` | Indirect effect: value implicitly modified thro... |
| 1725 | `0x442ee7` | **INDIRECT** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (const, 0xe33, 4)` | Indirect effect: value implicitly modified thro... |
| 1726 | `0x442ee7` | **INDIRECT** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (const, 0xe33, 4)` | Indirect effect: value implicitly modified thro... |
| 1727 | `0x442ee7` | **INDIRECT** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (const, 0xe33, 4)` | Indirect effect: value implicitly modified thro... |
| 1728 | `0x442ee7` | **INDIRECT** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (const, 0xe33, 4)` | Indirect effect: value implicitly modified thro... |
| 1729 | `0x442ee7` | **INDIRECT** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (const, 0xe33, 4)` | Indirect effect: value implicitly modified thro... |
| 1730 | `0x442ee7` | **INDIRECT** | `(ram, 0x96ab24, 4)` | `(ram, 0x96ab24, 4), (const, 0xe33, 4)` | Indirect effect: value implicitly modified thro... |
| 1731 | `0x442ee7` | **INDIRECT** | `(ram, 0xa4325c, 1)` | `(ram, 0xa4325c, 1), (const, 0xe33, 4)` | Indirect effect: value implicitly modified thro... |
| 1732 | `0x442ee7` | **INDIRECT** | `(ram, 0xa4325d, 1)` | `(ram, 0xa4325d, 1), (const, 0xe33, 4)` | Indirect effect: value implicitly modified thro... |
| 1733 | `0x442ee7` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0xe33, 4)` | Indirect effect: value implicitly modified thro... |
| 1734 | `0x442ee7` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0xe33, 4)` | Indirect effect: value implicitly modified thro... |
| 1735 | `0x442ee7` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0xe33, 4)` | Indirect effect: value implicitly modified thro... |
| 1736 | `0x442ee7` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xe33, 4)` | Indirect effect: value implicitly modified thro... |
| 1737 | `0x442ee7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe33, 4)` | Indirect effect: value implicitly modified thro... |
| 1738 | `0x442ee7` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xe33, 4)` | Indirect effect: value implicitly modified thro... |
| 1739 | `0x442ee7` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0xe33, 4)` | Indirect effect: value implicitly modified thro... |
| 1740 | `0x442ee7` | **INDIRECT** | `(ram, 0xb7cd9c, 4)` | `(ram, 0xb7cd9c, 4), (const, 0xe33, 4)` | Indirect effect: value implicitly modified thro... |
| 1741 | `0x442ee7` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0xe33, 4)` | Indirect effect: value implicitly modified thro... |
| 1742 | `0x442ee7` | **INDIRECT** | `(ram, 0xb7ce74, 1)` | `(ram, 0xb7ce74, 1), (const, 0xe33, 4)` | Indirect effect: value implicitly modified thro... |
| 1743 | `0x442ee7` | **INDIRECT** | `(ram, 0xb7cee9, 1)` | `(ram, 0xb7cee9, 1), (const, 0xe33, 4)` | Indirect effect: value implicitly modified thro... |
| 1744 | `0x442ee7` | **INDIRECT** | `(ram, 0xb7ceea, 1)` | `(ram, 0xb7ceea, 1), (const, 0xe33, 4)` | Indirect effect: value implicitly modified thro... |
| 1745 | `0x442ee7` | **INDIRECT** | `(ram, 0xb7ceec, 1)` | `(ram, 0xb7ceec, 1), (const, 0xe33, 4)` | Indirect effect: value implicitly modified thro... |
| 1746 | `0x442ee7` | **INDIRECT** | `(ram, 0xb7ceee, 2)` | `(ram, 0xb7ceee, 2), (const, 0xe33, 4)` | Indirect effect: value implicitly modified thro... |
| 1747 | `0x442ee7` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xe33, 4)` | Indirect effect: value implicitly modified thro... |
| 1748 | `0x442ee7` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0xe33, 4)` | Indirect effect: value implicitly modified thro... |
| 1749 | `0x442ee7` | **INDIRECT** | `(ram, 0xc0ec23, 1)` | `(ram, 0xc0ec23, 1), (const, 0xe33, 4)` | Indirect effect: value implicitly modified thro... |
| 1750 | `0x442ee7` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xe33, 4)` | Indirect effect: value implicitly modified thro... |
| 1751 | `0x442ee7` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xe33, 4)` | Indirect effect: value implicitly modified thro... |
| 1752 | `0x442ee7` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xe33, 4)` | Indirect effect: value implicitly modified thro... |
| 1753 | `0x442ee7` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xe33, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1754 | `0x442eec` | **CALL** | `` | `(ram, 0x44a170, 8)` | Direct function call |
| 1755 | `0x442eec` | **INDIRECT** | `(ram, 0x8a5e48, 1)` | `(ram, 0x8a5e48, 1), (const, 0xe36, 4)` | Indirect effect: value implicitly modified thro... |
| 1756 | `0x442eec` | **INDIRECT** | `(ram, 0x8a5e49, 1)` | `(ram, 0x8a5e49, 1), (const, 0xe36, 4)` | Indirect effect: value implicitly modified thro... |
| 1757 | `0x442eec` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0xe36, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_3.md)