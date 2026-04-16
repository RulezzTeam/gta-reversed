_Part 2 of 4_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 858 | `0x7fe646` | **MULTIEQUAL** | `(ram, 0xc9a4fc, 4)` | `(ram, 0xc9a4fc, 4), (ram, 0xc9a4fc, 4), (ram, 0xc9a4fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 859 | `0x7fe646` | **MULTIEQUAL** | `(ram, 0xc9a500, 4)` | `(ram, 0xc9a500, 4), (ram, 0xc9a500, 4), (ram, 0xc9a500, 4)` | SSA phi-node: merge values from multiple contro... |
| 860 | `0x7fe646` | **MULTIEQUAL** | `(ram, 0xc9a50c, 4)` | `(ram, 0xc9a50c, 4), (ram, 0xc9a50c, 4), (ram, 0xc9a50c, 4)` | SSA phi-node: merge values from multiple contro... |
| 861 | `0x7fe646` | **MULTIEQUAL** | `(ram, 0xc9a510, 4)` | `(ram, 0xc9a510, 4), (ram, 0xc9a510, 4), (ram, 0xc9a510, 4)` | SSA phi-node: merge values from multiple contro... |
| 862 | `0x7fe646` | **MULTIEQUAL** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4), (ram, 0xc9a5c8, 4), (ram, 0xc9a5c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 863 | `0x7fe646` | **MULTIEQUAL** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4), (ram, 0xc9a5cc, 4), (ram, 0xc9a5cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 864 | `0x7fe646` | **MULTIEQUAL** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4), (ram, 0xc9a5d0, 4), (ram, 0xc9a5d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 865 | `0x7fe646` | **MULTIEQUAL** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4), (ram, 0xc9a5d4, 4), (ram, 0xc9a5d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 866 | `0x7fe646` | **MULTIEQUAL** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (ram, 0xc9a5ec, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 867 | `0x7fe646` | **MULTIEQUAL** | `(ram, 0xc9bcc0, 4)` | `(ram, 0xc9bcc0, 4), (ram, 0xc9bcc0, 4), (ram, 0xc9bcc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 868 | `0x7fe646` | **MULTIEQUAL** | `(ram, 0xc9bf24, 4)` | `(ram, 0xc9bf24, 4), (ram, 0xc9bf24, 4), (ram, 0xc9bf24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 869 | `0x7fe650` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc992f8, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 870 | `0x7fe652` | **CBRANCH** | `` | `(ram, 0x7fe67b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 871 | `0x7fe652` | **COPY** | `(unique, 0x100002ba, 4)` | `(ram, 0xc992f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 872 | `0x7fe660` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc992fc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 873 | `0x7fe662` | **CBRANCH** | `` | `(ram, 0x7fe67b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 874 | `0x7fe662` | **COPY** | `(unique, 0x100002be, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 875 | `0x7fe664` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0x25, 4)` | Store value to memory address |
| 876 | `0x7fe664` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x7fe664` | **INDIRECT** | `(ram, 0xc9893c, 4)` | `(ram, 0xc9893c, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x7fe664` | **INDIRECT** | `(ram, 0xc98940, 4)` | `(ram, 0xc98940, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x7fe664` | **INDIRECT** | `(ram, 0xc99268, 4)` | `(ram, 0xc99268, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x7fe664` | **INDIRECT** | `(ram, 0xc9926c, 4)` | `(ram, 0xc9926c, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x7fe664` | **INDIRECT** | `(ram, 0xc99270, 4)` | `(ram, 0xc99270, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x7fe664` | **INDIRECT** | `(ram, 0xc99274, 4)` | `(ram, 0xc99274, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x7fe664` | **INDIRECT** | `(ram, 0xc99298, 4)` | `(ram, 0xc99298, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x7fe664` | **INDIRECT** | `(ram, 0xc9929c, 4)` | `(ram, 0xc9929c, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x7fe664` | **INDIRECT** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x7fe664` | **INDIRECT** | `(ram, 0xc992b0, 4)` | `(ram, 0xc992b0, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x7fe664` | **INDIRECT** | `(ram, 0xc992b4, 4)` | `(ram, 0xc992b4, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x7fe664` | **INDIRECT** | `(ram, 0xc992e0, 4)` | `(ram, 0xc992e0, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x7fe664` | **INDIRECT** | `(ram, 0xc992e4, 4)` | `(ram, 0xc992e4, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x7fe664` | **INDIRECT** | `(ram, 0xc992e8, 4)` | `(ram, 0xc992e8, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x7fe664` | **INDIRECT** | `(ram, 0xc992ec, 4)` | `(ram, 0xc992ec, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x7fe664` | **INDIRECT** | `(ram, 0xc992f0, 4)` | `(ram, 0xc992f0, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x7fe664` | **INDIRECT** | `(ram, 0xc992f4, 4)` | `(ram, 0xc992f4, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x7fe664` | **INDIRECT** | `(ram, 0xc992f8, 4)` | `(unique, 0x100002be, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x7fe664` | **INDIRECT** | `(ram, 0xc99300, 4)` | `(ram, 0xc99300, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x7fe664` | **INDIRECT** | `(ram, 0xc99304, 4)` | `(ram, 0xc99304, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x7fe664` | **INDIRECT** | `(ram, 0xc99630, 4)` | `(ram, 0xc99630, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x7fe664` | **INDIRECT** | `(ram, 0xc99634, 4)` | `(ram, 0xc99634, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x7fe664` | **INDIRECT** | `(ram, 0xc9a4f4, 4)` | `(ram, 0xc9a4f4, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x7fe664` | **INDIRECT** | `(ram, 0xc9a4f8, 4)` | `(ram, 0xc9a4f8, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x7fe664` | **INDIRECT** | `(ram, 0xc9a4fc, 4)` | `(ram, 0xc9a4fc, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x7fe664` | **INDIRECT** | `(ram, 0xc9a500, 4)` | `(ram, 0xc9a500, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x7fe664` | **INDIRECT** | `(ram, 0xc9a50c, 4)` | `(ram, 0xc9a50c, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x7fe664` | **INDIRECT** | `(ram, 0xc9a510, 4)` | `(ram, 0xc9a510, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x7fe664` | **INDIRECT** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x7fe664` | **INDIRECT** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x7fe664` | **INDIRECT** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x7fe664` | **INDIRECT** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x7fe664` | **INDIRECT** | `(ram, 0xc9bcc0, 4)` | `(ram, 0xc9bcc0, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x7fe664` | **INDIRECT** | `(ram, 0xc9bf24, 4)` | `(ram, 0xc9bf24, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x7fe664` | **PTRSUB** | `(unique, 0x10000254, 4)` | `(const, 0x0, 4), (const, 0xc98b40, 4)` | Pointer subtraction or struct field offset access |
| 912 | `0x7fe664` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000254, 4), (ram, 0xc9a5ec, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 913 | `0x7fe66f` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xc9a5ec, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 914 | `0x7fe670` | **COPY** | `(ram, 0xc992fc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 915 | `0x7fe67b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 916 | `0x7fe67b` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4), (ram, 0xc97c28, 4...` | SSA phi-node: merge values from multiple contro... |
| 917 | `0x7fe67b` | **MULTIEQUAL** | `(ram, 0xc9893c, 4)` | `(ram, 0xc9893c, 4), (ram, 0xc9893c, 4), (ram, 0xc9893c, 4...` | SSA phi-node: merge values from multiple contro... |
| 918 | `0x7fe67b` | **MULTIEQUAL** | `(ram, 0xc98940, 4)` | `(ram, 0xc98940, 4), (ram, 0xc98940, 4), (ram, 0xc98940, 4...` | SSA phi-node: merge values from multiple contro... |
| 919 | `0x7fe67b` | **MULTIEQUAL** | `(ram, 0xc99268, 4)` | `(ram, 0xc99268, 4), (ram, 0xc99268, 4), (ram, 0xc99268, 4...` | SSA phi-node: merge values from multiple contro... |
| 920 | `0x7fe67b` | **MULTIEQUAL** | `(ram, 0xc9926c, 4)` | `(ram, 0xc9926c, 4), (ram, 0xc9926c, 4), (ram, 0xc9926c, 4...` | SSA phi-node: merge values from multiple contro... |
| 921 | `0x7fe67b` | **MULTIEQUAL** | `(ram, 0xc99270, 4)` | `(ram, 0xc99270, 4), (ram, 0xc99270, 4), (ram, 0xc99270, 4...` | SSA phi-node: merge values from multiple contro... |
| 922 | `0x7fe67b` | **MULTIEQUAL** | `(ram, 0xc99274, 4)` | `(ram, 0xc99274, 4), (ram, 0xc99274, 4), (ram, 0xc99274, 4...` | SSA phi-node: merge values from multiple contro... |
| 923 | `0x7fe67b` | **MULTIEQUAL** | `(ram, 0xc99298, 4)` | `(ram, 0xc99298, 4), (ram, 0xc99298, 4), (ram, 0xc99298, 4...` | SSA phi-node: merge values from multiple contro... |
| 924 | `0x7fe67b` | **MULTIEQUAL** | `(ram, 0xc9929c, 4)` | `(ram, 0xc9929c, 4), (ram, 0xc9929c, 4), (ram, 0xc9929c, 4...` | SSA phi-node: merge values from multiple contro... |
| 925 | `0x7fe67b` | **MULTIEQUAL** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4), (ram, 0xc992a8, 4), (ram, 0xc992a8, 4...` | SSA phi-node: merge values from multiple contro... |
| 926 | `0x7fe67b` | **MULTIEQUAL** | `(ram, 0xc992b0, 4)` | `(ram, 0xc992b0, 4), (ram, 0xc992b0, 4), (ram, 0xc992b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 927 | `0x7fe67b` | **MULTIEQUAL** | `(ram, 0xc992b4, 4)` | `(ram, 0xc992b4, 4), (ram, 0xc992b4, 4), (ram, 0xc992b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 928 | `0x7fe67b` | **MULTIEQUAL** | `(ram, 0xc992e0, 4)` | `(ram, 0xc992e0, 4), (ram, 0xc992e0, 4), (ram, 0xc992e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 929 | `0x7fe67b` | **MULTIEQUAL** | `(ram, 0xc992e4, 4)` | `(ram, 0xc992e4, 4), (ram, 0xc992e4, 4), (ram, 0xc992e4, 4...` | SSA phi-node: merge values from multiple contro... |
| 930 | `0x7fe67b` | **MULTIEQUAL** | `(ram, 0xc992e8, 4)` | `(ram, 0xc992e8, 4), (ram, 0xc992e8, 4), (ram, 0xc992e8, 4...` | SSA phi-node: merge values from multiple contro... |
| 931 | `0x7fe67b` | **MULTIEQUAL** | `(ram, 0xc992ec, 4)` | `(ram, 0xc992ec, 4), (ram, 0xc992ec, 4), (ram, 0xc992ec, 4...` | SSA phi-node: merge values from multiple contro... |
| 932 | `0x7fe67b` | **MULTIEQUAL** | `(ram, 0xc992f0, 4)` | `(ram, 0xc992f0, 4), (ram, 0xc992f0, 4), (ram, 0xc992f0, 4...` | SSA phi-node: merge values from multiple contro... |
| 933 | `0x7fe67b` | **MULTIEQUAL** | `(ram, 0xc992f4, 4)` | `(ram, 0xc992f4, 4), (ram, 0xc992f4, 4), (ram, 0xc992f4, 4...` | SSA phi-node: merge values from multiple contro... |
| 934 | `0x7fe67b` | **MULTIEQUAL** | `(ram, 0xc992f8, 4)` | `(unique, 0x100002b6, 4), (unique, 0x100002ba, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 935 | `0x7fe67b` | **MULTIEQUAL** | `(ram, 0xc992fc, 4)` | `(ram, 0xc992fc, 4), (ram, 0xc992fc, 4), (ram, 0xc992fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 936 | `0x7fe67b` | **MULTIEQUAL** | `(ram, 0xc99300, 4)` | `(ram, 0xc99300, 4), (ram, 0xc99300, 4), (ram, 0xc99300, 4...` | SSA phi-node: merge values from multiple contro... |
| 937 | `0x7fe67b` | **MULTIEQUAL** | `(ram, 0xc99304, 4)` | `(ram, 0xc99304, 4), (ram, 0xc99304, 4), (ram, 0xc99304, 4...` | SSA phi-node: merge values from multiple contro... |
| 938 | `0x7fe67b` | **MULTIEQUAL** | `(ram, 0xc99630, 4)` | `(ram, 0xc99630, 4), (ram, 0xc99630, 4), (ram, 0xc99630, 4...` | SSA phi-node: merge values from multiple contro... |
| 939 | `0x7fe67b` | **MULTIEQUAL** | `(ram, 0xc99634, 4)` | `(ram, 0xc99634, 4), (ram, 0xc99634, 4), (ram, 0xc99634, 4...` | SSA phi-node: merge values from multiple contro... |
| 940 | `0x7fe67b` | **MULTIEQUAL** | `(ram, 0xc9a4f4, 4)` | `(ram, 0xc9a4f4, 4), (ram, 0xc9a4f4, 4), (ram, 0xc9a4f4, 4...` | SSA phi-node: merge values from multiple contro... |
| 941 | `0x7fe67b` | **MULTIEQUAL** | `(ram, 0xc9a4f8, 4)` | `(ram, 0xc9a4f8, 4), (ram, 0xc9a4f8, 4), (ram, 0xc9a4f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 942 | `0x7fe67b` | **MULTIEQUAL** | `(ram, 0xc9a4fc, 4)` | `(ram, 0xc9a4fc, 4), (ram, 0xc9a4fc, 4), (ram, 0xc9a4fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 943 | `0x7fe67b` | **MULTIEQUAL** | `(ram, 0xc9a500, 4)` | `(ram, 0xc9a500, 4), (ram, 0xc9a500, 4), (ram, 0xc9a500, 4...` | SSA phi-node: merge values from multiple contro... |
| 944 | `0x7fe67b` | **MULTIEQUAL** | `(ram, 0xc9a50c, 4)` | `(ram, 0xc9a50c, 4), (ram, 0xc9a50c, 4), (ram, 0xc9a50c, 4...` | SSA phi-node: merge values from multiple contro... |
| 945 | `0x7fe67b` | **MULTIEQUAL** | `(ram, 0xc9a510, 4)` | `(ram, 0xc9a510, 4), (ram, 0xc9a510, 4), (ram, 0xc9a510, 4...` | SSA phi-node: merge values from multiple contro... |
| 946 | `0x7fe67b` | **MULTIEQUAL** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4), (ram, 0xc9a5c8, 4), (ram, 0xc9a5c8, 4...` | SSA phi-node: merge values from multiple contro... |
| 947 | `0x7fe67b` | **MULTIEQUAL** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4), (ram, 0xc9a5cc, 4), (ram, 0xc9a5cc, 4...` | SSA phi-node: merge values from multiple contro... |
| 948 | `0x7fe67b` | **MULTIEQUAL** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4), (ram, 0xc9a5d0, 4), (ram, 0xc9a5d0, 4...` | SSA phi-node: merge values from multiple contro... |
| 949 | `0x7fe67b` | **MULTIEQUAL** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4), (ram, 0xc9a5d4, 4), (ram, 0xc9a5d4, 4...` | SSA phi-node: merge values from multiple contro... |
| 950 | `0x7fe67b` | **MULTIEQUAL** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (ram, 0xc9a5ec, 4), (ram, 0xc9a5ec, 4...` | SSA phi-node: merge values from multiple contro... |
| 951 | `0x7fe67b` | **MULTIEQUAL** | `(ram, 0xc9bcc0, 4)` | `(ram, 0xc9bcc0, 4), (ram, 0xc9bcc0, 4), (ram, 0xc9bcc0, 4...` | SSA phi-node: merge values from multiple contro... |
| 952 | `0x7fe67b` | **MULTIEQUAL** | `(ram, 0xc9bf24, 4)` | `(ram, 0xc9bf24, 4), (ram, 0xc9bf24, 4), (ram, 0xc9bf24, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 953 | `0x7fe67f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 954 | `0x7fe67f` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 955 | `0x7fe67f` | **COPY** | `(ram, 0xc9893c, 4)` | `(ram, 0xc9893c, 4)` | Direct copy/assignment of a value |
| 956 | `0x7fe67f` | **COPY** | `(ram, 0xc98940, 4)` | `(ram, 0xc98940, 4)` | Direct copy/assignment of a value |
| 957 | `0x7fe67f` | **COPY** | `(ram, 0xc99268, 4)` | `(ram, 0xc99268, 4)` | Direct copy/assignment of a value |
| 958 | `0x7fe67f` | **COPY** | `(ram, 0xc9926c, 4)` | `(ram, 0xc9926c, 4)` | Direct copy/assignment of a value |
| 959 | `0x7fe67f` | **COPY** | `(ram, 0xc99270, 4)` | `(ram, 0xc99270, 4)` | Direct copy/assignment of a value |
| 960 | `0x7fe67f` | **COPY** | `(ram, 0xc99274, 4)` | `(ram, 0xc99274, 4)` | Direct copy/assignment of a value |
| 961 | `0x7fe67f` | **COPY** | `(ram, 0xc99298, 4)` | `(ram, 0xc99298, 4)` | Direct copy/assignment of a value |
| 962 | `0x7fe67f` | **COPY** | `(ram, 0xc9929c, 4)` | `(ram, 0xc9929c, 4)` | Direct copy/assignment of a value |
| 963 | `0x7fe67f` | **COPY** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4)` | Direct copy/assignment of a value |
| 964 | `0x7fe67f` | **COPY** | `(ram, 0xc992b0, 4)` | `(ram, 0xc992b0, 4)` | Direct copy/assignment of a value |
| 965 | `0x7fe67f` | **COPY** | `(ram, 0xc992b4, 4)` | `(ram, 0xc992b4, 4)` | Direct copy/assignment of a value |
| 966 | `0x7fe67f` | **COPY** | `(ram, 0xc992e0, 4)` | `(ram, 0xc992e0, 4)` | Direct copy/assignment of a value |
| 967 | `0x7fe67f` | **COPY** | `(ram, 0xc992e4, 4)` | `(ram, 0xc992e4, 4)` | Direct copy/assignment of a value |
| 968 | `0x7fe67f` | **COPY** | `(ram, 0xc992e8, 4)` | `(ram, 0xc992e8, 4)` | Direct copy/assignment of a value |
| 969 | `0x7fe67f` | **COPY** | `(ram, 0xc992ec, 4)` | `(ram, 0xc992ec, 4)` | Direct copy/assignment of a value |
| 970 | `0x7fe67f` | **COPY** | `(ram, 0xc992f0, 4)` | `(ram, 0xc992f0, 4)` | Direct copy/assignment of a value |
| 971 | `0x7fe67f` | **COPY** | `(ram, 0xc992f4, 4)` | `(ram, 0xc992f4, 4)` | Direct copy/assignment of a value |
| 972 | `0x7fe67f` | **COPY** | `(ram, 0xc992f8, 4)` | `(ram, 0xc992f8, 4)` | Direct copy/assignment of a value |
| 973 | `0x7fe67f` | **COPY** | `(ram, 0xc992fc, 4)` | `(ram, 0xc992fc, 4)` | Direct copy/assignment of a value |
| 974 | `0x7fe67f` | **COPY** | `(ram, 0xc99300, 4)` | `(ram, 0xc99300, 4)` | Direct copy/assignment of a value |
| 975 | `0x7fe67f` | **COPY** | `(ram, 0xc99304, 4)` | `(ram, 0xc99304, 4)` | Direct copy/assignment of a value |
| 976 | `0x7fe67f` | **COPY** | `(ram, 0xc99630, 4)` | `(ram, 0xc99630, 4)` | Direct copy/assignment of a value |
| 977 | `0x7fe67f` | **COPY** | `(ram, 0xc99634, 4)` | `(ram, 0xc99634, 4)` | Direct copy/assignment of a value |
| 978 | `0x7fe67f` | **COPY** | `(ram, 0xc9a4f4, 4)` | `(ram, 0xc9a4f4, 4)` | Direct copy/assignment of a value |
| 979 | `0x7fe67f` | **COPY** | `(ram, 0xc9a4f8, 4)` | `(ram, 0xc9a4f8, 4)` | Direct copy/assignment of a value |
| 980 | `0x7fe67f` | **COPY** | `(ram, 0xc9a4fc, 4)` | `(ram, 0xc9a4fc, 4)` | Direct copy/assignment of a value |
| 981 | `0x7fe67f` | **COPY** | `(ram, 0xc9a500, 4)` | `(ram, 0xc9a500, 4)` | Direct copy/assignment of a value |
| 982 | `0x7fe67f` | **COPY** | `(ram, 0xc9a50c, 4)` | `(ram, 0xc9a50c, 4)` | Direct copy/assignment of a value |
| 983 | `0x7fe67f` | **COPY** | `(ram, 0xc9a510, 4)` | `(ram, 0xc9a510, 4)` | Direct copy/assignment of a value |
| 984 | `0x7fe67f` | **COPY** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4)` | Direct copy/assignment of a value |
| 985 | `0x7fe67f` | **COPY** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4)` | Direct copy/assignment of a value |
| 986 | `0x7fe67f` | **COPY** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4)` | Direct copy/assignment of a value |
| 987 | `0x7fe67f` | **COPY** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4)` | Direct copy/assignment of a value |
| 988 | `0x7fe67f` | **COPY** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4)` | Direct copy/assignment of a value |
| 989 | `0x7fe67f` | **COPY** | `(ram, 0xc9bcc0, 4)` | `(ram, 0xc9bcc0, 4)` | Direct copy/assignment of a value |
| 990 | `0x7fe67f` | **COPY** | `(ram, 0xc9bf24, 4)` | `(ram, 0xc9bf24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 991 | `0x7fe689` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 992 | `0x7fe693` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x17200, 4), (ram, 0xc9a4fc, 4)` | Floating-point inequality comparison |
| | | | | | |
| 993 | `0x7fe69e` | **CBRANCH** | `` | `(ram, 0x7fe6d9, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| 994 | `0x7fe69e` | **COPY** | `(unique, 0x100002c6, 4)` | `(ram, 0xc99300, 4)` | Direct copy/assignment of a value |
| 995 | `0x7fe69e` | **COPY** | `(unique, 0x100002ce, 4)` | `(ram, 0xc9a4fc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 996 | `0x7fe6a9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc99304, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 997 | `0x7fe6b1` | **CBRANCH** | `` | `(ram, 0x7fe6cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 998 | `0x7fe6b1` | **COPY** | `(unique, 0x100002ca, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 999 | `0x7fe6b1` | **COPY** | `(unique, 0x100002d2, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1000 | `0x7fe6b8` | **COPY** | `(ram, 0xc99304, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1001 | `0x7fe6be` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0x26, 4)` | Store value to memory address |
| 1002 | `0x7fe6be` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x7fe6be` | **INDIRECT** | `(ram, 0xc9893c, 4)` | `(ram, 0xc9893c, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x7fe6be` | **INDIRECT** | `(ram, 0xc98940, 4)` | `(ram, 0xc98940, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x7fe6be` | **INDIRECT** | `(ram, 0xc99268, 4)` | `(ram, 0xc99268, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x7fe6be` | **INDIRECT** | `(ram, 0xc9926c, 4)` | `(ram, 0xc9926c, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 1007 | `0x7fe6be` | **INDIRECT** | `(ram, 0xc99270, 4)` | `(ram, 0xc99270, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 1008 | `0x7fe6be` | **INDIRECT** | `(ram, 0xc99274, 4)` | `(ram, 0xc99274, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x7fe6be` | **INDIRECT** | `(ram, 0xc99298, 4)` | `(ram, 0xc99298, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x7fe6be` | **INDIRECT** | `(ram, 0xc9929c, 4)` | `(ram, 0xc9929c, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x7fe6be` | **INDIRECT** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x7fe6be` | **INDIRECT** | `(ram, 0xc992b0, 4)` | `(ram, 0xc992b0, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x7fe6be` | **INDIRECT** | `(ram, 0xc992b4, 4)` | `(ram, 0xc992b4, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x7fe6be` | **INDIRECT** | `(ram, 0xc992e0, 4)` | `(ram, 0xc992e0, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x7fe6be` | **INDIRECT** | `(ram, 0xc992e4, 4)` | `(ram, 0xc992e4, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x7fe6be` | **INDIRECT** | `(ram, 0xc992e8, 4)` | `(ram, 0xc992e8, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x7fe6be` | **INDIRECT** | `(ram, 0xc992ec, 4)` | `(ram, 0xc992ec, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x7fe6be` | **INDIRECT** | `(ram, 0xc992f0, 4)` | `(ram, 0xc992f0, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x7fe6be` | **INDIRECT** | `(ram, 0xc992f4, 4)` | `(ram, 0xc992f4, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x7fe6be` | **INDIRECT** | `(ram, 0xc992f8, 4)` | `(ram, 0xc992f8, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x7fe6be` | **INDIRECT** | `(ram, 0xc992fc, 4)` | `(ram, 0xc992fc, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x7fe6be` | **INDIRECT** | `(ram, 0xc99300, 4)` | `(unique, 0x100002ca, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x7fe6be` | **INDIRECT** | `(ram, 0xc99304, 4)` | `(ram, 0xc99304, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x7fe6be` | **INDIRECT** | `(ram, 0xc99630, 4)` | `(ram, 0xc99630, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 1025 | `0x7fe6be` | **INDIRECT** | `(ram, 0xc99634, 4)` | `(ram, 0xc99634, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x7fe6be` | **INDIRECT** | `(ram, 0xc9a4f4, 4)` | `(ram, 0xc9a4f4, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 1027 | `0x7fe6be` | **INDIRECT** | `(ram, 0xc9a4f8, 4)` | `(ram, 0xc9a4f8, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 1028 | `0x7fe6be` | **INDIRECT** | `(ram, 0xc9a500, 4)` | `(ram, 0xc9a500, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 1029 | `0x7fe6be` | **INDIRECT** | `(ram, 0xc9a50c, 4)` | `(ram, 0xc9a50c, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 1030 | `0x7fe6be` | **INDIRECT** | `(ram, 0xc9a510, 4)` | `(ram, 0xc9a510, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 1031 | `0x7fe6be` | **INDIRECT** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x7fe6be` | **INDIRECT** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 1033 | `0x7fe6be` | **INDIRECT** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 1034 | `0x7fe6be` | **INDIRECT** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 1035 | `0x7fe6be` | **INDIRECT** | `(ram, 0xc9bcc0, 4)` | `(ram, 0xc9bcc0, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 1036 | `0x7fe6be` | **INDIRECT** | `(ram, 0xc9bf24, 4)` | `(ram, 0xc9bf24, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 1037 | `0x7fe6be` | **PTRSUB** | `(unique, 0x10000244, 4)` | `(const, 0x0, 4), (const, 0xc98b40, 4)` | Pointer subtraction or struct field offset access |
| 1038 | `0x7fe6be` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000244, 4), (ram, 0xc9a5ec, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1039 | `0x7fe6c9` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xc9a5ec, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1040 | `0x7fe6d9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1041 | `0x7fe6d9` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 1042 | `0x7fe6d9` | **MULTIEQUAL** | `(ram, 0xc9893c, 4)` | `(ram, 0xc9893c, 4), (ram, 0xc9893c, 4), (ram, 0xc9893c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1043 | `0x7fe6d9` | **MULTIEQUAL** | `(ram, 0xc98940, 4)` | `(ram, 0xc98940, 4), (ram, 0xc98940, 4), (ram, 0xc98940, 4)` | SSA phi-node: merge values from multiple contro... |
| 1044 | `0x7fe6d9` | **MULTIEQUAL** | `(ram, 0xc99268, 4)` | `(ram, 0xc99268, 4), (ram, 0xc99268, 4), (ram, 0xc99268, 4)` | SSA phi-node: merge values from multiple contro... |
| 1045 | `0x7fe6d9` | **MULTIEQUAL** | `(ram, 0xc9926c, 4)` | `(ram, 0xc9926c, 4), (ram, 0xc9926c, 4), (ram, 0xc9926c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1046 | `0x7fe6d9` | **MULTIEQUAL** | `(ram, 0xc99270, 4)` | `(ram, 0xc99270, 4), (ram, 0xc99270, 4), (ram, 0xc99270, 4)` | SSA phi-node: merge values from multiple contro... |
| 1047 | `0x7fe6d9` | **MULTIEQUAL** | `(ram, 0xc99274, 4)` | `(ram, 0xc99274, 4), (ram, 0xc99274, 4), (ram, 0xc99274, 4)` | SSA phi-node: merge values from multiple contro... |
| 1048 | `0x7fe6d9` | **MULTIEQUAL** | `(ram, 0xc99298, 4)` | `(ram, 0xc99298, 4), (ram, 0xc99298, 4), (ram, 0xc99298, 4)` | SSA phi-node: merge values from multiple contro... |
| 1049 | `0x7fe6d9` | **MULTIEQUAL** | `(ram, 0xc9929c, 4)` | `(ram, 0xc9929c, 4), (ram, 0xc9929c, 4), (ram, 0xc9929c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1050 | `0x7fe6d9` | **MULTIEQUAL** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4), (ram, 0xc992a8, 4), (ram, 0xc992a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1051 | `0x7fe6d9` | **MULTIEQUAL** | `(ram, 0xc992b0, 4)` | `(ram, 0xc992b0, 4), (ram, 0xc992b0, 4), (ram, 0xc992b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1052 | `0x7fe6d9` | **MULTIEQUAL** | `(ram, 0xc992b4, 4)` | `(ram, 0xc992b4, 4), (ram, 0xc992b4, 4), (ram, 0xc992b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1053 | `0x7fe6d9` | **MULTIEQUAL** | `(ram, 0xc992e0, 4)` | `(ram, 0xc992e0, 4), (ram, 0xc992e0, 4), (ram, 0xc992e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1054 | `0x7fe6d9` | **MULTIEQUAL** | `(ram, 0xc992e4, 4)` | `(ram, 0xc992e4, 4), (ram, 0xc992e4, 4), (ram, 0xc992e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1055 | `0x7fe6d9` | **MULTIEQUAL** | `(ram, 0xc992e8, 4)` | `(ram, 0xc992e8, 4), (ram, 0xc992e8, 4), (ram, 0xc992e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1056 | `0x7fe6d9` | **MULTIEQUAL** | `(ram, 0xc992ec, 4)` | `(ram, 0xc992ec, 4), (ram, 0xc992ec, 4), (ram, 0xc992ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 1057 | `0x7fe6d9` | **MULTIEQUAL** | `(ram, 0xc992f0, 4)` | `(ram, 0xc992f0, 4), (ram, 0xc992f0, 4), (ram, 0xc992f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1058 | `0x7fe6d9` | **MULTIEQUAL** | `(ram, 0xc992f4, 4)` | `(ram, 0xc992f4, 4), (ram, 0xc992f4, 4), (ram, 0xc992f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1059 | `0x7fe6d9` | **MULTIEQUAL** | `(ram, 0xc992f8, 4)` | `(ram, 0xc992f8, 4), (ram, 0xc992f8, 4), (ram, 0xc992f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1060 | `0x7fe6d9` | **MULTIEQUAL** | `(ram, 0xc992fc, 4)` | `(ram, 0xc992fc, 4), (ram, 0xc992fc, 4), (ram, 0xc992fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1061 | `0x7fe6d9` | **MULTIEQUAL** | `(ram, 0xc99300, 4)` | `(unique, 0x100002c6, 4), (unique, 0x100002ca, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| 1062 | `0x7fe6d9` | **MULTIEQUAL** | `(ram, 0xc99304, 4)` | `(ram, 0xc99304, 4), (ram, 0xc99304, 4), (ram, 0xc99304, 4)` | SSA phi-node: merge values from multiple contro... |
| 1063 | `0x7fe6d9` | **MULTIEQUAL** | `(ram, 0xc99630, 4)` | `(ram, 0xc99630, 4), (ram, 0xc99630, 4), (ram, 0xc99630, 4)` | SSA phi-node: merge values from multiple contro... |
| 1064 | `0x7fe6d9` | **MULTIEQUAL** | `(ram, 0xc99634, 4)` | `(ram, 0xc99634, 4), (ram, 0xc99634, 4), (ram, 0xc99634, 4)` | SSA phi-node: merge values from multiple contro... |
| 1065 | `0x7fe6d9` | **MULTIEQUAL** | `(ram, 0xc9a4f4, 4)` | `(ram, 0xc9a4f4, 4), (ram, 0xc9a4f4, 4), (ram, 0xc9a4f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1066 | `0x7fe6d9` | **MULTIEQUAL** | `(ram, 0xc9a4f8, 4)` | `(ram, 0xc9a4f8, 4), (ram, 0xc9a4f8, 4), (ram, 0xc9a4f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1067 | `0x7fe6d9` | **MULTIEQUAL** | `(ram, 0xc9a4fc, 4)` | `(unique, 0x100002ce, 4), (unique, 0x100002d2, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1068 | `0x7fe6d9` | **MULTIEQUAL** | `(ram, 0xc9a500, 4)` | `(ram, 0xc9a500, 4), (ram, 0xc9a500, 4), (ram, 0xc9a500, 4)` | SSA phi-node: merge values from multiple contro... |
| 1069 | `0x7fe6d9` | **MULTIEQUAL** | `(ram, 0xc9a50c, 4)` | `(ram, 0xc9a50c, 4), (ram, 0xc9a50c, 4), (ram, 0xc9a50c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1070 | `0x7fe6d9` | **MULTIEQUAL** | `(ram, 0xc9a510, 4)` | `(ram, 0xc9a510, 4), (ram, 0xc9a510, 4), (ram, 0xc9a510, 4)` | SSA phi-node: merge values from multiple contro... |
| 1071 | `0x7fe6d9` | **MULTIEQUAL** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4), (ram, 0xc9a5c8, 4), (ram, 0xc9a5c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1072 | `0x7fe6d9` | **MULTIEQUAL** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4), (ram, 0xc9a5cc, 4), (ram, 0xc9a5cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1073 | `0x7fe6d9` | **MULTIEQUAL** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4), (ram, 0xc9a5d0, 4), (ram, 0xc9a5d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1074 | `0x7fe6d9` | **MULTIEQUAL** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4), (ram, 0xc9a5d4, 4), (ram, 0xc9a5d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1075 | `0x7fe6d9` | **MULTIEQUAL** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (ram, 0xc9a5ec, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1076 | `0x7fe6d9` | **MULTIEQUAL** | `(ram, 0xc9bcc0, 4)` | `(ram, 0xc9bcc0, 4), (ram, 0xc9bcc0, 4), (ram, 0xc9bcc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1077 | `0x7fe6d9` | **MULTIEQUAL** | `(ram, 0xc9bf24, 4)` | `(ram, 0xc9bf24, 4), (ram, 0xc9bf24, 4), (ram, 0xc9bf24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1078 | `0x7fe6dd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1079 | `0x7fe6dd` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 1080 | `0x7fe6dd` | **COPY** | `(ram, 0xc9893c, 4)` | `(ram, 0xc9893c, 4)` | Direct copy/assignment of a value |
| 1081 | `0x7fe6dd` | **COPY** | `(ram, 0xc98940, 4)` | `(ram, 0xc98940, 4)` | Direct copy/assignment of a value |
| 1082 | `0x7fe6dd` | **COPY** | `(ram, 0xc99268, 4)` | `(ram, 0xc99268, 4)` | Direct copy/assignment of a value |
| 1083 | `0x7fe6dd` | **COPY** | `(ram, 0xc9926c, 4)` | `(ram, 0xc9926c, 4)` | Direct copy/assignment of a value |
| 1084 | `0x7fe6dd` | **COPY** | `(ram, 0xc99270, 4)` | `(ram, 0xc99270, 4)` | Direct copy/assignment of a value |
| 1085 | `0x7fe6dd` | **COPY** | `(ram, 0xc99274, 4)` | `(ram, 0xc99274, 4)` | Direct copy/assignment of a value |
| 1086 | `0x7fe6dd` | **COPY** | `(ram, 0xc99298, 4)` | `(ram, 0xc99298, 4)` | Direct copy/assignment of a value |
| 1087 | `0x7fe6dd` | **COPY** | `(ram, 0xc9929c, 4)` | `(ram, 0xc9929c, 4)` | Direct copy/assignment of a value |
| 1088 | `0x7fe6dd` | **COPY** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4)` | Direct copy/assignment of a value |
| 1089 | `0x7fe6dd` | **COPY** | `(ram, 0xc992b0, 4)` | `(ram, 0xc992b0, 4)` | Direct copy/assignment of a value |
| 1090 | `0x7fe6dd` | **COPY** | `(ram, 0xc992b4, 4)` | `(ram, 0xc992b4, 4)` | Direct copy/assignment of a value |
| 1091 | `0x7fe6dd` | **COPY** | `(ram, 0xc992e0, 4)` | `(ram, 0xc992e0, 4)` | Direct copy/assignment of a value |
| 1092 | `0x7fe6dd` | **COPY** | `(ram, 0xc992e4, 4)` | `(ram, 0xc992e4, 4)` | Direct copy/assignment of a value |
| 1093 | `0x7fe6dd` | **COPY** | `(ram, 0xc992e8, 4)` | `(ram, 0xc992e8, 4)` | Direct copy/assignment of a value |
| 1094 | `0x7fe6dd` | **COPY** | `(ram, 0xc992ec, 4)` | `(ram, 0xc992ec, 4)` | Direct copy/assignment of a value |
| 1095 | `0x7fe6dd` | **COPY** | `(ram, 0xc992f0, 4)` | `(ram, 0xc992f0, 4)` | Direct copy/assignment of a value |
| 1096 | `0x7fe6dd` | **COPY** | `(ram, 0xc992f4, 4)` | `(ram, 0xc992f4, 4)` | Direct copy/assignment of a value |
| 1097 | `0x7fe6dd` | **COPY** | `(ram, 0xc992f8, 4)` | `(ram, 0xc992f8, 4)` | Direct copy/assignment of a value |
| 1098 | `0x7fe6dd` | **COPY** | `(ram, 0xc992fc, 4)` | `(ram, 0xc992fc, 4)` | Direct copy/assignment of a value |
| 1099 | `0x7fe6dd` | **COPY** | `(ram, 0xc99300, 4)` | `(ram, 0xc99300, 4)` | Direct copy/assignment of a value |
| 1100 | `0x7fe6dd` | **COPY** | `(ram, 0xc99304, 4)` | `(ram, 0xc99304, 4)` | Direct copy/assignment of a value |
| 1101 | `0x7fe6dd` | **COPY** | `(ram, 0xc99630, 4)` | `(ram, 0xc99630, 4)` | Direct copy/assignment of a value |
| 1102 | `0x7fe6dd` | **COPY** | `(ram, 0xc99634, 4)` | `(ram, 0xc99634, 4)` | Direct copy/assignment of a value |
| 1103 | `0x7fe6dd` | **COPY** | `(ram, 0xc9a4f4, 4)` | `(ram, 0xc9a4f4, 4)` | Direct copy/assignment of a value |
| 1104 | `0x7fe6dd` | **COPY** | `(ram, 0xc9a4f8, 4)` | `(ram, 0xc9a4f8, 4)` | Direct copy/assignment of a value |
| 1105 | `0x7fe6dd` | **COPY** | `(ram, 0xc9a4fc, 4)` | `(ram, 0xc9a4fc, 4)` | Direct copy/assignment of a value |
| 1106 | `0x7fe6dd` | **COPY** | `(ram, 0xc9a500, 4)` | `(ram, 0xc9a500, 4)` | Direct copy/assignment of a value |
| 1107 | `0x7fe6dd` | **COPY** | `(ram, 0xc9a50c, 4)` | `(ram, 0xc9a50c, 4)` | Direct copy/assignment of a value |
| 1108 | `0x7fe6dd` | **COPY** | `(ram, 0xc9a510, 4)` | `(ram, 0xc9a510, 4)` | Direct copy/assignment of a value |
| 1109 | `0x7fe6dd` | **COPY** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4)` | Direct copy/assignment of a value |
| 1110 | `0x7fe6dd` | **COPY** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4)` | Direct copy/assignment of a value |
| 1111 | `0x7fe6dd` | **COPY** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4)` | Direct copy/assignment of a value |
| 1112 | `0x7fe6dd` | **COPY** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4)` | Direct copy/assignment of a value |
| 1113 | `0x7fe6dd` | **COPY** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4)` | Direct copy/assignment of a value |
| 1114 | `0x7fe6dd` | **COPY** | `(ram, 0xc9bcc0, 4)` | `(ram, 0xc9bcc0, 4)` | Direct copy/assignment of a value |
| 1115 | `0x7fe6dd` | **COPY** | `(ram, 0xc9bf24, 4)` | `(ram, 0xc9bf24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1116 | `0x7fe6ed` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (ram, 0xc9a50c, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1117 | `0x7fe6ef` | **CBRANCH** | `` | `(ram, 0x7fe715, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1118 | `0x7fe6f1` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x10000326, 4), (const, 0x4, 4)` | Integer multiplication |
| 1119 | `0x7fe6f1` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000234, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1120 | `0x7fe6f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000032a, 4)` | Load value from memory address |
| 1121 | `0x7fe6f1` | **PTRSUB** | `(unique, 0x10000234, 4)` | `(const, 0x0, 4), (const, 0x88493c, 4)` | Pointer subtraction or struct field offset access |
| 1122 | `0x7fe6f1` | **CAST** | `(unique, 0x10000326, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 1123 | `0x7fe6f1` | **CAST** | `(unique, 0x1000032a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1124 | `0x7fe6ff` | **COPY** | `(ram, 0xc9a50c, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1125 | `0x7fe70a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 1126 | `0x7fe70f` | **INT_ADD** | `(unique, 0x1000032e, 4)` | `(unique, 0x17200, 4), (const, 0x114, 4)` | Integer addition |
| 1127 | `0x7fe70f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1128 | `0x7fe70f` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (const, 0x0, 4)...` | Indirect (virtual/computed) function call |
| 1129 | `0x7fe70f` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1130 | `0x7fe70f` | **INDIRECT** | `(ram, 0xc9893c, 4)` | `(unique, 0x17200, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x7fe70f` | **INDIRECT** | `(ram, 0xc98940, 4)` | `(ram, 0xc98940, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1132 | `0x7fe70f` | **INDIRECT** | `(ram, 0xc99268, 4)` | `(ram, 0xc99268, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1133 | `0x7fe70f` | **INDIRECT** | `(ram, 0xc9926c, 4)` | `(ram, 0xc9926c, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1134 | `0x7fe70f` | **INDIRECT** | `(ram, 0xc99270, 4)` | `(ram, 0xc99270, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1135 | `0x7fe70f` | **INDIRECT** | `(ram, 0xc99274, 4)` | `(ram, 0xc99274, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1136 | `0x7fe70f` | **INDIRECT** | `(ram, 0xc99298, 4)` | `(ram, 0xc99298, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1137 | `0x7fe70f` | **INDIRECT** | `(ram, 0xc9929c, 4)` | `(ram, 0xc9929c, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1138 | `0x7fe70f` | **INDIRECT** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1139 | `0x7fe70f` | **INDIRECT** | `(ram, 0xc992b0, 4)` | `(ram, 0xc992b0, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1140 | `0x7fe70f` | **INDIRECT** | `(ram, 0xc992b4, 4)` | `(ram, 0xc992b4, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1141 | `0x7fe70f` | **INDIRECT** | `(ram, 0xc992e0, 4)` | `(ram, 0xc992e0, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1142 | `0x7fe70f` | **INDIRECT** | `(ram, 0xc992e4, 4)` | `(ram, 0xc992e4, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1143 | `0x7fe70f` | **INDIRECT** | `(ram, 0xc992e8, 4)` | `(ram, 0xc992e8, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1144 | `0x7fe70f` | **INDIRECT** | `(ram, 0xc992ec, 4)` | `(ram, 0xc992ec, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1145 | `0x7fe70f` | **INDIRECT** | `(ram, 0xc992f0, 4)` | `(ram, 0xc992f0, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1146 | `0x7fe70f` | **INDIRECT** | `(ram, 0xc992f4, 4)` | `(ram, 0xc992f4, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1147 | `0x7fe70f` | **INDIRECT** | `(ram, 0xc992f8, 4)` | `(ram, 0xc992f8, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1148 | `0x7fe70f` | **INDIRECT** | `(ram, 0xc992fc, 4)` | `(ram, 0xc992fc, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1149 | `0x7fe70f` | **INDIRECT** | `(ram, 0xc99300, 4)` | `(ram, 0xc99300, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1150 | `0x7fe70f` | **INDIRECT** | `(ram, 0xc99304, 4)` | `(ram, 0xc99304, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1151 | `0x7fe70f` | **INDIRECT** | `(ram, 0xc99630, 4)` | `(ram, 0xc99630, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1152 | `0x7fe70f` | **INDIRECT** | `(ram, 0xc99634, 4)` | `(ram, 0xc99634, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1153 | `0x7fe70f` | **INDIRECT** | `(ram, 0xc9a4f4, 4)` | `(ram, 0xc9a4f4, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1154 | `0x7fe70f` | **INDIRECT** | `(ram, 0xc9a4f8, 4)` | `(ram, 0xc9a4f8, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1155 | `0x7fe70f` | **INDIRECT** | `(ram, 0xc9a4fc, 4)` | `(ram, 0xc9a4fc, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1156 | `0x7fe70f` | **INDIRECT** | `(ram, 0xc9a500, 4)` | `(ram, 0xc9a500, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1157 | `0x7fe70f` | **INDIRECT** | `(ram, 0xc9a50c, 4)` | `(ram, 0xc9a50c, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1158 | `0x7fe70f` | **INDIRECT** | `(ram, 0xc9a510, 4)` | `(ram, 0xc9a510, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1159 | `0x7fe70f` | **INDIRECT** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1160 | `0x7fe70f` | **INDIRECT** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1161 | `0x7fe70f` | **INDIRECT** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1162 | `0x7fe70f` | **INDIRECT** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1163 | `0x7fe70f` | **INDIRECT** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1164 | `0x7fe70f` | **INDIRECT** | `(ram, 0xc9bcc0, 4)` | `(ram, 0xc9bcc0, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1165 | `0x7fe70f` | **INDIRECT** | `(ram, 0xc9bf24, 4)` | `(ram, 0xc9bf24, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1166 | `0x7fe70f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000032e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1167 | `0x7fe715` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (ram, 0xc9a510, 4)` | Integer inequality comparison (!=) |
| 1168 | `0x7fe715` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 1169 | `0x7fe715` | **MULTIEQUAL** | `(ram, 0xc9893c, 4)` | `(ram, 0xc9893c, 4), (ram, 0xc9893c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1170 | `0x7fe715` | **MULTIEQUAL** | `(ram, 0xc98940, 4)` | `(ram, 0xc98940, 4), (ram, 0xc98940, 4)` | SSA phi-node: merge values from multiple contro... |
| 1171 | `0x7fe715` | **MULTIEQUAL** | `(ram, 0xc99268, 4)` | `(ram, 0xc99268, 4), (ram, 0xc99268, 4)` | SSA phi-node: merge values from multiple contro... |
| 1172 | `0x7fe715` | **MULTIEQUAL** | `(ram, 0xc9926c, 4)` | `(ram, 0xc9926c, 4), (ram, 0xc9926c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1173 | `0x7fe715` | **MULTIEQUAL** | `(ram, 0xc99270, 4)` | `(ram, 0xc99270, 4), (ram, 0xc99270, 4)` | SSA phi-node: merge values from multiple contro... |
| 1174 | `0x7fe715` | **MULTIEQUAL** | `(ram, 0xc99274, 4)` | `(ram, 0xc99274, 4), (ram, 0xc99274, 4)` | SSA phi-node: merge values from multiple contro... |
| 1175 | `0x7fe715` | **MULTIEQUAL** | `(ram, 0xc99298, 4)` | `(ram, 0xc99298, 4), (ram, 0xc99298, 4)` | SSA phi-node: merge values from multiple contro... |
| 1176 | `0x7fe715` | **MULTIEQUAL** | `(ram, 0xc9929c, 4)` | `(ram, 0xc9929c, 4), (ram, 0xc9929c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1177 | `0x7fe715` | **MULTIEQUAL** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4), (ram, 0xc992a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1178 | `0x7fe715` | **MULTIEQUAL** | `(ram, 0xc992b0, 4)` | `(ram, 0xc992b0, 4), (ram, 0xc992b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1179 | `0x7fe715` | **MULTIEQUAL** | `(ram, 0xc992b4, 4)` | `(ram, 0xc992b4, 4), (ram, 0xc992b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1180 | `0x7fe715` | **MULTIEQUAL** | `(ram, 0xc992e0, 4)` | `(ram, 0xc992e0, 4), (ram, 0xc992e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1181 | `0x7fe715` | **MULTIEQUAL** | `(ram, 0xc992e4, 4)` | `(ram, 0xc992e4, 4), (ram, 0xc992e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1182 | `0x7fe715` | **MULTIEQUAL** | `(ram, 0xc992e8, 4)` | `(ram, 0xc992e8, 4), (ram, 0xc992e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1183 | `0x7fe715` | **MULTIEQUAL** | `(ram, 0xc992ec, 4)` | `(ram, 0xc992ec, 4), (ram, 0xc992ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 1184 | `0x7fe715` | **MULTIEQUAL** | `(ram, 0xc992f0, 4)` | `(ram, 0xc992f0, 4), (ram, 0xc992f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1185 | `0x7fe715` | **MULTIEQUAL** | `(ram, 0xc992f4, 4)` | `(ram, 0xc992f4, 4), (ram, 0xc992f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1186 | `0x7fe715` | **MULTIEQUAL** | `(ram, 0xc992f8, 4)` | `(ram, 0xc992f8, 4), (ram, 0xc992f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1187 | `0x7fe715` | **MULTIEQUAL** | `(ram, 0xc992fc, 4)` | `(ram, 0xc992fc, 4), (ram, 0xc992fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1188 | `0x7fe715` | **MULTIEQUAL** | `(ram, 0xc99300, 4)` | `(ram, 0xc99300, 4), (ram, 0xc99300, 4)` | SSA phi-node: merge values from multiple contro... |
| 1189 | `0x7fe715` | **MULTIEQUAL** | `(ram, 0xc99304, 4)` | `(ram, 0xc99304, 4), (ram, 0xc99304, 4)` | SSA phi-node: merge values from multiple contro... |
| 1190 | `0x7fe715` | **MULTIEQUAL** | `(ram, 0xc99630, 4)` | `(ram, 0xc99630, 4), (ram, 0xc99630, 4)` | SSA phi-node: merge values from multiple contro... |
| 1191 | `0x7fe715` | **MULTIEQUAL** | `(ram, 0xc99634, 4)` | `(ram, 0xc99634, 4), (ram, 0xc99634, 4)` | SSA phi-node: merge values from multiple contro... |
| 1192 | `0x7fe715` | **MULTIEQUAL** | `(ram, 0xc9a4f4, 4)` | `(ram, 0xc9a4f4, 4), (ram, 0xc9a4f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1193 | `0x7fe715` | **MULTIEQUAL** | `(ram, 0xc9a4f8, 4)` | `(ram, 0xc9a4f8, 4), (ram, 0xc9a4f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1194 | `0x7fe715` | **MULTIEQUAL** | `(ram, 0xc9a4fc, 4)` | `(ram, 0xc9a4fc, 4), (ram, 0xc9a4fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1195 | `0x7fe715` | **MULTIEQUAL** | `(ram, 0xc9a500, 4)` | `(ram, 0xc9a500, 4), (ram, 0xc9a500, 4)` | SSA phi-node: merge values from multiple contro... |
| 1196 | `0x7fe715` | **MULTIEQUAL** | `(ram, 0xc9a50c, 4)` | `(ram, 0xc9a50c, 4), (ram, 0xc9a50c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1197 | `0x7fe715` | **MULTIEQUAL** | `(ram, 0xc9a510, 4)` | `(ram, 0xc9a510, 4), (ram, 0xc9a510, 4)` | SSA phi-node: merge values from multiple contro... |
| 1198 | `0x7fe715` | **MULTIEQUAL** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4), (ram, 0xc9a5c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1199 | `0x7fe715` | **MULTIEQUAL** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4), (ram, 0xc9a5cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1200 | `0x7fe715` | **MULTIEQUAL** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4), (ram, 0xc9a5d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1201 | `0x7fe715` | **MULTIEQUAL** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4), (ram, 0xc9a5d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1202 | `0x7fe715` | **MULTIEQUAL** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (ram, 0xc9a5ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 1203 | `0x7fe715` | **MULTIEQUAL** | `(ram, 0xc9bcc0, 4)` | `(ram, 0xc9bcc0, 4), (ram, 0xc9bcc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1204 | `0x7fe715` | **MULTIEQUAL** | `(ram, 0xc9bf24, 4)` | `(ram, 0xc9bf24, 4), (ram, 0xc9bf24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1205 | `0x7fe71b` | **CBRANCH** | `` | `(ram, 0x7fe742, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1206 | `0x7fe722` | **COPY** | `(ram, 0xc9a510, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1207 | `0x7fe728` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x10000332, 4), (const, 0x4, 4)` | Integer multiplication |
| 1208 | `0x7fe728` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000238, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1209 | `0x7fe728` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000336, 4)` | Load value from memory address |
| 1210 | `0x7fe728` | **PTRSUB** | `(unique, 0x10000238, 4)` | `(const, 0x0, 4), (const, 0x88493c, 4)` | Pointer subtraction or struct field offset access |
| 1211 | `0x7fe728` | **CAST** | `(unique, 0x10000332, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 1212 | `0x7fe728` | **CAST** | `(unique, 0x10000336, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1213 | `0x7fe736` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 1214 | `0x7fe73c` | **INT_ADD** | `(unique, 0x1000033a, 4)` | `(unique, 0x17200, 4), (const, 0x114, 4)` | Integer addition |
| 1215 | `0x7fe73c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1216 | `0x7fe73c` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (const, 0x0, 4)...` | Indirect (virtual/computed) function call |
| 1217 | `0x7fe73c` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 1218 | `0x7fe73c` | **INDIRECT** | `(ram, 0xc9893c, 4)` | `(ram, 0xc9893c, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 1219 | `0x7fe73c` | **INDIRECT** | `(ram, 0xc98940, 4)` | `(unique, 0x17200, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 1220 | `0x7fe73c` | **INDIRECT** | `(ram, 0xc99268, 4)` | `(ram, 0xc99268, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 1221 | `0x7fe73c` | **INDIRECT** | `(ram, 0xc9926c, 4)` | `(ram, 0xc9926c, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 1222 | `0x7fe73c` | **INDIRECT** | `(ram, 0xc99270, 4)` | `(ram, 0xc99270, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 1223 | `0x7fe73c` | **INDIRECT** | `(ram, 0xc99274, 4)` | `(ram, 0xc99274, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 1224 | `0x7fe73c` | **INDIRECT** | `(ram, 0xc99298, 4)` | `(ram, 0xc99298, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 1225 | `0x7fe73c` | **INDIRECT** | `(ram, 0xc9929c, 4)` | `(ram, 0xc9929c, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 1226 | `0x7fe73c` | **INDIRECT** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 1227 | `0x7fe73c` | **INDIRECT** | `(ram, 0xc992b0, 4)` | `(ram, 0xc992b0, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 1228 | `0x7fe73c` | **INDIRECT** | `(ram, 0xc992b4, 4)` | `(ram, 0xc992b4, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 1229 | `0x7fe73c` | **INDIRECT** | `(ram, 0xc992e0, 4)` | `(ram, 0xc992e0, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 1230 | `0x7fe73c` | **INDIRECT** | `(ram, 0xc992e4, 4)` | `(ram, 0xc992e4, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 1231 | `0x7fe73c` | **INDIRECT** | `(ram, 0xc992e8, 4)` | `(ram, 0xc992e8, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 1232 | `0x7fe73c` | **INDIRECT** | `(ram, 0xc992ec, 4)` | `(ram, 0xc992ec, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 1233 | `0x7fe73c` | **INDIRECT** | `(ram, 0xc992f0, 4)` | `(ram, 0xc992f0, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 1234 | `0x7fe73c` | **INDIRECT** | `(ram, 0xc992f4, 4)` | `(ram, 0xc992f4, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 1235 | `0x7fe73c` | **INDIRECT** | `(ram, 0xc992f8, 4)` | `(ram, 0xc992f8, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 1236 | `0x7fe73c` | **INDIRECT** | `(ram, 0xc992fc, 4)` | `(ram, 0xc992fc, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 1237 | `0x7fe73c` | **INDIRECT** | `(ram, 0xc99300, 4)` | `(ram, 0xc99300, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 1238 | `0x7fe73c` | **INDIRECT** | `(ram, 0xc99304, 4)` | `(ram, 0xc99304, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 1239 | `0x7fe73c` | **INDIRECT** | `(ram, 0xc99630, 4)` | `(ram, 0xc99630, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 1240 | `0x7fe73c` | **INDIRECT** | `(ram, 0xc99634, 4)` | `(ram, 0xc99634, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 1241 | `0x7fe73c` | **INDIRECT** | `(ram, 0xc9a4f4, 4)` | `(ram, 0xc9a4f4, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 1242 | `0x7fe73c` | **INDIRECT** | `(ram, 0xc9a4f8, 4)` | `(ram, 0xc9a4f8, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 1243 | `0x7fe73c` | **INDIRECT** | `(ram, 0xc9a4fc, 4)` | `(ram, 0xc9a4fc, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 1244 | `0x7fe73c` | **INDIRECT** | `(ram, 0xc9a500, 4)` | `(ram, 0xc9a500, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 1245 | `0x7fe73c` | **INDIRECT** | `(ram, 0xc9a50c, 4)` | `(ram, 0xc9a50c, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 1246 | `0x7fe73c` | **INDIRECT** | `(ram, 0xc9a510, 4)` | `(ram, 0xc9a510, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 1247 | `0x7fe73c` | **INDIRECT** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 1248 | `0x7fe73c` | **INDIRECT** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 1249 | `0x7fe73c` | **INDIRECT** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 1250 | `0x7fe73c` | **INDIRECT** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 1251 | `0x7fe73c` | **INDIRECT** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 1252 | `0x7fe73c` | **INDIRECT** | `(ram, 0xc9bcc0, 4)` | `(ram, 0xc9bcc0, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 1253 | `0x7fe73c` | **INDIRECT** | `(ram, 0xc9bf24, 4)` | `(ram, 0xc9bf24, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 1254 | `0x7fe73c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000033a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1255 | `0x7fe742` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1256 | `0x7fe742` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 1257 | `0x7fe742` | **MULTIEQUAL** | `(ram, 0xc9893c, 4)` | `(ram, 0xc9893c, 4), (ram, 0xc9893c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1258 | `0x7fe742` | **MULTIEQUAL** | `(ram, 0xc98940, 4)` | `(ram, 0xc98940, 4), (ram, 0xc98940, 4)` | SSA phi-node: merge values from multiple contro... |
| 1259 | `0x7fe742` | **MULTIEQUAL** | `(ram, 0xc99268, 4)` | `(ram, 0xc99268, 4), (ram, 0xc99268, 4)` | SSA phi-node: merge values from multiple contro... |
| 1260 | `0x7fe742` | **MULTIEQUAL** | `(ram, 0xc9926c, 4)` | `(ram, 0xc9926c, 4), (ram, 0xc9926c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1261 | `0x7fe742` | **MULTIEQUAL** | `(ram, 0xc99270, 4)` | `(ram, 0xc99270, 4), (ram, 0xc99270, 4)` | SSA phi-node: merge values from multiple contro... |
| 1262 | `0x7fe742` | **MULTIEQUAL** | `(ram, 0xc99274, 4)` | `(ram, 0xc99274, 4), (ram, 0xc99274, 4)` | SSA phi-node: merge values from multiple contro... |
| 1263 | `0x7fe742` | **MULTIEQUAL** | `(ram, 0xc99298, 4)` | `(ram, 0xc99298, 4), (ram, 0xc99298, 4)` | SSA phi-node: merge values from multiple contro... |
| 1264 | `0x7fe742` | **MULTIEQUAL** | `(ram, 0xc9929c, 4)` | `(ram, 0xc9929c, 4), (ram, 0xc9929c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1265 | `0x7fe742` | **MULTIEQUAL** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4), (ram, 0xc992a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1266 | `0x7fe742` | **MULTIEQUAL** | `(ram, 0xc992b0, 4)` | `(ram, 0xc992b0, 4), (ram, 0xc992b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1267 | `0x7fe742` | **MULTIEQUAL** | `(ram, 0xc992b4, 4)` | `(ram, 0xc992b4, 4), (ram, 0xc992b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1268 | `0x7fe742` | **MULTIEQUAL** | `(ram, 0xc992e0, 4)` | `(ram, 0xc992e0, 4), (ram, 0xc992e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1269 | `0x7fe742` | **MULTIEQUAL** | `(ram, 0xc992e4, 4)` | `(ram, 0xc992e4, 4), (ram, 0xc992e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1270 | `0x7fe742` | **MULTIEQUAL** | `(ram, 0xc992e8, 4)` | `(ram, 0xc992e8, 4), (ram, 0xc992e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1271 | `0x7fe742` | **MULTIEQUAL** | `(ram, 0xc992ec, 4)` | `(ram, 0xc992ec, 4), (ram, 0xc992ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 1272 | `0x7fe742` | **MULTIEQUAL** | `(ram, 0xc992f0, 4)` | `(ram, 0xc992f0, 4), (ram, 0xc992f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1273 | `0x7fe742` | **MULTIEQUAL** | `(ram, 0xc992f4, 4)` | `(ram, 0xc992f4, 4), (ram, 0xc992f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1274 | `0x7fe742` | **MULTIEQUAL** | `(ram, 0xc992f8, 4)` | `(ram, 0xc992f8, 4), (ram, 0xc992f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1275 | `0x7fe742` | **MULTIEQUAL** | `(ram, 0xc992fc, 4)` | `(ram, 0xc992fc, 4), (ram, 0xc992fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1276 | `0x7fe742` | **MULTIEQUAL** | `(ram, 0xc99300, 4)` | `(ram, 0xc99300, 4), (ram, 0xc99300, 4)` | SSA phi-node: merge values from multiple contro... |
| 1277 | `0x7fe742` | **MULTIEQUAL** | `(ram, 0xc99304, 4)` | `(ram, 0xc99304, 4), (ram, 0xc99304, 4)` | SSA phi-node: merge values from multiple contro... |
| 1278 | `0x7fe742` | **MULTIEQUAL** | `(ram, 0xc99630, 4)` | `(ram, 0xc99630, 4), (ram, 0xc99630, 4)` | SSA phi-node: merge values from multiple contro... |
| 1279 | `0x7fe742` | **MULTIEQUAL** | `(ram, 0xc99634, 4)` | `(ram, 0xc99634, 4), (ram, 0xc99634, 4)` | SSA phi-node: merge values from multiple contro... |
| 1280 | `0x7fe742` | **MULTIEQUAL** | `(ram, 0xc9a4f4, 4)` | `(ram, 0xc9a4f4, 4), (ram, 0xc9a4f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1281 | `0x7fe742` | **MULTIEQUAL** | `(ram, 0xc9a4f8, 4)` | `(ram, 0xc9a4f8, 4), (ram, 0xc9a4f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1282 | `0x7fe742` | **MULTIEQUAL** | `(ram, 0xc9a4fc, 4)` | `(ram, 0xc9a4fc, 4), (ram, 0xc9a4fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1283 | `0x7fe742` | **MULTIEQUAL** | `(ram, 0xc9a500, 4)` | `(ram, 0xc9a500, 4), (ram, 0xc9a500, 4)` | SSA phi-node: merge values from multiple contro... |
| 1284 | `0x7fe742` | **MULTIEQUAL** | `(ram, 0xc9a50c, 4)` | `(ram, 0xc9a50c, 4), (ram, 0xc9a50c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1285 | `0x7fe742` | **MULTIEQUAL** | `(ram, 0xc9a510, 4)` | `(ram, 0xc9a510, 4), (ram, 0xc9a510, 4)` | SSA phi-node: merge values from multiple contro... |
| 1286 | `0x7fe742` | **MULTIEQUAL** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4), (ram, 0xc9a5c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1287 | `0x7fe742` | **MULTIEQUAL** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4), (ram, 0xc9a5cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1288 | `0x7fe742` | **MULTIEQUAL** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4), (ram, 0xc9a5d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1289 | `0x7fe742` | **MULTIEQUAL** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4), (ram, 0xc9a5d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1290 | `0x7fe742` | **MULTIEQUAL** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (ram, 0xc9a5ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 1291 | `0x7fe742` | **MULTIEQUAL** | `(ram, 0xc9bcc0, 4)` | `(ram, 0xc9bcc0, 4), (ram, 0xc9bcc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1292 | `0x7fe742` | **MULTIEQUAL** | `(ram, 0xc9bf24, 4)` | `(ram, 0xc9bf24, 4), (ram, 0xc9bf24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1293 | `0x7fe747` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1294 | `0x7fe747` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 1295 | `0x7fe747` | **COPY** | `(ram, 0xc9893c, 4)` | `(ram, 0xc9893c, 4)` | Direct copy/assignment of a value |
| 1296 | `0x7fe747` | **COPY** | `(ram, 0xc98940, 4)` | `(ram, 0xc98940, 4)` | Direct copy/assignment of a value |
| 1297 | `0x7fe747` | **COPY** | `(ram, 0xc99268, 4)` | `(ram, 0xc99268, 4)` | Direct copy/assignment of a value |
| 1298 | `0x7fe747` | **COPY** | `(ram, 0xc9926c, 4)` | `(ram, 0xc9926c, 4)` | Direct copy/assignment of a value |
| 1299 | `0x7fe747` | **COPY** | `(ram, 0xc99270, 4)` | `(ram, 0xc99270, 4)` | Direct copy/assignment of a value |
| 1300 | `0x7fe747` | **COPY** | `(ram, 0xc99274, 4)` | `(ram, 0xc99274, 4)` | Direct copy/assignment of a value |
| 1301 | `0x7fe747` | **COPY** | `(ram, 0xc99298, 4)` | `(ram, 0xc99298, 4)` | Direct copy/assignment of a value |
| 1302 | `0x7fe747` | **COPY** | `(ram, 0xc9929c, 4)` | `(ram, 0xc9929c, 4)` | Direct copy/assignment of a value |
| 1303 | `0x7fe747` | **COPY** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4)` | Direct copy/assignment of a value |
| 1304 | `0x7fe747` | **COPY** | `(ram, 0xc992b0, 4)` | `(ram, 0xc992b0, 4)` | Direct copy/assignment of a value |
| 1305 | `0x7fe747` | **COPY** | `(ram, 0xc992b4, 4)` | `(ram, 0xc992b4, 4)` | Direct copy/assignment of a value |
| 1306 | `0x7fe747` | **COPY** | `(ram, 0xc992e0, 4)` | `(ram, 0xc992e0, 4)` | Direct copy/assignment of a value |
| 1307 | `0x7fe747` | **COPY** | `(ram, 0xc992e4, 4)` | `(ram, 0xc992e4, 4)` | Direct copy/assignment of a value |
| 1308 | `0x7fe747` | **COPY** | `(ram, 0xc992e8, 4)` | `(ram, 0xc992e8, 4)` | Direct copy/assignment of a value |
| 1309 | `0x7fe747` | **COPY** | `(ram, 0xc992ec, 4)` | `(ram, 0xc992ec, 4)` | Direct copy/assignment of a value |
| 1310 | `0x7fe747` | **COPY** | `(ram, 0xc992f0, 4)` | `(ram, 0xc992f0, 4)` | Direct copy/assignment of a value |
| 1311 | `0x7fe747` | **COPY** | `(ram, 0xc992f4, 4)` | `(ram, 0xc992f4, 4)` | Direct copy/assignment of a value |
| 1312 | `0x7fe747` | **COPY** | `(ram, 0xc992f8, 4)` | `(ram, 0xc992f8, 4)` | Direct copy/assignment of a value |
| 1313 | `0x7fe747` | **COPY** | `(ram, 0xc992fc, 4)` | `(ram, 0xc992fc, 4)` | Direct copy/assignment of a value |
| 1314 | `0x7fe747` | **COPY** | `(ram, 0xc99300, 4)` | `(ram, 0xc99300, 4)` | Direct copy/assignment of a value |
| 1315 | `0x7fe747` | **COPY** | `(ram, 0xc99304, 4)` | `(ram, 0xc99304, 4)` | Direct copy/assignment of a value |
| 1316 | `0x7fe747` | **COPY** | `(ram, 0xc99630, 4)` | `(ram, 0xc99630, 4)` | Direct copy/assignment of a value |
| 1317 | `0x7fe747` | **COPY** | `(ram, 0xc99634, 4)` | `(ram, 0xc99634, 4)` | Direct copy/assignment of a value |
| 1318 | `0x7fe747` | **COPY** | `(ram, 0xc9a4f4, 4)` | `(ram, 0xc9a4f4, 4)` | Direct copy/assignment of a value |
| 1319 | `0x7fe747` | **COPY** | `(ram, 0xc9a4f8, 4)` | `(ram, 0xc9a4f8, 4)` | Direct copy/assignment of a value |
| 1320 | `0x7fe747` | **COPY** | `(ram, 0xc9a4fc, 4)` | `(ram, 0xc9a4fc, 4)` | Direct copy/assignment of a value |
| 1321 | `0x7fe747` | **COPY** | `(ram, 0xc9a500, 4)` | `(ram, 0xc9a500, 4)` | Direct copy/assignment of a value |
| 1322 | `0x7fe747` | **COPY** | `(ram, 0xc9a50c, 4)` | `(ram, 0xc9a50c, 4)` | Direct copy/assignment of a value |
| 1323 | `0x7fe747` | **COPY** | `(ram, 0xc9a510, 4)` | `(ram, 0xc9a510, 4)` | Direct copy/assignment of a value |
| 1324 | `0x7fe747` | **COPY** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4)` | Direct copy/assignment of a value |
| 1325 | `0x7fe747` | **COPY** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4)` | Direct copy/assignment of a value |
| 1326 | `0x7fe747` | **COPY** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4)` | Direct copy/assignment of a value |
| 1327 | `0x7fe747` | **COPY** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4)` | Direct copy/assignment of a value |
| 1328 | `0x7fe747` | **COPY** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4)` | Direct copy/assignment of a value |
| 1329 | `0x7fe747` | **COPY** | `(ram, 0xc9bcc0, 4)` | `(ram, 0xc9bcc0, 4)` | Direct copy/assignment of a value |
| 1330 | `0x7fe747` | **COPY** | `(ram, 0xc9bf24, 4)` | `(ram, 0xc9bf24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1331 | `0x7fe752` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (ram, 0xc9a50c, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1332 | `0x7fe759` | **CBRANCH** | `` | `(ram, 0x7fe77e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1333 | `0x7fe761` | **COPY** | `(ram, 0xc9a50c, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1334 | `0x7fe766` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x1000031a, 4), (const, 0x4, 4)` | Integer multiplication |
| 1335 | `0x7fe766` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000230, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1336 | `0x7fe766` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000031e, 4)` | Load value from memory address |
| 1337 | `0x7fe766` | **PTRSUB** | `(unique, 0x10000230, 4)` | `(const, 0x0, 4), (const, 0x88493c, 4)` | Pointer subtraction or struct field offset access |
| 1338 | `0x7fe766` | **CAST** | `(unique, 0x1000031a, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 1339 | `0x7fe766` | **CAST** | `(unique, 0x1000031e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1340 | `0x7fe773` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 1341 | `0x7fe778` | **INT_ADD** | `(unique, 0x10000322, 4)` | `(unique, 0x17200, 4), (const, 0x114, 4)` | Integer addition |
| 1342 | `0x7fe778` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1343 | `0x7fe778` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (const, 0x0, 4)...` | Indirect (virtual/computed) function call |
| 1344 | `0x7fe778` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified thro... |
| 1345 | `0x7fe778` | **INDIRECT** | `(ram, 0xc9893c, 4)` | `(unique, 0x17200, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified thro... |
| 1346 | `0x7fe778` | **INDIRECT** | `(ram, 0xc98940, 4)` | `(ram, 0xc98940, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified thro... |
| 1347 | `0x7fe778` | **INDIRECT** | `(ram, 0xc99268, 4)` | `(ram, 0xc99268, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified thro... |
| 1348 | `0x7fe778` | **INDIRECT** | `(ram, 0xc9926c, 4)` | `(ram, 0xc9926c, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified thro... |
| 1349 | `0x7fe778` | **INDIRECT** | `(ram, 0xc99270, 4)` | `(ram, 0xc99270, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified thro... |
| 1350 | `0x7fe778` | **INDIRECT** | `(ram, 0xc99274, 4)` | `(ram, 0xc99274, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified thro... |
| 1351 | `0x7fe778` | **INDIRECT** | `(ram, 0xc99298, 4)` | `(ram, 0xc99298, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified thro... |
| 1352 | `0x7fe778` | **INDIRECT** | `(ram, 0xc9929c, 4)` | `(ram, 0xc9929c, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified thro... |
| 1353 | `0x7fe778` | **INDIRECT** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified thro... |
| 1354 | `0x7fe778` | **INDIRECT** | `(ram, 0xc992b0, 4)` | `(ram, 0xc992b0, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified thro... |
| 1355 | `0x7fe778` | **INDIRECT** | `(ram, 0xc992b4, 4)` | `(ram, 0xc992b4, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified thro... |
| 1356 | `0x7fe778` | **INDIRECT** | `(ram, 0xc992e0, 4)` | `(ram, 0xc992e0, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified thro... |
| 1357 | `0x7fe778` | **INDIRECT** | `(ram, 0xc992e4, 4)` | `(ram, 0xc992e4, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified thro... |
| 1358 | `0x7fe778` | **INDIRECT** | `(ram, 0xc992e8, 4)` | `(ram, 0xc992e8, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified thro... |
| 1359 | `0x7fe778` | **INDIRECT** | `(ram, 0xc992ec, 4)` | `(ram, 0xc992ec, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified thro... |
| 1360 | `0x7fe778` | **INDIRECT** | `(ram, 0xc992f0, 4)` | `(ram, 0xc992f0, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified thro... |
| 1361 | `0x7fe778` | **INDIRECT** | `(ram, 0xc992f4, 4)` | `(ram, 0xc992f4, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified thro... |
| 1362 | `0x7fe778` | **INDIRECT** | `(ram, 0xc992f8, 4)` | `(ram, 0xc992f8, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified thro... |
| 1363 | `0x7fe778` | **INDIRECT** | `(ram, 0xc992fc, 4)` | `(ram, 0xc992fc, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified thro... |
| 1364 | `0x7fe778` | **INDIRECT** | `(ram, 0xc99300, 4)` | `(ram, 0xc99300, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified thro... |
| 1365 | `0x7fe778` | **INDIRECT** | `(ram, 0xc99304, 4)` | `(ram, 0xc99304, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified thro... |
| 1366 | `0x7fe778` | **INDIRECT** | `(ram, 0xc99630, 4)` | `(ram, 0xc99630, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified thro... |
| 1367 | `0x7fe778` | **INDIRECT** | `(ram, 0xc99634, 4)` | `(ram, 0xc99634, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified thro... |
| 1368 | `0x7fe778` | **INDIRECT** | `(ram, 0xc9a4f4, 4)` | `(ram, 0xc9a4f4, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified thro... |
| 1369 | `0x7fe778` | **INDIRECT** | `(ram, 0xc9a4f8, 4)` | `(ram, 0xc9a4f8, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified thro... |
| 1370 | `0x7fe778` | **INDIRECT** | `(ram, 0xc9a4fc, 4)` | `(ram, 0xc9a4fc, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified thro... |
| 1371 | `0x7fe778` | **INDIRECT** | `(ram, 0xc9a500, 4)` | `(ram, 0xc9a500, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified thro... |
| 1372 | `0x7fe778` | **INDIRECT** | `(ram, 0xc9a50c, 4)` | `(ram, 0xc9a50c, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified thro... |
| 1373 | `0x7fe778` | **INDIRECT** | `(ram, 0xc9a510, 4)` | `(ram, 0xc9a510, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified thro... |
| 1374 | `0x7fe778` | **INDIRECT** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified thro... |
| 1375 | `0x7fe778` | **INDIRECT** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified thro... |
| 1376 | `0x7fe778` | **INDIRECT** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified thro... |
| 1377 | `0x7fe778` | **INDIRECT** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified thro... |
| 1378 | `0x7fe778` | **INDIRECT** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified thro... |
| 1379 | `0x7fe778` | **INDIRECT** | `(ram, 0xc9bcc0, 4)` | `(ram, 0xc9bcc0, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified thro... |
| 1380 | `0x7fe778` | **INDIRECT** | `(ram, 0xc9bf24, 4)` | `(ram, 0xc9bf24, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified thro... |
| 1381 | `0x7fe778` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000322, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1382 | `0x7fe77e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1383 | `0x7fe77e` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 1384 | `0x7fe77e` | **MULTIEQUAL** | `(ram, 0xc9893c, 4)` | `(ram, 0xc9893c, 4), (ram, 0xc9893c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1385 | `0x7fe77e` | **MULTIEQUAL** | `(ram, 0xc98940, 4)` | `(ram, 0xc98940, 4), (ram, 0xc98940, 4)` | SSA phi-node: merge values from multiple contro... |
| 1386 | `0x7fe77e` | **MULTIEQUAL** | `(ram, 0xc99268, 4)` | `(ram, 0xc99268, 4), (ram, 0xc99268, 4)` | SSA phi-node: merge values from multiple contro... |
| 1387 | `0x7fe77e` | **MULTIEQUAL** | `(ram, 0xc9926c, 4)` | `(ram, 0xc9926c, 4), (ram, 0xc9926c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1388 | `0x7fe77e` | **MULTIEQUAL** | `(ram, 0xc99270, 4)` | `(ram, 0xc99270, 4), (ram, 0xc99270, 4)` | SSA phi-node: merge values from multiple contro... |
| 1389 | `0x7fe77e` | **MULTIEQUAL** | `(ram, 0xc99274, 4)` | `(ram, 0xc99274, 4), (ram, 0xc99274, 4)` | SSA phi-node: merge values from multiple contro... |
| 1390 | `0x7fe77e` | **MULTIEQUAL** | `(ram, 0xc99298, 4)` | `(ram, 0xc99298, 4), (ram, 0xc99298, 4)` | SSA phi-node: merge values from multiple contro... |
| 1391 | `0x7fe77e` | **MULTIEQUAL** | `(ram, 0xc9929c, 4)` | `(ram, 0xc9929c, 4), (ram, 0xc9929c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1392 | `0x7fe77e` | **MULTIEQUAL** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4), (ram, 0xc992a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1393 | `0x7fe77e` | **MULTIEQUAL** | `(ram, 0xc992b0, 4)` | `(ram, 0xc992b0, 4), (ram, 0xc992b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1394 | `0x7fe77e` | **MULTIEQUAL** | `(ram, 0xc992b4, 4)` | `(ram, 0xc992b4, 4), (ram, 0xc992b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1395 | `0x7fe77e` | **MULTIEQUAL** | `(ram, 0xc992e0, 4)` | `(ram, 0xc992e0, 4), (ram, 0xc992e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1396 | `0x7fe77e` | **MULTIEQUAL** | `(ram, 0xc992e4, 4)` | `(ram, 0xc992e4, 4), (ram, 0xc992e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1397 | `0x7fe77e` | **MULTIEQUAL** | `(ram, 0xc992e8, 4)` | `(ram, 0xc992e8, 4), (ram, 0xc992e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1398 | `0x7fe77e` | **MULTIEQUAL** | `(ram, 0xc992ec, 4)` | `(ram, 0xc992ec, 4), (ram, 0xc992ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 1399 | `0x7fe77e` | **MULTIEQUAL** | `(ram, 0xc992f0, 4)` | `(ram, 0xc992f0, 4), (ram, 0xc992f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1400 | `0x7fe77e` | **MULTIEQUAL** | `(ram, 0xc992f4, 4)` | `(ram, 0xc992f4, 4), (ram, 0xc992f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1401 | `0x7fe77e` | **MULTIEQUAL** | `(ram, 0xc992f8, 4)` | `(ram, 0xc992f8, 4), (ram, 0xc992f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1402 | `0x7fe77e` | **MULTIEQUAL** | `(ram, 0xc992fc, 4)` | `(ram, 0xc992fc, 4), (ram, 0xc992fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1403 | `0x7fe77e` | **MULTIEQUAL** | `(ram, 0xc99300, 4)` | `(ram, 0xc99300, 4), (ram, 0xc99300, 4)` | SSA phi-node: merge values from multiple contro... |
| 1404 | `0x7fe77e` | **MULTIEQUAL** | `(ram, 0xc99304, 4)` | `(ram, 0xc99304, 4), (ram, 0xc99304, 4)` | SSA phi-node: merge values from multiple contro... |
| 1405 | `0x7fe77e` | **MULTIEQUAL** | `(ram, 0xc99630, 4)` | `(ram, 0xc99630, 4), (ram, 0xc99630, 4)` | SSA phi-node: merge values from multiple contro... |
| 1406 | `0x7fe77e` | **MULTIEQUAL** | `(ram, 0xc99634, 4)` | `(ram, 0xc99634, 4), (ram, 0xc99634, 4)` | SSA phi-node: merge values from multiple contro... |
| 1407 | `0x7fe77e` | **MULTIEQUAL** | `(ram, 0xc9a4f4, 4)` | `(ram, 0xc9a4f4, 4), (ram, 0xc9a4f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1408 | `0x7fe77e` | **MULTIEQUAL** | `(ram, 0xc9a4f8, 4)` | `(ram, 0xc9a4f8, 4), (ram, 0xc9a4f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1409 | `0x7fe77e` | **MULTIEQUAL** | `(ram, 0xc9a4fc, 4)` | `(ram, 0xc9a4fc, 4), (ram, 0xc9a4fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1410 | `0x7fe77e` | **MULTIEQUAL** | `(ram, 0xc9a500, 4)` | `(ram, 0xc9a500, 4), (ram, 0xc9a500, 4)` | SSA phi-node: merge values from multiple contro... |
| 1411 | `0x7fe77e` | **MULTIEQUAL** | `(ram, 0xc9a50c, 4)` | `(ram, 0xc9a50c, 4), (ram, 0xc9a50c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1412 | `0x7fe77e` | **MULTIEQUAL** | `(ram, 0xc9a510, 4)` | `(ram, 0xc9a510, 4), (ram, 0xc9a510, 4)` | SSA phi-node: merge values from multiple contro... |
| 1413 | `0x7fe77e` | **MULTIEQUAL** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4), (ram, 0xc9a5c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1414 | `0x7fe77e` | **MULTIEQUAL** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4), (ram, 0xc9a5cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1415 | `0x7fe77e` | **MULTIEQUAL** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4), (ram, 0xc9a5d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1416 | `0x7fe77e` | **MULTIEQUAL** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4), (ram, 0xc9a5d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1417 | `0x7fe77e` | **MULTIEQUAL** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (ram, 0xc9a5ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 1418 | `0x7fe77e` | **MULTIEQUAL** | `(ram, 0xc9bcc0, 4)` | `(ram, 0xc9bcc0, 4), (ram, 0xc9bcc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1419 | `0x7fe77e` | **MULTIEQUAL** | `(ram, 0xc9bf24, 4)` | `(ram, 0xc9bf24, 4), (ram, 0xc9bf24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1420 | `0x7fe782` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1421 | `0x7fe782` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 1422 | `0x7fe782` | **COPY** | `(ram, 0xc9893c, 4)` | `(ram, 0xc9893c, 4)` | Direct copy/assignment of a value |
| 1423 | `0x7fe782` | **COPY** | `(ram, 0xc98940, 4)` | `(ram, 0xc98940, 4)` | Direct copy/assignment of a value |
| 1424 | `0x7fe782` | **COPY** | `(ram, 0xc99268, 4)` | `(ram, 0xc99268, 4)` | Direct copy/assignment of a value |
| 1425 | `0x7fe782` | **COPY** | `(ram, 0xc9926c, 4)` | `(ram, 0xc9926c, 4)` | Direct copy/assignment of a value |
| 1426 | `0x7fe782` | **COPY** | `(ram, 0xc99270, 4)` | `(ram, 0xc99270, 4)` | Direct copy/assignment of a value |
| 1427 | `0x7fe782` | **COPY** | `(ram, 0xc99274, 4)` | `(ram, 0xc99274, 4)` | Direct copy/assignment of a value |
| 1428 | `0x7fe782` | **COPY** | `(ram, 0xc99298, 4)` | `(ram, 0xc99298, 4)` | Direct copy/assignment of a value |
| 1429 | `0x7fe782` | **COPY** | `(ram, 0xc9929c, 4)` | `(ram, 0xc9929c, 4)` | Direct copy/assignment of a value |
| 1430 | `0x7fe782` | **COPY** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4)` | Direct copy/assignment of a value |
| 1431 | `0x7fe782` | **COPY** | `(ram, 0xc992b0, 4)` | `(ram, 0xc992b0, 4)` | Direct copy/assignment of a value |
| 1432 | `0x7fe782` | **COPY** | `(ram, 0xc992b4, 4)` | `(ram, 0xc992b4, 4)` | Direct copy/assignment of a value |
| 1433 | `0x7fe782` | **COPY** | `(ram, 0xc992e0, 4)` | `(ram, 0xc992e0, 4)` | Direct copy/assignment of a value |
| 1434 | `0x7fe782` | **COPY** | `(ram, 0xc992e4, 4)` | `(ram, 0xc992e4, 4)` | Direct copy/assignment of a value |
| 1435 | `0x7fe782` | **COPY** | `(ram, 0xc992e8, 4)` | `(ram, 0xc992e8, 4)` | Direct copy/assignment of a value |
| 1436 | `0x7fe782` | **COPY** | `(ram, 0xc992ec, 4)` | `(ram, 0xc992ec, 4)` | Direct copy/assignment of a value |
| 1437 | `0x7fe782` | **COPY** | `(ram, 0xc992f0, 4)` | `(ram, 0xc992f0, 4)` | Direct copy/assignment of a value |
| 1438 | `0x7fe782` | **COPY** | `(ram, 0xc992f4, 4)` | `(ram, 0xc992f4, 4)` | Direct copy/assignment of a value |
| 1439 | `0x7fe782` | **COPY** | `(ram, 0xc992f8, 4)` | `(ram, 0xc992f8, 4)` | Direct copy/assignment of a value |
| 1440 | `0x7fe782` | **COPY** | `(ram, 0xc992fc, 4)` | `(ram, 0xc992fc, 4)` | Direct copy/assignment of a value |
| 1441 | `0x7fe782` | **COPY** | `(ram, 0xc99300, 4)` | `(ram, 0xc99300, 4)` | Direct copy/assignment of a value |
| 1442 | `0x7fe782` | **COPY** | `(ram, 0xc99304, 4)` | `(ram, 0xc99304, 4)` | Direct copy/assignment of a value |
| 1443 | `0x7fe782` | **COPY** | `(ram, 0xc99630, 4)` | `(ram, 0xc99630, 4)` | Direct copy/assignment of a value |
| 1444 | `0x7fe782` | **COPY** | `(ram, 0xc99634, 4)` | `(ram, 0xc99634, 4)` | Direct copy/assignment of a value |
| 1445 | `0x7fe782` | **COPY** | `(ram, 0xc9a4f4, 4)` | `(ram, 0xc9a4f4, 4)` | Direct copy/assignment of a value |
| 1446 | `0x7fe782` | **COPY** | `(ram, 0xc9a4f8, 4)` | `(ram, 0xc9a4f8, 4)` | Direct copy/assignment of a value |
| 1447 | `0x7fe782` | **COPY** | `(ram, 0xc9a4fc, 4)` | `(ram, 0xc9a4fc, 4)` | Direct copy/assignment of a value |
| 1448 | `0x7fe782` | **COPY** | `(ram, 0xc9a500, 4)` | `(ram, 0xc9a500, 4)` | Direct copy/assignment of a value |
| 1449 | `0x7fe782` | **COPY** | `(ram, 0xc9a50c, 4)` | `(ram, 0xc9a50c, 4)` | Direct copy/assignment of a value |
| 1450 | `0x7fe782` | **COPY** | `(ram, 0xc9a510, 4)` | `(ram, 0xc9a510, 4)` | Direct copy/assignment of a value |
| 1451 | `0x7fe782` | **COPY** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4)` | Direct copy/assignment of a value |
| 1452 | `0x7fe782` | **COPY** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4)` | Direct copy/assignment of a value |
| 1453 | `0x7fe782` | **COPY** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4)` | Direct copy/assignment of a value |
| 1454 | `0x7fe782` | **COPY** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4)` | Direct copy/assignment of a value |
| 1455 | `0x7fe782` | **COPY** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4)` | Direct copy/assignment of a value |
| 1456 | `0x7fe782` | **COPY** | `(ram, 0xc9bcc0, 4)` | `(ram, 0xc9bcc0, 4)` | Direct copy/assignment of a value |
| 1457 | `0x7fe782` | **COPY** | `(ram, 0xc9bf24, 4)` | `(ram, 0xc9bf24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1458 | `0x7fe78d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (ram, 0xc9a510, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1459 | `0x7fe78f` | **CBRANCH** | `` | `(ram, 0x7fe9ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1460 | `0x7fe79b` | **COPY** | `(ram, 0xc9a510, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1461 | `0x7fe7a0` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x1000030e, 4), (const, 0x4, 4)` | Integer multiplication |
| 1462 | `0x7fe7a0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000022c, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1463 | `0x7fe7a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000312, 4)` | Load value from memory address |
| 1464 | `0x7fe7a0` | **PTRSUB** | `(unique, 0x1000022c, 4)` | `(const, 0x0, 4), (const, 0x88493c, 4)` | Pointer subtraction or struct field offset access |
| 1465 | `0x7fe7a0` | **CAST** | `(unique, 0x1000030e, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 1466 | `0x7fe7a0` | **CAST** | `(unique, 0x10000312, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1467 | `0x7fe7ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 1468 | `0x7fe7b3` | **INT_ADD** | `(unique, 0x10000316, 4)` | `(unique, 0x17200, 4), (const, 0x114, 4)` | Integer addition |
| 1469 | `0x7fe7b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1470 | `0x7fe7b3` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (const, 0x0, 4)...` | Indirect (virtual/computed) function call |
| 1471 | `0x7fe7b3` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 1472 | `0x7fe7b3` | **INDIRECT** | `(ram, 0xc9893c, 4)` | `(ram, 0xc9893c, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 1473 | `0x7fe7b3` | **INDIRECT** | `(ram, 0xc98940, 4)` | `(unique, 0x17200, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 1474 | `0x7fe7b3` | **INDIRECT** | `(ram, 0xc99268, 4)` | `(ram, 0xc99268, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 1475 | `0x7fe7b3` | **INDIRECT** | `(ram, 0xc9926c, 4)` | `(ram, 0xc9926c, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 1476 | `0x7fe7b3` | **INDIRECT** | `(ram, 0xc99270, 4)` | `(ram, 0xc99270, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 1477 | `0x7fe7b3` | **INDIRECT** | `(ram, 0xc99274, 4)` | `(ram, 0xc99274, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 1478 | `0x7fe7b3` | **INDIRECT** | `(ram, 0xc99298, 4)` | `(ram, 0xc99298, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 1479 | `0x7fe7b3` | **INDIRECT** | `(ram, 0xc9929c, 4)` | `(ram, 0xc9929c, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 1480 | `0x7fe7b3` | **INDIRECT** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 1481 | `0x7fe7b3` | **INDIRECT** | `(ram, 0xc992b0, 4)` | `(ram, 0xc992b0, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 1482 | `0x7fe7b3` | **INDIRECT** | `(ram, 0xc992b4, 4)` | `(ram, 0xc992b4, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 1483 | `0x7fe7b3` | **INDIRECT** | `(ram, 0xc992e0, 4)` | `(ram, 0xc992e0, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 1484 | `0x7fe7b3` | **INDIRECT** | `(ram, 0xc992e4, 4)` | `(ram, 0xc992e4, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 1485 | `0x7fe7b3` | **INDIRECT** | `(ram, 0xc992e8, 4)` | `(ram, 0xc992e8, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 1486 | `0x7fe7b3` | **INDIRECT** | `(ram, 0xc992ec, 4)` | `(ram, 0xc992ec, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 1487 | `0x7fe7b3` | **INDIRECT** | `(ram, 0xc992f0, 4)` | `(ram, 0xc992f0, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 1488 | `0x7fe7b3` | **INDIRECT** | `(ram, 0xc992f4, 4)` | `(ram, 0xc992f4, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 1489 | `0x7fe7b3` | **INDIRECT** | `(ram, 0xc992f8, 4)` | `(ram, 0xc992f8, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 1490 | `0x7fe7b3` | **INDIRECT** | `(ram, 0xc992fc, 4)` | `(ram, 0xc992fc, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 1491 | `0x7fe7b3` | **INDIRECT** | `(ram, 0xc99300, 4)` | `(ram, 0xc99300, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 1492 | `0x7fe7b3` | **INDIRECT** | `(ram, 0xc99304, 4)` | `(ram, 0xc99304, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 1493 | `0x7fe7b3` | **INDIRECT** | `(ram, 0xc99630, 4)` | `(ram, 0xc99630, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 1494 | `0x7fe7b3` | **INDIRECT** | `(ram, 0xc99634, 4)` | `(ram, 0xc99634, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 1495 | `0x7fe7b3` | **INDIRECT** | `(ram, 0xc9a4f4, 4)` | `(ram, 0xc9a4f4, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 1496 | `0x7fe7b3` | **INDIRECT** | `(ram, 0xc9a4f8, 4)` | `(ram, 0xc9a4f8, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 1497 | `0x7fe7b3` | **INDIRECT** | `(ram, 0xc9a4fc, 4)` | `(ram, 0xc9a4fc, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 1498 | `0x7fe7b3` | **INDIRECT** | `(ram, 0xc9a500, 4)` | `(ram, 0xc9a500, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 1499 | `0x7fe7b3` | **INDIRECT** | `(ram, 0xc9a50c, 4)` | `(ram, 0xc9a50c, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 1500 | `0x7fe7b3` | **INDIRECT** | `(ram, 0xc9a510, 4)` | `(ram, 0xc9a510, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 1501 | `0x7fe7b3` | **INDIRECT** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 1502 | `0x7fe7b3` | **INDIRECT** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 1503 | `0x7fe7b3` | **INDIRECT** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 1504 | `0x7fe7b3` | **INDIRECT** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 1505 | `0x7fe7b3` | **INDIRECT** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 1506 | `0x7fe7b3` | **INDIRECT** | `(ram, 0xc9bcc0, 4)` | `(ram, 0xc9bcc0, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 1507 | `0x7fe7b3` | **INDIRECT** | `(ram, 0xc9bf24, 4)` | `(ram, 0xc9bf24, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 1508 | `0x7fe7b3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000316, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1509 | `0x7fe7ba` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1510 | `0x7fe7c0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1511 | `0x7fe7c0` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 1512 | `0x7fe7c0` | **COPY** | `(ram, 0xc9893c, 4)` | `(ram, 0xc9893c, 4)` | Direct copy/assignment of a value |
| 1513 | `0x7fe7c0` | **COPY** | `(ram, 0xc98940, 4)` | `(ram, 0xc98940, 4)` | Direct copy/assignment of a value |
| 1514 | `0x7fe7c0` | **COPY** | `(ram, 0xc99268, 4)` | `(ram, 0xc99268, 4)` | Direct copy/assignment of a value |
| 1515 | `0x7fe7c0` | **COPY** | `(ram, 0xc9926c, 4)` | `(ram, 0xc9926c, 4)` | Direct copy/assignment of a value |
| 1516 | `0x7fe7c0` | **COPY** | `(ram, 0xc99270, 4)` | `(ram, 0xc99270, 4)` | Direct copy/assignment of a value |
| 1517 | `0x7fe7c0` | **COPY** | `(ram, 0xc99274, 4)` | `(ram, 0xc99274, 4)` | Direct copy/assignment of a value |
| 1518 | `0x7fe7c0` | **COPY** | `(ram, 0xc99298, 4)` | `(ram, 0xc99298, 4)` | Direct copy/assignment of a value |
| 1519 | `0x7fe7c0` | **COPY** | `(ram, 0xc9929c, 4)` | `(ram, 0xc9929c, 4)` | Direct copy/assignment of a value |
| 1520 | `0x7fe7c0` | **COPY** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4)` | Direct copy/assignment of a value |
| 1521 | `0x7fe7c0` | **COPY** | `(ram, 0xc992b0, 4)` | `(ram, 0xc992b0, 4)` | Direct copy/assignment of a value |
| 1522 | `0x7fe7c0` | **COPY** | `(ram, 0xc992b4, 4)` | `(ram, 0xc992b4, 4)` | Direct copy/assignment of a value |
| 1523 | `0x7fe7c0` | **COPY** | `(ram, 0xc992e0, 4)` | `(ram, 0xc992e0, 4)` | Direct copy/assignment of a value |
| 1524 | `0x7fe7c0` | **COPY** | `(ram, 0xc992e4, 4)` | `(ram, 0xc992e4, 4)` | Direct copy/assignment of a value |
| 1525 | `0x7fe7c0` | **COPY** | `(ram, 0xc992e8, 4)` | `(ram, 0xc992e8, 4)` | Direct copy/assignment of a value |
| 1526 | `0x7fe7c0` | **COPY** | `(ram, 0xc992ec, 4)` | `(ram, 0xc992ec, 4)` | Direct copy/assignment of a value |
| 1527 | `0x7fe7c0` | **COPY** | `(ram, 0xc992f0, 4)` | `(ram, 0xc992f0, 4)` | Direct copy/assignment of a value |
| 1528 | `0x7fe7c0` | **COPY** | `(ram, 0xc992f4, 4)` | `(ram, 0xc992f4, 4)` | Direct copy/assignment of a value |
| 1529 | `0x7fe7c0` | **COPY** | `(ram, 0xc992f8, 4)` | `(ram, 0xc992f8, 4)` | Direct copy/assignment of a value |
| 1530 | `0x7fe7c0` | **COPY** | `(ram, 0xc992fc, 4)` | `(ram, 0xc992fc, 4)` | Direct copy/assignment of a value |
| 1531 | `0x7fe7c0` | **COPY** | `(ram, 0xc99300, 4)` | `(ram, 0xc99300, 4)` | Direct copy/assignment of a value |
| 1532 | `0x7fe7c0` | **COPY** | `(ram, 0xc99304, 4)` | `(ram, 0xc99304, 4)` | Direct copy/assignment of a value |
| 1533 | `0x7fe7c0` | **COPY** | `(ram, 0xc99630, 4)` | `(ram, 0xc99630, 4)` | Direct copy/assignment of a value |
| 1534 | `0x7fe7c0` | **COPY** | `(ram, 0xc99634, 4)` | `(ram, 0xc99634, 4)` | Direct copy/assignment of a value |
| 1535 | `0x7fe7c0` | **COPY** | `(ram, 0xc9a4f4, 4)` | `(ram, 0xc9a4f4, 4)` | Direct copy/assignment of a value |
| 1536 | `0x7fe7c0` | **COPY** | `(ram, 0xc9a4f8, 4)` | `(ram, 0xc9a4f8, 4)` | Direct copy/assignment of a value |
| 1537 | `0x7fe7c0` | **COPY** | `(ram, 0xc9a4fc, 4)` | `(ram, 0xc9a4fc, 4)` | Direct copy/assignment of a value |
| 1538 | `0x7fe7c0` | **COPY** | `(ram, 0xc9a500, 4)` | `(ram, 0xc9a500, 4)` | Direct copy/assignment of a value |
| 1539 | `0x7fe7c0` | **COPY** | `(ram, 0xc9a50c, 4)` | `(ram, 0xc9a50c, 4)` | Direct copy/assignment of a value |
| 1540 | `0x7fe7c0` | **COPY** | `(ram, 0xc9a510, 4)` | `(ram, 0xc9a510, 4)` | Direct copy/assignment of a value |
| 1541 | `0x7fe7c0` | **COPY** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4)` | Direct copy/assignment of a value |
| 1542 | `0x7fe7c0` | **COPY** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4)` | Direct copy/assignment of a value |
| 1543 | `0x7fe7c0` | **COPY** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4)` | Direct copy/assignment of a value |
| 1544 | `0x7fe7c0` | **COPY** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4)` | Direct copy/assignment of a value |
| 1545 | `0x7fe7c0` | **COPY** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4)` | Direct copy/assignment of a value |
| 1546 | `0x7fe7c0` | **COPY** | `(ram, 0xc9bcc0, 4)` | `(ram, 0xc9bcc0, 4)` | Direct copy/assignment of a value |
| 1547 | `0x7fe7c0` | **COPY** | `(ram, 0xc9bf24, 4)` | `(ram, 0xc9bf24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1548 | `0x7fe7c6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7fdb80, 8), (stack, 0x8, 4)` | Direct function call |
| 1549 | `0x7fe7c6` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1550 | `0x7fe7c6` | **INDIRECT** | `(ram, 0xc9893c, 4)` | `(ram, 0xc9893c, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1551 | `0x7fe7c6` | **INDIRECT** | `(ram, 0xc98940, 4)` | `(ram, 0xc98940, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1552 | `0x7fe7c6` | **INDIRECT** | `(ram, 0xc99268, 4)` | `(ram, 0xc99268, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1553 | `0x7fe7c6` | **INDIRECT** | `(ram, 0xc9926c, 4)` | `(ram, 0xc9926c, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1554 | `0x7fe7c6` | **INDIRECT** | `(ram, 0xc99270, 4)` | `(ram, 0xc99270, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1555 | `0x7fe7c6` | **INDIRECT** | `(ram, 0xc99274, 4)` | `(ram, 0xc99274, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1556 | `0x7fe7c6` | **INDIRECT** | `(ram, 0xc99298, 4)` | `(ram, 0xc99298, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1557 | `0x7fe7c6` | **INDIRECT** | `(ram, 0xc9929c, 4)` | `(ram, 0xc9929c, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1558 | `0x7fe7c6` | **INDIRECT** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1559 | `0x7fe7c6` | **INDIRECT** | `(ram, 0xc992b0, 4)` | `(ram, 0xc992b0, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1560 | `0x7fe7c6` | **INDIRECT** | `(ram, 0xc992b4, 4)` | `(ram, 0xc992b4, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1561 | `0x7fe7c6` | **INDIRECT** | `(ram, 0xc992e0, 4)` | `(ram, 0xc992e0, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1562 | `0x7fe7c6` | **INDIRECT** | `(ram, 0xc992e4, 4)` | `(ram, 0xc992e4, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1563 | `0x7fe7c6` | **INDIRECT** | `(ram, 0xc992e8, 4)` | `(ram, 0xc992e8, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1564 | `0x7fe7c6` | **INDIRECT** | `(ram, 0xc992ec, 4)` | `(ram, 0xc992ec, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1565 | `0x7fe7c6` | **INDIRECT** | `(ram, 0xc992f0, 4)` | `(ram, 0xc992f0, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1566 | `0x7fe7c6` | **INDIRECT** | `(ram, 0xc992f4, 4)` | `(ram, 0xc992f4, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1567 | `0x7fe7c6` | **INDIRECT** | `(ram, 0xc992f8, 4)` | `(ram, 0xc992f8, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1568 | `0x7fe7c6` | **INDIRECT** | `(ram, 0xc992fc, 4)` | `(ram, 0xc992fc, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1569 | `0x7fe7c6` | **INDIRECT** | `(ram, 0xc99300, 4)` | `(ram, 0xc99300, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1570 | `0x7fe7c6` | **INDIRECT** | `(ram, 0xc99304, 4)` | `(ram, 0xc99304, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1571 | `0x7fe7c6` | **INDIRECT** | `(ram, 0xc99630, 4)` | `(ram, 0xc99630, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1572 | `0x7fe7c6` | **INDIRECT** | `(ram, 0xc99634, 4)` | `(ram, 0xc99634, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1573 | `0x7fe7c6` | **INDIRECT** | `(ram, 0xc9a4f4, 4)` | `(ram, 0xc9a4f4, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1574 | `0x7fe7c6` | **INDIRECT** | `(ram, 0xc9a4f8, 4)` | `(ram, 0xc9a4f8, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1575 | `0x7fe7c6` | **INDIRECT** | `(ram, 0xc9a4fc, 4)` | `(ram, 0xc9a4fc, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1576 | `0x7fe7c6` | **INDIRECT** | `(ram, 0xc9a500, 4)` | `(ram, 0xc9a500, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1577 | `0x7fe7c6` | **INDIRECT** | `(ram, 0xc9a50c, 4)` | `(ram, 0xc9a50c, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1578 | `0x7fe7c6` | **INDIRECT** | `(ram, 0xc9a510, 4)` | `(ram, 0xc9a510, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1579 | `0x7fe7c6` | **INDIRECT** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1580 | `0x7fe7c6` | **INDIRECT** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1581 | `0x7fe7c6` | **INDIRECT** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1582 | `0x7fe7c6` | **INDIRECT** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1583 | `0x7fe7c6` | **INDIRECT** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1584 | `0x7fe7c6` | **INDIRECT** | `(ram, 0xc9bcc0, 4)` | `(ram, 0xc9bcc0, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1585 | `0x7fe7c6` | **INDIRECT** | `(ram, 0xc9bf24, 4)` | `(ram, 0xc9bf24, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1586 | `0x7fe7d0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1587 | `0x7fe7d0` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 1588 | `0x7fe7d0` | **COPY** | `(ram, 0xc9893c, 4)` | `(ram, 0xc9893c, 4)` | Direct copy/assignment of a value |
| 1589 | `0x7fe7d0` | **COPY** | `(ram, 0xc98940, 4)` | `(ram, 0xc98940, 4)` | Direct copy/assignment of a value |
| 1590 | `0x7fe7d0` | **COPY** | `(ram, 0xc99268, 4)` | `(ram, 0xc99268, 4)` | Direct copy/assignment of a value |
| 1591 | `0x7fe7d0` | **COPY** | `(ram, 0xc9926c, 4)` | `(ram, 0xc9926c, 4)` | Direct copy/assignment of a value |
| 1592 | `0x7fe7d0` | **COPY** | `(ram, 0xc99270, 4)` | `(ram, 0xc99270, 4)` | Direct copy/assignment of a value |
| 1593 | `0x7fe7d0` | **COPY** | `(ram, 0xc99274, 4)` | `(ram, 0xc99274, 4)` | Direct copy/assignment of a value |
| 1594 | `0x7fe7d0` | **COPY** | `(ram, 0xc99298, 4)` | `(ram, 0xc99298, 4)` | Direct copy/assignment of a value |
| 1595 | `0x7fe7d0` | **COPY** | `(ram, 0xc9929c, 4)` | `(ram, 0xc9929c, 4)` | Direct copy/assignment of a value |
| 1596 | `0x7fe7d0` | **COPY** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4)` | Direct copy/assignment of a value |
| 1597 | `0x7fe7d0` | **COPY** | `(ram, 0xc992b0, 4)` | `(ram, 0xc992b0, 4)` | Direct copy/assignment of a value |
| 1598 | `0x7fe7d0` | **COPY** | `(ram, 0xc992b4, 4)` | `(ram, 0xc992b4, 4)` | Direct copy/assignment of a value |
| 1599 | `0x7fe7d0` | **COPY** | `(ram, 0xc992e0, 4)` | `(ram, 0xc992e0, 4)` | Direct copy/assignment of a value |
| 1600 | `0x7fe7d0` | **COPY** | `(ram, 0xc992e4, 4)` | `(ram, 0xc992e4, 4)` | Direct copy/assignment of a value |
| 1601 | `0x7fe7d0` | **COPY** | `(ram, 0xc992e8, 4)` | `(ram, 0xc992e8, 4)` | Direct copy/assignment of a value |
| 1602 | `0x7fe7d0` | **COPY** | `(ram, 0xc992ec, 4)` | `(ram, 0xc992ec, 4)` | Direct copy/assignment of a value |
| 1603 | `0x7fe7d0` | **COPY** | `(ram, 0xc992f0, 4)` | `(ram, 0xc992f0, 4)` | Direct copy/assignment of a value |
| 1604 | `0x7fe7d0` | **COPY** | `(ram, 0xc992f4, 4)` | `(ram, 0xc992f4, 4)` | Direct copy/assignment of a value |
| 1605 | `0x7fe7d0` | **COPY** | `(ram, 0xc992f8, 4)` | `(ram, 0xc992f8, 4)` | Direct copy/assignment of a value |
| 1606 | `0x7fe7d0` | **COPY** | `(ram, 0xc992fc, 4)` | `(ram, 0xc992fc, 4)` | Direct copy/assignment of a value |
| 1607 | `0x7fe7d0` | **COPY** | `(ram, 0xc99300, 4)` | `(ram, 0xc99300, 4)` | Direct copy/assignment of a value |
| 1608 | `0x7fe7d0` | **COPY** | `(ram, 0xc99304, 4)` | `(ram, 0xc99304, 4)` | Direct copy/assignment of a value |
| 1609 | `0x7fe7d0` | **COPY** | `(ram, 0xc99630, 4)` | `(ram, 0xc99630, 4)` | Direct copy/assignment of a value |
| 1610 | `0x7fe7d0` | **COPY** | `(ram, 0xc99634, 4)` | `(ram, 0xc99634, 4)` | Direct copy/assignment of a value |
| 1611 | `0x7fe7d0` | **COPY** | `(ram, 0xc9a4f4, 4)` | `(ram, 0xc9a4f4, 4)` | Direct copy/assignment of a value |
| 1612 | `0x7fe7d0` | **COPY** | `(ram, 0xc9a4f8, 4)` | `(ram, 0xc9a4f8, 4)` | Direct copy/assignment of a value |
| 1613 | `0x7fe7d0` | **COPY** | `(ram, 0xc9a4fc, 4)` | `(ram, 0xc9a4fc, 4)` | Direct copy/assignment of a value |
| 1614 | `0x7fe7d0` | **COPY** | `(ram, 0xc9a500, 4)` | `(ram, 0xc9a500, 4)` | Direct copy/assignment of a value |
| 1615 | `0x7fe7d0` | **COPY** | `(ram, 0xc9a50c, 4)` | `(ram, 0xc9a50c, 4)` | Direct copy/assignment of a value |
| 1616 | `0x7fe7d0` | **COPY** | `(ram, 0xc9a510, 4)` | `(ram, 0xc9a510, 4)` | Direct copy/assignment of a value |
| 1617 | `0x7fe7d0` | **COPY** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4)` | Direct copy/assignment of a value |
| 1618 | `0x7fe7d0` | **COPY** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4)` | Direct copy/assignment of a value |
| 1619 | `0x7fe7d0` | **COPY** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4)` | Direct copy/assignment of a value |
| 1620 | `0x7fe7d0` | **COPY** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4)` | Direct copy/assignment of a value |
| 1621 | `0x7fe7d0` | **COPY** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4)` | Direct copy/assignment of a value |
| 1622 | `0x7fe7d0` | **COPY** | `(ram, 0xc9bcc0, 4)` | `(ram, 0xc9bcc0, 4)` | Direct copy/assignment of a value |
| 1623 | `0x7fe7d0` | **COPY** | `(ram, 0xc9bf24, 4)` | `(ram, 0xc9bf24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1624 | `0x7fe7d7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7fdcd0, 8), (stack, 0x8, 4), (const, 0x0, 4)` | Direct function call |
| 1625 | `0x7fe7d7` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 1626 | `0x7fe7d7` | **INDIRECT** | `(ram, 0xc9893c, 4)` | `(ram, 0xc9893c, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 1627 | `0x7fe7d7` | **INDIRECT** | `(ram, 0xc98940, 4)` | `(ram, 0xc98940, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 1628 | `0x7fe7d7` | **INDIRECT** | `(ram, 0xc99268, 4)` | `(ram, 0xc99268, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 1629 | `0x7fe7d7` | **INDIRECT** | `(ram, 0xc9926c, 4)` | `(ram, 0xc9926c, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 1630 | `0x7fe7d7` | **INDIRECT** | `(ram, 0xc99270, 4)` | `(ram, 0xc99270, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 1631 | `0x7fe7d7` | **INDIRECT** | `(ram, 0xc99274, 4)` | `(ram, 0xc99274, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 1632 | `0x7fe7d7` | **INDIRECT** | `(ram, 0xc99298, 4)` | `(ram, 0xc99298, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 1633 | `0x7fe7d7` | **INDIRECT** | `(ram, 0xc9929c, 4)` | `(ram, 0xc9929c, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 1634 | `0x7fe7d7` | **INDIRECT** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 1635 | `0x7fe7d7` | **INDIRECT** | `(ram, 0xc992b0, 4)` | `(ram, 0xc992b0, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 1636 | `0x7fe7d7` | **INDIRECT** | `(ram, 0xc992b4, 4)` | `(ram, 0xc992b4, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 1637 | `0x7fe7d7` | **INDIRECT** | `(ram, 0xc992e0, 4)` | `(ram, 0xc992e0, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 1638 | `0x7fe7d7` | **INDIRECT** | `(ram, 0xc992e4, 4)` | `(ram, 0xc992e4, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 1639 | `0x7fe7d7` | **INDIRECT** | `(ram, 0xc992e8, 4)` | `(ram, 0xc992e8, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 1640 | `0x7fe7d7` | **INDIRECT** | `(ram, 0xc992ec, 4)` | `(ram, 0xc992ec, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 1641 | `0x7fe7d7` | **INDIRECT** | `(ram, 0xc992f0, 4)` | `(ram, 0xc992f0, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 1642 | `0x7fe7d7` | **INDIRECT** | `(ram, 0xc992f4, 4)` | `(ram, 0xc992f4, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 1643 | `0x7fe7d7` | **INDIRECT** | `(ram, 0xc992f8, 4)` | `(ram, 0xc992f8, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 1644 | `0x7fe7d7` | **INDIRECT** | `(ram, 0xc992fc, 4)` | `(ram, 0xc992fc, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 1645 | `0x7fe7d7` | **INDIRECT** | `(ram, 0xc99300, 4)` | `(ram, 0xc99300, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 1646 | `0x7fe7d7` | **INDIRECT** | `(ram, 0xc99304, 4)` | `(ram, 0xc99304, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 1647 | `0x7fe7d7` | **INDIRECT** | `(ram, 0xc99630, 4)` | `(ram, 0xc99630, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 1648 | `0x7fe7d7` | **INDIRECT** | `(ram, 0xc99634, 4)` | `(ram, 0xc99634, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 1649 | `0x7fe7d7` | **INDIRECT** | `(ram, 0xc9a4f4, 4)` | `(ram, 0xc9a4f4, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 1650 | `0x7fe7d7` | **INDIRECT** | `(ram, 0xc9a4f8, 4)` | `(ram, 0xc9a4f8, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 1651 | `0x7fe7d7` | **INDIRECT** | `(ram, 0xc9a4fc, 4)` | `(ram, 0xc9a4fc, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 1652 | `0x7fe7d7` | **INDIRECT** | `(ram, 0xc9a500, 4)` | `(ram, 0xc9a500, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 1653 | `0x7fe7d7` | **INDIRECT** | `(ram, 0xc9a50c, 4)` | `(ram, 0xc9a50c, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 1654 | `0x7fe7d7` | **INDIRECT** | `(ram, 0xc9a510, 4)` | `(ram, 0xc9a510, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 1655 | `0x7fe7d7` | **INDIRECT** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 1656 | `0x7fe7d7` | **INDIRECT** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 1657 | `0x7fe7d7` | **INDIRECT** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 1658 | `0x7fe7d7` | **INDIRECT** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 1659 | `0x7fe7d7` | **INDIRECT** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 1660 | `0x7fe7d7` | **INDIRECT** | `(ram, 0xc9bcc0, 4)` | `(ram, 0xc9bcc0, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 1661 | `0x7fe7d7` | **INDIRECT** | `(ram, 0xc9bf24, 4)` | `(ram, 0xc9bf24, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1662 | `0x7fe7e1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1663 | `0x7fe7e1` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 1664 | `0x7fe7e1` | **COPY** | `(ram, 0xc9893c, 4)` | `(ram, 0xc9893c, 4)` | Direct copy/assignment of a value |
| 1665 | `0x7fe7e1` | **COPY** | `(ram, 0xc98940, 4)` | `(ram, 0xc98940, 4)` | Direct copy/assignment of a value |
| 1666 | `0x7fe7e1` | **COPY** | `(ram, 0xc99268, 4)` | `(ram, 0xc99268, 4)` | Direct copy/assignment of a value |
| 1667 | `0x7fe7e1` | **COPY** | `(ram, 0xc9926c, 4)` | `(ram, 0xc9926c, 4)` | Direct copy/assignment of a value |
| 1668 | `0x7fe7e1` | **COPY** | `(ram, 0xc99270, 4)` | `(ram, 0xc99270, 4)` | Direct copy/assignment of a value |
| 1669 | `0x7fe7e1` | **COPY** | `(ram, 0xc99274, 4)` | `(ram, 0xc99274, 4)` | Direct copy/assignment of a value |
| 1670 | `0x7fe7e1` | **COPY** | `(ram, 0xc99298, 4)` | `(ram, 0xc99298, 4)` | Direct copy/assignment of a value |
| 1671 | `0x7fe7e1` | **COPY** | `(ram, 0xc9929c, 4)` | `(ram, 0xc9929c, 4)` | Direct copy/assignment of a value |
| 1672 | `0x7fe7e1` | **COPY** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4)` | Direct copy/assignment of a value |
| 1673 | `0x7fe7e1` | **COPY** | `(ram, 0xc992b0, 4)` | `(ram, 0xc992b0, 4)` | Direct copy/assignment of a value |
| 1674 | `0x7fe7e1` | **COPY** | `(ram, 0xc992b4, 4)` | `(ram, 0xc992b4, 4)` | Direct copy/assignment of a value |
| 1675 | `0x7fe7e1` | **COPY** | `(ram, 0xc992e0, 4)` | `(ram, 0xc992e0, 4)` | Direct copy/assignment of a value |
| 1676 | `0x7fe7e1` | **COPY** | `(ram, 0xc992e4, 4)` | `(ram, 0xc992e4, 4)` | Direct copy/assignment of a value |
| 1677 | `0x7fe7e1` | **COPY** | `(ram, 0xc992e8, 4)` | `(ram, 0xc992e8, 4)` | Direct copy/assignment of a value |
| 1678 | `0x7fe7e1` | **COPY** | `(ram, 0xc992ec, 4)` | `(ram, 0xc992ec, 4)` | Direct copy/assignment of a value |
| 1679 | `0x7fe7e1` | **COPY** | `(ram, 0xc992f0, 4)` | `(ram, 0xc992f0, 4)` | Direct copy/assignment of a value |
| 1680 | `0x7fe7e1` | **COPY** | `(ram, 0xc992f4, 4)` | `(ram, 0xc992f4, 4)` | Direct copy/assignment of a value |
| 1681 | `0x7fe7e1` | **COPY** | `(ram, 0xc992f8, 4)` | `(ram, 0xc992f8, 4)` | Direct copy/assignment of a value |
| 1682 | `0x7fe7e1` | **COPY** | `(ram, 0xc992fc, 4)` | `(ram, 0xc992fc, 4)` | Direct copy/assignment of a value |
| 1683 | `0x7fe7e1` | **COPY** | `(ram, 0xc99300, 4)` | `(ram, 0xc99300, 4)` | Direct copy/assignment of a value |
| 1684 | `0x7fe7e1` | **COPY** | `(ram, 0xc99304, 4)` | `(ram, 0xc99304, 4)` | Direct copy/assignment of a value |
| 1685 | `0x7fe7e1` | **COPY** | `(ram, 0xc99630, 4)` | `(ram, 0xc99630, 4)` | Direct copy/assignment of a value |
| 1686 | `0x7fe7e1` | **COPY** | `(ram, 0xc99634, 4)` | `(ram, 0xc99634, 4)` | Direct copy/assignment of a value |
| 1687 | `0x7fe7e1` | **COPY** | `(ram, 0xc9a4f4, 4)` | `(ram, 0xc9a4f4, 4)` | Direct copy/assignment of a value |
| 1688 | `0x7fe7e1` | **COPY** | `(ram, 0xc9a4f8, 4)` | `(ram, 0xc9a4f8, 4)` | Direct copy/assignment of a value |
| 1689 | `0x7fe7e1` | **COPY** | `(ram, 0xc9a4fc, 4)` | `(ram, 0xc9a4fc, 4)` | Direct copy/assignment of a value |
| 1690 | `0x7fe7e1` | **COPY** | `(ram, 0xc9a500, 4)` | `(ram, 0xc9a500, 4)` | Direct copy/assignment of a value |
| 1691 | `0x7fe7e1` | **COPY** | `(ram, 0xc9a50c, 4)` | `(ram, 0xc9a50c, 4)` | Direct copy/assignment of a value |
| 1692 | `0x7fe7e1` | **COPY** | `(ram, 0xc9a510, 4)` | `(ram, 0xc9a510, 4)` | Direct copy/assignment of a value |
| 1693 | `0x7fe7e1` | **COPY** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4)` | Direct copy/assignment of a value |
| 1694 | `0x7fe7e1` | **COPY** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4)` | Direct copy/assignment of a value |
| 1695 | `0x7fe7e1` | **COPY** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4)` | Direct copy/assignment of a value |
| 1696 | `0x7fe7e1` | **COPY** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4)` | Direct copy/assignment of a value |
| 1697 | `0x7fe7e1` | **COPY** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4)` | Direct copy/assignment of a value |
| 1698 | `0x7fe7e1` | **COPY** | `(ram, 0xc9bcc0, 4)` | `(ram, 0xc9bcc0, 4)` | Direct copy/assignment of a value |
| 1699 | `0x7fe7e1` | **COPY** | `(ram, 0xc9bf24, 4)` | `(ram, 0xc9bf24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1700 | `0x7fe7e7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7fea70, 8), (stack, 0x8, 4)` | Direct function call |
| 1701 | `0x7fe7e7` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1702 | `0x7fe7e7` | **INDIRECT** | `(ram, 0xc9893c, 4)` | `(ram, 0xc9893c, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1703 | `0x7fe7e7` | **INDIRECT** | `(ram, 0xc98940, 4)` | `(ram, 0xc98940, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1704 | `0x7fe7e7` | **INDIRECT** | `(ram, 0xc99268, 4)` | `(ram, 0xc99268, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1705 | `0x7fe7e7` | **INDIRECT** | `(ram, 0xc9926c, 4)` | `(ram, 0xc9926c, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1706 | `0x7fe7e7` | **INDIRECT** | `(ram, 0xc99270, 4)` | `(ram, 0xc99270, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1707 | `0x7fe7e7` | **INDIRECT** | `(ram, 0xc99274, 4)` | `(ram, 0xc99274, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1708 | `0x7fe7e7` | **INDIRECT** | `(ram, 0xc99298, 4)` | `(ram, 0xc99298, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1709 | `0x7fe7e7` | **INDIRECT** | `(ram, 0xc9929c, 4)` | `(ram, 0xc9929c, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1710 | `0x7fe7e7` | **INDIRECT** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1711 | `0x7fe7e7` | **INDIRECT** | `(ram, 0xc992b0, 4)` | `(ram, 0xc992b0, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1712 | `0x7fe7e7` | **INDIRECT** | `(ram, 0xc992b4, 4)` | `(ram, 0xc992b4, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1713 | `0x7fe7e7` | **INDIRECT** | `(ram, 0xc992e0, 4)` | `(ram, 0xc992e0, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1714 | `0x7fe7e7` | **INDIRECT** | `(ram, 0xc992e4, 4)` | `(ram, 0xc992e4, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1715 | `0x7fe7e7` | **INDIRECT** | `(ram, 0xc992e8, 4)` | `(ram, 0xc992e8, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1716 | `0x7fe7e7` | **INDIRECT** | `(ram, 0xc992ec, 4)` | `(ram, 0xc992ec, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1717 | `0x7fe7e7` | **INDIRECT** | `(ram, 0xc992f0, 4)` | `(ram, 0xc992f0, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1718 | `0x7fe7e7` | **INDIRECT** | `(ram, 0xc992f4, 4)` | `(ram, 0xc992f4, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1719 | `0x7fe7e7` | **INDIRECT** | `(ram, 0xc992f8, 4)` | `(ram, 0xc992f8, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1720 | `0x7fe7e7` | **INDIRECT** | `(ram, 0xc992fc, 4)` | `(ram, 0xc992fc, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1721 | `0x7fe7e7` | **INDIRECT** | `(ram, 0xc99300, 4)` | `(ram, 0xc99300, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1722 | `0x7fe7e7` | **INDIRECT** | `(ram, 0xc99304, 4)` | `(ram, 0xc99304, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1723 | `0x7fe7e7` | **INDIRECT** | `(ram, 0xc99630, 4)` | `(ram, 0xc99630, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1724 | `0x7fe7e7` | **INDIRECT** | `(ram, 0xc99634, 4)` | `(ram, 0xc99634, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1725 | `0x7fe7e7` | **INDIRECT** | `(ram, 0xc9a4f4, 4)` | `(ram, 0xc9a4f4, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1726 | `0x7fe7e7` | **INDIRECT** | `(ram, 0xc9a4f8, 4)` | `(ram, 0xc9a4f8, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1727 | `0x7fe7e7` | **INDIRECT** | `(ram, 0xc9a4fc, 4)` | `(ram, 0xc9a4fc, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1728 | `0x7fe7e7` | **INDIRECT** | `(ram, 0xc9a500, 4)` | `(ram, 0xc9a500, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1729 | `0x7fe7e7` | **INDIRECT** | `(ram, 0xc9a50c, 4)` | `(ram, 0xc9a50c, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1730 | `0x7fe7e7` | **INDIRECT** | `(ram, 0xc9a510, 4)` | `(ram, 0xc9a510, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1731 | `0x7fe7e7` | **INDIRECT** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1732 | `0x7fe7e7` | **INDIRECT** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1733 | `0x7fe7e7` | **INDIRECT** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1734 | `0x7fe7e7` | **INDIRECT** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1735 | `0x7fe7e7` | **INDIRECT** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1736 | `0x7fe7e7` | **INDIRECT** | `(ram, 0xc9bcc0, 4)` | `(ram, 0xc9bcc0, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1737 | `0x7fe7e7` | **INDIRECT** | `(ram, 0xc9bf24, 4)` | `(ram, 0xc9bf24, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1738 | `0x7fe7f1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1739 | `0x7fe7f1` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 1740 | `0x7fe7f1` | **COPY** | `(ram, 0xc9893c, 4)` | `(ram, 0xc9893c, 4)` | Direct copy/assignment of a value |
| 1741 | `0x7fe7f1` | **COPY** | `(ram, 0xc98940, 4)` | `(ram, 0xc98940, 4)` | Direct copy/assignment of a value |
| 1742 | `0x7fe7f1` | **COPY** | `(ram, 0xc99268, 4)` | `(ram, 0xc99268, 4)` | Direct copy/assignment of a value |
| 1743 | `0x7fe7f1` | **COPY** | `(ram, 0xc9926c, 4)` | `(ram, 0xc9926c, 4)` | Direct copy/assignment of a value |
| 1744 | `0x7fe7f1` | **COPY** | `(ram, 0xc99270, 4)` | `(ram, 0xc99270, 4)` | Direct copy/assignment of a value |
| 1745 | `0x7fe7f1` | **COPY** | `(ram, 0xc99274, 4)` | `(ram, 0xc99274, 4)` | Direct copy/assignment of a value |
| 1746 | `0x7fe7f1` | **COPY** | `(ram, 0xc99298, 4)` | `(ram, 0xc99298, 4)` | Direct copy/assignment of a value |
| 1747 | `0x7fe7f1` | **COPY** | `(ram, 0xc9929c, 4)` | `(ram, 0xc9929c, 4)` | Direct copy/assignment of a value |
| 1748 | `0x7fe7f1` | **COPY** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4)` | Direct copy/assignment of a value |
| 1749 | `0x7fe7f1` | **COPY** | `(ram, 0xc992b0, 4)` | `(ram, 0xc992b0, 4)` | Direct copy/assignment of a value |
| 1750 | `0x7fe7f1` | **COPY** | `(ram, 0xc992b4, 4)` | `(ram, 0xc992b4, 4)` | Direct copy/assignment of a value |
| 1751 | `0x7fe7f1` | **COPY** | `(ram, 0xc992e0, 4)` | `(ram, 0xc992e0, 4)` | Direct copy/assignment of a value |
| 1752 | `0x7fe7f1` | **COPY** | `(ram, 0xc992e4, 4)` | `(ram, 0xc992e4, 4)` | Direct copy/assignment of a value |
| 1753 | `0x7fe7f1` | **COPY** | `(ram, 0xc992e8, 4)` | `(ram, 0xc992e8, 4)` | Direct copy/assignment of a value |
| 1754 | `0x7fe7f1` | **COPY** | `(ram, 0xc992ec, 4)` | `(ram, 0xc992ec, 4)` | Direct copy/assignment of a value |
| 1755 | `0x7fe7f1` | **COPY** | `(ram, 0xc992f0, 4)` | `(ram, 0xc992f0, 4)` | Direct copy/assignment of a value |
| 1756 | `0x7fe7f1` | **COPY** | `(ram, 0xc992f4, 4)` | `(ram, 0xc992f4, 4)` | Direct copy/assignment of a value |
| 1757 | `0x7fe7f1` | **COPY** | `(ram, 0xc992f8, 4)` | `(ram, 0xc992f8, 4)` | Direct copy/assignment of a value |
| 1758 | `0x7fe7f1` | **COPY** | `(ram, 0xc992fc, 4)` | `(ram, 0xc992fc, 4)` | Direct copy/assignment of a value |
| 1759 | `0x7fe7f1` | **COPY** | `(ram, 0xc99300, 4)` | `(ram, 0xc99300, 4)` | Direct copy/assignment of a value |
| 1760 | `0x7fe7f1` | **COPY** | `(ram, 0xc99304, 4)` | `(ram, 0xc99304, 4)` | Direct copy/assignment of a value |
| 1761 | `0x7fe7f1` | **COPY** | `(ram, 0xc99630, 4)` | `(ram, 0xc99630, 4)` | Direct copy/assignment of a value |
| 1762 | `0x7fe7f1` | **COPY** | `(ram, 0xc99634, 4)` | `(ram, 0xc99634, 4)` | Direct copy/assignment of a value |
| 1763 | `0x7fe7f1` | **COPY** | `(ram, 0xc9a4f4, 4)` | `(ram, 0xc9a4f4, 4)` | Direct copy/assignment of a value |
| 1764 | `0x7fe7f1` | **COPY** | `(ram, 0xc9a4f8, 4)` | `(ram, 0xc9a4f8, 4)` | Direct copy/assignment of a value |
| 1765 | `0x7fe7f1` | **COPY** | `(ram, 0xc9a4fc, 4)` | `(ram, 0xc9a4fc, 4)` | Direct copy/assignment of a value |
| 1766 | `0x7fe7f1` | **COPY** | `(ram, 0xc9a500, 4)` | `(ram, 0xc9a500, 4)` | Direct copy/assignment of a value |
| 1767 | `0x7fe7f1` | **COPY** | `(ram, 0xc9a50c, 4)` | `(ram, 0xc9a50c, 4)` | Direct copy/assignment of a value |
| 1768 | `0x7fe7f1` | **COPY** | `(ram, 0xc9a510, 4)` | `(ram, 0xc9a510, 4)` | Direct copy/assignment of a value |
| 1769 | `0x7fe7f1` | **COPY** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4)` | Direct copy/assignment of a value |
| 1770 | `0x7fe7f1` | **COPY** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4)` | Direct copy/assignment of a value |
| 1771 | `0x7fe7f1` | **COPY** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4)` | Direct copy/assignment of a value |
| 1772 | `0x7fe7f1` | **COPY** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4)` | Direct copy/assignment of a value |
| 1773 | `0x7fe7f1` | **COPY** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4)` | Direct copy/assignment of a value |
| 1774 | `0x7fe7f1` | **COPY** | `(ram, 0xc9bcc0, 4)` | `(ram, 0xc9bcc0, 4)` | Direct copy/assignment of a value |
| 1775 | `0x7fe7f1` | **COPY** | `(ram, 0xc9bf24, 4)` | `(ram, 0xc9bf24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1776 | `0x7fe7f7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7feb70, 8), (stack, 0x8, 4)` | Direct function call |
| 1777 | `0x7fe7f7` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 1778 | `0x7fe7f7` | **INDIRECT** | `(ram, 0xc9893c, 4)` | `(ram, 0xc9893c, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 1779 | `0x7fe7f7` | **INDIRECT** | `(ram, 0xc98940, 4)` | `(ram, 0xc98940, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 1780 | `0x7fe7f7` | **INDIRECT** | `(ram, 0xc99268, 4)` | `(ram, 0xc99268, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 1781 | `0x7fe7f7` | **INDIRECT** | `(ram, 0xc9926c, 4)` | `(ram, 0xc9926c, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 1782 | `0x7fe7f7` | **INDIRECT** | `(ram, 0xc99270, 4)` | `(ram, 0xc99270, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 1783 | `0x7fe7f7` | **INDIRECT** | `(ram, 0xc99274, 4)` | `(ram, 0xc99274, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 1784 | `0x7fe7f7` | **INDIRECT** | `(ram, 0xc99298, 4)` | `(ram, 0xc99298, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 1785 | `0x7fe7f7` | **INDIRECT** | `(ram, 0xc9929c, 4)` | `(ram, 0xc9929c, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 1786 | `0x7fe7f7` | **INDIRECT** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 1787 | `0x7fe7f7` | **INDIRECT** | `(ram, 0xc992b0, 4)` | `(ram, 0xc992b0, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 1788 | `0x7fe7f7` | **INDIRECT** | `(ram, 0xc992b4, 4)` | `(ram, 0xc992b4, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 1789 | `0x7fe7f7` | **INDIRECT** | `(ram, 0xc992e0, 4)` | `(ram, 0xc992e0, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 1790 | `0x7fe7f7` | **INDIRECT** | `(ram, 0xc992e4, 4)` | `(ram, 0xc992e4, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 1791 | `0x7fe7f7` | **INDIRECT** | `(ram, 0xc992e8, 4)` | `(ram, 0xc992e8, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 1792 | `0x7fe7f7` | **INDIRECT** | `(ram, 0xc992ec, 4)` | `(ram, 0xc992ec, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 1793 | `0x7fe7f7` | **INDIRECT** | `(ram, 0xc992f0, 4)` | `(ram, 0xc992f0, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 1794 | `0x7fe7f7` | **INDIRECT** | `(ram, 0xc992f4, 4)` | `(ram, 0xc992f4, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 1795 | `0x7fe7f7` | **INDIRECT** | `(ram, 0xc992f8, 4)` | `(ram, 0xc992f8, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 1796 | `0x7fe7f7` | **INDIRECT** | `(ram, 0xc992fc, 4)` | `(ram, 0xc992fc, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 1797 | `0x7fe7f7` | **INDIRECT** | `(ram, 0xc99300, 4)` | `(ram, 0xc99300, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 1798 | `0x7fe7f7` | **INDIRECT** | `(ram, 0xc99304, 4)` | `(ram, 0xc99304, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 1799 | `0x7fe7f7` | **INDIRECT** | `(ram, 0xc99630, 4)` | `(ram, 0xc99630, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 1800 | `0x7fe7f7` | **INDIRECT** | `(ram, 0xc99634, 4)` | `(ram, 0xc99634, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 1801 | `0x7fe7f7` | **INDIRECT** | `(ram, 0xc9a4f4, 4)` | `(ram, 0xc9a4f4, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_3.md)