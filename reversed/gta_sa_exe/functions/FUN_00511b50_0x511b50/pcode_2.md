_Part 2 of 2_ | [Previous part](pcode.md)

---

| 816 | `0x511e78` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 817 | `0x511e80` | **INT_ADD** | `(unique, 0x10000395, 4)` | `(register, 0x4, 4), (const, 0x198, 4)` | Integer addition |
| 818 | `0x511e80` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 819 | `0x511e80` | **INDIRECT** | `(ram, 0x8ccc9c, 4)` | `(ram, 0x8ccc9c, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x511e80` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x511e80` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x511e80` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x511e80` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x511e80` | **INDIRECT** | `(ram, 0xb6fff8, 4)` | `(ram, 0xb6fff8, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x511e80` | **INDIRECT** | `(ram, 0xb6fffc, 4)` | `(ram, 0xb6fffc, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x511e80` | **INDIRECT** | `(ram, 0xb70000, 1)` | `(ram, 0xb70000, 1), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x511e80` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x511e80` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x511e80` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x511e80` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x511e80` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x511e80` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x511e80` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x511e80` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x511e80` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x511e80` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x511e80` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000395, 4)` | Type cast without changing bit representation |
| | | | | | |
| 838 | `0x511e85` | **CALL** | `` | `(ram, 0x509ce0, 8)` | Direct function call |
| 839 | `0x511e85` | **INDIRECT** | `(ram, 0x8ccc9c, 4)` | `(ram, 0x8ccc9c, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x511e85` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x511e85` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x511e85` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x511e85` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x511e85` | **INDIRECT** | `(ram, 0xb6fff8, 4)` | `(ram, 0xb6fff8, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x511e85` | **INDIRECT** | `(ram, 0xb6fffc, 4)` | `(ram, 0xb6fffc, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x511e85` | **INDIRECT** | `(ram, 0xb70000, 1)` | `(ram, 0xb70000, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x511e85` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x511e85` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x511e85` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x511e85` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x511e85` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x511e85` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x511e85` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x511e85` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x511e85` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x511e85` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 857 | `0x511e8a` | **INT_ADD** | `(unique, 0x10000399, 4)` | `(register, 0x4, 4), (const, 0x194, 4)` | Integer addition |
| 858 | `0x511e8a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 859 | `0x511e8a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000399, 4)` | Type cast without changing bit representation |
| | | | | | |
| 860 | `0x511e90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 861 | `0x511e94` | **CALL** | `(unique, 0x1000039d, 10)` | `(ram, 0x53cc70, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 862 | `0x511e94` | **INDIRECT** | `(ram, 0x8ccc9c, 4)` | `(ram, 0x8ccc9c, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x511e94` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x511e94` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x511e94` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x511e94` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x511e94` | **INDIRECT** | `(ram, 0xb6fff8, 4)` | `(ram, 0xb6fff8, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x511e94` | **INDIRECT** | `(ram, 0xb6fffc, 4)` | `(ram, 0xb6fffc, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x511e94` | **INDIRECT** | `(ram, 0xb70000, 1)` | `(ram, 0xb70000, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x511e94` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x511e94` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x511e94` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x511e94` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x511e94` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x511e94` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x511e94` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x511e94` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x511e94` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x511e94` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x511e94` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000039d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 881 | `0x511e99` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x3fc90fdb, 4)` | P-code operation |
| 882 | `0x511e99` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 883 | `0x511eae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 884 | `0x511eb0` | **INT_ADD** | `(unique, 0x100003a7, 4)` | `(ram, 0xb6f980, 4), (const, 0x558, 4)` | Integer addition |
| 885 | `0x511eb0` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 886 | `0x511eb0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 887 | `0x511eb0` | **INDIRECT** | `(ram, 0x8ccc9c, 4)` | `(ram, 0x8ccc9c, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x511eb0` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x511eb0` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x511eb0` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x511eb0` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x511eb0` | **INDIRECT** | `(ram, 0xb6fff8, 4)` | `(ram, 0xb6fff8, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x511eb0` | **INDIRECT** | `(ram, 0xb6fffc, 4)` | `(ram, 0xb6fffc, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x511eb0` | **INDIRECT** | `(ram, 0xb70000, 1)` | `(ram, 0xb70000, 1), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x511eb0` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x511eb0` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x511eb0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x511eb0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x511eb0` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x511eb0` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x511eb0` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x511eb0` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x511eb0` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x511eb0` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x511eb0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 906 | `0x511ebc` | **INT_ADD** | `(unique, 0x100003ab, 4)` | `(ram, 0xb6f980, 4), (const, 0x55c, 4)` | Integer addition |
| 907 | `0x511ebc` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 908 | `0x511ebc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 909 | `0x511ebc` | **INDIRECT** | `(ram, 0x8ccc9c, 4)` | `(ram, 0x8ccc9c, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x511ebc` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x511ebc` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x511ebc` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x511ebc` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x511ebc` | **INDIRECT** | `(ram, 0xb6fff8, 4)` | `(ram, 0xb6fff8, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x511ebc` | **INDIRECT** | `(ram, 0xb6fffc, 4)` | `(ram, 0xb6fffc, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x511ebc` | **INDIRECT** | `(ram, 0xb70000, 1)` | `(ram, 0xb70000, 1), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x511ebc` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x511ebc` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x511ebc` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x511ebc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x511ebc` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x511ebc` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x511ebc` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x511ebc` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x511ebc` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x511ebc` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x511ebc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 928 | `0x511ec2` | **CBRANCH** | `` | `(ram, 0x5120e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 929 | `0x511eca` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 930 | `0x511eca` | **INDIRECT** | `(ram, 0x8ccc9c, 4)` | `(ram, 0x8ccc9c, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x511eca` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x511eca` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 933 | `0x511eca` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x511eca` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x511eca` | **INDIRECT** | `(ram, 0xb6fff8, 4)` | `(ram, 0xb6fff8, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x511eca` | **INDIRECT** | `(ram, 0xb6fffc, 4)` | `(ram, 0xb6fffc, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x511eca` | **INDIRECT** | `(ram, 0xb70000, 1)` | `(ram, 0xb70000, 1), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x511eca` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x511eca` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x511eca` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0x511eca` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x511eca` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x511eca` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x511eca` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x511eca` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x511eca` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 947 | `0x511eca` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 948 | `0x511ed1` | **INT_ADD** | `(unique, 0x100003af, 4)` | `(register, 0x0, 4), (const, 0x480, 4)` | Integer addition |
| 949 | `0x511ed1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 950 | `0x511ed1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 951 | `0x511ed7` | **INT_ADD** | `(unique, 0x100003b3, 4)` | `(unique, 0x17200, 4), (const, 0x94, 4)` | Integer addition |
| 952 | `0x511ed7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 953 | `0x511ed7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 954 | `0x511ee0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 955 | `0x511ee2` | **CBRANCH** | `` | `(ram, 0x511eef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 956 | `0x511ee9` | **INT_ADD** | `(unique, 0x100003b7, 4)` | `(unique, 0x17200, 4), (const, 0x94, 4)` | Integer addition |
| 957 | `0x511ee9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 958 | `0x511ee9` | **INDIRECT** | `(ram, 0x8ccc9c, 4)` | `(ram, 0x8ccc9c, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 959 | `0x511ee9` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 960 | `0x511ee9` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 961 | `0x511ee9` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x511ee9` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x511ee9` | **INDIRECT** | `(ram, 0xb6fff8, 4)` | `(ram, 0xb6fff8, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x511ee9` | **INDIRECT** | `(ram, 0xb6fffc, 4)` | `(ram, 0xb6fffc, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x511ee9` | **INDIRECT** | `(ram, 0xb70000, 1)` | `(ram, 0xb70000, 1), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x511ee9` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x511ee9` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x511ee9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x511ee9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x511ee9` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x511ee9` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x511ee9` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x511ee9` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 974 | `0x511ee9` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x511ee9` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x511ee9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 977 | `0x511eef` | **INT_ADD** | `(unique, 0x100003bb, 4)` | `(unique, 0x17200, 4), (const, 0x98, 4)` | Integer addition |
| 978 | `0x511eef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 979 | `0x511eef` | **MULTIEQUAL** | `(ram, 0x8ccc9c, 4)` | `(ram, 0x8ccc9c, 4), (ram, 0x8ccc9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 980 | `0x511eef` | **MULTIEQUAL** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (ram, 0xb6ec18, 4)` | SSA phi-node: merge values from multiple contro... |
| 981 | `0x511eef` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 982 | `0x511eef` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 983 | `0x511eef` | **MULTIEQUAL** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (ram, 0xb6f980, 4)` | SSA phi-node: merge values from multiple contro... |
| 984 | `0x511eef` | **MULTIEQUAL** | `(ram, 0xb6fff8, 4)` | `(ram, 0xb6fff8, 4), (ram, 0xb6fff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 985 | `0x511eef` | **MULTIEQUAL** | `(ram, 0xb6fffc, 4)` | `(ram, 0xb6fffc, 4), (ram, 0xb6fffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 986 | `0x511eef` | **MULTIEQUAL** | `(ram, 0xb70000, 1)` | `(ram, 0xb70000, 1), (ram, 0xb70000, 1)` | SSA phi-node: merge values from multiple contro... |
| 987 | `0x511eef` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4)` | SSA phi-node: merge values from multiple contro... |
| 988 | `0x511eef` | **MULTIEQUAL** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (ram, 0xb73428, 4)` | SSA phi-node: merge values from multiple contro... |
| 989 | `0x511eef` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 990 | `0x511eef` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 991 | `0x511eef` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 992 | `0x511eef` | **MULTIEQUAL** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (ram, 0xc8a83c, 4)` | SSA phi-node: merge values from multiple contro... |
| 993 | `0x511eef` | **MULTIEQUAL** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (ram, 0xc8a84c, 1)` | SSA phi-node: merge values from multiple contro... |
| 994 | `0x511eef` | **MULTIEQUAL** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (ram, 0xc8a84d, 1)` | SSA phi-node: merge values from multiple contro... |
| 995 | `0x511eef` | **MULTIEQUAL** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (ram, 0xc8a84e, 1)` | SSA phi-node: merge values from multiple contro... |
| 996 | `0x511eef` | **MULTIEQUAL** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (ram, 0xc8a85c, 4)` | SSA phi-node: merge values from multiple contro... |
| 997 | `0x511eef` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 998 | `0x511ef5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 999 | `0x511ef8` | **INT_ADD** | `(unique, 0x100003bf, 4)` | `(register, 0x4, 4), (const, 0x194, 4)` | Integer addition |
| 1000 | `0x511ef8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1001 | `0x511ef8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1002 | `0x511f0a` | **INT_ADD** | `(unique, 0x100003c3, 4)` | `(register, 0x4, 4), (const, 0x198, 4)` | Integer addition |
| 1003 | `0x511f0a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1004 | `0x511f0a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1005 | `0x511f17` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 1006 | `0x511f20` | **INT_ADD** | `(unique, 0x100003c7, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 1007 | `0x511f20` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1008 | `0x511f20` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1009 | `0x511f23` | **INT_ADD** | `(unique, 0x100003cb, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 1010 | `0x511f23` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1011 | `0x511f23` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1012 | `0x511f2c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x73f910, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 1013 | `0x511f2c` | **INDIRECT** | `(ram, 0x8ccc9c, 4)` | `(ram, 0x8ccc9c, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x511f2c` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x511f2c` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x511f2c` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x511f2c` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x511f2c` | **INDIRECT** | `(ram, 0xb6fff8, 4)` | `(ram, 0xb6fff8, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x511f2c` | **INDIRECT** | `(ram, 0xb6fffc, 4)` | `(ram, 0xb6fffc, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x511f2c` | **INDIRECT** | `(ram, 0xb70000, 1)` | `(ram, 0xb70000, 1), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x511f2c` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x511f2c` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x511f2c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x511f2c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 1025 | `0x511f2c` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x511f2c` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 1027 | `0x511f2c` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 1028 | `0x511f2c` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 1029 | `0x511f2c` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 1030 | `0x511f2c` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1031 | `0x511f3c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1032 | `0x511f3e` | **CBRANCH** | `` | `(ram, 0x51201f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1033 | `0x511f44` | **INT_ADD** | `(unique, 0x100003cf, 4)` | `(unique, 0x17200, 4), (const, 0xa0, 4)` | Integer addition |
| 1034 | `0x511f44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1035 | `0x511f44` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1036 | `0x511f4c` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x7fffffff, 4)` | Bitwise AND |
| | | | | | |
| 1037 | `0x511f52` | **INT_EQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1038 | `0x511f55` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1039 | `0x511f5b` | **INT_SUB** | `(register, 0xc, 4)` | `(ram, 0xb7cb84, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| | | | | | |
| 1040 | `0x511f63` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0xc, 4), (const, 0x3e9, 4)` | Unsigned integer less-than (<) |
| 1041 | `0x511f63` | **CBRANCH** | `` | `(ram, 0x51201f, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1042 | `0x511f6e` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x1, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1043 | `0x511f70` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1044 | `0x511f74` | **INT_XOR** | `(register, 0x4, 4)` | `(unique, 0x48c00, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1045 | `0x511f76` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x7fffffff, 4)` | Bitwise AND |
| | | | | | |
| 1046 | `0x511f7c` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1047 | `0x511f7e` | **INT_ADD** | `(unique, 0x100003db, 4)` | `(unique, 0x17200, 4), (const, 0xa0, 4)` | Integer addition |
| 1048 | `0x511f7e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 1049 | `0x511f7e` | **INDIRECT** | `(ram, 0x8ccc9c, 4)` | `(ram, 0x8ccc9c, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified thro... |
| 1050 | `0x511f7e` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified thro... |
| 1051 | `0x511f7e` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified thro... |
| 1052 | `0x511f7e` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x525, 4)` | Indirect effect: value implicitly modified thro... |
| 1053 | `0x511f7e` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified thro... |
| 1054 | `0x511f7e` | **INDIRECT** | `(ram, 0xb6fff8, 4)` | `(ram, 0xb6fff8, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified thro... |
| 1055 | `0x511f7e` | **INDIRECT** | `(ram, 0xb6fffc, 4)` | `(ram, 0xb6fffc, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified thro... |
| 1056 | `0x511f7e` | **INDIRECT** | `(ram, 0xb70000, 1)` | `(ram, 0xb70000, 1), (const, 0x525, 4)` | Indirect effect: value implicitly modified thro... |
| 1057 | `0x511f7e` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified thro... |
| 1058 | `0x511f7e` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified thro... |
| 1059 | `0x511f7e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x511f7e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified thro... |
| 1061 | `0x511f7e` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified thro... |
| 1062 | `0x511f7e` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified thro... |
| 1063 | `0x511f7e` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x525, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x511f7e` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x525, 4)` | Indirect effect: value implicitly modified thro... |
| 1065 | `0x511f7e` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x525, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x511f7e` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x511f7e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1068 | `0x511f84` | **INT_ADD** | `(unique, 0x100003df, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 1069 | `0x511f84` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1070 | `0x511f84` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1071 | `0x511f87` | **INT_ADD** | `(unique, 0x100003e3, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 1072 | `0x511f87` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1073 | `0x511f87` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1074 | `0x511f8a` | **INT_ADD** | `(unique, 0x100003e7, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 1075 | `0x511f8a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1076 | `0x511f8a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1077 | `0x511f8d` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 1078 | `0x511f98` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| | | | | | |
| 1079 | `0x511f9a` | **INT_ADD** | `(unique, 0x100003eb, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 1080 | `0x511f9a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 1081 | `0x511f9a` | **INDIRECT** | `(ram, 0x8ccc9c, 4)` | `(ram, 0x8ccc9c, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 1082 | `0x511f9a` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 1083 | `0x511f9a` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 1084 | `0x511f9a` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 1085 | `0x511f9a` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 1086 | `0x511f9a` | **INDIRECT** | `(ram, 0xb6fff8, 4)` | `(ram, 0xb6fff8, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 1087 | `0x511f9a` | **INDIRECT** | `(ram, 0xb6fffc, 4)` | `(ram, 0xb6fffc, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 1088 | `0x511f9a` | **INDIRECT** | `(ram, 0xb70000, 1)` | `(ram, 0xb70000, 1), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 1089 | `0x511f9a` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 1090 | `0x511f9a` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 1091 | `0x511f9a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 1092 | `0x511f9a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 1093 | `0x511f9a` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 1094 | `0x511f9a` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 1095 | `0x511f9a` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 1096 | `0x511f9a` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 1097 | `0x511f9a` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 1098 | `0x511f9a` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 1099 | `0x511f9a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1100 | `0x511f9d` | **INT_AND** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 1101 | `0x511f9d` | **INT_ZEXT** | `(register, 0xc, 4)` | `(register, 0xc, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1102 | `0x511f9f` | **INT_ADD** | `(unique, 0x100003ef, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 1103 | `0x511f9f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1104 | `0x511f9f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1105 | `0x511fa2` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| | | | | | |
| 1106 | `0x511fa4` | **INT_ADD** | `(unique, 0x100003f3, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 1107 | `0x511fa4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1108 | `0x511fa4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1109 | `0x511fa7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1110 | `0x511fa9` | **INT_ADD** | `(unique, 0x100003f7, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 1111 | `0x511fa9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 1112 | `0x511fa9` | **INDIRECT** | `(ram, 0x8ccc9c, 4)` | `(ram, 0x8ccc9c, 4), (const, 0x56b, 4)` | Indirect effect: value implicitly modified thro... |
| 1113 | `0x511fa9` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x56b, 4)` | Indirect effect: value implicitly modified thro... |
| 1114 | `0x511fa9` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x56b, 4)` | Indirect effect: value implicitly modified thro... |
| 1115 | `0x511fa9` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x56b, 4)` | Indirect effect: value implicitly modified thro... |
| 1116 | `0x511fa9` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x56b, 4)` | Indirect effect: value implicitly modified thro... |
| 1117 | `0x511fa9` | **INDIRECT** | `(ram, 0xb6fff8, 4)` | `(ram, 0xb6fff8, 4), (const, 0x56b, 4)` | Indirect effect: value implicitly modified thro... |
| 1118 | `0x511fa9` | **INDIRECT** | `(ram, 0xb6fffc, 4)` | `(ram, 0xb6fffc, 4), (const, 0x56b, 4)` | Indirect effect: value implicitly modified thro... |
| 1119 | `0x511fa9` | **INDIRECT** | `(ram, 0xb70000, 1)` | `(ram, 0xb70000, 1), (const, 0x56b, 4)` | Indirect effect: value implicitly modified thro... |
| 1120 | `0x511fa9` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x56b, 4)` | Indirect effect: value implicitly modified thro... |
| 1121 | `0x511fa9` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x56b, 4)` | Indirect effect: value implicitly modified thro... |
| 1122 | `0x511fa9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x56b, 4)` | Indirect effect: value implicitly modified thro... |
| 1123 | `0x511fa9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x56b, 4)` | Indirect effect: value implicitly modified thro... |
| 1124 | `0x511fa9` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x56b, 4)` | Indirect effect: value implicitly modified thro... |
| 1125 | `0x511fa9` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x56b, 4)` | Indirect effect: value implicitly modified thro... |
| 1126 | `0x511fa9` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x56b, 4)` | Indirect effect: value implicitly modified thro... |
| 1127 | `0x511fa9` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x56b, 4)` | Indirect effect: value implicitly modified thro... |
| 1128 | `0x511fa9` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x56b, 4)` | Indirect effect: value implicitly modified thro... |
| 1129 | `0x511fa9` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x56b, 4)` | Indirect effect: value implicitly modified thro... |
| 1130 | `0x511fa9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1131 | `0x511fac` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 1132 | `0x511faf` | **CBRANCH** | `` | `(ram, 0x511fb4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1133 | `0x511fb1` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 1134 | `0x511fb4` | **INT_ADD** | `(unique, 0x100003fb, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 1135 | `0x511fb4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1136 | `0x511fb4` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 1137 | `0x511fb4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1138 | `0x511fb7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1139 | `0x511fb9` | **CBRANCH** | `` | `(ram, 0x511fc0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1140 | `0x511fbb` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 1141 | `0x511fbe` | **BRANCH** | `` | `(ram, 0x511fc3, 1)` | Unconditional jump to target address |
| | | | | | |
| 1142 | `0x511fc0` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 1143 | `0x511fc3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1144 | `0x511fd3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56a490, 8), (register, 0x0, 4), (register, 0x4, 4...` | Direct function call |
| 1145 | `0x511fd3` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1146 | `0x511fd3` | **INDIRECT** | `(ram, 0x8ccc9c, 4)` | `(ram, 0x8ccc9c, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1147 | `0x511fd3` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1148 | `0x511fd3` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1149 | `0x511fd3` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1150 | `0x511fd3` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1151 | `0x511fd3` | **INDIRECT** | `(ram, 0xb6fff8, 4)` | `(ram, 0xb6fff8, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1152 | `0x511fd3` | **INDIRECT** | `(ram, 0xb6fffc, 4)` | `(ram, 0xb6fffc, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1153 | `0x511fd3` | **INDIRECT** | `(ram, 0xb70000, 1)` | `(ram, 0xb70000, 1), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1154 | `0x511fd3` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1155 | `0x511fd3` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1156 | `0x511fd3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1157 | `0x511fd3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1158 | `0x511fd3` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1159 | `0x511fd3` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1160 | `0x511fd3` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1161 | `0x511fd3` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1162 | `0x511fd3` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1163 | `0x511fd3` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1164 | `0x511fd8` | **INT_ADD** | `(unique, 0x100003ff, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 1165 | `0x511fd8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1166 | `0x511fd8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1167 | `0x511fdb` | **INT_XOR** | `(register, 0xc, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1168 | `0x511fdd` | **INT_AND** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 1169 | `0x511fe0` | **INT_XOR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1170 | `0x511fe2` | **INT_ADD** | `(unique, 0x10000403, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 1171 | `0x511fe2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 1172 | `0x511fe2` | **INDIRECT** | `(ram, 0x8ccc9c, 4)` | `(ram, 0x8ccc9c, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1173 | `0x511fe2` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1174 | `0x511fe2` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1175 | `0x511fe2` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1176 | `0x511fe2` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1177 | `0x511fe2` | **INDIRECT** | `(ram, 0xb6fff8, 4)` | `(ram, 0xb6fff8, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1178 | `0x511fe2` | **INDIRECT** | `(ram, 0xb6fffc, 4)` | `(ram, 0xb6fffc, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1179 | `0x511fe2` | **INDIRECT** | `(ram, 0xb70000, 1)` | `(ram, 0xb70000, 1), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1180 | `0x511fe2` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1181 | `0x511fe2` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1182 | `0x511fe2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1183 | `0x511fe2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1184 | `0x511fe2` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1185 | `0x511fe2` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1186 | `0x511fe2` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1187 | `0x511fe2` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1188 | `0x511fe2` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1189 | `0x511fe2` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1190 | `0x511fe2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000403, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1191 | `0x511fe5` | **INT_ADD** | `(unique, 0x10000407, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 1192 | `0x511fe5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1193 | `0x511fe5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000407, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1194 | `0x511fea` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1195 | `0x511ff3` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1196 | `0x511ff5` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 1197 | `0x511ff8` | **INT_XOR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1198 | `0x511ffa` | **INT_ADD** | `(unique, 0x1000040b, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 1199 | `0x511ffa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 1200 | `0x511ffa` | **INDIRECT** | `(ram, 0x8ccc9c, 4)` | `(ram, 0x8ccc9c, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1201 | `0x511ffa` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1202 | `0x511ffa` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1203 | `0x511ffa` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1204 | `0x511ffa` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1205 | `0x511ffa` | **INDIRECT** | `(ram, 0xb6fff8, 4)` | `(ram, 0xb6fff8, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1206 | `0x511ffa` | **INDIRECT** | `(ram, 0xb6fffc, 4)` | `(ram, 0xb6fffc, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1207 | `0x511ffa` | **INDIRECT** | `(ram, 0xb70000, 1)` | `(ram, 0xb70000, 1), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1208 | `0x511ffa` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1209 | `0x511ffa` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1210 | `0x511ffa` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1211 | `0x511ffa` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1212 | `0x511ffa` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1213 | `0x511ffa` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1214 | `0x511ffa` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1215 | `0x511ffa` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1216 | `0x511ffa` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1217 | `0x511ffa` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1218 | `0x511ffa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000040b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1219 | `0x511ffd` | **INT_ADD** | `(unique, 0x1000040f, 4)` | `(unique, 0x17200, 4), (const, 0xa0, 4)` | Integer addition |
| 1220 | `0x511ffd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1221 | `0x511ffd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000040f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1222 | `0x512006` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x7fffffff, 4)` | Bitwise AND |
| | | | | | |
| 1223 | `0x51200c` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Left bit shift |
| | | | | | |
| 1224 | `0x51200f` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 1225 | `0x512011` | **INT_ADD** | `(unique, 0x10000413, 4)` | `(unique, 0x17200, 4), (const, 0xa0, 4)` | Integer addition |
| 1226 | `0x512011` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 1227 | `0x512011` | **INDIRECT** | `(ram, 0x8ccc9c, 4)` | `(ram, 0x8ccc9c, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified thro... |
| 1228 | `0x512011` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified thro... |
| 1229 | `0x512011` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified thro... |
| 1230 | `0x512011` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x63c, 4)` | Indirect effect: value implicitly modified thro... |
| 1231 | `0x512011` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified thro... |
| 1232 | `0x512011` | **INDIRECT** | `(ram, 0xb6fff8, 4)` | `(ram, 0xb6fff8, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified thro... |
| 1233 | `0x512011` | **INDIRECT** | `(ram, 0xb6fffc, 4)` | `(ram, 0xb6fffc, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified thro... |
| 1234 | `0x512011` | **INDIRECT** | `(ram, 0xb70000, 1)` | `(ram, 0xb70000, 1), (const, 0x63c, 4)` | Indirect effect: value implicitly modified thro... |
| 1235 | `0x512011` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified thro... |
| 1236 | `0x512011` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified thro... |
| 1237 | `0x512011` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified thro... |
| 1238 | `0x512011` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified thro... |
| 1239 | `0x512011` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified thro... |
| 1240 | `0x512011` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified thro... |
| 1241 | `0x512011` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x63c, 4)` | Indirect effect: value implicitly modified thro... |
| 1242 | `0x512011` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x63c, 4)` | Indirect effect: value implicitly modified thro... |
| 1243 | `0x512011` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x63c, 4)` | Indirect effect: value implicitly modified thro... |
| 1244 | `0x512011` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified thro... |
| 1245 | `0x512011` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000413, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1246 | `0x51201d` | **BRANCH** | `` | `(ram, 0x51202a, 1)` | Unconditional jump to target address |
| | | | | | |
| 1247 | `0x51201f` | **INT_ADD** | `(unique, 0x100003d3, 4)` | `(unique, 0x17200, 4), (const, 0xa0, 4)` | Integer addition |
| 1248 | `0x51201f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1249 | `0x51201f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1250 | `0x512028` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x100002c9, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1251 | `0x512028` | **INT_RIGHT** | `(unique, 0x100002c9, 4)` | `(unique, 0x100003d7, 4), (const, 0x1f, 4)` | Unsigned (logical) right bit shift |
| 1252 | `0x512028` | **CAST** | `(unique, 0x100003d7, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1253 | `0x51202a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1254 | `0x51202a` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 1255 | `0x51202a` | **MULTIEQUAL** | `(ram, 0x8ccc9c, 4)` | `(ram, 0x8ccc9c, 4), (ram, 0x8ccc9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1256 | `0x51202a` | **MULTIEQUAL** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (ram, 0xb6ec18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1257 | `0x51202a` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1258 | `0x51202a` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 1259 | `0x51202a` | **MULTIEQUAL** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (ram, 0xb6f980, 4)` | SSA phi-node: merge values from multiple contro... |
| 1260 | `0x51202a` | **MULTIEQUAL** | `(ram, 0xb6fff8, 4)` | `(ram, 0xb6fff8, 4), (ram, 0xb6fff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1261 | `0x51202a` | **MULTIEQUAL** | `(ram, 0xb6fffc, 4)` | `(ram, 0xb6fffc, 4), (ram, 0xb6fffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1262 | `0x51202a` | **MULTIEQUAL** | `(ram, 0xb70000, 1)` | `(ram, 0xb70000, 1), (ram, 0xb70000, 1)` | SSA phi-node: merge values from multiple contro... |
| 1263 | `0x51202a` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4)` | SSA phi-node: merge values from multiple contro... |
| 1264 | `0x51202a` | **MULTIEQUAL** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (ram, 0xb73428, 4)` | SSA phi-node: merge values from multiple contro... |
| 1265 | `0x51202a` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1266 | `0x51202a` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1267 | `0x51202a` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1268 | `0x51202a` | **MULTIEQUAL** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (ram, 0xc8a83c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1269 | `0x51202a` | **MULTIEQUAL** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (ram, 0xc8a84c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1270 | `0x51202a` | **MULTIEQUAL** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (ram, 0xc8a84d, 1)` | SSA phi-node: merge values from multiple contro... |
| 1271 | `0x51202a` | **MULTIEQUAL** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (ram, 0xc8a84e, 1)` | SSA phi-node: merge values from multiple contro... |
| 1272 | `0x51202a` | **MULTIEQUAL** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (ram, 0xc8a85c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1273 | `0x51202c` | **CBRANCH** | `` | `(ram, 0x512032, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1274 | `0x51202e` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1275 | `0x512030` | **BRANCH** | `` | `(ram, 0x51203e, 1)` | Unconditional jump to target address |
| | | | | | |
| 1276 | `0x512032` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1277 | `0x512034` | **CBRANCH** | `` | `(ram, 0x51203e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1278 | `0x512036` | **INT_ADD** | `(unique, 0x10000417, 4)` | `(unique, 0x17200, 4), (const, 0x98, 4)` | Integer addition |
| 1279 | `0x512036` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1280 | `0x512036` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 1281 | `0x512036` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000417, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1282 | `0x51203c` | **CBRANCH** | `` | `(ram, 0x51204a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1283 | `0x51203e` | **INT_ADD** | `(unique, 0x1000041b, 4)` | `(unique, 0x17200, 4), (const, 0x94, 4)` | Integer addition |
| 1284 | `0x51203e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 1285 | `0x51203e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1286 | `0x51203e` | **INDIRECT** | `(ram, 0x8ccc9c, 4)` | `(ram, 0x8ccc9c, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 1287 | `0x51203e` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 1288 | `0x51203e` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 1289 | `0x51203e` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 1290 | `0x51203e` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 1291 | `0x51203e` | **INDIRECT** | `(ram, 0xb6fff8, 4)` | `(ram, 0xb6fff8, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 1292 | `0x51203e` | **INDIRECT** | `(ram, 0xb6fffc, 4)` | `(ram, 0xb6fffc, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 1293 | `0x51203e` | **INDIRECT** | `(ram, 0xb70000, 1)` | `(ram, 0xb70000, 1), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 1294 | `0x51203e` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 1295 | `0x51203e` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 1296 | `0x51203e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 1297 | `0x51203e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 1298 | `0x51203e` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 1299 | `0x51203e` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 1300 | `0x51203e` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 1301 | `0x51203e` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 1302 | `0x51203e` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 1303 | `0x51203e` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 1304 | `0x51203e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000041b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1305 | `0x51204a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1306 | `0x51204a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1307 | `0x51204a` | **MULTIEQUAL** | `(ram, 0x8ccc9c, 4)` | `(ram, 0x8ccc9c, 4), (ram, 0x8ccc9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1308 | `0x51204a` | **MULTIEQUAL** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (ram, 0xb6ec18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1309 | `0x51204a` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1310 | `0x51204a` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 1311 | `0x51204a` | **MULTIEQUAL** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (ram, 0xb6f980, 4)` | SSA phi-node: merge values from multiple contro... |
| 1312 | `0x51204a` | **MULTIEQUAL** | `(ram, 0xb6fff8, 4)` | `(ram, 0xb6fff8, 4), (ram, 0xb6fff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1313 | `0x51204a` | **MULTIEQUAL** | `(ram, 0xb6fffc, 4)` | `(ram, 0xb6fffc, 4), (ram, 0xb6fffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1314 | `0x51204a` | **MULTIEQUAL** | `(ram, 0xb70000, 1)` | `(ram, 0xb70000, 1), (ram, 0xb70000, 1)` | SSA phi-node: merge values from multiple contro... |
| 1315 | `0x51204a` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4)` | SSA phi-node: merge values from multiple contro... |
| 1316 | `0x51204a` | **MULTIEQUAL** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (ram, 0xb73428, 4)` | SSA phi-node: merge values from multiple contro... |
| 1317 | `0x51204a` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1318 | `0x51204a` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1319 | `0x51204a` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1320 | `0x51204a` | **MULTIEQUAL** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (ram, 0xc8a83c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1321 | `0x51204a` | **MULTIEQUAL** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (ram, 0xc8a84c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1322 | `0x51204a` | **MULTIEQUAL** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (ram, 0xc8a84d, 1)` | SSA phi-node: merge values from multiple contro... |
| 1323 | `0x51204a` | **MULTIEQUAL** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (ram, 0xc8a84e, 1)` | SSA phi-node: merge values from multiple contro... |
| 1324 | `0x51204a` | **MULTIEQUAL** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (ram, 0xc8a85c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1325 | `0x512051` | **CBRANCH** | `` | `(ram, 0x512093, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1326 | `0x512053` | **INT_ADD** | `(unique, 0x1000041f, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 1327 | `0x512053` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1328 | `0x512053` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000041f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1329 | `0x512056` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1330 | `0x512058` | **CBRANCH** | `` | `(ram, 0x51205f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1331 | `0x51205a` | **INT_ADD** | `(unique, 0x10000427, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 1332 | `0x51205a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000427, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1333 | `0x51205d` | **BRANCH** | `` | `(ram, 0x512062, 1)` | Unconditional jump to target address |
| | | | | | |
| 1334 | `0x51205f` | **INT_ADD** | `(unique, 0x10000423, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 1335 | `0x51205f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000423, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1336 | `0x512062` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1337 | `0x512062` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1338 | `0x512077` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1339 | `0x512077` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1340 | `0x51207a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1341 | `0x51207a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1342 | `0x512085` | **CALL** | `` | `(ram, 0x742bf0, 8), (const, 0x0, 4), (unique, 0x17200, 4)...` | Direct function call |
| 1343 | `0x512085` | **INDIRECT** | `(ram, 0x8ccc9c, 4)` | `(ram, 0x8ccc9c, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1344 | `0x512085` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1345 | `0x512085` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1346 | `0x512085` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1347 | `0x512085` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1348 | `0x512085` | **INDIRECT** | `(ram, 0xb6fff8, 4)` | `(ram, 0xb6fff8, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1349 | `0x512085` | **INDIRECT** | `(ram, 0xb6fffc, 4)` | `(ram, 0xb6fffc, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1350 | `0x512085` | **INDIRECT** | `(ram, 0xb70000, 1)` | `(ram, 0xb70000, 1), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1351 | `0x512085` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1352 | `0x512085` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1353 | `0x512085` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1354 | `0x512085` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1355 | `0x512085` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1356 | `0x512085` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1357 | `0x512085` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1358 | `0x512085` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1359 | `0x512085` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1360 | `0x512085` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1361 | `0x512093` | **INT_ADD** | `(unique, 0x1000042b, 4)` | `(unique, 0x17200, 4), (const, 0x94, 4)` | Integer addition |
| 1362 | `0x512093` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1363 | `0x512093` | **INT_SUB** | `(register, 0x4, 4)` | `(ram, 0xb7cb84, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 1364 | `0x512093` | **MULTIEQUAL** | `(ram, 0x8ccc9c, 4)` | `(ram, 0x8ccc9c, 4), (ram, 0x8ccc9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1365 | `0x512093` | **MULTIEQUAL** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (ram, 0xb6ec18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1366 | `0x512093` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1367 | `0x512093` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 1368 | `0x512093` | **MULTIEQUAL** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (ram, 0xb6f980, 4)` | SSA phi-node: merge values from multiple contro... |
| 1369 | `0x512093` | **MULTIEQUAL** | `(ram, 0xb6fff8, 4)` | `(ram, 0xb6fff8, 4), (ram, 0xb6fff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1370 | `0x512093` | **MULTIEQUAL** | `(ram, 0xb6fffc, 4)` | `(ram, 0xb6fffc, 4), (ram, 0xb6fffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1371 | `0x512093` | **MULTIEQUAL** | `(ram, 0xb70000, 1)` | `(ram, 0xb70000, 1), (ram, 0xb70000, 1)` | SSA phi-node: merge values from multiple contro... |
| 1372 | `0x512093` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4)` | SSA phi-node: merge values from multiple contro... |
| 1373 | `0x512093` | **MULTIEQUAL** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (ram, 0xb73428, 4)` | SSA phi-node: merge values from multiple contro... |
| 1374 | `0x512093` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1375 | `0x512093` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1376 | `0x512093` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1377 | `0x512093` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000042b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1378 | `0x51209f` | **COPY** | `(ram, 0xc8a83c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1379 | `0x5120a9` | **COPY** | `(ram, 0xc8a84c, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1380 | `0x5120af` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x4, 4), (const, 0x5dd, 4)` | Unsigned integer less-than (<) |
| 1381 | `0x5120af` | **CBRANCH** | `` | `(ram, 0x5120cb, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1382 | `0x5120b1` | **COPY** | `(ram, 0xc8a84d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1383 | `0x5120b8` | **COPY** | `(ram, 0xc8a84e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1384 | `0x5120bf` | **COPY** | `(ram, 0xc8a85c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1385 | `0x5120c9` | **BRANCH** | `` | `(ram, 0x5120e1, 1)` | Unconditional jump to target address |
| | | | | | |
| 1386 | `0x5120cb` | **COPY** | `(ram, 0xc8a84d, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1387 | `0x5120d1` | **COPY** | `(ram, 0xc8a84e, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1388 | `0x5120d7` | **COPY** | `(ram, 0xc8a85c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1389 | `0x5120e1` | **INT_ADD** | `(unique, 0x1000042f, 4)` | `(unique, 0x17200, 4), (const, 0x98, 4)` | Integer addition |
| 1390 | `0x5120e1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x18, 4)` | Store value to memory address |
| 1391 | `0x5120e1` | **INDIRECT** | `(ram, 0x8ccc9c, 4)` | `(ram, 0x8ccc9c, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1392 | `0x5120e1` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1393 | `0x5120e1` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1394 | `0x5120e1` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1395 | `0x5120e1` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1396 | `0x5120e1` | **INDIRECT** | `(ram, 0xb6fff8, 4)` | `(ram, 0xb6fff8, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1397 | `0x5120e1` | **INDIRECT** | `(ram, 0xb6fffc, 4)` | `(ram, 0xb6fffc, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1398 | `0x5120e1` | **INDIRECT** | `(ram, 0xb70000, 1)` | `(ram, 0xb70000, 1), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1399 | `0x5120e1` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1400 | `0x5120e1` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1401 | `0x5120e1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1402 | `0x5120e1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1403 | `0x5120e1` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1404 | `0x5120e1` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1405 | `0x5120e1` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1406 | `0x5120e1` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1407 | `0x5120e1` | **MULTIEQUAL** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (ram, 0xc8a84d, 1)` | SSA phi-node: merge values from multiple contro... |
| 1408 | `0x5120e1` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1409 | `0x5120e1` | **MULTIEQUAL** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (ram, 0xc8a84e, 1)` | SSA phi-node: merge values from multiple contro... |
| 1410 | `0x5120e1` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1411 | `0x5120e1` | **MULTIEQUAL** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (ram, 0xc8a85c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1412 | `0x5120e1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000042f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1413 | `0x5120e7` | **MULTIEQUAL** | `(ram, 0x8ccc9c, 4)` | `(ram, 0x8ccc9c, 4), (ram, 0x8ccc9c, 4), (ram, 0x8ccc9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1414 | `0x5120e7` | **MULTIEQUAL** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (ram, 0xb6ec18, 4), (ram, 0xb6ec18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1415 | `0x5120e7` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1416 | `0x5120e7` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 1417 | `0x5120e7` | **MULTIEQUAL** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (ram, 0xb6f980, 4), (ram, 0xb6f980, 4)` | SSA phi-node: merge values from multiple contro... |
| 1418 | `0x5120e7` | **MULTIEQUAL** | `(ram, 0xb6fff8, 4)` | `(ram, 0xb6fff8, 4), (ram, 0xb6fff8, 4), (ram, 0xb6fff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1419 | `0x5120e7` | **MULTIEQUAL** | `(ram, 0xb6fffc, 4)` | `(ram, 0xb6fffc, 4), (ram, 0xb6fffc, 4), (ram, 0xb6fffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1420 | `0x5120e7` | **MULTIEQUAL** | `(ram, 0xb70000, 1)` | `(ram, 0xb70000, 1), (ram, 0xb70000, 1), (ram, 0xb70000, 1)` | SSA phi-node: merge values from multiple contro... |
| 1421 | `0x5120e7` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4), (ram, 0xb73424, 4)` | SSA phi-node: merge values from multiple contro... |
| 1422 | `0x5120e7` | **MULTIEQUAL** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (ram, 0xb73428, 4), (ram, 0xb73428, 4)` | SSA phi-node: merge values from multiple contro... |
| 1423 | `0x5120e7` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1424 | `0x5120e7` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1425 | `0x5120e7` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1426 | `0x5120e7` | **MULTIEQUAL** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (ram, 0xc8a83c, 4), (ram, 0xc8a83c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1427 | `0x5120e7` | **MULTIEQUAL** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (ram, 0xc8a84c, 1), (ram, 0xc8a84c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1428 | `0x5120e7` | **MULTIEQUAL** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (ram, 0xc8a84d, 1), (ram, 0xc8a84d, 1)` | SSA phi-node: merge values from multiple contro... |
| 1429 | `0x5120e7` | **MULTIEQUAL** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (ram, 0xc8a84e, 1), (ram, 0xc8a84e, 1)` | SSA phi-node: merge values from multiple contro... |
| 1430 | `0x5120e7` | **MULTIEQUAL** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (ram, 0xc8a85c, 4), (ram, 0xc8a85c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1431 | `0x5120f5` | **CALL** | `` | `(ram, 0x7ee1d0, 8), (ram, 0xc1703c, 4), (ram, 0x8ccc9c, 4)` | Direct function call |
| 1432 | `0x5120f5` | **INDIRECT** | `(ram, 0x8ccc9c, 4)` | `(ram, 0x8ccc9c, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified thro... |
| 1433 | `0x5120f5` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified thro... |
| 1434 | `0x5120f5` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified thro... |
| 1435 | `0x5120f5` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified thro... |
| 1436 | `0x5120f5` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified thro... |
| 1437 | `0x5120f5` | **INDIRECT** | `(ram, 0xb6fff8, 4)` | `(ram, 0xb6fff8, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified thro... |
| 1438 | `0x5120f5` | **INDIRECT** | `(ram, 0xb6fffc, 4)` | `(ram, 0xb6fffc, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified thro... |
| 1439 | `0x5120f5` | **INDIRECT** | `(ram, 0xb70000, 1)` | `(ram, 0xb70000, 1), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified thro... |
| 1440 | `0x5120f5` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified thro... |
| 1441 | `0x5120f5` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified thro... |
| 1442 | `0x5120f5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified thro... |
| 1443 | `0x5120f5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified thro... |
| 1444 | `0x5120f5` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified thro... |
| 1445 | `0x5120f5` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified thro... |
| 1446 | `0x5120f5` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified thro... |
| 1447 | `0x5120f5` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified thro... |
| 1448 | `0x5120f5` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified thro... |
| 1449 | `0x5120f5` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1450 | `0x512104` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1451 | `0x512104` | **COPY** | `(ram, 0x8ccc9c, 4)` | `(ram, 0x8ccc9c, 4)` | Direct copy/assignment of a value |
| 1452 | `0x512104` | **COPY** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4)` | Direct copy/assignment of a value |
| 1453 | `0x512104` | **COPY** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4)` | Direct copy/assignment of a value |
| 1454 | `0x512104` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 1455 | `0x512104` | **COPY** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4)` | Direct copy/assignment of a value |
| 1456 | `0x512104` | **COPY** | `(ram, 0xb6fff8, 4)` | `(ram, 0xb6fff8, 4)` | Direct copy/assignment of a value |
| 1457 | `0x512104` | **COPY** | `(ram, 0xb6fffc, 4)` | `(ram, 0xb6fffc, 4)` | Direct copy/assignment of a value |
| 1458 | `0x512104` | **COPY** | `(ram, 0xb70000, 1)` | `(ram, 0xb70000, 1)` | Direct copy/assignment of a value |
| 1459 | `0x512104` | **COPY** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4)` | Direct copy/assignment of a value |
| 1460 | `0x512104` | **COPY** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4)` | Direct copy/assignment of a value |
| 1461 | `0x512104` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 1462 | `0x512104` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1463 | `0x512104` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 1464 | `0x512104` | **COPY** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4)` | Direct copy/assignment of a value |
| 1465 | `0x512104` | **COPY** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1)` | Direct copy/assignment of a value |
| 1466 | `0x512104` | **COPY** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1)` | Direct copy/assignment of a value |
| 1467 | `0x512104` | **COPY** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1)` | Direct copy/assignment of a value |
| 1468 | `0x512104` | **COPY** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_SUB** | Floating-point subtraction |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT2FLOAT** | P-code operation |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT2FLOAT** | P-code operation |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_XOR** | Bitwise exclusive OR |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |