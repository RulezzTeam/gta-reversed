_Part 2 of 2_ | [Previous part](pcode.md)

---

| 833 | `0x7f8d01` | **MULTIEQUAL** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (ram, 0xc97c24, 4)` | SSA phi-node: merge values from multiple contro... |
| 834 | `0x7f8d01` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 835 | `0x7f8d01` | **MULTIEQUAL** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 836 | `0x7f8d01` | **MULTIEQUAL** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (ram, 0xc97c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 837 | `0x7f8d01` | **MULTIEQUAL** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (ram, 0xc97c38, 4)` | SSA phi-node: merge values from multiple contro... |
| 838 | `0x7f8d01` | **MULTIEQUAL** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (ram, 0xc98084, 4)` | SSA phi-node: merge values from multiple contro... |
| 839 | `0x7f8d01` | **MULTIEQUAL** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (ram, 0xc98088, 4)` | SSA phi-node: merge values from multiple contro... |
| 840 | `0x7f8d01` | **MULTIEQUAL** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (ram, 0xc980b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 841 | `0x7f8d01` | **MULTIEQUAL** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (ram, 0xc9bef0, 4)` | SSA phi-node: merge values from multiple contro... |
| 842 | `0x7f8d01` | **MULTIEQUAL** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4), (ram, 0xc9bef8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 843 | `0x7f8d0c` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0xc98088, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 844 | `0x7f8d0e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 845 | `0x7f8d13` | **INT_ADD** | `(unique, 0x100002c2, 4)` | `(unique, 0x17200, 4), (const, 0xcc, 4)` | Integer addition |
| 846 | `0x7f8d13` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 847 | `0x7f8d13` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (register, 0x18...` | Indirect (virtual/computed) function call |
| 848 | `0x7f8d13` | **INDIRECT** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x7f8d13` | **INDIRECT** | `(ram, 0x8e242c, 4)` | `(ram, 0x8e242c, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x7f8d13` | **INDIRECT** | `(ram, 0x8e2430, 4)` | `(ram, 0x8e2430, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x7f8d13` | **INDIRECT** | `(ram, 0x8e2434, 4)` | `(ram, 0x8e2434, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x7f8d13` | **INDIRECT** | `(ram, 0x8e2438, 4)` | `(ram, 0x8e2438, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x7f8d13` | **INDIRECT** | `(ram, 0xc97bd4, 4)` | `(ram, 0xc97bd4, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x7f8d13` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x7f8d13` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x7f8d13` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x7f8d13` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x7f8d13` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x7f8d13` | **INDIRECT** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x7f8d13` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x7f8d13` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x7f8d13` | **INDIRECT** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x7f8d13` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x7f8d13` | **INDIRECT** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x7f8d13` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 866 | `0x7f8d24` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x1c, 4), (const, 0x68, 4)` | Integer addition |
| 867 | `0x7f8d24` | **INT_ADD** | `(unique, 0x100002c6, 4)` | `(unique, 0x7100, 4), (ram, 0xc98088, 4)` | Integer addition |
| 868 | `0x7f8d24` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 869 | `0x7f8d24` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 870 | `0x7f8d28` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 871 | `0x7f8d2d` | **INT_ADD** | `(unique, 0x100002ca, 4)` | `(unique, 0x17200, 4), (const, 0xd4, 4)` | Integer addition |
| 872 | `0x7f8d2d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 873 | `0x7f8d2d` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (register, 0x18...` | Indirect (virtual/computed) function call |
| 874 | `0x7f8d2d` | **INDIRECT** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x7f8d2d` | **INDIRECT** | `(ram, 0x8e242c, 4)` | `(ram, 0x8e242c, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x7f8d2d` | **INDIRECT** | `(ram, 0x8e2430, 4)` | `(ram, 0x8e2430, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x7f8d2d` | **INDIRECT** | `(ram, 0x8e2434, 4)` | `(ram, 0x8e2434, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x7f8d2d` | **INDIRECT** | `(ram, 0x8e2438, 4)` | `(ram, 0x8e2438, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x7f8d2d` | **INDIRECT** | `(ram, 0xc97bd4, 4)` | `(ram, 0xc97bd4, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x7f8d2d` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x7f8d2d` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x7f8d2d` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x7f8d2d` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x7f8d2d` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x7f8d2d` | **INDIRECT** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x7f8d2d` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x7f8d2d` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x7f8d2d` | **INDIRECT** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x7f8d2d` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x7f8d2d` | **INDIRECT** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x7f8d2d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 892 | `0x7f8d39` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 893 | `0x7f8d3a` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x6c, 4)` | Integer addition |
| | | | | | |
| 894 | `0x7f8d3f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (ram, 0xc98084, 4)` | Signed integer less-than (<) |
| 895 | `0x7f8d3f` | **CBRANCH** | `` | `(ram, 0x7f8d01, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 896 | `0x7f8d41` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 897 | `0x7f8d43` | **CBRANCH** | `` | `(ram, 0x7f8d53, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 898 | `0x7f8d45` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7fb480, 8)` | Direct function call |
| 899 | `0x7f8d45` | **INDIRECT** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x7f8d45` | **MULTIEQUAL** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (ram, 0x8e2428, 4)` | SSA phi-node: merge values from multiple contro... |
| 901 | `0x7f8d45` | **INDIRECT** | `(ram, 0x8e242c, 4)` | `(ram, 0x8e242c, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x7f8d45` | **MULTIEQUAL** | `(ram, 0x8e242c, 4)` | `(ram, 0x8e242c, 4), (ram, 0x8e242c, 4)` | SSA phi-node: merge values from multiple contro... |
| 903 | `0x7f8d45` | **INDIRECT** | `(ram, 0x8e2430, 4)` | `(ram, 0x8e2430, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x7f8d45` | **MULTIEQUAL** | `(ram, 0x8e2430, 4)` | `(ram, 0x8e2430, 4), (ram, 0x8e2430, 4)` | SSA phi-node: merge values from multiple contro... |
| 905 | `0x7f8d45` | **INDIRECT** | `(ram, 0x8e2434, 4)` | `(ram, 0x8e2434, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x7f8d45` | **MULTIEQUAL** | `(ram, 0x8e2434, 4)` | `(ram, 0x8e2434, 4), (ram, 0x8e2434, 4)` | SSA phi-node: merge values from multiple contro... |
| 907 | `0x7f8d45` | **INDIRECT** | `(ram, 0x8e2438, 4)` | `(ram, 0x8e2438, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x7f8d45` | **MULTIEQUAL** | `(ram, 0x8e2438, 4)` | `(ram, 0x8e2438, 4), (ram, 0x8e2438, 4)` | SSA phi-node: merge values from multiple contro... |
| 909 | `0x7f8d45` | **INDIRECT** | `(ram, 0xc97bd4, 4)` | `(ram, 0xc97bd4, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x7f8d45` | **MULTIEQUAL** | `(ram, 0xc97bd4, 4)` | `(ram, 0xc97bd4, 4), (ram, 0xc97bd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 911 | `0x7f8d45` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x7f8d45` | **MULTIEQUAL** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (ram, 0xc97c20, 4)` | SSA phi-node: merge values from multiple contro... |
| 913 | `0x7f8d45` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x7f8d45` | **MULTIEQUAL** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (ram, 0xc97c24, 4)` | SSA phi-node: merge values from multiple contro... |
| 915 | `0x7f8d45` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x7f8d45` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 917 | `0x7f8d45` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x7f8d45` | **MULTIEQUAL** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 919 | `0x7f8d45` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x7f8d45` | **MULTIEQUAL** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (ram, 0xc97c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 921 | `0x7f8d45` | **INDIRECT** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x7f8d45` | **MULTIEQUAL** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (ram, 0xc97c38, 4)` | SSA phi-node: merge values from multiple contro... |
| 923 | `0x7f8d45` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x7f8d45` | **MULTIEQUAL** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (ram, 0xc98084, 4)` | SSA phi-node: merge values from multiple contro... |
| 925 | `0x7f8d45` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x7f8d45` | **MULTIEQUAL** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (ram, 0xc98088, 4)` | SSA phi-node: merge values from multiple contro... |
| 927 | `0x7f8d45` | **INDIRECT** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x7f8d45` | **MULTIEQUAL** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (ram, 0xc980b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 929 | `0x7f8d45` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x7f8d45` | **MULTIEQUAL** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (ram, 0xc9bef0, 4)` | SSA phi-node: merge values from multiple contro... |
| 931 | `0x7f8d45` | **INDIRECT** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x7f8d45` | **MULTIEQUAL** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4), (ram, 0xc9bef8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 933 | `0x7f8d4a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 934 | `0x7f8d4c` | **CBRANCH** | `` | `(ram, 0x7f8d53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 935 | `0x7f8d4e` | **CALL** | `` | `(ram, 0x80e020, 8)` | Direct function call |
| 936 | `0x7f8d4e` | **INDIRECT** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x7f8d4e` | **INDIRECT** | `(ram, 0x8e242c, 4)` | `(ram, 0x8e242c, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x7f8d4e` | **INDIRECT** | `(ram, 0x8e2430, 4)` | `(ram, 0x8e2430, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x7f8d4e` | **INDIRECT** | `(ram, 0x8e2434, 4)` | `(ram, 0x8e2434, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x7f8d4e` | **INDIRECT** | `(ram, 0x8e2438, 4)` | `(ram, 0x8e2438, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0x7f8d4e` | **INDIRECT** | `(ram, 0xc97bd4, 4)` | `(ram, 0xc97bd4, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x7f8d4e` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x7f8d4e` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x7f8d4e` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x7f8d4e` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x7f8d4e` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 947 | `0x7f8d4e` | **INDIRECT** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x7f8d4e` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x7f8d4e` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x7f8d4e` | **INDIRECT** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0x7f8d4e` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x7f8d4e` | **INDIRECT** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 953 | `0x7f8d53` | **MULTIEQUAL** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (ram, 0x8e2428, 4), (ram, 0x8e2428, 4...` | SSA phi-node: merge values from multiple contro... |
| 954 | `0x7f8d53` | **MULTIEQUAL** | `(ram, 0x8e242c, 4)` | `(ram, 0x8e242c, 4), (ram, 0x8e242c, 4), (ram, 0x8e242c, 4...` | SSA phi-node: merge values from multiple contro... |
| 955 | `0x7f8d53` | **MULTIEQUAL** | `(ram, 0x8e2430, 4)` | `(ram, 0x8e2430, 4), (ram, 0x8e2430, 4), (ram, 0x8e2430, 4...` | SSA phi-node: merge values from multiple contro... |
| 956 | `0x7f8d53` | **MULTIEQUAL** | `(ram, 0x8e2434, 4)` | `(ram, 0x8e2434, 4), (ram, 0x8e2434, 4), (ram, 0x8e2434, 4...` | SSA phi-node: merge values from multiple contro... |
| 957 | `0x7f8d53` | **MULTIEQUAL** | `(ram, 0x8e2438, 4)` | `(ram, 0x8e2438, 4), (ram, 0x8e2438, 4), (ram, 0x8e2438, 4...` | SSA phi-node: merge values from multiple contro... |
| 958 | `0x7f8d53` | **MULTIEQUAL** | `(ram, 0xc97bd4, 4)` | `(ram, 0xc97bd4, 4), (ram, 0xc97bd4, 4), (ram, 0xc97bd4, 4...` | SSA phi-node: merge values from multiple contro... |
| 959 | `0x7f8d53` | **MULTIEQUAL** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (ram, 0xc97c20, 4), (ram, 0xc97c20, 4...` | SSA phi-node: merge values from multiple contro... |
| 960 | `0x7f8d53` | **MULTIEQUAL** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (ram, 0xc97c24, 4), (ram, 0xc97c24, 4...` | SSA phi-node: merge values from multiple contro... |
| 961 | `0x7f8d53` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4), (ram, 0xc97c28, 4...` | SSA phi-node: merge values from multiple contro... |
| 962 | `0x7f8d53` | **MULTIEQUAL** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4...` | SSA phi-node: merge values from multiple contro... |
| 963 | `0x7f8d53` | **MULTIEQUAL** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (ram, 0xc97c30, 4), (ram, 0xc97c30, 4...` | SSA phi-node: merge values from multiple contro... |
| 964 | `0x7f8d53` | **MULTIEQUAL** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (ram, 0xc97c38, 4), (ram, 0xc97c38, 4...` | SSA phi-node: merge values from multiple contro... |
| 965 | `0x7f8d53` | **MULTIEQUAL** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (ram, 0xc98084, 4), (ram, 0xc98084, 4...` | SSA phi-node: merge values from multiple contro... |
| 966 | `0x7f8d53` | **MULTIEQUAL** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (ram, 0xc98088, 4), (ram, 0xc98088, 4...` | SSA phi-node: merge values from multiple contro... |
| 967 | `0x7f8d53` | **MULTIEQUAL** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (ram, 0xc980b0, 4), (ram, 0xc980b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 968 | `0x7f8d53` | **MULTIEQUAL** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (ram, 0xc9bef0, 4), (ram, 0xc9bef0, 4...` | SSA phi-node: merge values from multiple contro... |
| 969 | `0x7f8d53` | **MULTIEQUAL** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4), (ram, 0xc9bef8, 4), (ram, 0xc9bef8, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 970 | `0x7f8d58` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc980b0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 971 | `0x7f8d5a` | **CBRANCH** | `` | `(ram, 0x7f8d5e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 972 | `0x7f8d5c` | **CALLIND** | `` | `(ram, 0xc980b0, 4)` | Indirect (virtual/computed) function call |
| 973 | `0x7f8d5c` | **INDIRECT** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 974 | `0x7f8d5c` | **INDIRECT** | `(ram, 0x8e242c, 4)` | `(ram, 0x8e242c, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x7f8d5c` | **INDIRECT** | `(ram, 0x8e2430, 4)` | `(ram, 0x8e2430, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x7f8d5c` | **INDIRECT** | `(ram, 0x8e2434, 4)` | `(ram, 0x8e2434, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x7f8d5c` | **INDIRECT** | `(ram, 0x8e2438, 4)` | `(ram, 0x8e2438, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x7f8d5c` | **INDIRECT** | `(ram, 0xc97bd4, 4)` | `(ram, 0xc97bd4, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x7f8d5c` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x7f8d5c` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 981 | `0x7f8d5c` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 982 | `0x7f8d5c` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x7f8d5c` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 984 | `0x7f8d5c` | **INDIRECT** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 985 | `0x7f8d5c` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x7f8d5c` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x7f8d5c` | **INDIRECT** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x7f8d5c` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x7f8d5c` | **INDIRECT** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 990 | `0x7f8d5e` | **MULTIEQUAL** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (ram, 0x8e2428, 4)` | SSA phi-node: merge values from multiple contro... |
| 991 | `0x7f8d5e` | **MULTIEQUAL** | `(ram, 0x8e242c, 4)` | `(ram, 0x8e242c, 4), (ram, 0x8e242c, 4)` | SSA phi-node: merge values from multiple contro... |
| 992 | `0x7f8d5e` | **MULTIEQUAL** | `(ram, 0x8e2430, 4)` | `(ram, 0x8e2430, 4), (ram, 0x8e2430, 4)` | SSA phi-node: merge values from multiple contro... |
| 993 | `0x7f8d5e` | **MULTIEQUAL** | `(ram, 0x8e2434, 4)` | `(ram, 0x8e2434, 4), (ram, 0x8e2434, 4)` | SSA phi-node: merge values from multiple contro... |
| 994 | `0x7f8d5e` | **MULTIEQUAL** | `(ram, 0x8e2438, 4)` | `(ram, 0x8e2438, 4), (ram, 0x8e2438, 4)` | SSA phi-node: merge values from multiple contro... |
| 995 | `0x7f8d5e` | **MULTIEQUAL** | `(ram, 0xc97bd4, 4)` | `(ram, 0xc97bd4, 4), (ram, 0xc97bd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 996 | `0x7f8d5e` | **MULTIEQUAL** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (ram, 0xc97c20, 4)` | SSA phi-node: merge values from multiple contro... |
| 997 | `0x7f8d5e` | **MULTIEQUAL** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (ram, 0xc97c24, 4)` | SSA phi-node: merge values from multiple contro... |
| 998 | `0x7f8d5e` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 999 | `0x7f8d5e` | **MULTIEQUAL** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1000 | `0x7f8d5e` | **MULTIEQUAL** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (ram, 0xc97c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 1001 | `0x7f8d5e` | **MULTIEQUAL** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (ram, 0xc97c38, 4)` | SSA phi-node: merge values from multiple contro... |
| 1002 | `0x7f8d5e` | **MULTIEQUAL** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (ram, 0xc98084, 4)` | SSA phi-node: merge values from multiple contro... |
| 1003 | `0x7f8d5e` | **MULTIEQUAL** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (ram, 0xc98088, 4)` | SSA phi-node: merge values from multiple contro... |
| 1004 | `0x7f8d5e` | **MULTIEQUAL** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (ram, 0xc980b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1005 | `0x7f8d5e` | **MULTIEQUAL** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (ram, 0xc9bef0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1006 | `0x7f8d5e` | **MULTIEQUAL** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4), (ram, 0xc9bef8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1007 | `0x7f8d61` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1008 | `0x7f8d61` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1009 | `0x7f8d61` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1010 | `0x7f8d61` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1011 | `0x7f8d6a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1012 | `0x7f8d6a` | **COPY** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4)` | Direct copy/assignment of a value |
| 1013 | `0x7f8d6a` | **COPY** | `(ram, 0x8e242c, 4)` | `(ram, 0x8e242c, 4)` | Direct copy/assignment of a value |
| 1014 | `0x7f8d6a` | **COPY** | `(ram, 0x8e2430, 4)` | `(ram, 0x8e2430, 4)` | Direct copy/assignment of a value |
| 1015 | `0x7f8d6a` | **COPY** | `(ram, 0x8e2434, 4)` | `(ram, 0x8e2434, 4)` | Direct copy/assignment of a value |
| 1016 | `0x7f8d6a` | **COPY** | `(ram, 0x8e2438, 4)` | `(ram, 0x8e2438, 4)` | Direct copy/assignment of a value |
| 1017 | `0x7f8d6a` | **COPY** | `(ram, 0xc97bd4, 4)` | `(ram, 0xc97bd4, 4)` | Direct copy/assignment of a value |
| 1018 | `0x7f8d6a` | **COPY** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4)` | Direct copy/assignment of a value |
| 1019 | `0x7f8d6a` | **COPY** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4)` | Direct copy/assignment of a value |
| 1020 | `0x7f8d6a` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 1021 | `0x7f8d6a` | **COPY** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4)` | Direct copy/assignment of a value |
| 1022 | `0x7f8d6a` | **COPY** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4)` | Direct copy/assignment of a value |
| 1023 | `0x7f8d6a` | **COPY** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4)` | Direct copy/assignment of a value |
| 1024 | `0x7f8d6a` | **COPY** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4)` | Direct copy/assignment of a value |
| 1025 | `0x7f8d6a` | **COPY** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4)` | Direct copy/assignment of a value |
| 1026 | `0x7f8d6a` | **COPY** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4)` | Direct copy/assignment of a value |
| 1027 | `0x7f8d6a` | **COPY** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4)` | Direct copy/assignment of a value |
| 1028 | `0x7f8d6a` | **COPY** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4)` | Direct copy/assignment of a value |
| 1029 | `0x7f8d6a` | **COPY** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4)` | Direct copy/assignment of a value |
| 1030 | `0x7f8d6a` | **COPY** | `(ram, 0x8e242c, 4)` | `(ram, 0x8e242c, 4)` | Direct copy/assignment of a value |
| 1031 | `0x7f8d6a` | **COPY** | `(ram, 0x8e2430, 4)` | `(ram, 0x8e2430, 4)` | Direct copy/assignment of a value |
| 1032 | `0x7f8d6a` | **COPY** | `(ram, 0x8e2434, 4)` | `(ram, 0x8e2434, 4)` | Direct copy/assignment of a value |
| 1033 | `0x7f8d6a` | **COPY** | `(ram, 0x8e2438, 4)` | `(ram, 0x8e2438, 4)` | Direct copy/assignment of a value |
| 1034 | `0x7f8d6a` | **COPY** | `(ram, 0xc97bd4, 4)` | `(ram, 0xc97bd4, 4)` | Direct copy/assignment of a value |
| 1035 | `0x7f8d6a` | **COPY** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4)` | Direct copy/assignment of a value |
| 1036 | `0x7f8d6a` | **COPY** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4)` | Direct copy/assignment of a value |
| 1037 | `0x7f8d6a` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 1038 | `0x7f8d6a` | **COPY** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4)` | Direct copy/assignment of a value |
| 1039 | `0x7f8d6a` | **COPY** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4)` | Direct copy/assignment of a value |
| 1040 | `0x7f8d6a` | **COPY** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4)` | Direct copy/assignment of a value |
| 1041 | `0x7f8d6a` | **COPY** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4)` | Direct copy/assignment of a value |
| 1042 | `0x7f8d6a` | **COPY** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4)` | Direct copy/assignment of a value |
| 1043 | `0x7f8d6a` | **COPY** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4)` | Direct copy/assignment of a value |
| 1044 | `0x7f8d6a` | **COPY** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4)` | Direct copy/assignment of a value |
| 1045 | `0x7f8d6a` | **COPY** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4)` | Direct copy/assignment of a value |
| 1046 | `0x7f8d6a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1047 | `0x7f8d6a` | **COPY** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4)` | Direct copy/assignment of a value |
| 1048 | `0x7f8d6a` | **COPY** | `(ram, 0x8e242c, 4)` | `(ram, 0x8e242c, 4)` | Direct copy/assignment of a value |
| 1049 | `0x7f8d6a` | **COPY** | `(ram, 0x8e2430, 4)` | `(ram, 0x8e2430, 4)` | Direct copy/assignment of a value |
| 1050 | `0x7f8d6a` | **COPY** | `(ram, 0x8e2434, 4)` | `(ram, 0x8e2434, 4)` | Direct copy/assignment of a value |
| 1051 | `0x7f8d6a` | **COPY** | `(ram, 0x8e2438, 4)` | `(ram, 0x8e2438, 4)` | Direct copy/assignment of a value |
| 1052 | `0x7f8d6a` | **COPY** | `(ram, 0xc97bd4, 4)` | `(ram, 0xc97bd4, 4)` | Direct copy/assignment of a value |
| 1053 | `0x7f8d6a` | **COPY** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4)` | Direct copy/assignment of a value |
| 1054 | `0x7f8d6a` | **COPY** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4)` | Direct copy/assignment of a value |
| 1055 | `0x7f8d6a` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 1056 | `0x7f8d6a` | **COPY** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4)` | Direct copy/assignment of a value |
| 1057 | `0x7f8d6a` | **COPY** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4)` | Direct copy/assignment of a value |
| 1058 | `0x7f8d6a` | **COPY** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4)` | Direct copy/assignment of a value |
| 1059 | `0x7f8d6a` | **COPY** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4)` | Direct copy/assignment of a value |
| 1060 | `0x7f8d6a` | **COPY** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4)` | Direct copy/assignment of a value |
| 1061 | `0x7f8d6a` | **COPY** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4)` | Direct copy/assignment of a value |
| 1062 | `0x7f8d6a` | **COPY** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4)` | Direct copy/assignment of a value |
| 1063 | `0x7f8d6a` | **COPY** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4)` | Direct copy/assignment of a value |
| 1064 | `0x7f8d6a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1065 | `0x7f8d6a` | **COPY** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4)` | Direct copy/assignment of a value |
| 1066 | `0x7f8d6a` | **COPY** | `(ram, 0x8e242c, 4)` | `(ram, 0x8e242c, 4)` | Direct copy/assignment of a value |
| 1067 | `0x7f8d6a` | **COPY** | `(ram, 0x8e2430, 4)` | `(ram, 0x8e2430, 4)` | Direct copy/assignment of a value |
| 1068 | `0x7f8d6a` | **COPY** | `(ram, 0x8e2434, 4)` | `(ram, 0x8e2434, 4)` | Direct copy/assignment of a value |
| 1069 | `0x7f8d6a` | **COPY** | `(ram, 0x8e2438, 4)` | `(ram, 0x8e2438, 4)` | Direct copy/assignment of a value |
| 1070 | `0x7f8d6a` | **COPY** | `(ram, 0xc97bd4, 4)` | `(ram, 0xc97bd4, 4)` | Direct copy/assignment of a value |
| 1071 | `0x7f8d6a` | **COPY** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4)` | Direct copy/assignment of a value |
| 1072 | `0x7f8d6a` | **COPY** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4)` | Direct copy/assignment of a value |
| 1073 | `0x7f8d6a` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 1074 | `0x7f8d6a` | **COPY** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4)` | Direct copy/assignment of a value |
| 1075 | `0x7f8d6a` | **COPY** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4)` | Direct copy/assignment of a value |
| 1076 | `0x7f8d6a` | **COPY** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4)` | Direct copy/assignment of a value |
| 1077 | `0x7f8d6a` | **COPY** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4)` | Direct copy/assignment of a value |
| 1078 | `0x7f8d6a` | **COPY** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4)` | Direct copy/assignment of a value |
| 1079 | `0x7f8d6a` | **COPY** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4)` | Direct copy/assignment of a value |
| 1080 | `0x7f8d6a` | **COPY** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4)` | Direct copy/assignment of a value |
| 1081 | `0x7f8d6a` | **COPY** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4)` | Direct copy/assignment of a value |
| 1082 | `0x7f8d6a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **INT_AND** | Bitwise AND |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **INT_MULT** | Integer multiplication |
| **INT_DIV** | Unsigned integer division |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |