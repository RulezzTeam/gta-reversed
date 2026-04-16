_Part 2 of 2_ | [Previous part](pcode.md)

---

| | | | | | |
| 853 | `0x721b22` | **INT_ADD** | `(unique, 0x100005f4, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 854 | `0x721b22` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 855 | `0x721b22` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x6, 4)` | Indirect (virtual/computed) function call |
| 856 | `0x721b22` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x71a, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x721b22` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x71a, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x721b22` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x71a, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x721b22` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x71a, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x721b22` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x71a, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x721b22` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x71a, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x721b22` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x71a, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x721b22` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x71a, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x721b22` | **INDIRECT** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4), (const, 0x71a, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x721b22` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0x71a, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x721b22` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x71a, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x721b22` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x71a, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x721b22` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x71a, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x721b22` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x71a, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x721b22` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x71a, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x721b22` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 872 | `0x721b25` | **INT2FLOAT** | `(unique, 0x100003e4, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 873 | `0x721b34` | **FLOAT_ADD** | `(unique, 0x100003e8, 4)` | `(unique, 0x100003e4, 4), (const, 0x428c0000, 4)` | Floating-point addition |
| | | | | | |
| 874 | `0x721b46` | **INT2FLOAT** | `(unique, 0x10000580, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 875 | `0x721b50` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7170c0, 8), (const, 0x64, 4), (const, 0x64, 4), (...` | Direct function call |
| 876 | `0x721b50` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x769, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x721b50` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x721b50` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x721b50` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x721b50` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x721b50` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x721b50` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x769, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x721b50` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x769, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x721b50` | **INDIRECT** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x721b50` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0x769, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x721b50` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x721b50` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x721b50` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x721b50` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x721b50` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 891 | `0x721b6c` | **CALL** | `` | `(ram, 0x7285b0, 8), (const, 0x0, 4), (unique, 0x100003e4,...` | Direct function call |
| 892 | `0x721b6c` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x721b6c` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x721b6c` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x721b6c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x721b6c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x721b6c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x721b6c` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x721b6c` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x721b6c` | **INDIRECT** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x721b6c` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x721b6c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x721b6c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x721b6c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x721b6c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x721b6c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 907 | `0x721b74` | **COPY** | `(register, 0x18, 4)` | `(const, 0xc8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 908 | `0x721b80` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 909 | `0x721b80` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 910 | `0x721b80` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x721b80` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 912 | `0x721b80` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x721b80` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 914 | `0x721b80` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x721b80` | **MULTIEQUAL** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (ram, 0xb7cb64, 4)` | SSA phi-node: merge values from multiple contro... |
| 916 | `0x721b80` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x721b80` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 918 | `0x721b80` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x721b80` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 920 | `0x721b80` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x721b80` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 922 | `0x721b80` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x721b80` | **MULTIEQUAL** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (ram, 0xc7c70c, 1)` | SSA phi-node: merge values from multiple contro... |
| 924 | `0x721b80` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x721b80` | **MULTIEQUAL** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (ram, 0xc7c70d, 1)` | SSA phi-node: merge values from multiple contro... |
| 926 | `0x721b80` | **INDIRECT** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x721b80` | **MULTIEQUAL** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4), (ram, 0xc7c710, 4)` | SSA phi-node: merge values from multiple contro... |
| 928 | `0x721b80` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x721b80` | **MULTIEQUAL** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (ram, 0xc7c714, 1)` | SSA phi-node: merge values from multiple contro... |
| 930 | `0x721b80` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x721b80` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 932 | `0x721b80` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 933 | `0x721b80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 934 | `0x721b80` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x721b80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 936 | `0x721b80` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x721b80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 938 | `0x721b80` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x721b80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 940 | `0x721b86` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (ram, 0xc17044, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 941 | `0x721b92` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 942 | `0x721b92` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x721b92` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x721b92` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x721b92` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x721b92` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified thro... |
| 947 | `0x721b92` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x721b92` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x721b92` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x721b92` | **INDIRECT** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0x721b92` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x721b92` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified thro... |
| 953 | `0x721b92` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified thro... |
| 954 | `0x721b92` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified thro... |
| 955 | `0x721b92` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified thro... |
| 956 | `0x721b92` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 957 | `0x721b97` | **INT2FLOAT** | `(unique, 0x10000444, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 958 | `0x721b9c` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (ram, 0xc17048, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 959 | `0x721ba6` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| | | | | | |
| 960 | `0x721bc6` | **INT2FLOAT** | `(unique, 0x10000458, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 961 | `0x721bca` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 962 | `0x721bd1` | **INT2FLOAT** | `(unique, 0x1000045c, 4)` | `(register, 0x1c, 4)` | P-code operation |
| | | | | | |
| 963 | `0x721bdd` | **INT2FLOAT** | `(unique, 0x10000460, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 964 | `0x721be5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7170c0, 8), (const, 0xff, 4), (const, 0xff, 4), (...` | Direct function call |
| 965 | `0x721be5` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x84a, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x721be5` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x84a, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x721be5` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x84a, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x721be5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x84a, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x721be5` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x84a, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x721be5` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x84a, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x721be5` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x84a, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x721be5` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x84a, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x721be5` | **INDIRECT** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4), (const, 0x84a, 4)` | Indirect effect: value implicitly modified thro... |
| 974 | `0x721be5` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0x84a, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x721be5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x84a, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x721be5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000444, 4), (const, 0x84a, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x721be5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000460, 4), (const, 0x84a, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x721be5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000045c, 4), (const, 0x84a, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x721be5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000458, 4), (const, 0x84a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 980 | `0x721beb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 981 | `0x721bf0` | **CALL** | `` | `(ram, 0x727b60, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 982 | `0x721bf0` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x855, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x721bf0` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified thro... |
| 984 | `0x721bf0` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified thro... |
| 985 | `0x721bf0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x721bf0` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x721bf0` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x721bf0` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x855, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x721bf0` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x855, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x721bf0` | **INDIRECT** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x721bf0` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0x855, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x721bf0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x721bf0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x721bf0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x721bf0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x721bf0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 997 | `0x721bf8` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 998 | `0x721bf8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 999 | `0x721bf9` | **CBRANCH** | `` | `(ram, 0x721b80, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1000 | `0x721bfc` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 1001 | `0x721bfc` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1002 | `0x721bfc` | **MULTIEQUAL** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (ram, 0xb7cb64, 4)` | SSA phi-node: merge values from multiple contro... |
| 1003 | `0x721bfc` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1004 | `0x721bfc` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 1005 | `0x721bfc` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 1006 | `0x721bfc` | **MULTIEQUAL** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (ram, 0xc7c70c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1007 | `0x721bfc` | **MULTIEQUAL** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (ram, 0xc7c70d, 1)` | SSA phi-node: merge values from multiple contro... |
| 1008 | `0x721bfc` | **MULTIEQUAL** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4), (ram, 0xc7c710, 4)` | SSA phi-node: merge values from multiple contro... |
| 1009 | `0x721bfc` | **MULTIEQUAL** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (ram, 0xc7c714, 1)` | SSA phi-node: merge values from multiple contro... |
| 1010 | `0x721bfc` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1011 | `0x721bfc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1012 | `0x721bfc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1013 | `0x721bfc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1014 | `0x721bfc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1015 | `0x721c01` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc7c714, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1016 | `0x721c03` | **CBRANCH** | `` | `(ram, 0x721d1c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1017 | `0x721c09` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0xb6f081, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1018 | `0x721c16` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 1019 | `0x721c1c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000594, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1020 | `0x721c1c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005f8, 4), (const, 0x0, 4)` | Store value to memory address |
| 1021 | `0x721c1c` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x884, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x721c1c` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x884, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x721c1c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x884, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x721c1c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x884, 4)` | Indirect effect: value implicitly modified thro... |
| 1025 | `0x721c1c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x884, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x721c1c` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x884, 4)` | Indirect effect: value implicitly modified thro... |
| 1027 | `0x721c1c` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x884, 4)` | Indirect effect: value implicitly modified thro... |
| 1028 | `0x721c1c` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0x884, 4)` | Indirect effect: value implicitly modified thro... |
| 1029 | `0x721c1c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x884, 4)` | Indirect effect: value implicitly modified thro... |
| 1030 | `0x721c1c` | **PTRSUB** | `(unique, 0x10000594, 4)` | `(const, 0x0, 4), (const, 0xb6f24c, 4)` | Pointer subtraction or struct field offset access |
| 1031 | `0x721c1c` | **CAST** | `(unique, 0x100005f8, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1032 | `0x721c26` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb6f081, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1033 | `0x721c2d` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 1034 | `0x721c33` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xc7c710, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1035 | `0x721c37` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000598, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1036 | `0x721c37` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005fc, 4), (const, 0x0, 4)` | Store value to memory address |
| 1037 | `0x721c37` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1038 | `0x721c37` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1039 | `0x721c37` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1040 | `0x721c37` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1041 | `0x721c37` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1042 | `0x721c37` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1043 | `0x721c37` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1044 | `0x721c37` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1045 | `0x721c37` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1046 | `0x721c37` | **PTRSUB** | `(unique, 0x10000598, 4)` | `(const, 0x0, 4), (const, 0xb6f25c, 4)` | Pointer subtraction or struct field offset access |
| 1047 | `0x721c37` | **CAST** | `(unique, 0x100005fc, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1048 | `0x721c41` | **COPY** | `(ram, 0xc7c710, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1049 | `0x721c47` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x14, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| 1050 | `0x721c47` | **CBRANCH** | `` | `(ram, 0x721c5f, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1051 | `0x721c49` | **COPY** | `(ram, 0xc7c714, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1052 | `0x721c50` | **COPY** | `(ram, 0xb7cb64, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1053 | `0x721c5e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1054 | `0x721c5e` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 1055 | `0x721c5e` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 1056 | `0x721c5e` | **COPY** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4)` | Direct copy/assignment of a value |
| 1057 | `0x721c5e` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1058 | `0x721c5e` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 1059 | `0x721c5e` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 1060 | `0x721c5e` | **COPY** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1)` | Direct copy/assignment of a value |
| 1061 | `0x721c5e` | **COPY** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1)` | Direct copy/assignment of a value |
| 1062 | `0x721c5e` | **COPY** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4)` | Direct copy/assignment of a value |
| 1063 | `0x721c5e` | **COPY** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1)` | Direct copy/assignment of a value |
| 1064 | `0x721c5e` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1065 | `0x721c5f` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0xa, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1066 | `0x721c62` | **COPY** | `(ram, 0xb7cb64, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1067 | `0x721c6c` | **CBRANCH** | `` | `(ram, 0x721d1c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1068 | `0x721ca1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1069 | `0x721ca1` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 1070 | `0x721ca1` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 1071 | `0x721ca1` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 1072 | `0x721ca1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 1073 | `0x721ca1` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 1074 | `0x721ca1` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 1075 | `0x721ca1` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 1076 | `0x721ca1` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 1077 | `0x721ca1` | **INDIRECT** | `(ram, 0xc7c710, 4)` | `(register, 0x4, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 1078 | `0x721ca1` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 1079 | `0x721ca1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 1080 | `0x721ca1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 1081 | `0x721ca1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 1082 | `0x721ca1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 1083 | `0x721ca1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1084 | `0x721cb2` | **INT_ADD** | `(unique, 0x10000600, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 1085 | `0x721cb2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1086 | `0x721cb2` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 1087 | `0x721cb2` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x935, 4)` | Indirect effect: value implicitly modified thro... |
| 1088 | `0x721cb2` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified thro... |
| 1089 | `0x721cb2` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified thro... |
| 1090 | `0x721cb2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified thro... |
| 1091 | `0x721cb2` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified thro... |
| 1092 | `0x721cb2` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified thro... |
| 1093 | `0x721cb2` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x935, 4)` | Indirect effect: value implicitly modified thro... |
| 1094 | `0x721cb2` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x935, 4)` | Indirect effect: value implicitly modified thro... |
| 1095 | `0x721cb2` | **INDIRECT** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified thro... |
| 1096 | `0x721cb2` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0x935, 4)` | Indirect effect: value implicitly modified thro... |
| 1097 | `0x721cb2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified thro... |
| 1098 | `0x721cb2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified thro... |
| 1099 | `0x721cb2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified thro... |
| 1100 | `0x721cb2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified thro... |
| 1101 | `0x721cb2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified thro... |
| 1102 | `0x721cb2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1103 | `0x721cbe` | **INT_ADD** | `(unique, 0x10000604, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 1104 | `0x721cbe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1105 | `0x721cbe` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 1106 | `0x721cbe` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x942, 4)` | Indirect effect: value implicitly modified thro... |
| 1107 | `0x721cbe` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x942, 4)` | Indirect effect: value implicitly modified thro... |
| 1108 | `0x721cbe` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x942, 4)` | Indirect effect: value implicitly modified thro... |
| 1109 | `0x721cbe` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x942, 4)` | Indirect effect: value implicitly modified thro... |
| 1110 | `0x721cbe` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x942, 4)` | Indirect effect: value implicitly modified thro... |
| 1111 | `0x721cbe` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x942, 4)` | Indirect effect: value implicitly modified thro... |
| 1112 | `0x721cbe` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x942, 4)` | Indirect effect: value implicitly modified thro... |
| 1113 | `0x721cbe` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x942, 4)` | Indirect effect: value implicitly modified thro... |
| 1114 | `0x721cbe` | **INDIRECT** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4), (const, 0x942, 4)` | Indirect effect: value implicitly modified thro... |
| 1115 | `0x721cbe` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0x942, 4)` | Indirect effect: value implicitly modified thro... |
| 1116 | `0x721cbe` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x942, 4)` | Indirect effect: value implicitly modified thro... |
| 1117 | `0x721cbe` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x942, 4)` | Indirect effect: value implicitly modified thro... |
| 1118 | `0x721cbe` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x942, 4)` | Indirect effect: value implicitly modified thro... |
| 1119 | `0x721cbe` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x942, 4)` | Indirect effect: value implicitly modified thro... |
| 1120 | `0x721cbe` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x942, 4)` | Indirect effect: value implicitly modified thro... |
| 1121 | `0x721cbe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000604, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1122 | `0x721cc1` | **INT2FLOAT** | `(unique, 0x10000588, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 1123 | `0x721cd0` | **INT2FLOAT** | `(unique, 0x1000058c, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 1124 | `0x721ce0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7170c0, 8), (register, 0x0, 4), (register, 0x0, 4...` | Direct function call |
| 1125 | `0x721ce0` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x988, 4)` | Indirect effect: value implicitly modified thro... |
| 1126 | `0x721ce0` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified thro... |
| 1127 | `0x721ce0` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified thro... |
| 1128 | `0x721ce0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified thro... |
| 1129 | `0x721ce0` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified thro... |
| 1130 | `0x721ce0` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x721ce0` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x988, 4)` | Indirect effect: value implicitly modified thro... |
| 1132 | `0x721ce0` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x988, 4)` | Indirect effect: value implicitly modified thro... |
| 1133 | `0x721ce0` | **INDIRECT** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified thro... |
| 1134 | `0x721ce0` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0x988, 4)` | Indirect effect: value implicitly modified thro... |
| 1135 | `0x721ce0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified thro... |
| 1136 | `0x721ce0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified thro... |
| 1137 | `0x721ce0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified thro... |
| 1138 | `0x721ce0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified thro... |
| 1139 | `0x721ce0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1140 | `0x721cfa` | **CALL** | `` | `(ram, 0x7285b0, 8), (const, 0x0, 4), (const, 0x0, 4), (un...` | Direct function call |
| 1141 | `0x721cfa` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x9ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1142 | `0x721cfa` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x9ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1143 | `0x721cfa` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x9ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1144 | `0x721cfa` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1145 | `0x721cfa` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x9ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1146 | `0x721cfa` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x9ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1147 | `0x721cfa` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x9ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1148 | `0x721cfa` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x9ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1149 | `0x721cfa` | **INDIRECT** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4), (const, 0x9ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1150 | `0x721cfa` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0x9ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1151 | `0x721cfa` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x9ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1152 | `0x721cfa` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1153 | `0x721cfa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1154 | `0x721cfa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1155 | `0x721cfa` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9ac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1156 | `0x721d09` | **INT_ADD** | `(unique, 0x10000608, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 1157 | `0x721d09` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1158 | `0x721d09` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x5, 4)` | Indirect (virtual/computed) function call |
| 1159 | `0x721d09` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1160 | `0x721d09` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1161 | `0x721d09` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1162 | `0x721d09` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1163 | `0x721d09` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1164 | `0x721d09` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1165 | `0x721d09` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1166 | `0x721d09` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1167 | `0x721d09` | **INDIRECT** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1168 | `0x721d09` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1169 | `0x721d09` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1170 | `0x721d09` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1171 | `0x721d09` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1172 | `0x721d09` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1173 | `0x721d09` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1174 | `0x721d09` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000608, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1175 | `0x721d16` | **INT_ADD** | `(unique, 0x1000060c, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 1176 | `0x721d16` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1177 | `0x721d16` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x6, 4)` | Indirect (virtual/computed) function call |
| 1178 | `0x721d16` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1179 | `0x721d16` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1180 | `0x721d16` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1181 | `0x721d16` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1182 | `0x721d16` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1183 | `0x721d16` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1184 | `0x721d16` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1185 | `0x721d16` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1186 | `0x721d16` | **INDIRECT** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1187 | `0x721d16` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1188 | `0x721d16` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1189 | `0x721d16` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1190 | `0x721d16` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1191 | `0x721d16` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1192 | `0x721d16` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1193 | `0x721d16` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000060c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1194 | `0x721d1c` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 1195 | `0x721d1c` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1196 | `0x721d1c` | **MULTIEQUAL** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (ram, 0xb7cb64, 4), (ram, 0xb7cb64, 4)` | SSA phi-node: merge values from multiple contro... |
| 1197 | `0x721d1c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1198 | `0x721d1c` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 1199 | `0x721d1c` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 1200 | `0x721d1c` | **MULTIEQUAL** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (ram, 0xc7c70c, 1), (ram, 0xc7c70c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1201 | `0x721d1c` | **MULTIEQUAL** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (ram, 0xc7c70d, 1), (ram, 0xc7c70d, 1)` | SSA phi-node: merge values from multiple contro... |
| 1202 | `0x721d1c` | **MULTIEQUAL** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4), (register, 0x4, 4), (ram, 0xc7c710, 4)` | SSA phi-node: merge values from multiple contro... |
| 1203 | `0x721d1c` | **MULTIEQUAL** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (ram, 0xc7c714, 1), (ram, 0xc7c714, 1)` | SSA phi-node: merge values from multiple contro... |
| 1204 | `0x721d1c` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1205 | `0x721d20` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1206 | `0x721d20` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 1207 | `0x721d20` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 1208 | `0x721d20` | **COPY** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4)` | Direct copy/assignment of a value |
| 1209 | `0x721d20` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1210 | `0x721d20` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 1211 | `0x721d20` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 1212 | `0x721d20` | **COPY** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1)` | Direct copy/assignment of a value |
| 1213 | `0x721d20` | **COPY** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1)` | Direct copy/assignment of a value |
| 1214 | `0x721d20` | **COPY** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4)` | Direct copy/assignment of a value |
| 1215 | `0x721d20` | **COPY** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1)` | Direct copy/assignment of a value |
| 1216 | `0x721d20` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_LEFT** | Left bit shift |
| **INT_SDIV** | Signed integer division |
| **INT_SLESS** | Signed integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **FLOAT_ADD** | Floating-point addition |
| **INT_SREM** | Signed integer remainder / modulo |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |