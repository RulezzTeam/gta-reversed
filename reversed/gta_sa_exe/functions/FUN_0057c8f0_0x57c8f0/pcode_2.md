_Part 2 of 2_ | [Previous part](pcode.md)

---

| 831 | `0x57cca3` | **CALL** | `` | `(ram, 0x858118, 8), (unique, 0x100004ad, 4)` | Direct function call |
| 832 | `0x57cca3` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x57cca3` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x57cca3` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x57cca3` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x57cca3` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x57cca3` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x57cca3` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x57cca3` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x57cca3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x57cca3` | **COPY** | `(unique, 0x100004ad, 4)` | `(const, 0x865684, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 842 | `0x57cca9` | **BRANCH** | `` | `(ram, 0x57cced, 1)` | Unconditional jump to target address |
| | | | | | |
| 843 | `0x57ccab` | **INT_ADD** | `(unique, 0x1000050d, 4)` | `(register, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 844 | `0x57ccab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 845 | `0x57ccab` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x57ccab` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x57ccab` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x57ccab` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x57ccab` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x57ccab` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x57ccab` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x57ccab` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000050d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 853 | `0x57ccb2` | **BRANCH** | `` | `(ram, 0x57cced, 1)` | Unconditional jump to target address |
| | | | | | |
| 854 | `0x57ccb4` | **MULTIEQUAL** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (ram, 0x8cd800, 4), (ram, 0x8cd800, 4...` | SSA phi-node: merge values from multiple contro... |
| 855 | `0x57ccb4` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 856 | `0x57ccb4` | **MULTIEQUAL** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (ram, 0xba6745, 1), (ram, 0xba6745, 1...` | SSA phi-node: merge values from multiple contro... |
| 857 | `0x57ccb4` | **MULTIEQUAL** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (ram, 0xba6795, 1), (ram, 0xba6795, 1...` | SSA phi-node: merge values from multiple contro... |
| 858 | `0x57ccb4` | **MULTIEQUAL** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (ram, 0xba6797, 1), (ram, 0xba6797, 1...` | SSA phi-node: merge values from multiple contro... |
| 859 | `0x57ccb4` | **MULTIEQUAL** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (ram, 0xba6798, 1), (ram, 0xba6798, 1...` | SSA phi-node: merge values from multiple contro... |
| 860 | `0x57ccb4` | **MULTIEQUAL** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (ram, 0xba6799, 1), (ram, 0xba6799, 1...` | SSA phi-node: merge values from multiple contro... |
| 861 | `0x57ccb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 862 | `0x57ccb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 863 | `0x57ccb8` | **CALL** | `` | `(ram, 0x573ae0, 8), (const, 0x3, 4)` | Direct function call |
| 864 | `0x57ccb8` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x57ccb8` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x57ccb8` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x57ccb8` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x57ccb8` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x57ccb8` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x57ccb8` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x57ccb8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x57ccb8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 873 | `0x57ccc1` | **CALL** | `` | `(ram, 0x573ae0, 8), (const, 0x4, 4)` | Direct function call |
| 874 | `0x57ccc1` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x57ccc1` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x57ccc1` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x57ccc1` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x57ccc1` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x57ccc1` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x57ccc1` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x57ccc1` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x57ccc1` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 883 | `0x57ccca` | **CALL** | `` | `(ram, 0x573ae0, 8), (const, 0x1b, 4)` | Direct function call |
| 884 | `0x57ccca` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x57ccca` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x57ccca` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x57ccca` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x57ccca` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x57ccca` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x57ccca` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x57ccca` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x57ccca` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 893 | `0x57ccd3` | **CALL** | `` | `(ram, 0x573ae0, 8), (const, 0x24, 4)` | Direct function call |
| 894 | `0x57ccd3` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x57ccd3` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x57ccd3` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x57ccd3` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x57ccd3` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x57ccd3` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x57ccd3` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x57ccd3` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x57ccd3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 903 | `0x57ccd8` | **SUBPIECE** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 904 | `0x57ccdc` | **INT_ADD** | `(unique, 0x100004ed, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 905 | `0x57ccdc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 906 | `0x57ccdc` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x57ccdc` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x57ccdc` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x57ccdc` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x57ccdc` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x57ccdc` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x57ccdc` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x57ccdc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 914 | `0x57cce6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 915 | `0x57cce6` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x57cce6` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x57cce6` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x57cce6` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x57cce6` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x57cce6` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x57cce6` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 922 | `0x57cce9` | **INT_ADD** | `(unique, 0x100004f1, 4)` | `(register, 0x4, 4), (const, 0x52, 4)` | Integer addition |
| 923 | `0x57cce9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 924 | `0x57cce9` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x57cce9` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x57cce9` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x57cce9` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x57cce9` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x57cce9` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x57cce9` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x57cce9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 932 | `0x57cced` | **MULTIEQUAL** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (ram, 0x8cd800, 4), (ram, 0x8cd800, 4)` | SSA phi-node: merge values from multiple contro... |
| 933 | `0x57cced` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 934 | `0x57cced` | **MULTIEQUAL** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (ram, 0xba6745, 1), (ram, 0xba6745, 1)` | SSA phi-node: merge values from multiple contro... |
| 935 | `0x57cced` | **MULTIEQUAL** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (ram, 0xba6795, 1), (ram, 0xba6795, 1)` | SSA phi-node: merge values from multiple contro... |
| 936 | `0x57cced` | **MULTIEQUAL** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (ram, 0xba6797, 1), (ram, 0xba6797, 1)` | SSA phi-node: merge values from multiple contro... |
| 937 | `0x57cced` | **MULTIEQUAL** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (ram, 0xba6798, 1), (ram, 0xba6798, 1)` | SSA phi-node: merge values from multiple contro... |
| 938 | `0x57cced` | **MULTIEQUAL** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (ram, 0xba6799, 1), (ram, 0xba6799, 1)` | SSA phi-node: merge values from multiple contro... |
| 939 | `0x57cced` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 940 | `0x57cced` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 941 | `0x57ccee` | **CALL** | `` | `(ram, 0x5389d0, 8), (register, 0x0, 4)` | Direct function call |
| 942 | `0x57ccee` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x57ccee` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x57ccee` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x57ccee` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x57ccee` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 947 | `0x57ccee` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x57ccee` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x57ccee` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x57ccee` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 951 | `0x57ccf8` | **MULTIEQUAL** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (ram, 0x8cd800, 4)` | SSA phi-node: merge values from multiple contro... |
| 952 | `0x57ccf8` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 953 | `0x57ccf8` | **MULTIEQUAL** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (ram, 0xba6745, 1)` | SSA phi-node: merge values from multiple contro... |
| 954 | `0x57ccf8` | **MULTIEQUAL** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (ram, 0xba6795, 1)` | SSA phi-node: merge values from multiple contro... |
| 955 | `0x57ccf8` | **MULTIEQUAL** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (ram, 0xba6797, 1)` | SSA phi-node: merge values from multiple contro... |
| 956 | `0x57ccf8` | **MULTIEQUAL** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (ram, 0xba6798, 1)` | SSA phi-node: merge values from multiple contro... |
| 957 | `0x57ccf8` | **MULTIEQUAL** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (ram, 0xba6799, 1)` | SSA phi-node: merge values from multiple contro... |
| 958 | `0x57ccf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 959 | `0x57ccf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 960 | `0x57ccfd` | **CALL** | `` | `(ram, 0x5387d0, 8), (unique, 0x100004a1, 4)` | Direct function call |
| 961 | `0x57ccfd` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x57ccfd` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x57ccfd` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x57ccfd` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x57ccfd` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x57ccfd` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x57ccfd` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x57ccfd` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x57ccfd` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x57ccfd` | **PTRSUB** | `(unique, 0x100004a1, 4)` | `(const, 0x0, 4), (const, 0x858b54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 971 | `0x57cd0a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 972 | `0x57cd0a` | **COPY** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4)` | Direct copy/assignment of a value |
| 973 | `0x57cd0a` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 974 | `0x57cd0a` | **COPY** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1)` | Direct copy/assignment of a value |
| 975 | `0x57cd0a` | **COPY** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1)` | Direct copy/assignment of a value |
| 976 | `0x57cd0a` | **COPY** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1)` | Direct copy/assignment of a value |
| 977 | `0x57cd0a` | **COPY** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1)` | Direct copy/assignment of a value |
| 978 | `0x57cd0a` | **COPY** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **RETURN** | Return from current function |