_Part 2 of 2_ | [Previous part](pcode.md)

---

| 791 | `0x576ed8` | **INT2FLOAT** | `(unique, 0x10000312, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| 792 | `0x576ed8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000041b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 793 | `0x576ede` | **FLOAT_MULT** | `(unique, 0x1000030e, 4)` | `(unique, 0x10000312, 4), (const, 0x3b000000, 4)` | Floating-point multiplication |
| | | | | | |
| 794 | `0x576eec` | **CALL** | `` | `(ram, 0x747200, 8), (unique, 0x1000030e, 4), (const, 0x1, 4)` | Direct function call |
| 795 | `0x576eec` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x576eec` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x576eec` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x576eec` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x576eec` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x576eec` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x576eec` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 802 | `0x576ef1` | **INT_ADD** | `(unique, 0x10000487, 4)` | `(register, 0x4, 4), (const, 0x5f, 4)` | Integer addition |
| 803 | `0x576ef1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 804 | `0x576ef1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 805 | `0x576ef1` | **MULTIEQUAL** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (ram, 0x96918c, 1), (ram, 0x96918c, 1...` | SSA phi-node: merge values from multiple contro... |
| 806 | `0x576ef1` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 807 | `0x576ef1` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1), (ram, 0xb6f065, 1...` | SSA phi-node: merge values from multiple contro... |
| 808 | `0x576ef1` | **MULTIEQUAL** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (ram, 0xb73138, 2), (ram, 0xb73138, 2...` | SSA phi-node: merge values from multiple contro... |
| 809 | `0x576ef1` | **MULTIEQUAL** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (ram, 0xb733a8, 2), (ram, 0xb733a8, 2...` | SSA phi-node: merge values from multiple contro... |
| 810 | `0x576ef1` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 811 | `0x576ef1` | **MULTIEQUAL** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (ram, 0xba827c, 2), (ram, 0xba827c, 2...` | SSA phi-node: merge values from multiple contro... |
| 812 | `0x576ef1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000487, 4)` | Type cast without changing bit representation |
| | | | | | |
| 813 | `0x576ef4` | **CBRANCH** | `` | `(ram, 0x576fca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 814 | `0x576f05` | **CALL** | `` | `(ram, 0x53d690, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 815 | `0x576f05` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x576f05` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x576f05` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x576f05` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x576f05` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x576f05` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x576f05` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 822 | `0x576f0a` | **CALL** | `` | `(ram, 0x53d840, 8)` | Direct function call |
| 823 | `0x576f0a` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x576f0a` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x576f0a` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x576f0a` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x576f0a` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x576f0a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x576f0a` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 830 | `0x576f1a` | **CALL** | `` | `(ram, 0x53d690, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 831 | `0x576f1a` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x576f1a` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x576f1a` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x576f1a` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x576f1a` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x576f1a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x576f1a` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 838 | `0x576f22` | **CALL** | `` | `(ram, 0x53d840, 8)` | Direct function call |
| 839 | `0x576f22` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x576f22` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x576f22` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x576f22` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x576f22` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x576f22` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x576f22` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 846 | `0x576f33` | **CALL** | `` | `(ram, 0x506ea0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 847 | `0x576f33` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x576f33` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x576f33` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x576f33` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x576f33` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x576f33` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x576f33` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 854 | `0x576f3d` | **CALL** | `` | `(ram, 0x507750, 8)` | Direct function call |
| 855 | `0x576f3d` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x576f3d` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x576f3d` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x576f3d` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x576f3d` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x576f3d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x576f3d` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 862 | `0x576f42` | **INT_ADD** | `(unique, 0x1000048b, 4)` | `(register, 0x4, 4), (const, 0xea, 4)` | Integer addition |
| 863 | `0x576f42` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 864 | `0x576f42` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000048b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 865 | `0x576f4a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (unique, 0x17000, 1)` | Direct function call |
| 866 | `0x576f4a` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x576f4a` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x576f4a` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x576f4a` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x576f4a` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x576f4a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x576f4a` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 873 | `0x576f4f` | **INT_ADD** | `(unique, 0x1000048f, 4)` | `(register, 0x4, 4), (const, 0xea, 4)` | Integer addition |
| 874 | `0x576f4f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 875 | `0x576f4f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000048f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 876 | `0x576f56` | **INT_ADD** | `(unique, 0x10000493, 4)` | `(register, 0x0, 4), (const, 0x10e, 4)` | Integer addition |
| 877 | `0x576f56` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 878 | `0x576f56` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000493, 4)` | Type cast without changing bit representation |
| | | | | | |
| 879 | `0x576f64` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (unique, 0x17000, 1)` | Direct function call |
| 880 | `0x576f64` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x576f64` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x576f64` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x576f64` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x576f64` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x576f64` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x576f64` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(unique, 0x17100, 2), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 887 | `0x576f69` | **INT_ADD** | `(unique, 0x10000497, 4)` | `(register, 0x0, 4), (const, 0x10e, 4)` | Integer addition |
| 888 | `0x576f69` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 2)` | Store value to memory address |
| 889 | `0x576f69` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x576f69` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x576f69` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x576f69` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x576f69` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x576f69` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x576f69` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x576f69` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000497, 4)` | Type cast without changing bit representation |
| | | | | | |
| 897 | `0x576f75` | **INT_ADD** | `(unique, 0x1000049b, 4)` | `(register, 0x4, 4), (const, 0x5f, 4)` | Integer addition |
| 898 | `0x576f75` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 899 | `0x576f75` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x576f75` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x576f75` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x576f75` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x576f75` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x576f75` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x576f75` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x576f75` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000049b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 907 | `0x576f78` | **INT_ADD** | `(unique, 0x1000049f, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 908 | `0x576f78` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 909 | `0x576f78` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x576f78` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x576f78` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x576f78` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x576f78` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x576f78` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x576f78` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x576f78` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000049f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 917 | `0x576f7c` | **INT_ADD** | `(unique, 0x100004a3, 4)` | `(register, 0x4, 4), (const, 0xf4, 4)` | Integer addition |
| 918 | `0x576f7c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 919 | `0x576f7c` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x576f7c` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x576f7c` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x576f7c` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x576f7c` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x576f7c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x576f7c` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x576f7c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 927 | `0x576f83` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x745ca0, 8)` | Direct function call |
| 928 | `0x576f83` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x576f83` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x576f83` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x576f83` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x576f83` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 933 | `0x576f83` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x576f83` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 935 | `0x576f88` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 936 | `0x576f8a` | **CBRANCH** | `` | `(ram, 0x576f9a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 937 | `0x576f8c` | **CALL** | `` | `(ram, 0x746f70, 8)` | Direct function call |
| 938 | `0x576f8c` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x576f8c` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x576f8c` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0x576f8c` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x576f8c` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x576f8c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x576f8c` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 945 | `0x576f92` | **CALL** | `` | `(ram, 0x7469a0, 8), (const, 0x0, 4)` | Direct function call |
| 946 | `0x576f92` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 947 | `0x576f92` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x576f92` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x576f92` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x576f92` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0x576f92` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x576f92` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 953 | `0x576f9a` | **MULTIEQUAL** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (ram, 0x96918c, 1)` | SSA phi-node: merge values from multiple contro... |
| 954 | `0x576f9a` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 955 | `0x576f9a` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 956 | `0x576f9a` | **MULTIEQUAL** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (ram, 0xb73138, 2)` | SSA phi-node: merge values from multiple contro... |
| 957 | `0x576f9a` | **MULTIEQUAL** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (ram, 0xb733a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 958 | `0x576f9a` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 959 | `0x576f9a` | **MULTIEQUAL** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (ram, 0xba827c, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 960 | `0x576f9c` | **CALL** | `` | `(ram, 0x5744d0, 8)` | Direct function call |
| 961 | `0x576f9c` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x576f9c` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x576f9c` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x576f9c` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x576f9c` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x576f9c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x576f9c` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 968 | `0x576fa3` | **CALL** | `` | `(ram, 0x572ec0, 8)` | Direct function call |
| 969 | `0x576fa3` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x576fa3` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x576fa3` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x576fa3` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x576fa3` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 974 | `0x576fa3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x576fa3` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 976 | `0x576fa8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96918c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 977 | `0x576fae` | **INT_ADD** | `(unique, 0x100004a7, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 978 | `0x576fae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 979 | `0x576fae` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x576fae` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 981 | `0x576fae` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 982 | `0x576fae` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x576fae` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 984 | `0x576fae` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 985 | `0x576fae` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x576fae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 987 | `0x576fb1` | **CBRANCH** | `` | `(ram, 0x576fc3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 988 | `0x576fb3` | **INT_ADD** | `(unique, 0x100004ab, 4)` | `(register, 0x4, 4), (const, 0x33, 4)` | Integer addition |
| 989 | `0x576fb3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 990 | `0x576fb3` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x576fb3` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x576fb3` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x576fb3` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x576fb3` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x576fb3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x576fb3` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x576fb3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 998 | `0x576fb6` | **INT_ADD** | `(unique, 0x100004af, 4)` | `(register, 0x4, 4), (const, 0x32, 4)` | Integer addition |
| 999 | `0x576fb6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 1000 | `0x576fb6` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0x576fb6` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0x576fb6` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x576fb6` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x576fb6` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x576fb6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x576fb6` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1007 | `0x576fb6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1008 | `0x576fb9` | **INT_ADD** | `(unique, 0x100004b3, 4)` | `(register, 0x4, 4), (const, 0x15d, 4)` | Integer addition |
| 1009 | `0x576fb9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x16, 1)` | Store value to memory address |
| 1010 | `0x576fb9` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x576fb9` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x576fb9` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x576fb9` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x576fb9` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x576fb9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x576fb9` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x576fb9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1018 | `0x576fc2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1019 | `0x576fc2` | **COPY** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1)` | Direct copy/assignment of a value |
| 1020 | `0x576fc2` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 1021 | `0x576fc2` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 1022 | `0x576fc2` | **COPY** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2)` | Direct copy/assignment of a value |
| 1023 | `0x576fc2` | **COPY** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2)` | Direct copy/assignment of a value |
| 1024 | `0x576fc2` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1025 | `0x576fc2` | **COPY** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 1026 | `0x576fc3` | **INT_ADD** | `(unique, 0x100004b7, 4)` | `(register, 0x4, 4), (const, 0x15d, 4)` | Integer addition |
| 1027 | `0x576fc3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x10, 1)` | Store value to memory address |
| 1028 | `0x576fc3` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1029 | `0x576fc3` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1030 | `0x576fc3` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1031 | `0x576fc3` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x576fc3` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1033 | `0x576fc3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1034 | `0x576fc3` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1035 | `0x576fc3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1036 | `0x576fca` | **INT_ADD** | `(unique, 0x100004bb, 4)` | `(register, 0x4, 4), (const, 0x33, 4)` | Integer addition |
| 1037 | `0x576fca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 1038 | `0x576fca` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1039 | `0x576fca` | **MULTIEQUAL** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (ram, 0x96918c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1040 | `0x576fca` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1041 | `0x576fca` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 1042 | `0x576fca` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1043 | `0x576fca` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 1044 | `0x576fca` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1045 | `0x576fca` | **MULTIEQUAL** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (ram, 0xb73138, 2)` | SSA phi-node: merge values from multiple contro... |
| 1046 | `0x576fca` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1047 | `0x576fca` | **MULTIEQUAL** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (ram, 0xb733a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 1048 | `0x576fca` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1049 | `0x576fca` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1050 | `0x576fca` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1051 | `0x576fca` | **MULTIEQUAL** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (ram, 0xba827c, 2)` | SSA phi-node: merge values from multiple contro... |
| 1052 | `0x576fca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1053 | `0x576fcd` | **INT_ADD** | `(unique, 0x100004bf, 4)` | `(register, 0x4, 4), (const, 0x32, 4)` | Integer addition |
| 1054 | `0x576fcd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 1055 | `0x576fcd` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1056 | `0x576fcd` | **MULTIEQUAL** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (ram, 0x96918c, 1), (ram, 0x96918c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1057 | `0x576fcd` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1058 | `0x576fcd` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 1059 | `0x576fcd` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x576fcd` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 1061 | `0x576fcd` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1062 | `0x576fcd` | **MULTIEQUAL** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (ram, 0xb73138, 2), (ram, 0xb73138, 2)` | SSA phi-node: merge values from multiple contro... |
| 1063 | `0x576fcd` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x576fcd` | **MULTIEQUAL** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (ram, 0xb733a8, 2), (ram, 0xb733a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 1065 | `0x576fcd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x576fcd` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1067 | `0x576fcd` | **INDIRECT** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1068 | `0x576fcd` | **MULTIEQUAL** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2), (ram, 0xba827c, 2), (ram, 0xba827c, 2)` | SSA phi-node: merge values from multiple contro... |
| 1069 | `0x576fcd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1070 | `0x576fd2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1071 | `0x576fd2` | **COPY** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1)` | Direct copy/assignment of a value |
| 1072 | `0x576fd2` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 1073 | `0x576fd2` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 1074 | `0x576fd2` | **COPY** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2)` | Direct copy/assignment of a value |
| 1075 | `0x576fd2` | **COPY** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2)` | Direct copy/assignment of a value |
| 1076 | `0x576fd2` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1077 | `0x576fd2` | **COPY** | `(ram, 0xba827c, 2)` | `(ram, 0xba827c, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |