_Part 2 of 2_ | [Previous part](pcode.md)

---

| 822 | `0x559e7a` | **COPY** | `(ram, 0xb793e0, 4)` | `(ram, 0xb793e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 823 | `0x559e7e` | **INT2FLOAT** | `(unique, 0x1000013a, 4)` | `(ram, 0xb791b4, 4)` | P-code operation |
| | | | | | |
| 824 | `0x559e84` | **FLOAT_MULT** | `(unique, 0x10000136, 4)` | `(unique, 0x1000013a, 4), (const, 0x3a83126f, 4)` | Floating-point multiplication |
| | | | | | |
| 825 | `0x559e92` | **CALL** | `(unique, 0x10000142, 10)` | `(ram, 0x404330, 8), (const, 0x3f800000, 4), (unique, 0x10...` | Direct function call |
| 826 | `0x559e92` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x559e92` | **INDIRECT** | `(ram, 0x8cde58, 4)` | `(ram, 0x8cde58, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x559e92` | **INDIRECT** | `(ram, 0x8cde5c, 4)` | `(ram, 0x8cde5c, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x559e92` | **INDIRECT** | `(ram, 0x8cde60, 4)` | `(ram, 0x8cde60, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x559e92` | **INDIRECT** | `(ram, 0x8cde64, 4)` | `(ram, 0x8cde64, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x559e92` | **INDIRECT** | `(ram, 0x8cde68, 4)` | `(ram, 0x8cde68, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x559e92` | **INDIRECT** | `(ram, 0x8cde6c, 4)` | `(ram, 0x8cde6c, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x559e92` | **INDIRECT** | `(ram, 0x8cde70, 4)` | `(ram, 0x8cde70, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x559e92` | **INDIRECT** | `(ram, 0x8cde74, 4)` | `(ram, 0x8cde74, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x559e92` | **INDIRECT** | `(ram, 0x8cde78, 4)` | `(ram, 0x8cde78, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x559e92` | **INDIRECT** | `(ram, 0x8cde7c, 4)` | `(ram, 0x8cde7c, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x559e92` | **INDIRECT** | `(ram, 0x8cde80, 4)` | `(ram, 0x8cde80, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x559e92` | **INDIRECT** | `(ram, 0x8cde84, 4)` | `(ram, 0x8cde84, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x559e92` | **INDIRECT** | `(ram, 0x8cde88, 4)` | `(ram, 0x8cde88, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x559e92` | **INDIRECT** | `(ram, 0x8cde8c, 4)` | `(ram, 0x8cde8c, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x559e92` | **INDIRECT** | `(ram, 0x8cde90, 4)` | `(ram, 0x8cde90, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x559e92` | **INDIRECT** | `(ram, 0x8cde94, 4)` | `(ram, 0x8cde94, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x559e92` | **INDIRECT** | `(ram, 0x8cde98, 4)` | `(ram, 0x8cde98, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x559e92` | **INDIRECT** | `(ram, 0x8cde9c, 4)` | `(ram, 0x8cde9c, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x559e92` | **INDIRECT** | `(ram, 0x8cdea0, 4)` | `(ram, 0x8cdea0, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x559e92` | **INDIRECT** | `(ram, 0x8cdea4, 4)` | `(ram, 0x8cdea4, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x559e92` | **INDIRECT** | `(ram, 0x8cdea8, 4)` | `(ram, 0x8cdea8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x559e92` | **INDIRECT** | `(ram, 0x8cdeac, 4)` | `(ram, 0x8cdeac, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x559e92` | **INDIRECT** | `(ram, 0x8cdeb0, 4)` | `(ram, 0x8cdeb0, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x559e92` | **INDIRECT** | `(ram, 0x8cdeb4, 4)` | `(ram, 0x8cdeb4, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x559e92` | **INDIRECT** | `(ram, 0x8cdeb8, 4)` | `(ram, 0x8cdeb8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x559e92` | **INDIRECT** | `(ram, 0x8cdebc, 4)` | `(ram, 0x8cdebc, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x559e92` | **INDIRECT** | `(ram, 0x8cdec0, 4)` | `(ram, 0x8cdec0, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x559e92` | **INDIRECT** | `(ram, 0xb790a0, 4)` | `(ram, 0xb790a0, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x559e92` | **INDIRECT** | `(ram, 0xb791a4, 4)` | `(ram, 0xb791a4, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x559e92` | **INDIRECT** | `(ram, 0xb791b4, 4)` | `(ram, 0xb791b4, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x559e92` | **INDIRECT** | `(ram, 0xb791b8, 4)` | `(ram, 0xb791b8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x559e92` | **INDIRECT** | `(ram, 0xb793d4, 4)` | `(ram, 0xb793d4, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x559e92` | **INDIRECT** | `(ram, 0xb793d8, 4)` | `(ram, 0xb793d8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x559e92` | **INDIRECT** | `(ram, 0xb793dc, 4)` | `(ram, 0xb793dc, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x559e92` | **INDIRECT** | `(ram, 0xb793e0, 4)` | `(ram, 0xb793e0, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x559e92` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000142, 10)` | Type cast without changing bit representation |
| | | | | | |
| 863 | `0x559e97` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0x8cde6c, 4)` | P-code operation |
| 864 | `0x559e97` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 865 | `0x559ea0` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 866 | `0x559ea0` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 867 | `0x559ea6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 868 | `0x559ea6` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 869 | `0x559ea6` | **COPY** | `(ram, 0x8cde58, 4)` | `(ram, 0x8cde58, 4)` | Direct copy/assignment of a value |
| 870 | `0x559ea6` | **COPY** | `(ram, 0x8cde5c, 4)` | `(ram, 0x8cde5c, 4)` | Direct copy/assignment of a value |
| 871 | `0x559ea6` | **COPY** | `(ram, 0x8cde60, 4)` | `(ram, 0x8cde60, 4)` | Direct copy/assignment of a value |
| 872 | `0x559ea6` | **COPY** | `(ram, 0x8cde64, 4)` | `(ram, 0x8cde64, 4)` | Direct copy/assignment of a value |
| 873 | `0x559ea6` | **COPY** | `(ram, 0x8cde68, 4)` | `(ram, 0x8cde68, 4)` | Direct copy/assignment of a value |
| 874 | `0x559ea6` | **COPY** | `(ram, 0x8cde6c, 4)` | `(ram, 0x8cde6c, 4)` | Direct copy/assignment of a value |
| 875 | `0x559ea6` | **COPY** | `(ram, 0x8cde70, 4)` | `(ram, 0x8cde70, 4)` | Direct copy/assignment of a value |
| 876 | `0x559ea6` | **COPY** | `(ram, 0x8cde74, 4)` | `(ram, 0x8cde74, 4)` | Direct copy/assignment of a value |
| 877 | `0x559ea6` | **COPY** | `(ram, 0x8cde78, 4)` | `(ram, 0x8cde78, 4)` | Direct copy/assignment of a value |
| 878 | `0x559ea6` | **COPY** | `(ram, 0x8cde7c, 4)` | `(ram, 0x8cde7c, 4)` | Direct copy/assignment of a value |
| 879 | `0x559ea6` | **COPY** | `(ram, 0x8cde80, 4)` | `(ram, 0x8cde80, 4)` | Direct copy/assignment of a value |
| 880 | `0x559ea6` | **COPY** | `(ram, 0x8cde84, 4)` | `(ram, 0x8cde84, 4)` | Direct copy/assignment of a value |
| 881 | `0x559ea6` | **COPY** | `(ram, 0x8cde88, 4)` | `(ram, 0x8cde88, 4)` | Direct copy/assignment of a value |
| 882 | `0x559ea6` | **COPY** | `(ram, 0x8cde8c, 4)` | `(ram, 0x8cde8c, 4)` | Direct copy/assignment of a value |
| 883 | `0x559ea6` | **COPY** | `(ram, 0x8cde90, 4)` | `(ram, 0x8cde90, 4)` | Direct copy/assignment of a value |
| 884 | `0x559ea6` | **COPY** | `(ram, 0x8cde94, 4)` | `(ram, 0x8cde94, 4)` | Direct copy/assignment of a value |
| 885 | `0x559ea6` | **COPY** | `(ram, 0x8cde98, 4)` | `(ram, 0x8cde98, 4)` | Direct copy/assignment of a value |
| 886 | `0x559ea6` | **COPY** | `(ram, 0x8cde9c, 4)` | `(ram, 0x8cde9c, 4)` | Direct copy/assignment of a value |
| 887 | `0x559ea6` | **COPY** | `(ram, 0x8cdea0, 4)` | `(ram, 0x8cdea0, 4)` | Direct copy/assignment of a value |
| 888 | `0x559ea6` | **COPY** | `(ram, 0x8cdea4, 4)` | `(ram, 0x8cdea4, 4)` | Direct copy/assignment of a value |
| 889 | `0x559ea6` | **COPY** | `(ram, 0x8cdea8, 4)` | `(ram, 0x8cdea8, 4)` | Direct copy/assignment of a value |
| 890 | `0x559ea6` | **COPY** | `(ram, 0x8cdeac, 4)` | `(ram, 0x8cdeac, 4)` | Direct copy/assignment of a value |
| 891 | `0x559ea6` | **COPY** | `(ram, 0x8cdeb0, 4)` | `(ram, 0x8cdeb0, 4)` | Direct copy/assignment of a value |
| 892 | `0x559ea6` | **COPY** | `(ram, 0x8cdeb4, 4)` | `(ram, 0x8cdeb4, 4)` | Direct copy/assignment of a value |
| 893 | `0x559ea6` | **COPY** | `(ram, 0x8cdeb8, 4)` | `(ram, 0x8cdeb8, 4)` | Direct copy/assignment of a value |
| 894 | `0x559ea6` | **COPY** | `(ram, 0x8cdebc, 4)` | `(ram, 0x8cdebc, 4)` | Direct copy/assignment of a value |
| 895 | `0x559ea6` | **COPY** | `(ram, 0x8cdec0, 4)` | `(ram, 0x8cdec0, 4)` | Direct copy/assignment of a value |
| 896 | `0x559ea6` | **COPY** | `(ram, 0xb790a0, 4)` | `(ram, 0xb790a0, 4)` | Direct copy/assignment of a value |
| 897 | `0x559ea6` | **COPY** | `(ram, 0xb791a4, 4)` | `(ram, 0xb791a4, 4)` | Direct copy/assignment of a value |
| 898 | `0x559ea6` | **COPY** | `(ram, 0xb791b4, 4)` | `(ram, 0xb791b4, 4)` | Direct copy/assignment of a value |
| 899 | `0x559ea6` | **COPY** | `(ram, 0xb791b8, 4)` | `(ram, 0xb791b8, 4)` | Direct copy/assignment of a value |
| 900 | `0x559ea6` | **COPY** | `(ram, 0xb793d4, 4)` | `(ram, 0xb793d4, 4)` | Direct copy/assignment of a value |
| 901 | `0x559ea6` | **COPY** | `(ram, 0xb793d8, 4)` | `(ram, 0xb793d8, 4)` | Direct copy/assignment of a value |
| 902 | `0x559ea6` | **COPY** | `(ram, 0xb793dc, 4)` | `(ram, 0xb793dc, 4)` | Direct copy/assignment of a value |
| 903 | `0x559ea6` | **COPY** | `(ram, 0xb793e0, 4)` | `(ram, 0xb793e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 904 | `0x559ea9` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xb793d4, 4)` | P-code operation |
| | | | | | |
| 905 | `0x559eaf` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(ram, 0x8cdec0, 4)` | P-code operation |
| 906 | `0x559eaf` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 907 | `0x559eb5` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0x8cde68, 4)` | P-code operation |
| 908 | `0x559eb5` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 909 | `0x559ebb` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x447a0000, 4)` | P-code operation |
| | | | | | |
| 910 | `0x559ec1` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(ram, 0x8cdec0, 4)` | P-code operation |
| 911 | `0x559ec1` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 912 | `0x559ec7` | **FLOAT_DIV** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point division |
| | | | | | |
| 913 | `0x559ec9` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xb790a0, 4)` | P-code operation |
| | | | | | |
| 914 | `0x559ecf` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3a83126f, 4)` | P-code operation |
| 915 | `0x559ecf` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 916 | `0x559ed5` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0x8cde64, 4)` | P-code operation |
| 917 | `0x559ed5` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 918 | `0x559edb` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 919 | `0x559edb` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 920 | `0x559ee1` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point addition |
| | | | | | |
| 921 | `0x559ee3` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 922 | `0x559eeb` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4200, 10), (register, 0x1110, 10)` | Floating-point less-than |
| | | | | | |
| 923 | `0x559eee` | **CBRANCH** | `` | `(ram, 0x559f58, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 924 | `0x559ef2` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 925 | `0x559ef8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 926 | `0x559ef8` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 927 | `0x559ef8` | **COPY** | `(ram, 0x8cde58, 4)` | `(ram, 0x8cde58, 4)` | Direct copy/assignment of a value |
| 928 | `0x559ef8` | **COPY** | `(ram, 0x8cde5c, 4)` | `(ram, 0x8cde5c, 4)` | Direct copy/assignment of a value |
| 929 | `0x559ef8` | **COPY** | `(ram, 0x8cde60, 4)` | `(ram, 0x8cde60, 4)` | Direct copy/assignment of a value |
| 930 | `0x559ef8` | **COPY** | `(ram, 0x8cde64, 4)` | `(ram, 0x8cde64, 4)` | Direct copy/assignment of a value |
| 931 | `0x559ef8` | **COPY** | `(ram, 0x8cde68, 4)` | `(ram, 0x8cde68, 4)` | Direct copy/assignment of a value |
| 932 | `0x559ef8` | **COPY** | `(ram, 0x8cde6c, 4)` | `(ram, 0x8cde6c, 4)` | Direct copy/assignment of a value |
| 933 | `0x559ef8` | **COPY** | `(ram, 0x8cde70, 4)` | `(ram, 0x8cde70, 4)` | Direct copy/assignment of a value |
| 934 | `0x559ef8` | **COPY** | `(ram, 0x8cde74, 4)` | `(ram, 0x8cde74, 4)` | Direct copy/assignment of a value |
| 935 | `0x559ef8` | **COPY** | `(ram, 0x8cde78, 4)` | `(ram, 0x8cde78, 4)` | Direct copy/assignment of a value |
| 936 | `0x559ef8` | **COPY** | `(ram, 0x8cde7c, 4)` | `(ram, 0x8cde7c, 4)` | Direct copy/assignment of a value |
| 937 | `0x559ef8` | **COPY** | `(ram, 0x8cde80, 4)` | `(ram, 0x8cde80, 4)` | Direct copy/assignment of a value |
| 938 | `0x559ef8` | **COPY** | `(ram, 0x8cde84, 4)` | `(ram, 0x8cde84, 4)` | Direct copy/assignment of a value |
| 939 | `0x559ef8` | **COPY** | `(ram, 0x8cde88, 4)` | `(ram, 0x8cde88, 4)` | Direct copy/assignment of a value |
| 940 | `0x559ef8` | **COPY** | `(ram, 0x8cde8c, 4)` | `(ram, 0x8cde8c, 4)` | Direct copy/assignment of a value |
| 941 | `0x559ef8` | **COPY** | `(ram, 0x8cde90, 4)` | `(ram, 0x8cde90, 4)` | Direct copy/assignment of a value |
| 942 | `0x559ef8` | **COPY** | `(ram, 0x8cde94, 4)` | `(ram, 0x8cde94, 4)` | Direct copy/assignment of a value |
| 943 | `0x559ef8` | **COPY** | `(ram, 0x8cde98, 4)` | `(ram, 0x8cde98, 4)` | Direct copy/assignment of a value |
| 944 | `0x559ef8` | **COPY** | `(ram, 0x8cde9c, 4)` | `(ram, 0x8cde9c, 4)` | Direct copy/assignment of a value |
| 945 | `0x559ef8` | **COPY** | `(ram, 0x8cdea0, 4)` | `(ram, 0x8cdea0, 4)` | Direct copy/assignment of a value |
| 946 | `0x559ef8` | **COPY** | `(ram, 0x8cdea4, 4)` | `(ram, 0x8cdea4, 4)` | Direct copy/assignment of a value |
| 947 | `0x559ef8` | **COPY** | `(ram, 0x8cdea8, 4)` | `(ram, 0x8cdea8, 4)` | Direct copy/assignment of a value |
| 948 | `0x559ef8` | **COPY** | `(ram, 0x8cdeac, 4)` | `(ram, 0x8cdeac, 4)` | Direct copy/assignment of a value |
| 949 | `0x559ef8` | **COPY** | `(ram, 0x8cdeb0, 4)` | `(ram, 0x8cdeb0, 4)` | Direct copy/assignment of a value |
| 950 | `0x559ef8` | **COPY** | `(ram, 0x8cdeb4, 4)` | `(ram, 0x8cdeb4, 4)` | Direct copy/assignment of a value |
| 951 | `0x559ef8` | **COPY** | `(ram, 0x8cdeb8, 4)` | `(ram, 0x8cdeb8, 4)` | Direct copy/assignment of a value |
| 952 | `0x559ef8` | **COPY** | `(ram, 0x8cdebc, 4)` | `(ram, 0x8cdebc, 4)` | Direct copy/assignment of a value |
| 953 | `0x559ef8` | **COPY** | `(ram, 0x8cdec0, 4)` | `(ram, 0x8cdec0, 4)` | Direct copy/assignment of a value |
| 954 | `0x559ef8` | **COPY** | `(ram, 0xb790a0, 4)` | `(ram, 0xb790a0, 4)` | Direct copy/assignment of a value |
| 955 | `0x559ef8` | **COPY** | `(ram, 0xb791a4, 4)` | `(ram, 0xb791a4, 4)` | Direct copy/assignment of a value |
| 956 | `0x559ef8` | **COPY** | `(ram, 0xb791b4, 4)` | `(ram, 0xb791b4, 4)` | Direct copy/assignment of a value |
| 957 | `0x559ef8` | **COPY** | `(ram, 0xb791b8, 4)` | `(ram, 0xb791b8, 4)` | Direct copy/assignment of a value |
| 958 | `0x559ef8` | **COPY** | `(ram, 0xb793d4, 4)` | `(ram, 0xb793d4, 4)` | Direct copy/assignment of a value |
| 959 | `0x559ef8` | **COPY** | `(ram, 0xb793d8, 4)` | `(ram, 0xb793d8, 4)` | Direct copy/assignment of a value |
| 960 | `0x559ef8` | **COPY** | `(ram, 0xb793dc, 4)` | `(ram, 0xb793dc, 4)` | Direct copy/assignment of a value |
| 961 | `0x559ef8` | **COPY** | `(ram, 0xb793e0, 4)` | `(ram, 0xb793e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 962 | `0x559efb` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xb793d4, 4)` | P-code operation |
| | | | | | |
| 963 | `0x559f01` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(ram, 0x8cdec0, 4)` | P-code operation |
| 964 | `0x559f01` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 965 | `0x559f07` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0x8cde60, 4)` | P-code operation |
| 966 | `0x559f07` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 967 | `0x559f0d` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x447a0000, 4)` | P-code operation |
| | | | | | |
| 968 | `0x559f13` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(ram, 0x8cdec0, 4)` | P-code operation |
| 969 | `0x559f13` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 970 | `0x559f19` | **FLOAT_DIV** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point division |
| | | | | | |
| 971 | `0x559f1b` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 972 | `0x559f1b` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 973 | `0x559f21` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xb793dc, 4)` | P-code operation |
| | | | | | |
| 974 | `0x559f27` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(ram, 0x8cdeb8, 4)` | P-code operation |
| 975 | `0x559f27` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 976 | `0x559f2d` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0x8cde5c, 4)` | P-code operation |
| 977 | `0x559f2d` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 978 | `0x559f33` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x447a0000, 4)` | P-code operation |
| | | | | | |
| 979 | `0x559f39` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(ram, 0x8cdeb8, 4)` | P-code operation |
| 980 | `0x559f39` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 981 | `0x559f3f` | **FLOAT_DIV** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point division |
| | | | | | |
| 982 | `0x559f41` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 983 | `0x559f43` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(ram, 0x8cde58, 4)` | P-code operation |
| 984 | `0x559f43` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1110, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 985 | `0x559f4e` | **CBRANCH** | `` | `(ram, 0x559f58, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 986 | `0x559f52` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0x8cde58, 4)` | P-code operation |
| | | | | | |
| 987 | `0x559f58` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 988 | `0x559f58` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| 989 | `0x559f58` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 990 | `0x559f58` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 991 | `0x559f58` | **COPY** | `(ram, 0x8cde58, 4)` | `(ram, 0x8cde58, 4)` | Direct copy/assignment of a value |
| 992 | `0x559f58` | **MULTIEQUAL** | `(ram, 0x8cde58, 4)` | `(ram, 0x8cde58, 4), (ram, 0x8cde58, 4), (ram, 0x8cde58, 4...` | SSA phi-node: merge values from multiple contro... |
| 993 | `0x559f58` | **COPY** | `(ram, 0x8cde5c, 4)` | `(ram, 0x8cde5c, 4)` | Direct copy/assignment of a value |
| 994 | `0x559f58` | **MULTIEQUAL** | `(ram, 0x8cde5c, 4)` | `(ram, 0x8cde5c, 4), (ram, 0x8cde5c, 4), (ram, 0x8cde5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 995 | `0x559f58` | **COPY** | `(ram, 0x8cde60, 4)` | `(ram, 0x8cde60, 4)` | Direct copy/assignment of a value |
| 996 | `0x559f58` | **MULTIEQUAL** | `(ram, 0x8cde60, 4)` | `(ram, 0x8cde60, 4), (ram, 0x8cde60, 4), (ram, 0x8cde60, 4...` | SSA phi-node: merge values from multiple contro... |
| 997 | `0x559f58` | **COPY** | `(ram, 0x8cde64, 4)` | `(ram, 0x8cde64, 4)` | Direct copy/assignment of a value |
| 998 | `0x559f58` | **MULTIEQUAL** | `(ram, 0x8cde64, 4)` | `(ram, 0x8cde64, 4), (ram, 0x8cde64, 4), (ram, 0x8cde64, 4...` | SSA phi-node: merge values from multiple contro... |
| 999 | `0x559f58` | **COPY** | `(ram, 0x8cde68, 4)` | `(ram, 0x8cde68, 4)` | Direct copy/assignment of a value |
| 1000 | `0x559f58` | **MULTIEQUAL** | `(ram, 0x8cde68, 4)` | `(ram, 0x8cde68, 4), (ram, 0x8cde68, 4), (ram, 0x8cde68, 4...` | SSA phi-node: merge values from multiple contro... |
| 1001 | `0x559f58` | **COPY** | `(ram, 0x8cde6c, 4)` | `(ram, 0x8cde6c, 4)` | Direct copy/assignment of a value |
| 1002 | `0x559f58` | **MULTIEQUAL** | `(ram, 0x8cde6c, 4)` | `(ram, 0x8cde6c, 4), (ram, 0x8cde6c, 4), (ram, 0x8cde6c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1003 | `0x559f58` | **COPY** | `(ram, 0x8cde70, 4)` | `(ram, 0x8cde70, 4)` | Direct copy/assignment of a value |
| 1004 | `0x559f58` | **MULTIEQUAL** | `(ram, 0x8cde70, 4)` | `(ram, 0x8cde70, 4), (ram, 0x8cde70, 4), (ram, 0x8cde70, 4...` | SSA phi-node: merge values from multiple contro... |
| 1005 | `0x559f58` | **COPY** | `(ram, 0x8cde74, 4)` | `(ram, 0x8cde74, 4)` | Direct copy/assignment of a value |
| 1006 | `0x559f58` | **MULTIEQUAL** | `(ram, 0x8cde74, 4)` | `(ram, 0x8cde74, 4), (ram, 0x8cde74, 4), (ram, 0x8cde74, 4...` | SSA phi-node: merge values from multiple contro... |
| 1007 | `0x559f58` | **COPY** | `(ram, 0x8cde78, 4)` | `(ram, 0x8cde78, 4)` | Direct copy/assignment of a value |
| 1008 | `0x559f58` | **MULTIEQUAL** | `(ram, 0x8cde78, 4)` | `(ram, 0x8cde78, 4), (ram, 0x8cde78, 4), (ram, 0x8cde78, 4...` | SSA phi-node: merge values from multiple contro... |
| 1009 | `0x559f58` | **COPY** | `(ram, 0x8cde7c, 4)` | `(ram, 0x8cde7c, 4)` | Direct copy/assignment of a value |
| 1010 | `0x559f58` | **MULTIEQUAL** | `(ram, 0x8cde7c, 4)` | `(ram, 0x8cde7c, 4), (ram, 0x8cde7c, 4), (ram, 0x8cde7c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1011 | `0x559f58` | **COPY** | `(ram, 0x8cde80, 4)` | `(ram, 0x8cde80, 4)` | Direct copy/assignment of a value |
| 1012 | `0x559f58` | **MULTIEQUAL** | `(ram, 0x8cde80, 4)` | `(ram, 0x8cde80, 4), (ram, 0x8cde80, 4), (ram, 0x8cde80, 4...` | SSA phi-node: merge values from multiple contro... |
| 1013 | `0x559f58` | **COPY** | `(ram, 0x8cde84, 4)` | `(ram, 0x8cde84, 4)` | Direct copy/assignment of a value |
| 1014 | `0x559f58` | **MULTIEQUAL** | `(ram, 0x8cde84, 4)` | `(ram, 0x8cde84, 4), (ram, 0x8cde84, 4), (ram, 0x8cde84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1015 | `0x559f58` | **COPY** | `(ram, 0x8cde88, 4)` | `(ram, 0x8cde88, 4)` | Direct copy/assignment of a value |
| 1016 | `0x559f58` | **MULTIEQUAL** | `(ram, 0x8cde88, 4)` | `(ram, 0x8cde88, 4), (ram, 0x8cde88, 4), (ram, 0x8cde88, 4...` | SSA phi-node: merge values from multiple contro... |
| 1017 | `0x559f58` | **COPY** | `(ram, 0x8cde8c, 4)` | `(ram, 0x8cde8c, 4)` | Direct copy/assignment of a value |
| 1018 | `0x559f58` | **MULTIEQUAL** | `(ram, 0x8cde8c, 4)` | `(ram, 0x8cde8c, 4), (ram, 0x8cde8c, 4), (ram, 0x8cde8c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1019 | `0x559f58` | **COPY** | `(ram, 0x8cde90, 4)` | `(ram, 0x8cde90, 4)` | Direct copy/assignment of a value |
| 1020 | `0x559f58` | **MULTIEQUAL** | `(ram, 0x8cde90, 4)` | `(ram, 0x8cde90, 4), (ram, 0x8cde90, 4), (ram, 0x8cde90, 4...` | SSA phi-node: merge values from multiple contro... |
| 1021 | `0x559f58` | **COPY** | `(ram, 0x8cde94, 4)` | `(ram, 0x8cde94, 4)` | Direct copy/assignment of a value |
| 1022 | `0x559f58` | **MULTIEQUAL** | `(ram, 0x8cde94, 4)` | `(ram, 0x8cde94, 4), (ram, 0x8cde94, 4), (ram, 0x8cde94, 4...` | SSA phi-node: merge values from multiple contro... |
| 1023 | `0x559f58` | **COPY** | `(ram, 0x8cde98, 4)` | `(ram, 0x8cde98, 4)` | Direct copy/assignment of a value |
| 1024 | `0x559f58` | **MULTIEQUAL** | `(ram, 0x8cde98, 4)` | `(ram, 0x8cde98, 4), (ram, 0x8cde98, 4), (ram, 0x8cde98, 4...` | SSA phi-node: merge values from multiple contro... |
| 1025 | `0x559f58` | **COPY** | `(ram, 0x8cde9c, 4)` | `(ram, 0x8cde9c, 4)` | Direct copy/assignment of a value |
| 1026 | `0x559f58` | **MULTIEQUAL** | `(ram, 0x8cde9c, 4)` | `(ram, 0x8cde9c, 4), (ram, 0x8cde9c, 4), (ram, 0x8cde9c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1027 | `0x559f58` | **COPY** | `(ram, 0x8cdea0, 4)` | `(ram, 0x8cdea0, 4)` | Direct copy/assignment of a value |
| 1028 | `0x559f58` | **MULTIEQUAL** | `(ram, 0x8cdea0, 4)` | `(ram, 0x8cdea0, 4), (ram, 0x8cdea0, 4), (ram, 0x8cdea0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1029 | `0x559f58` | **COPY** | `(ram, 0x8cdea4, 4)` | `(ram, 0x8cdea4, 4)` | Direct copy/assignment of a value |
| 1030 | `0x559f58` | **MULTIEQUAL** | `(ram, 0x8cdea4, 4)` | `(ram, 0x8cdea4, 4), (ram, 0x8cdea4, 4), (ram, 0x8cdea4, 4...` | SSA phi-node: merge values from multiple contro... |
| 1031 | `0x559f58` | **COPY** | `(ram, 0x8cdea8, 4)` | `(ram, 0x8cdea8, 4)` | Direct copy/assignment of a value |
| 1032 | `0x559f58` | **MULTIEQUAL** | `(ram, 0x8cdea8, 4)` | `(ram, 0x8cdea8, 4), (ram, 0x8cdea8, 4), (ram, 0x8cdea8, 4...` | SSA phi-node: merge values from multiple contro... |
| 1033 | `0x559f58` | **COPY** | `(ram, 0x8cdeac, 4)` | `(ram, 0x8cdeac, 4)` | Direct copy/assignment of a value |
| 1034 | `0x559f58` | **MULTIEQUAL** | `(ram, 0x8cdeac, 4)` | `(ram, 0x8cdeac, 4), (ram, 0x8cdeac, 4), (ram, 0x8cdeac, 4...` | SSA phi-node: merge values from multiple contro... |
| 1035 | `0x559f58` | **COPY** | `(ram, 0x8cdeb0, 4)` | `(ram, 0x8cdeb0, 4)` | Direct copy/assignment of a value |
| 1036 | `0x559f58` | **MULTIEQUAL** | `(ram, 0x8cdeb0, 4)` | `(ram, 0x8cdeb0, 4), (ram, 0x8cdeb0, 4), (ram, 0x8cdeb0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1037 | `0x559f58` | **COPY** | `(ram, 0x8cdeb4, 4)` | `(ram, 0x8cdeb4, 4)` | Direct copy/assignment of a value |
| 1038 | `0x559f58` | **MULTIEQUAL** | `(ram, 0x8cdeb4, 4)` | `(ram, 0x8cdeb4, 4), (ram, 0x8cdeb4, 4), (ram, 0x8cdeb4, 4...` | SSA phi-node: merge values from multiple contro... |
| 1039 | `0x559f58` | **COPY** | `(ram, 0x8cdeb8, 4)` | `(ram, 0x8cdeb8, 4)` | Direct copy/assignment of a value |
| 1040 | `0x559f58` | **MULTIEQUAL** | `(ram, 0x8cdeb8, 4)` | `(ram, 0x8cdeb8, 4), (ram, 0x8cdeb8, 4), (ram, 0x8cdeb8, 4...` | SSA phi-node: merge values from multiple contro... |
| 1041 | `0x559f58` | **COPY** | `(ram, 0x8cdebc, 4)` | `(ram, 0x8cdebc, 4)` | Direct copy/assignment of a value |
| 1042 | `0x559f58` | **MULTIEQUAL** | `(ram, 0x8cdebc, 4)` | `(ram, 0x8cdebc, 4), (ram, 0x8cdebc, 4), (ram, 0x8cdebc, 4...` | SSA phi-node: merge values from multiple contro... |
| 1043 | `0x559f58` | **COPY** | `(ram, 0x8cdec0, 4)` | `(ram, 0x8cdec0, 4)` | Direct copy/assignment of a value |
| 1044 | `0x559f58` | **MULTIEQUAL** | `(ram, 0x8cdec0, 4)` | `(ram, 0x8cdec0, 4), (ram, 0x8cdec0, 4), (ram, 0x8cdec0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1045 | `0x559f58` | **COPY** | `(ram, 0xb790a0, 4)` | `(ram, 0xb790a0, 4)` | Direct copy/assignment of a value |
| 1046 | `0x559f58` | **MULTIEQUAL** | `(ram, 0xb790a0, 4)` | `(ram, 0xb790a0, 4), (ram, 0xb790a0, 4), (ram, 0xb790a0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1047 | `0x559f58` | **COPY** | `(ram, 0xb791a4, 4)` | `(ram, 0xb791a4, 4)` | Direct copy/assignment of a value |
| 1048 | `0x559f58` | **MULTIEQUAL** | `(ram, 0xb791a4, 4)` | `(ram, 0xb791a4, 4), (ram, 0xb791a4, 4), (ram, 0xb791a4, 4...` | SSA phi-node: merge values from multiple contro... |
| 1049 | `0x559f58` | **COPY** | `(ram, 0xb791b4, 4)` | `(ram, 0xb791b4, 4)` | Direct copy/assignment of a value |
| 1050 | `0x559f58` | **MULTIEQUAL** | `(ram, 0xb791b4, 4)` | `(ram, 0xb791b4, 4), (ram, 0xb791b4, 4), (ram, 0xb791b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 1051 | `0x559f58` | **COPY** | `(ram, 0xb791b8, 4)` | `(ram, 0xb791b8, 4)` | Direct copy/assignment of a value |
| 1052 | `0x559f58` | **MULTIEQUAL** | `(ram, 0xb791b8, 4)` | `(ram, 0xb791b8, 4), (ram, 0xb791b8, 4), (ram, 0xb791b8, 4...` | SSA phi-node: merge values from multiple contro... |
| 1053 | `0x559f58` | **COPY** | `(ram, 0xb793d4, 4)` | `(ram, 0xb793d4, 4)` | Direct copy/assignment of a value |
| 1054 | `0x559f58` | **MULTIEQUAL** | `(ram, 0xb793d4, 4)` | `(ram, 0xb793d4, 4), (ram, 0xb793d4, 4), (ram, 0xb793d4, 4...` | SSA phi-node: merge values from multiple contro... |
| 1055 | `0x559f58` | **COPY** | `(ram, 0xb793d8, 4)` | `(ram, 0xb793d8, 4)` | Direct copy/assignment of a value |
| 1056 | `0x559f58` | **MULTIEQUAL** | `(ram, 0xb793d8, 4)` | `(ram, 0xb793d8, 4), (ram, 0xb793d8, 4), (ram, 0xb793d8, 4...` | SSA phi-node: merge values from multiple contro... |
| 1057 | `0x559f58` | **COPY** | `(ram, 0xb793dc, 4)` | `(ram, 0xb793dc, 4)` | Direct copy/assignment of a value |
| 1058 | `0x559f58` | **MULTIEQUAL** | `(ram, 0xb793dc, 4)` | `(ram, 0xb793dc, 4), (ram, 0xb793dc, 4), (ram, 0xb793dc, 4...` | SSA phi-node: merge values from multiple contro... |
| 1059 | `0x559f58` | **COPY** | `(ram, 0xb793e0, 4)` | `(ram, 0xb793e0, 4)` | Direct copy/assignment of a value |
| 1060 | `0x559f58` | **MULTIEQUAL** | `(ram, 0xb793e0, 4)` | `(ram, 0xb793e0, 4), (ram, 0xb793e0, 4), (ram, 0xb793e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1061 | `0x559f58` | **COPY** | `(register, 0x1100, 10)` | `(register, 0x1110, 10)` | Direct copy/assignment of a value |
| 1062 | `0x559f58` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1063 | `0x559f58` | **COPY** | `(ram, 0x8cde58, 4)` | `(ram, 0x8cde58, 4)` | Direct copy/assignment of a value |
| 1064 | `0x559f58` | **COPY** | `(ram, 0x8cde5c, 4)` | `(ram, 0x8cde5c, 4)` | Direct copy/assignment of a value |
| 1065 | `0x559f58` | **COPY** | `(ram, 0x8cde60, 4)` | `(ram, 0x8cde60, 4)` | Direct copy/assignment of a value |
| 1066 | `0x559f58` | **COPY** | `(ram, 0x8cde64, 4)` | `(ram, 0x8cde64, 4)` | Direct copy/assignment of a value |
| 1067 | `0x559f58` | **COPY** | `(ram, 0x8cde68, 4)` | `(ram, 0x8cde68, 4)` | Direct copy/assignment of a value |
| 1068 | `0x559f58` | **COPY** | `(ram, 0x8cde6c, 4)` | `(ram, 0x8cde6c, 4)` | Direct copy/assignment of a value |
| 1069 | `0x559f58` | **COPY** | `(ram, 0x8cde70, 4)` | `(ram, 0x8cde70, 4)` | Direct copy/assignment of a value |
| 1070 | `0x559f58` | **COPY** | `(ram, 0x8cde74, 4)` | `(ram, 0x8cde74, 4)` | Direct copy/assignment of a value |
| 1071 | `0x559f58` | **COPY** | `(ram, 0x8cde78, 4)` | `(ram, 0x8cde78, 4)` | Direct copy/assignment of a value |
| 1072 | `0x559f58` | **COPY** | `(ram, 0x8cde7c, 4)` | `(ram, 0x8cde7c, 4)` | Direct copy/assignment of a value |
| 1073 | `0x559f58` | **COPY** | `(ram, 0x8cde80, 4)` | `(ram, 0x8cde80, 4)` | Direct copy/assignment of a value |
| 1074 | `0x559f58` | **COPY** | `(ram, 0x8cde84, 4)` | `(ram, 0x8cde84, 4)` | Direct copy/assignment of a value |
| 1075 | `0x559f58` | **COPY** | `(ram, 0x8cde88, 4)` | `(ram, 0x8cde88, 4)` | Direct copy/assignment of a value |
| 1076 | `0x559f58` | **COPY** | `(ram, 0x8cde8c, 4)` | `(ram, 0x8cde8c, 4)` | Direct copy/assignment of a value |
| 1077 | `0x559f58` | **COPY** | `(ram, 0x8cde90, 4)` | `(ram, 0x8cde90, 4)` | Direct copy/assignment of a value |
| 1078 | `0x559f58` | **COPY** | `(ram, 0x8cde94, 4)` | `(ram, 0x8cde94, 4)` | Direct copy/assignment of a value |
| 1079 | `0x559f58` | **COPY** | `(ram, 0x8cde98, 4)` | `(ram, 0x8cde98, 4)` | Direct copy/assignment of a value |
| 1080 | `0x559f58` | **COPY** | `(ram, 0x8cde9c, 4)` | `(ram, 0x8cde9c, 4)` | Direct copy/assignment of a value |
| 1081 | `0x559f58` | **COPY** | `(ram, 0x8cdea0, 4)` | `(ram, 0x8cdea0, 4)` | Direct copy/assignment of a value |
| 1082 | `0x559f58` | **COPY** | `(ram, 0x8cdea4, 4)` | `(ram, 0x8cdea4, 4)` | Direct copy/assignment of a value |
| 1083 | `0x559f58` | **COPY** | `(ram, 0x8cdea8, 4)` | `(ram, 0x8cdea8, 4)` | Direct copy/assignment of a value |
| 1084 | `0x559f58` | **COPY** | `(ram, 0x8cdeac, 4)` | `(ram, 0x8cdeac, 4)` | Direct copy/assignment of a value |
| 1085 | `0x559f58` | **COPY** | `(ram, 0x8cdeb0, 4)` | `(ram, 0x8cdeb0, 4)` | Direct copy/assignment of a value |
| 1086 | `0x559f58` | **COPY** | `(ram, 0x8cdeb4, 4)` | `(ram, 0x8cdeb4, 4)` | Direct copy/assignment of a value |
| 1087 | `0x559f58` | **COPY** | `(ram, 0x8cdeb8, 4)` | `(ram, 0x8cdeb8, 4)` | Direct copy/assignment of a value |
| 1088 | `0x559f58` | **COPY** | `(ram, 0x8cdebc, 4)` | `(ram, 0x8cdebc, 4)` | Direct copy/assignment of a value |
| 1089 | `0x559f58` | **COPY** | `(ram, 0x8cdec0, 4)` | `(ram, 0x8cdec0, 4)` | Direct copy/assignment of a value |
| 1090 | `0x559f58` | **COPY** | `(ram, 0xb790a0, 4)` | `(ram, 0xb790a0, 4)` | Direct copy/assignment of a value |
| 1091 | `0x559f58` | **COPY** | `(ram, 0xb791a4, 4)` | `(ram, 0xb791a4, 4)` | Direct copy/assignment of a value |
| 1092 | `0x559f58` | **COPY** | `(ram, 0xb791b4, 4)` | `(ram, 0xb791b4, 4)` | Direct copy/assignment of a value |
| 1093 | `0x559f58` | **COPY** | `(ram, 0xb791b8, 4)` | `(ram, 0xb791b8, 4)` | Direct copy/assignment of a value |
| 1094 | `0x559f58` | **COPY** | `(ram, 0xb793d4, 4)` | `(ram, 0xb793d4, 4)` | Direct copy/assignment of a value |
| 1095 | `0x559f58` | **COPY** | `(ram, 0xb793d8, 4)` | `(ram, 0xb793d8, 4)` | Direct copy/assignment of a value |
| 1096 | `0x559f58` | **COPY** | `(ram, 0xb793dc, 4)` | `(ram, 0xb793dc, 4)` | Direct copy/assignment of a value |
| 1097 | `0x559f58` | **COPY** | `(ram, 0xb793e0, 4)` | `(ram, 0xb793e0, 4)` | Direct copy/assignment of a value |
| 1098 | `0x559f58` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 1099 | `0x559f58` | **COPY** | `(register, 0x1100, 10)` | `(register, 0x1110, 10)` | Direct copy/assignment of a value |
| 1100 | `0x559f58` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1101 | `0x559f58` | **COPY** | `(ram, 0x8cde58, 4)` | `(ram, 0x8cde58, 4)` | Direct copy/assignment of a value |
| 1102 | `0x559f58` | **COPY** | `(ram, 0x8cde5c, 4)` | `(ram, 0x8cde5c, 4)` | Direct copy/assignment of a value |
| 1103 | `0x559f58` | **COPY** | `(ram, 0x8cde60, 4)` | `(ram, 0x8cde60, 4)` | Direct copy/assignment of a value |
| 1104 | `0x559f58` | **COPY** | `(ram, 0x8cde64, 4)` | `(ram, 0x8cde64, 4)` | Direct copy/assignment of a value |
| 1105 | `0x559f58` | **COPY** | `(ram, 0x8cde68, 4)` | `(ram, 0x8cde68, 4)` | Direct copy/assignment of a value |
| 1106 | `0x559f58` | **COPY** | `(ram, 0x8cde6c, 4)` | `(ram, 0x8cde6c, 4)` | Direct copy/assignment of a value |
| 1107 | `0x559f58` | **COPY** | `(ram, 0x8cde70, 4)` | `(ram, 0x8cde70, 4)` | Direct copy/assignment of a value |
| 1108 | `0x559f58` | **COPY** | `(ram, 0x8cde74, 4)` | `(ram, 0x8cde74, 4)` | Direct copy/assignment of a value |
| 1109 | `0x559f58` | **COPY** | `(ram, 0x8cde78, 4)` | `(ram, 0x8cde78, 4)` | Direct copy/assignment of a value |
| 1110 | `0x559f58` | **COPY** | `(ram, 0x8cde7c, 4)` | `(ram, 0x8cde7c, 4)` | Direct copy/assignment of a value |
| 1111 | `0x559f58` | **COPY** | `(ram, 0x8cde80, 4)` | `(ram, 0x8cde80, 4)` | Direct copy/assignment of a value |
| 1112 | `0x559f58` | **COPY** | `(ram, 0x8cde84, 4)` | `(ram, 0x8cde84, 4)` | Direct copy/assignment of a value |
| 1113 | `0x559f58` | **COPY** | `(ram, 0x8cde88, 4)` | `(ram, 0x8cde88, 4)` | Direct copy/assignment of a value |
| 1114 | `0x559f58` | **COPY** | `(ram, 0x8cde8c, 4)` | `(ram, 0x8cde8c, 4)` | Direct copy/assignment of a value |
| 1115 | `0x559f58` | **COPY** | `(ram, 0x8cde90, 4)` | `(ram, 0x8cde90, 4)` | Direct copy/assignment of a value |
| 1116 | `0x559f58` | **COPY** | `(ram, 0x8cde94, 4)` | `(ram, 0x8cde94, 4)` | Direct copy/assignment of a value |
| 1117 | `0x559f58` | **COPY** | `(ram, 0x8cde98, 4)` | `(ram, 0x8cde98, 4)` | Direct copy/assignment of a value |
| 1118 | `0x559f58` | **COPY** | `(ram, 0x8cde9c, 4)` | `(ram, 0x8cde9c, 4)` | Direct copy/assignment of a value |
| 1119 | `0x559f58` | **COPY** | `(ram, 0x8cdea0, 4)` | `(ram, 0x8cdea0, 4)` | Direct copy/assignment of a value |
| 1120 | `0x559f58` | **COPY** | `(ram, 0x8cdea4, 4)` | `(ram, 0x8cdea4, 4)` | Direct copy/assignment of a value |
| 1121 | `0x559f58` | **COPY** | `(ram, 0x8cdea8, 4)` | `(ram, 0x8cdea8, 4)` | Direct copy/assignment of a value |
| 1122 | `0x559f58` | **COPY** | `(ram, 0x8cdeac, 4)` | `(ram, 0x8cdeac, 4)` | Direct copy/assignment of a value |
| 1123 | `0x559f58` | **COPY** | `(ram, 0x8cdeb0, 4)` | `(ram, 0x8cdeb0, 4)` | Direct copy/assignment of a value |
| 1124 | `0x559f58` | **COPY** | `(ram, 0x8cdeb4, 4)` | `(ram, 0x8cdeb4, 4)` | Direct copy/assignment of a value |
| 1125 | `0x559f58` | **COPY** | `(ram, 0x8cdeb8, 4)` | `(ram, 0x8cdeb8, 4)` | Direct copy/assignment of a value |
| 1126 | `0x559f58` | **COPY** | `(ram, 0x8cdebc, 4)` | `(ram, 0x8cdebc, 4)` | Direct copy/assignment of a value |
| 1127 | `0x559f58` | **COPY** | `(ram, 0x8cdec0, 4)` | `(ram, 0x8cdec0, 4)` | Direct copy/assignment of a value |
| 1128 | `0x559f58` | **COPY** | `(ram, 0xb790a0, 4)` | `(ram, 0xb790a0, 4)` | Direct copy/assignment of a value |
| 1129 | `0x559f58` | **COPY** | `(ram, 0xb791a4, 4)` | `(ram, 0xb791a4, 4)` | Direct copy/assignment of a value |
| 1130 | `0x559f58` | **COPY** | `(ram, 0xb791b4, 4)` | `(ram, 0xb791b4, 4)` | Direct copy/assignment of a value |
| 1131 | `0x559f58` | **COPY** | `(ram, 0xb791b8, 4)` | `(ram, 0xb791b8, 4)` | Direct copy/assignment of a value |
| 1132 | `0x559f58` | **COPY** | `(ram, 0xb793d4, 4)` | `(ram, 0xb793d4, 4)` | Direct copy/assignment of a value |
| 1133 | `0x559f58` | **COPY** | `(ram, 0xb793d8, 4)` | `(ram, 0xb793d8, 4)` | Direct copy/assignment of a value |
| 1134 | `0x559f58` | **COPY** | `(ram, 0xb793dc, 4)` | `(ram, 0xb793dc, 4)` | Direct copy/assignment of a value |
| 1135 | `0x559f58` | **COPY** | `(ram, 0xb793e0, 4)` | `(ram, 0xb793e0, 4)` | Direct copy/assignment of a value |
| 1136 | `0x559f58` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 1137 | `0x559f58` | **COPY** | `(register, 0x1100, 10)` | `(register, 0x1110, 10)` | Direct copy/assignment of a value |
| 1138 | `0x559f58` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1139 | `0x559f58` | **COPY** | `(ram, 0x8cde58, 4)` | `(ram, 0x8cde58, 4)` | Direct copy/assignment of a value |
| 1140 | `0x559f58` | **COPY** | `(ram, 0x8cde5c, 4)` | `(ram, 0x8cde5c, 4)` | Direct copy/assignment of a value |
| 1141 | `0x559f58` | **COPY** | `(ram, 0x8cde60, 4)` | `(ram, 0x8cde60, 4)` | Direct copy/assignment of a value |
| 1142 | `0x559f58` | **COPY** | `(ram, 0x8cde64, 4)` | `(ram, 0x8cde64, 4)` | Direct copy/assignment of a value |
| 1143 | `0x559f58` | **COPY** | `(ram, 0x8cde68, 4)` | `(ram, 0x8cde68, 4)` | Direct copy/assignment of a value |
| 1144 | `0x559f58` | **COPY** | `(ram, 0x8cde6c, 4)` | `(ram, 0x8cde6c, 4)` | Direct copy/assignment of a value |
| 1145 | `0x559f58` | **COPY** | `(ram, 0x8cde70, 4)` | `(ram, 0x8cde70, 4)` | Direct copy/assignment of a value |
| 1146 | `0x559f58` | **COPY** | `(ram, 0x8cde74, 4)` | `(ram, 0x8cde74, 4)` | Direct copy/assignment of a value |
| 1147 | `0x559f58` | **COPY** | `(ram, 0x8cde78, 4)` | `(ram, 0x8cde78, 4)` | Direct copy/assignment of a value |
| 1148 | `0x559f58` | **COPY** | `(ram, 0x8cde7c, 4)` | `(ram, 0x8cde7c, 4)` | Direct copy/assignment of a value |
| 1149 | `0x559f58` | **COPY** | `(ram, 0x8cde80, 4)` | `(ram, 0x8cde80, 4)` | Direct copy/assignment of a value |
| 1150 | `0x559f58` | **COPY** | `(ram, 0x8cde84, 4)` | `(ram, 0x8cde84, 4)` | Direct copy/assignment of a value |
| 1151 | `0x559f58` | **COPY** | `(ram, 0x8cde88, 4)` | `(ram, 0x8cde88, 4)` | Direct copy/assignment of a value |
| 1152 | `0x559f58` | **COPY** | `(ram, 0x8cde8c, 4)` | `(ram, 0x8cde8c, 4)` | Direct copy/assignment of a value |
| 1153 | `0x559f58` | **COPY** | `(ram, 0x8cde90, 4)` | `(ram, 0x8cde90, 4)` | Direct copy/assignment of a value |
| 1154 | `0x559f58` | **COPY** | `(ram, 0x8cde94, 4)` | `(ram, 0x8cde94, 4)` | Direct copy/assignment of a value |
| 1155 | `0x559f58` | **COPY** | `(ram, 0x8cde98, 4)` | `(ram, 0x8cde98, 4)` | Direct copy/assignment of a value |
| 1156 | `0x559f58` | **COPY** | `(ram, 0x8cde9c, 4)` | `(ram, 0x8cde9c, 4)` | Direct copy/assignment of a value |
| 1157 | `0x559f58` | **COPY** | `(ram, 0x8cdea0, 4)` | `(ram, 0x8cdea0, 4)` | Direct copy/assignment of a value |
| 1158 | `0x559f58` | **COPY** | `(ram, 0x8cdea4, 4)` | `(ram, 0x8cdea4, 4)` | Direct copy/assignment of a value |
| 1159 | `0x559f58` | **COPY** | `(ram, 0x8cdea8, 4)` | `(ram, 0x8cdea8, 4)` | Direct copy/assignment of a value |
| 1160 | `0x559f58` | **COPY** | `(ram, 0x8cdeac, 4)` | `(ram, 0x8cdeac, 4)` | Direct copy/assignment of a value |
| 1161 | `0x559f58` | **COPY** | `(ram, 0x8cdeb0, 4)` | `(ram, 0x8cdeb0, 4)` | Direct copy/assignment of a value |
| 1162 | `0x559f58` | **COPY** | `(ram, 0x8cdeb4, 4)` | `(ram, 0x8cdeb4, 4)` | Direct copy/assignment of a value |
| 1163 | `0x559f58` | **COPY** | `(ram, 0x8cdeb8, 4)` | `(ram, 0x8cdeb8, 4)` | Direct copy/assignment of a value |
| 1164 | `0x559f58` | **COPY** | `(ram, 0x8cdebc, 4)` | `(ram, 0x8cdebc, 4)` | Direct copy/assignment of a value |
| 1165 | `0x559f58` | **COPY** | `(ram, 0x8cdec0, 4)` | `(ram, 0x8cdec0, 4)` | Direct copy/assignment of a value |
| 1166 | `0x559f58` | **COPY** | `(ram, 0xb790a0, 4)` | `(ram, 0xb790a0, 4)` | Direct copy/assignment of a value |
| 1167 | `0x559f58` | **COPY** | `(ram, 0xb791a4, 4)` | `(ram, 0xb791a4, 4)` | Direct copy/assignment of a value |
| 1168 | `0x559f58` | **COPY** | `(ram, 0xb791b4, 4)` | `(ram, 0xb791b4, 4)` | Direct copy/assignment of a value |
| 1169 | `0x559f58` | **COPY** | `(ram, 0xb791b8, 4)` | `(ram, 0xb791b8, 4)` | Direct copy/assignment of a value |
| 1170 | `0x559f58` | **COPY** | `(ram, 0xb793d4, 4)` | `(ram, 0xb793d4, 4)` | Direct copy/assignment of a value |
| 1171 | `0x559f58` | **COPY** | `(ram, 0xb793d8, 4)` | `(ram, 0xb793d8, 4)` | Direct copy/assignment of a value |
| 1172 | `0x559f58` | **COPY** | `(ram, 0xb793dc, 4)` | `(ram, 0xb793dc, 4)` | Direct copy/assignment of a value |
| 1173 | `0x559f58` | **COPY** | `(ram, 0xb793e0, 4)` | `(ram, 0xb793e0, 4)` | Direct copy/assignment of a value |
| 1174 | `0x559f58` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT2FLOAT** | P-code operation |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_DIV** | Floating-point division |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **INT2FLOAT** | P-code operation |