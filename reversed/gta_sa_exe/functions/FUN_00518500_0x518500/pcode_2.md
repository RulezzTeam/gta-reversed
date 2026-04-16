_Part 2 of 5_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 837 | `0x51877f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 838 | `0x51877f` | **FLOAT_SUB** | `(unique, 0x100001df, 4)` | `(stack, 0xffffffffffffffb8, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 839 | `0x518781` | **INT_ADD** | `(unique, 0x10000b2b, 4)` | `(register, 0x4, 4), (const, 0x190, 4)` | Integer addition |
| 840 | `0x518781` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b2b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 841 | `0x518795` | **INT_ADD** | `(unique, 0x10000b2f, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 842 | `0x518795` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 843 | `0x518795` | **FLOAT_SUB** | `(unique, 0x100001eb, 4)` | `(stack, 0xffffffffffffffbc, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 844 | `0x518795` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b2f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 845 | `0x5187a4` | **INT_ADD** | `(unique, 0x10000b33, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 846 | `0x5187a4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 847 | `0x5187a4` | **FLOAT_SUB** | `(unique, 0x100001f7, 4)` | `(stack, 0xffffffffffffffc0, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 848 | `0x5187a4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b33, 4)` | Type cast without changing bit representation |
| | | | | | |
| 849 | `0x5187a7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 850 | `0x5187a7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x5187a7` | **INDIRECT** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x5187a7` | **INDIRECT** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x5187a7` | **INDIRECT** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x5187a7` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x5187a7` | **INDIRECT** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x5187a7` | **INDIRECT** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x5187a7` | **INDIRECT** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x5187a7` | **INDIRECT** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x5187a7` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x5187a7` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x5187a7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x5187a7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x5187a7` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 864 | `0x5187a9` | **INT_ADD** | `(unique, 0x10000b37, 4)` | `(register, 0x4, 4), (const, 0x194, 4)` | Integer addition |
| 865 | `0x5187a9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 866 | `0x5187a9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x5187a9` | **INDIRECT** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x5187a9` | **INDIRECT** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x5187a9` | **INDIRECT** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x5187a9` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x5187a9` | **INDIRECT** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x5187a9` | **INDIRECT** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x5187a9` | **INDIRECT** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x5187a9` | **INDIRECT** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x5187a9` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x5187a9` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x5187a9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x5187a9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x5187a9` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x5187a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b37, 4)` | Type cast without changing bit representation |
| | | | | | |
| 881 | `0x5187b6` | **INT_ADD** | `(unique, 0x10000b3b, 4)` | `(register, 0x4, 4), (const, 0x198, 4)` | Integer addition |
| 882 | `0x5187b6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 883 | `0x5187b6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x5187b6` | **INDIRECT** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x5187b6` | **INDIRECT** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x5187b6` | **INDIRECT** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x5187b6` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x5187b6` | **INDIRECT** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x5187b6` | **INDIRECT** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x5187b6` | **INDIRECT** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x5187b6` | **INDIRECT** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x5187b6` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x5187b6` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x5187b6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x5187b6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x5187b6` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x5187b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b3b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 898 | `0x5187b9` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 899 | `0x5187b9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x5187b9` | **INDIRECT** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x5187b9` | **INDIRECT** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x5187b9` | **INDIRECT** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x5187b9` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x5187b9` | **INDIRECT** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x5187b9` | **INDIRECT** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x5187b9` | **INDIRECT** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x5187b9` | **INDIRECT** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x5187b9` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x5187b9` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x5187b9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x5187b9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x5187b9` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x5187b9` | **INDIRECT** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x5187b9` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x5187b9` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x5187b9` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x5187b9` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x5187b9` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x5187b9` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x5187b9` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x5187b9` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x100001df, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x5187b9` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x100001eb, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x5187b9` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100001f7, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x5187b9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x5187b9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x5187b9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x5187b9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x5187b9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 929 | `0x5187be` | **INT_ADD** | `(unique, 0x10000b3f, 4)` | `(register, 0x4, 4), (const, 0x1b4, 4)` | Integer addition |
| 930 | `0x5187be` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b3f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 931 | `0x5187c4` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 932 | `0x5187d2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 933 | `0x5187d2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x5187d2` | **INDIRECT** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x5187d2` | **INDIRECT** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x5187d2` | **INDIRECT** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x5187d2` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x5187d2` | **INDIRECT** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x5187d2` | **INDIRECT** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x5187d2` | **INDIRECT** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0x5187d2` | **INDIRECT** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x5187d2` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x5187d2` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x5187d2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x5187d2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x5187d2` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 947 | `0x5187d4` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 948 | `0x5187e0` | **INT_ADD** | `(unique, 0x10000b43, 4)` | `(register, 0x4, 4), (const, 0x1b8, 4)` | Integer addition |
| 949 | `0x5187e0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 950 | `0x5187e0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0x5187e0` | **INDIRECT** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x5187e0` | **INDIRECT** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 953 | `0x5187e0` | **INDIRECT** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 954 | `0x5187e0` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 955 | `0x5187e0` | **INDIRECT** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 956 | `0x5187e0` | **INDIRECT** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 957 | `0x5187e0` | **INDIRECT** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 958 | `0x5187e0` | **INDIRECT** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 959 | `0x5187e0` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 960 | `0x5187e0` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 961 | `0x5187e0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x5187e0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x5187e0` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x5187e0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b43, 4)` | Type cast without changing bit representation |
| | | | | | |
| 965 | `0x5187e4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 966 | `0x5187e8` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 967 | `0x5187f6` | **INT_ADD** | `(unique, 0x10000b47, 4)` | `(register, 0x4, 4), (const, 0x1bc, 4)` | Integer addition |
| 968 | `0x5187f6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 969 | `0x5187f6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x5187f6` | **INDIRECT** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x5187f6` | **INDIRECT** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x5187f6` | **INDIRECT** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x5187f6` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 974 | `0x5187f6` | **INDIRECT** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x5187f6` | **INDIRECT** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x5187f6` | **INDIRECT** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x5187f6` | **INDIRECT** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x5187f6` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x5187f6` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x5187f6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 981 | `0x5187f6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 982 | `0x5187f6` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x5187f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b47, 4)` | Type cast without changing bit representation |
| | | | | | |
| 984 | `0x5187f9` | **CALL** | `` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (unique, 0x6800,...` | Direct function call |
| 985 | `0x5187f9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x5187f9` | **INDIRECT** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x5187f9` | **INDIRECT** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x5187f9` | **INDIRECT** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x5187f9` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x5187f9` | **INDIRECT** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x5187f9` | **INDIRECT** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x5187f9` | **INDIRECT** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x5187f9` | **INDIRECT** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x5187f9` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x5187f9` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x5187f9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x5187f9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x5187f9` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x5187f9` | **INDIRECT** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0x5187f9` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0x5187f9` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0x5187f9` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x5187f9` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x5187f9` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x5187f9` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x5187f9` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 1007 | `0x5187f9` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 1008 | `0x5187f9` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x5187f9` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x5187f9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x5187f9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x5187f9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x5187f9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x5187f9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1015 | `0x518805` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 1016 | `0x518805` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x518805` | **INDIRECT** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x518805` | **INDIRECT** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x518805` | **INDIRECT** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x518805` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x518805` | **INDIRECT** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x518805` | **INDIRECT** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x518805` | **INDIRECT** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x518805` | **INDIRECT** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 1025 | `0x518805` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x518805` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 1027 | `0x518805` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 1028 | `0x518805` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 1029 | `0x518805` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 1030 | `0x518805` | **INDIRECT** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 1031 | `0x518805` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x518805` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 1033 | `0x518805` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 1034 | `0x518805` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 1035 | `0x518805` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 1036 | `0x518805` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 1037 | `0x518805` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 1038 | `0x518805` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 1039 | `0x518805` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 1040 | `0x518805` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 1041 | `0x518805` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 1042 | `0x518805` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 1043 | `0x518805` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 1044 | `0x518805` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 1045 | `0x518805` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1046 | `0x51880b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1047 | `0x518810` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1048 | `0x518815` | **CALL** | `(unique, 0x10000b4b, 4)` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 1049 | `0x518815` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 1050 | `0x518815` | **INDIRECT** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 1051 | `0x518815` | **INDIRECT** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 1052 | `0x518815` | **INDIRECT** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 1053 | `0x518815` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 1054 | `0x518815` | **INDIRECT** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 1055 | `0x518815` | **INDIRECT** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 1056 | `0x518815` | **INDIRECT** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 1057 | `0x518815` | **INDIRECT** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 1058 | `0x518815` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 1059 | `0x518815` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x518815` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 1061 | `0x518815` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 1062 | `0x518815` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 1063 | `0x518815` | **INDIRECT** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x518815` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 1065 | `0x518815` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x518815` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x518815` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 1068 | `0x518815` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 1069 | `0x518815` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 1070 | `0x518815` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 1071 | `0x518815` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 1072 | `0x518815` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 1073 | `0x518815` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 1074 | `0x518815` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 1075 | `0x518815` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 1076 | `0x518815` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 1077 | `0x518815` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 1078 | `0x518815` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 1079 | `0x518815` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000b4b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1080 | `0x51881a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1081 | `0x51881c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1082 | `0x51881c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 1083 | `0x51881c` | **INDIRECT** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 1084 | `0x51881c` | **INDIRECT** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 1085 | `0x51881c` | **INDIRECT** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 1086 | `0x51881c` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 1087 | `0x51881c` | **INDIRECT** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 1088 | `0x51881c` | **INDIRECT** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 1089 | `0x51881c` | **INDIRECT** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 1090 | `0x51881c` | **INDIRECT** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 1091 | `0x51881c` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 1092 | `0x51881c` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 1093 | `0x51881c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 1094 | `0x51881c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 1095 | `0x51881c` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1096 | `0x51881e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1097 | `0x51881e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1098 | `0x518821` | **INT_ADD** | `(unique, 0x10000b4f, 4)` | `(register, 0x4, 4), (const, 0x1b8, 4)` | Integer addition |
| 1099 | `0x518821` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1100 | `0x518821` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 1101 | `0x518821` | **INDIRECT** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 1102 | `0x518821` | **INDIRECT** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 1103 | `0x518821` | **INDIRECT** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 1104 | `0x518821` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 1105 | `0x518821` | **INDIRECT** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 1106 | `0x518821` | **INDIRECT** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 1107 | `0x518821` | **INDIRECT** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 1108 | `0x518821` | **INDIRECT** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 1109 | `0x518821` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 1110 | `0x518821` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 1111 | `0x518821` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 1112 | `0x518821` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 1113 | `0x518821` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 1114 | `0x518821` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b4f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1115 | `0x518824` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1116 | `0x518824` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1117 | `0x518827` | **INT_ADD** | `(unique, 0x10000b53, 4)` | `(register, 0x4, 4), (const, 0x1bc, 4)` | Integer addition |
| 1118 | `0x518827` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1119 | `0x518827` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 1120 | `0x518827` | **INDIRECT** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 1121 | `0x518827` | **INDIRECT** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 1122 | `0x518827` | **INDIRECT** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 1123 | `0x518827` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 1124 | `0x518827` | **INDIRECT** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 1125 | `0x518827` | **INDIRECT** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 1126 | `0x518827` | **INDIRECT** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 1127 | `0x518827` | **INDIRECT** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 1128 | `0x518827` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 1129 | `0x518827` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 1130 | `0x518827` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x518827` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 1132 | `0x518827` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 1133 | `0x518827` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b53, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1134 | `0x518832` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6ec58, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1135 | `0x518834` | **CBRANCH** | `` | `(ram, 0x519111, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1136 | `0x51883a` | **INT_ADD** | `(unique, 0x10000b57, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 1137 | `0x51883a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 1138 | `0x51883a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 1139 | `0x51883a` | **INDIRECT** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 1140 | `0x51883a` | **INDIRECT** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 1141 | `0x51883a` | **INDIRECT** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 1142 | `0x51883a` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 1143 | `0x51883a` | **INDIRECT** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 1144 | `0x51883a` | **INDIRECT** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 1145 | `0x51883a` | **INDIRECT** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 1146 | `0x51883a` | **INDIRECT** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 1147 | `0x51883a` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 1148 | `0x51883a` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 1149 | `0x51883a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 1150 | `0x51883a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 1151 | `0x51883a` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 1152 | `0x51883a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b57, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1153 | `0x51883e` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1154 | `0x518847` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 1155 | `0x518847` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1156 | `0x518847` | **COPY** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4)` | Direct copy/assignment of a value |
| 1157 | `0x518847` | **COPY** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4)` | Direct copy/assignment of a value |
| 1158 | `0x518847` | **COPY** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4)` | Direct copy/assignment of a value |
| 1159 | `0x518847` | **COPY** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4)` | Direct copy/assignment of a value |
| 1160 | `0x518847` | **COPY** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4)` | Direct copy/assignment of a value |
| 1161 | `0x518847` | **COPY** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4)` | Direct copy/assignment of a value |
| 1162 | `0x518847` | **COPY** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4)` | Direct copy/assignment of a value |
| 1163 | `0x518847` | **COPY** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4)` | Direct copy/assignment of a value |
| 1164 | `0x518847` | **COPY** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4)` | Direct copy/assignment of a value |
| 1165 | `0x518847` | **COPY** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4)` | Direct copy/assignment of a value |
| 1166 | `0x518847` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 1167 | `0x518847` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1168 | `0x518847` | **COPY** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1169 | `0x518853` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x5, 4), (unique, 0x10000874, 4)` | Signed integer less-than (<) |
| 1170 | `0x518853` | **CBRANCH** | `` | `(ram, 0x518737, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1171 | `0x518859` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1172 | `0x518859` | **PTRSUB** | `(unique, 0x100007d5, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| 1173 | `0x518859` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100007d5, 4), (unique, 0x10000874, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1174 | `0x51885f` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 1175 | `0x51885f` | **CBRANCH** | `` | `(ram, 0x518737, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1176 | `0x518869` | **COPY** | `(ram, 0xb6ec5c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1177 | `0x518879` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| 1178 | `0x518879` | **COPY** | `(unique, 0x100008f9, 4)` | `(unique, 0x1000086c, 4)` | Direct copy/assignment of a value |
| 1179 | `0x518879` | **COPY** | `(unique, 0x1000094d, 4)` | `(ram, 0xb6ec5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1180 | `0x518885` | **INT2FLOAT** | `(unique, 0x10000661, 4)` | `(unique, 0x100008a8, 4)` | P-code operation |
| | | | | | |
| 1181 | `0x51888b` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100008a8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1182 | `0x51888d` | **CBRANCH** | `` | `(ram, 0x518895, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1183 | `0x51888f` | **FLOAT_ADD** | `(unique, 0x10000659, 4)` | `(unique, 0x10000661, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 1184 | `0x518895` | **MULTIEQUAL** | `(unique, 0x1000065d, 4)` | `(unique, 0x10000661, 4), (unique, 0x10000659, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1185 | `0x5188a0` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x512ef0, 8), (unique, 0x1000086c, 4), (const, 0x1, 4)` | Direct function call |
| 1186 | `0x5188a0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(unique, 0x10000878, 4), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1187 | `0x5188a0` | **INDIRECT** | `(ram, 0x8cc7e4, 4)` | `(unique, 0x1000087c, 4), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1188 | `0x5188a0` | **INDIRECT** | `(ram, 0x8cc7e8, 4)` | `(unique, 0x10000880, 4), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1189 | `0x5188a0` | **INDIRECT** | `(ram, 0x8cc7ec, 4)` | `(unique, 0x10000884, 4), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1190 | `0x5188a0` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(unique, 0x10000888, 4), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1191 | `0x5188a0` | **INDIRECT** | `(ram, 0x8cc7fc, 4)` | `(unique, 0x1000088c, 4), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1192 | `0x5188a0` | **INDIRECT** | `(ram, 0x8cc800, 4)` | `(unique, 0x10000890, 4), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1193 | `0x5188a0` | **INDIRECT** | `(ram, 0xb6ec58, 4)` | `(unique, 0x10000894, 4), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1194 | `0x5188a0` | **INDIRECT** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1195 | `0x5188a0` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(unique, 0x1000065d, 4), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1196 | `0x5188a0` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(unique, 0x100008a0, 4), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1197 | `0x5188a0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(unique, 0x100008a4, 4), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1198 | `0x5188a0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(unique, 0x100008a8, 4), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1199 | `0x5188a0` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(unique, 0x100008ac, 1), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1200 | `0x5188a0` | **INDIRECT** | `(stack, 0xffffffffffffff9b, 1)` | `(unique, 0x100008ad, 1), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1201 | `0x5188a0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x100008ae, 4), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1202 | `0x5188a0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100008b2, 4), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1203 | `0x5188a0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x10000874, 4), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1204 | `0x5188a0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x100008b6, 4), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1205 | `0x5188a0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x100008ba, 4), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1206 | `0x5188a0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100008be, 4), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1207 | `0x5188a0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x100008c2, 4), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1208 | `0x5188a0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100008c6, 4), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1209 | `0x5188a0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100008ca, 4), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1210 | `0x5188a0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x100008ce, 4), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1211 | `0x5188a0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100008d2, 4), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1212 | `0x5188a0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100008d6, 4), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1213 | `0x5188a0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100008da, 4), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1214 | `0x5188a0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100008de, 4), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1215 | `0x5188a0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100008e2, 4), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1216 | `0x5188a5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1217 | `0x5188a7` | **CBRANCH** | `` | `(ram, 0x518a5b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1218 | `0x5188a7` | **COPY** | `(unique, 0x10000959, 4)` | `(ram, 0xb6ec5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1219 | `0x5188b2` | **INT_ADD** | `(unique, 0x10000b13, 4)` | `(ram, 0xb6f980, 4), (const, 0x1c, 4)` | Integer addition |
| 1220 | `0x5188b2` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1221 | `0x5188b2` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xffffff7f, 4)` | Bitwise AND |
| 1222 | `0x5188b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 1223 | `0x5188b2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x10c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1224 | `0x5188b2` | **INDIRECT** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4), (const, 0x10c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1225 | `0x5188b2` | **INDIRECT** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4), (const, 0x10c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1226 | `0x5188b2` | **INDIRECT** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4), (const, 0x10c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1227 | `0x5188b2` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (const, 0x10c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1228 | `0x5188b2` | **INDIRECT** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4), (const, 0x10c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1229 | `0x5188b2` | **INDIRECT** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4), (const, 0x10c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1230 | `0x5188b2` | **INDIRECT** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (const, 0x10c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1231 | `0x5188b2` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0x10c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1232 | `0x5188b2` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x10c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1233 | `0x5188b2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x10c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1234 | `0x5188b2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x10c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1235 | `0x5188b2` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x10c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1236 | `0x5188b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b13, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1237 | `0x5188b9` | **COPY** | `(ram, 0xb6ec58, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1238 | `0x5188c3` | **INT_ADD** | `(unique, 0x10000b17, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 1239 | `0x5188c3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 1240 | `0x5188c3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x10d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1241 | `0x5188c3` | **INDIRECT** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4), (const, 0x10d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1242 | `0x5188c3` | **INDIRECT** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4), (const, 0x10d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1243 | `0x5188c3` | **INDIRECT** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4), (const, 0x10d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1244 | `0x5188c3` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (const, 0x10d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1245 | `0x5188c3` | **INDIRECT** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4), (const, 0x10d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1246 | `0x5188c3` | **INDIRECT** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4), (const, 0x10d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1247 | `0x5188c3` | **INDIRECT** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4), (const, 0x10d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1248 | `0x5188c3` | **INDIRECT** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (const, 0x10d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1249 | `0x5188c3` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0x10d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1250 | `0x5188c3` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x10d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1251 | `0x5188c3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x10d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1252 | `0x5188c3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x10d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1253 | `0x5188c3` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x10d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1254 | `0x5188c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b17, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1255 | `0x5188c7` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1256 | `0x5188d0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 1257 | `0x5188d0` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1258 | `0x5188d0` | **COPY** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4)` | Direct copy/assignment of a value |
| 1259 | `0x5188d0` | **COPY** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4)` | Direct copy/assignment of a value |
| 1260 | `0x5188d0` | **COPY** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4)` | Direct copy/assignment of a value |
| 1261 | `0x5188d0` | **COPY** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4)` | Direct copy/assignment of a value |
| 1262 | `0x5188d0` | **COPY** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4)` | Direct copy/assignment of a value |
| 1263 | `0x5188d0` | **COPY** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4)` | Direct copy/assignment of a value |
| 1264 | `0x5188d0` | **COPY** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4)` | Direct copy/assignment of a value |
| 1265 | `0x5188d0` | **COPY** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4)` | Direct copy/assignment of a value |
| 1266 | `0x5188d0` | **COPY** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4)` | Direct copy/assignment of a value |
| 1267 | `0x5188d0` | **COPY** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4)` | Direct copy/assignment of a value |
| 1268 | `0x5188d0` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 1269 | `0x5188d0` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1270 | `0x5188d0` | **COPY** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1271 | `0x5188d1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000086c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1272 | `0x5188d3` | **CBRANCH** | `` | `(ram, 0x5188fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1273 | `0x5188da` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1274 | `0x5188df` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1275 | `0x5188e8` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x515d80, 8), (unique, 0x100008a0, 4), (unique, 0x1...` | Direct function call |
| 1276 | `0x5188e8` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(unique, 0x10000878, 4), (const, 0xfd5, 4)` | Indirect effect: value implicitly modified thro... |
| 1277 | `0x5188e8` | **INDIRECT** | `(ram, 0x8cc7e4, 4)` | `(unique, 0x1000087c, 4), (const, 0xfd5, 4)` | Indirect effect: value implicitly modified thro... |
| 1278 | `0x5188e8` | **INDIRECT** | `(ram, 0x8cc7e8, 4)` | `(unique, 0x10000880, 4), (const, 0xfd5, 4)` | Indirect effect: value implicitly modified thro... |
| 1279 | `0x5188e8` | **INDIRECT** | `(ram, 0x8cc7ec, 4)` | `(unique, 0x10000884, 4), (const, 0xfd5, 4)` | Indirect effect: value implicitly modified thro... |
| 1280 | `0x5188e8` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(unique, 0x10000888, 4), (const, 0xfd5, 4)` | Indirect effect: value implicitly modified thro... |
| 1281 | `0x5188e8` | **INDIRECT** | `(ram, 0x8cc7fc, 4)` | `(unique, 0x1000088c, 4), (const, 0xfd5, 4)` | Indirect effect: value implicitly modified thro... |
| 1282 | `0x5188e8` | **INDIRECT** | `(ram, 0x8cc800, 4)` | `(unique, 0x10000890, 4), (const, 0xfd5, 4)` | Indirect effect: value implicitly modified thro... |
| 1283 | `0x5188e8` | **INDIRECT** | `(ram, 0xb6ec58, 4)` | `(unique, 0x10000894, 4), (const, 0xfd5, 4)` | Indirect effect: value implicitly modified thro... |
| 1284 | `0x5188e8` | **INDIRECT** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (const, 0xfd5, 4)` | Indirect effect: value implicitly modified thro... |
| 1285 | `0x5188e8` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(unique, 0x1000089c, 4), (const, 0xfd5, 4)` | Indirect effect: value implicitly modified thro... |
| 1286 | `0x5188e8` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(unique, 0x100008a0, 4), (const, 0xfd5, 4)` | Indirect effect: value implicitly modified thro... |
| 1287 | `0x5188e8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(unique, 0x100008a4, 4), (const, 0xfd5, 4)` | Indirect effect: value implicitly modified thro... |
| 1288 | `0x5188e8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(unique, 0x100008a8, 4), (const, 0xfd5, 4)` | Indirect effect: value implicitly modified thro... |
| 1289 | `0x5188e8` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(unique, 0x100008ac, 1), (const, 0xfd5, 4)` | Indirect effect: value implicitly modified thro... |
| 1290 | `0x5188e8` | **INDIRECT** | `(stack, 0xffffffffffffff9b, 1)` | `(unique, 0x100008ad, 1), (const, 0xfd5, 4)` | Indirect effect: value implicitly modified thro... |
| 1291 | `0x5188e8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x100008ae, 4), (const, 0xfd5, 4)` | Indirect effect: value implicitly modified thro... |
| 1292 | `0x5188e8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100008b2, 4), (const, 0xfd5, 4)` | Indirect effect: value implicitly modified thro... |
| 1293 | `0x5188e8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x10000874, 4), (const, 0xfd5, 4)` | Indirect effect: value implicitly modified thro... |
| 1294 | `0x5188e8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x100008b6, 4), (const, 0xfd5, 4)` | Indirect effect: value implicitly modified thro... |
| 1295 | `0x5188e8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x100008ba, 4), (const, 0xfd5, 4)` | Indirect effect: value implicitly modified thro... |
| 1296 | `0x5188e8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100008be, 4), (const, 0xfd5, 4)` | Indirect effect: value implicitly modified thro... |
| 1297 | `0x5188e8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x100008c2, 4), (const, 0xfd5, 4)` | Indirect effect: value implicitly modified thro... |
| 1298 | `0x5188e8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100008c6, 4), (const, 0xfd5, 4)` | Indirect effect: value implicitly modified thro... |
| 1299 | `0x5188e8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100008ca, 4), (const, 0xfd5, 4)` | Indirect effect: value implicitly modified thro... |
| 1300 | `0x5188e8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x100008ce, 4), (const, 0xfd5, 4)` | Indirect effect: value implicitly modified thro... |
| 1301 | `0x5188e8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100008d2, 4), (const, 0xfd5, 4)` | Indirect effect: value implicitly modified thro... |
| 1302 | `0x5188e8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100008d6, 4), (const, 0xfd5, 4)` | Indirect effect: value implicitly modified thro... |
| 1303 | `0x5188e8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100008da, 4), (const, 0xfd5, 4)` | Indirect effect: value implicitly modified thro... |
| 1304 | `0x5188e8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100008de, 4), (const, 0xfd5, 4)` | Indirect effect: value implicitly modified thro... |
| 1305 | `0x5188e8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100008e2, 4), (const, 0xfd5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1306 | `0x5188f3` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1307 | `0x5188f5` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1308 | `0x5188f9` | **BRANCH** | `` | `(ram, 0x518a57, 1)` | Unconditional jump to target address |
| 1309 | `0x5188f9` | **COPY** | `(unique, 0x10000915, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 1310 | `0x5188f9` | **COPY** | `(unique, 0x10000969, 4)` | `(unique, 0x1000086c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1311 | `0x5188fe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000870, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1312 | `0x518900` | **CBRANCH** | `` | `(ram, 0x518a5b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1313 | `0x51890a` | **INT_ADD** | `(unique, 0x10000b07, 4)` | `(unique, 0x100008b2, 4), (const, 0x47c, 4)` | Integer addition |
| 1314 | `0x51890a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1315 | `0x51890a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b07, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1316 | `0x518910` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x130, 4)` | Integer addition |
| | | | | | |
| 1317 | `0x518919` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1318 | `0x51891b` | **BRANCH** | `` | `(ram, 0x518920, 1)` | Unconditional jump to target address |
| | | | | | |
| 1319 | `0x518920` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1320 | `0x518920` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(unique, 0x10000878, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1321 | `0x518920` | **MULTIEQUAL** | `(ram, 0x8cc7e4, 4)` | `(unique, 0x1000087c, 4), (ram, 0x8cc7e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1322 | `0x518920` | **MULTIEQUAL** | `(ram, 0x8cc7e8, 4)` | `(unique, 0x10000880, 4), (ram, 0x8cc7e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1323 | `0x518920` | **MULTIEQUAL** | `(ram, 0x8cc7ec, 4)` | `(unique, 0x10000884, 4), (ram, 0x8cc7ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 1324 | `0x518920` | **MULTIEQUAL** | `(ram, 0x8cc7f8, 4)` | `(unique, 0x10000888, 4), (ram, 0x8cc7f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1325 | `0x518920` | **MULTIEQUAL** | `(ram, 0x8cc7fc, 4)` | `(unique, 0x1000088c, 4), (ram, 0x8cc7fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1326 | `0x518920` | **MULTIEQUAL** | `(ram, 0x8cc800, 4)` | `(unique, 0x10000890, 4), (ram, 0x8cc800, 4)` | SSA phi-node: merge values from multiple contro... |
| 1327 | `0x518920` | **MULTIEQUAL** | `(ram, 0xb6ec58, 4)` | `(unique, 0x10000894, 4), (ram, 0xb6ec58, 4)` | SSA phi-node: merge values from multiple contro... |
| 1328 | `0x518920` | **MULTIEQUAL** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (ram, 0xb6ec5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1329 | `0x518920` | **MULTIEQUAL** | `(ram, 0xb6ec60, 4)` | `(unique, 0x1000089c, 4), (ram, 0xb6ec60, 4)` | SSA phi-node: merge values from multiple contro... |
| 1330 | `0x518920` | **MULTIEQUAL** | `(ram, 0xb6f980, 4)` | `(unique, 0x100008a0, 4), (ram, 0xb6f980, 4)` | SSA phi-node: merge values from multiple contro... |
| 1331 | `0x518920` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(unique, 0x100008a4, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1332 | `0x518920` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(unique, 0x100008a8, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1333 | `0x518920` | **MULTIEQUAL** | `(ram, 0xbaadc0, 1)` | `(unique, 0x100008ac, 1), (ram, 0xbaadc0, 1)` | SSA phi-node: merge values from multiple contro... |
| 1334 | `0x518920` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9b, 1)` | `(unique, 0x100008ad, 1), (stack, 0xffffffffffffff9b, 1)` | SSA phi-node: merge values from multiple contro... |
| 1335 | `0x518920` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x100008ae, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1336 | `0x518920` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100008b2, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1337 | `0x518920` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x10000874, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1338 | `0x518920` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1339 | `0x518920` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x100008ba, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple contro... |
| 1340 | `0x518920` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100008be, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1341 | `0x518920` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x100008c2, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1342 | `0x518920` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100008c6, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1343 | `0x518920` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100008ca, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1344 | `0x518920` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x100008ce, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1345 | `0x518920` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100008d2, 4), (stack, 0xffffffffffffffe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1346 | `0x518920` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100008d6, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 1347 | `0x518920` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100008da, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1348 | `0x518920` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100008de, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1349 | `0x518920` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100008e2, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1350 | `0x518924` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 1351 | `0x518924` | **INT_ADD** | `(unique, 0x10000b0b, 4)` | `(stack, 0xffffffffffffffa8, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1352 | `0x518924` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1353 | `0x518924` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000b0b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1354 | `0x518927` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1355 | `0x518929` | **CBRANCH** | `` | `(ram, 0x518978, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1356 | `0x518939` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x681740, 8), (const, 0x44c, 4)` | Direct function call |
| 1357 | `0x518939` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1025, 4)` | Indirect effect: value implicitly modified thro... |
| 1358 | `0x518939` | **INDIRECT** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4), (const, 0x1025, 4)` | Indirect effect: value implicitly modified thro... |
| 1359 | `0x518939` | **INDIRECT** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4), (const, 0x1025, 4)` | Indirect effect: value implicitly modified thro... |
| 1360 | `0x518939` | **INDIRECT** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4), (const, 0x1025, 4)` | Indirect effect: value implicitly modified thro... |
| 1361 | `0x518939` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (const, 0x1025, 4)` | Indirect effect: value implicitly modified thro... |
| 1362 | `0x518939` | **INDIRECT** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4), (const, 0x1025, 4)` | Indirect effect: value implicitly modified thro... |
| 1363 | `0x518939` | **INDIRECT** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4), (const, 0x1025, 4)` | Indirect effect: value implicitly modified thro... |
| 1364 | `0x518939` | **INDIRECT** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4), (const, 0x1025, 4)` | Indirect effect: value implicitly modified thro... |
| 1365 | `0x518939` | **INDIRECT** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (const, 0x1025, 4)` | Indirect effect: value implicitly modified thro... |
| 1366 | `0x518939` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0x1025, 4)` | Indirect effect: value implicitly modified thro... |
| 1367 | `0x518939` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x1025, 4)` | Indirect effect: value implicitly modified thro... |
| 1368 | `0x518939` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1025, 4)` | Indirect effect: value implicitly modified thro... |
| 1369 | `0x518939` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1025, 4)` | Indirect effect: value implicitly modified thro... |
| 1370 | `0x518939` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x1025, 4)` | Indirect effect: value implicitly modified thro... |
| 1371 | `0x518939` | **INDIRECT** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (const, 0x1025, 4)` | Indirect effect: value implicitly modified thro... |
| 1372 | `0x518939` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1025, 4)` | Indirect effect: value implicitly modified thro... |
| 1373 | `0x518939` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1025, 4)` | Indirect effect: value implicitly modified thro... |
| 1374 | `0x518939` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1025, 4)` | Indirect effect: value implicitly modified thro... |
| 1375 | `0x518939` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1025, 4)` | Indirect effect: value implicitly modified thro... |
| 1376 | `0x518939` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1025, 4)` | Indirect effect: value implicitly modified thro... |
| 1377 | `0x518939` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1025, 4)` | Indirect effect: value implicitly modified thro... |
| 1378 | `0x518939` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1025, 4)` | Indirect effect: value implicitly modified thro... |
| 1379 | `0x518939` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1025, 4)` | Indirect effect: value implicitly modified thro... |
| 1380 | `0x518939` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1025, 4)` | Indirect effect: value implicitly modified thro... |
| 1381 | `0x518939` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1025, 4)` | Indirect effect: value implicitly modified thro... |
| 1382 | `0x518939` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1025, 4)` | Indirect effect: value implicitly modified thro... |
| 1383 | `0x518939` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1025, 4)` | Indirect effect: value implicitly modified thro... |
| 1384 | `0x518939` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1025, 4)` | Indirect effect: value implicitly modified thro... |
| 1385 | `0x518939` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1025, 4)` | Indirect effect: value implicitly modified thro... |
| 1386 | `0x518939` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1025, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1387 | `0x51893e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1388 | `0x518940` | **CBRANCH** | `` | `(ram, 0x518978, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1389 | `0x518942` | **INT_ADD** | `(unique, 0x10000b0f, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 1390 | `0x518942` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1391 | `0x518942` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b0f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1392 | `0x518947` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1393 | `0x518947` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1038, 4)` | Indirect effect: value implicitly modified thro... |
| 1394 | `0x518947` | **INDIRECT** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4), (const, 0x1038, 4)` | Indirect effect: value implicitly modified thro... |
| 1395 | `0x518947` | **INDIRECT** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4), (const, 0x1038, 4)` | Indirect effect: value implicitly modified thro... |
| 1396 | `0x518947` | **INDIRECT** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4), (const, 0x1038, 4)` | Indirect effect: value implicitly modified thro... |
| 1397 | `0x518947` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (const, 0x1038, 4)` | Indirect effect: value implicitly modified thro... |
| 1398 | `0x518947` | **INDIRECT** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4), (const, 0x1038, 4)` | Indirect effect: value implicitly modified thro... |
| 1399 | `0x518947` | **INDIRECT** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4), (const, 0x1038, 4)` | Indirect effect: value implicitly modified thro... |
| 1400 | `0x518947` | **INDIRECT** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4), (const, 0x1038, 4)` | Indirect effect: value implicitly modified thro... |
| 1401 | `0x518947` | **INDIRECT** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (const, 0x1038, 4)` | Indirect effect: value implicitly modified thro... |
| 1402 | `0x518947` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0x1038, 4)` | Indirect effect: value implicitly modified thro... |
| 1403 | `0x518947` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x1038, 4)` | Indirect effect: value implicitly modified thro... |
| 1404 | `0x518947` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1038, 4)` | Indirect effect: value implicitly modified thro... |
| 1405 | `0x518947` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1038, 4)` | Indirect effect: value implicitly modified thro... |
| 1406 | `0x518947` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x1038, 4)` | Indirect effect: value implicitly modified thro... |
| 1407 | `0x518947` | **INDIRECT** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (const, 0x1038, 4)` | Indirect effect: value implicitly modified thro... |
| 1408 | `0x518947` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1038, 4)` | Indirect effect: value implicitly modified thro... |
| 1409 | `0x518947` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1038, 4)` | Indirect effect: value implicitly modified thro... |
| 1410 | `0x518947` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1038, 4)` | Indirect effect: value implicitly modified thro... |
| 1411 | `0x518947` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1038, 4)` | Indirect effect: value implicitly modified thro... |
| 1412 | `0x518947` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1038, 4)` | Indirect effect: value implicitly modified thro... |
| 1413 | `0x518947` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1038, 4)` | Indirect effect: value implicitly modified thro... |
| 1414 | `0x518947` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1038, 4)` | Indirect effect: value implicitly modified thro... |
| 1415 | `0x518947` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1038, 4)` | Indirect effect: value implicitly modified thro... |
| 1416 | `0x518947` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1038, 4)` | Indirect effect: value implicitly modified thro... |
| 1417 | `0x518947` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1038, 4)` | Indirect effect: value implicitly modified thro... |
| 1418 | `0x518947` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1038, 4)` | Indirect effect: value implicitly modified thro... |
| 1419 | `0x518947` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1038, 4)` | Indirect effect: value implicitly modified thro... |
| 1420 | `0x518947` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1038, 4)` | Indirect effect: value implicitly modified thro... |
| 1421 | `0x518947` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1038, 4)` | Indirect effect: value implicitly modified thro... |
| 1422 | `0x518947` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1038, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1423 | `0x51894f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1424 | `0x518951` | **CBRANCH** | `` | `(ram, 0x518978, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1425 | `0x518959` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1426 | `0x51895e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1427 | `0x518967` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x515d80, 8), (ram, 0xb6f980, 4), (unique, 0x17200,...` | Direct function call |
| 1428 | `0x518967` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1062, 4)` | Indirect effect: value implicitly modified thro... |
| 1429 | `0x518967` | **INDIRECT** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4), (const, 0x1062, 4)` | Indirect effect: value implicitly modified thro... |
| 1430 | `0x518967` | **INDIRECT** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4), (const, 0x1062, 4)` | Indirect effect: value implicitly modified thro... |
| 1431 | `0x518967` | **INDIRECT** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4), (const, 0x1062, 4)` | Indirect effect: value implicitly modified thro... |
| 1432 | `0x518967` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (const, 0x1062, 4)` | Indirect effect: value implicitly modified thro... |
| 1433 | `0x518967` | **INDIRECT** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4), (const, 0x1062, 4)` | Indirect effect: value implicitly modified thro... |
| 1434 | `0x518967` | **INDIRECT** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4), (const, 0x1062, 4)` | Indirect effect: value implicitly modified thro... |
| 1435 | `0x518967` | **INDIRECT** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4), (const, 0x1062, 4)` | Indirect effect: value implicitly modified thro... |
| 1436 | `0x518967` | **INDIRECT** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (const, 0x1062, 4)` | Indirect effect: value implicitly modified thro... |
| 1437 | `0x518967` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0x1062, 4)` | Indirect effect: value implicitly modified thro... |
| 1438 | `0x518967` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x1062, 4)` | Indirect effect: value implicitly modified thro... |
| 1439 | `0x518967` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1062, 4)` | Indirect effect: value implicitly modified thro... |
| 1440 | `0x518967` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1062, 4)` | Indirect effect: value implicitly modified thro... |
| 1441 | `0x518967` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x1062, 4)` | Indirect effect: value implicitly modified thro... |
| 1442 | `0x518967` | **INDIRECT** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (const, 0x1062, 4)` | Indirect effect: value implicitly modified thro... |
| 1443 | `0x518967` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1062, 4)` | Indirect effect: value implicitly modified thro... |
| 1444 | `0x518967` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1062, 4)` | Indirect effect: value implicitly modified thro... |
| 1445 | `0x518967` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1062, 4)` | Indirect effect: value implicitly modified thro... |
| 1446 | `0x518967` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1062, 4)` | Indirect effect: value implicitly modified thro... |
| 1447 | `0x518967` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1062, 4)` | Indirect effect: value implicitly modified thro... |
| 1448 | `0x518967` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1062, 4)` | Indirect effect: value implicitly modified thro... |
| 1449 | `0x518967` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1062, 4)` | Indirect effect: value implicitly modified thro... |
| 1450 | `0x518967` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1062, 4)` | Indirect effect: value implicitly modified thro... |
| 1451 | `0x518967` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1062, 4)` | Indirect effect: value implicitly modified thro... |
| 1452 | `0x518967` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1062, 4)` | Indirect effect: value implicitly modified thro... |
| 1453 | `0x518967` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1062, 4)` | Indirect effect: value implicitly modified thro... |
| 1454 | `0x518967` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1062, 4)` | Indirect effect: value implicitly modified thro... |
| 1455 | `0x518967` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1062, 4)` | Indirect effect: value implicitly modified thro... |
| 1456 | `0x518967` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1062, 4)` | Indirect effect: value implicitly modified thro... |
| 1457 | `0x518967` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1062, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1458 | `0x51896c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1459 | `0x518972` | **CBRANCH** | `` | `(ram, 0x518a32, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1460 | `0x518972` | **COPY** | `(unique, 0x1000091d, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Direct copy/assignment of a value |
| 1461 | `0x518972` | **COPY** | `(unique, 0x10000971, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1462 | `0x518978` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| 1463 | `0x518978` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1464 | `0x518978` | **MULTIEQUAL** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4), (ram, 0x8cc7e4, 4), (ram, 0x8cc7e4, 4...` | SSA phi-node: merge values from multiple contro... |
| 1465 | `0x518978` | **MULTIEQUAL** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4), (ram, 0x8cc7e8, 4), (ram, 0x8cc7e8, 4...` | SSA phi-node: merge values from multiple contro... |
| 1466 | `0x518978` | **MULTIEQUAL** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4), (ram, 0x8cc7ec, 4), (ram, 0x8cc7ec, 4...` | SSA phi-node: merge values from multiple contro... |
| 1467 | `0x518978` | **MULTIEQUAL** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (ram, 0x8cc7f8, 4), (ram, 0x8cc7f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 1468 | `0x518978` | **MULTIEQUAL** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4), (ram, 0x8cc7fc, 4), (ram, 0x8cc7fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 1469 | `0x518978` | **MULTIEQUAL** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4), (ram, 0x8cc800, 4), (ram, 0x8cc800, 4...` | SSA phi-node: merge values from multiple contro... |
| 1470 | `0x518978` | **MULTIEQUAL** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4), (ram, 0xb6ec58, 4), (ram, 0xb6ec58, 4...` | SSA phi-node: merge values from multiple contro... |
| 1471 | `0x518978` | **MULTIEQUAL** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (ram, 0xb6ec5c, 4), (ram, 0xb6ec5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1472 | `0x518978` | **MULTIEQUAL** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (ram, 0xb6ec60, 4), (ram, 0xb6ec60, 4...` | SSA phi-node: merge values from multiple contro... |
| 1473 | `0x518978` | **MULTIEQUAL** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (ram, 0xb6f980, 4), (ram, 0xb6f980, 4...` | SSA phi-node: merge values from multiple contro... |
| 1474 | `0x518978` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1475 | `0x518978` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1476 | `0x518978` | **MULTIEQUAL** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (ram, 0xbaadc0, 1), (ram, 0xbaadc0, 1...` | SSA phi-node: merge values from multiple contro... |
| 1477 | `0x518978` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1478 | `0x518978` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1479 | `0x518978` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1480 | `0x518978` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1481 | `0x518978` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1482 | `0x518978` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1483 | `0x518978` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1484 | `0x518978` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1485 | `0x518978` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1486 | `0x518978` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1487 | `0x518978` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1488 | `0x518978` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1489 | `0x518978` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1490 | `0x518978` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1491 | `0x518978` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1492 | `0x518978` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1493 | `0x51897c` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 1494 | `0x51897c` | **CBRANCH** | `` | `(ram, 0x518920, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 1495 | `0x51897c` | **COPY** | `(unique, 0x10000921, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Direct copy/assignment of a value |
| 1496 | `0x51897c` | **COPY** | `(unique, 0x10000975, 4)` | `(ram, 0xb6ec5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1497 | `0x518987` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000086c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1498 | `0x518989` | **CBRANCH** | `` | `(ram, 0x5189b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1499 | `0x518991` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1500 | `0x518996` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1501 | `0x51899f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x516010, 8), (unique, 0x100008a0, 4), (unique, 0x1...` | Direct function call |
| 1502 | `0x51899f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(unique, 0x10000878, 4), (const, 0xeff, 4)` | Indirect effect: value implicitly modified thro... |
| 1503 | `0x51899f` | **INDIRECT** | `(ram, 0x8cc7e4, 4)` | `(unique, 0x1000087c, 4), (const, 0xeff, 4)` | Indirect effect: value implicitly modified thro... |
| 1504 | `0x51899f` | **INDIRECT** | `(ram, 0x8cc7e8, 4)` | `(unique, 0x10000880, 4), (const, 0xeff, 4)` | Indirect effect: value implicitly modified thro... |
| 1505 | `0x51899f` | **INDIRECT** | `(ram, 0x8cc7ec, 4)` | `(unique, 0x10000884, 4), (const, 0xeff, 4)` | Indirect effect: value implicitly modified thro... |
| 1506 | `0x51899f` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(unique, 0x10000888, 4), (const, 0xeff, 4)` | Indirect effect: value implicitly modified thro... |
| 1507 | `0x51899f` | **INDIRECT** | `(ram, 0x8cc7fc, 4)` | `(unique, 0x1000088c, 4), (const, 0xeff, 4)` | Indirect effect: value implicitly modified thro... |
| 1508 | `0x51899f` | **INDIRECT** | `(ram, 0x8cc800, 4)` | `(unique, 0x10000890, 4), (const, 0xeff, 4)` | Indirect effect: value implicitly modified thro... |
| 1509 | `0x51899f` | **INDIRECT** | `(ram, 0xb6ec58, 4)` | `(unique, 0x10000894, 4), (const, 0xeff, 4)` | Indirect effect: value implicitly modified thro... |
| 1510 | `0x51899f` | **INDIRECT** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (const, 0xeff, 4)` | Indirect effect: value implicitly modified thro... |
| 1511 | `0x51899f` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(unique, 0x1000089c, 4), (const, 0xeff, 4)` | Indirect effect: value implicitly modified thro... |
| 1512 | `0x51899f` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(unique, 0x100008a0, 4), (const, 0xeff, 4)` | Indirect effect: value implicitly modified thro... |
| 1513 | `0x51899f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(unique, 0x100008a4, 4), (const, 0xeff, 4)` | Indirect effect: value implicitly modified thro... |
| 1514 | `0x51899f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(unique, 0x100008a8, 4), (const, 0xeff, 4)` | Indirect effect: value implicitly modified thro... |
| 1515 | `0x51899f` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(unique, 0x100008ac, 1), (const, 0xeff, 4)` | Indirect effect: value implicitly modified thro... |
| 1516 | `0x51899f` | **INDIRECT** | `(stack, 0xffffffffffffff9b, 1)` | `(unique, 0x100008ad, 1), (const, 0xeff, 4)` | Indirect effect: value implicitly modified thro... |
| 1517 | `0x51899f` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x100008ae, 4), (const, 0xeff, 4)` | Indirect effect: value implicitly modified thro... |
| 1518 | `0x51899f` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100008b2, 4), (const, 0xeff, 4)` | Indirect effect: value implicitly modified thro... |
| 1519 | `0x51899f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x10000874, 4), (const, 0xeff, 4)` | Indirect effect: value implicitly modified thro... |
| 1520 | `0x51899f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x100008b6, 4), (const, 0xeff, 4)` | Indirect effect: value implicitly modified thro... |
| 1521 | `0x51899f` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x100008ba, 4), (const, 0xeff, 4)` | Indirect effect: value implicitly modified thro... |
| 1522 | `0x51899f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100008be, 4), (const, 0xeff, 4)` | Indirect effect: value implicitly modified thro... |
| 1523 | `0x51899f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x100008c2, 4), (const, 0xeff, 4)` | Indirect effect: value implicitly modified thro... |
| 1524 | `0x51899f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100008c6, 4), (const, 0xeff, 4)` | Indirect effect: value implicitly modified thro... |
| 1525 | `0x51899f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100008ca, 4), (const, 0xeff, 4)` | Indirect effect: value implicitly modified thro... |
| 1526 | `0x51899f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x100008ce, 4), (const, 0xeff, 4)` | Indirect effect: value implicitly modified thro... |
| 1527 | `0x51899f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100008d2, 4), (const, 0xeff, 4)` | Indirect effect: value implicitly modified thro... |
| 1528 | `0x51899f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100008d6, 4), (const, 0xeff, 4)` | Indirect effect: value implicitly modified thro... |
| 1529 | `0x51899f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100008da, 4), (const, 0xeff, 4)` | Indirect effect: value implicitly modified thro... |
| 1530 | `0x51899f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100008de, 4), (const, 0xeff, 4)` | Indirect effect: value implicitly modified thro... |
| 1531 | `0x51899f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100008e2, 4), (const, 0xeff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1532 | `0x5189aa` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1533 | `0x5189ac` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1534 | `0x5189b0` | **BRANCH** | `` | `(ram, 0x518a57, 1)` | Unconditional jump to target address |
| 1535 | `0x5189b0` | **COPY** | `(unique, 0x10000911, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 1536 | `0x5189b0` | **COPY** | `(unique, 0x10000965, 4)` | `(unique, 0x1000086c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1537 | `0x5189b5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000870, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1538 | `0x5189b7` | **CBRANCH** | `` | `(ram, 0x518a5b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1539 | `0x5189c1` | **INT_ADD** | `(unique, 0x10000afb, 4)` | `(unique, 0x100008b2, 4), (const, 0x47c, 4)` | Integer addition |
| 1540 | `0x5189c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1541 | `0x5189c1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000afb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1542 | `0x5189c7` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x130, 4)` | Integer addition |
| | | | | | |
| 1543 | `0x5189d0` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1544 | `0x5189d2` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1545 | `0x5189d2` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(unique, 0x10000878, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1546 | `0x5189d2` | **MULTIEQUAL** | `(ram, 0x8cc7e4, 4)` | `(unique, 0x1000087c, 4), (ram, 0x8cc7e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1547 | `0x5189d2` | **MULTIEQUAL** | `(ram, 0x8cc7e8, 4)` | `(unique, 0x10000880, 4), (ram, 0x8cc7e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1548 | `0x5189d2` | **MULTIEQUAL** | `(ram, 0x8cc7ec, 4)` | `(unique, 0x10000884, 4), (ram, 0x8cc7ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 1549 | `0x5189d2` | **MULTIEQUAL** | `(ram, 0x8cc7f8, 4)` | `(unique, 0x10000888, 4), (ram, 0x8cc7f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1550 | `0x5189d2` | **MULTIEQUAL** | `(ram, 0x8cc7fc, 4)` | `(unique, 0x1000088c, 4), (ram, 0x8cc7fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1551 | `0x5189d2` | **MULTIEQUAL** | `(ram, 0x8cc800, 4)` | `(unique, 0x10000890, 4), (ram, 0x8cc800, 4)` | SSA phi-node: merge values from multiple contro... |
| 1552 | `0x5189d2` | **MULTIEQUAL** | `(ram, 0xb6ec58, 4)` | `(unique, 0x10000894, 4), (ram, 0xb6ec58, 4)` | SSA phi-node: merge values from multiple contro... |
| 1553 | `0x5189d2` | **MULTIEQUAL** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (ram, 0xb6ec5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1554 | `0x5189d2` | **MULTIEQUAL** | `(ram, 0xb6ec60, 4)` | `(unique, 0x1000089c, 4), (ram, 0xb6ec60, 4)` | SSA phi-node: merge values from multiple contro... |
| 1555 | `0x5189d2` | **MULTIEQUAL** | `(ram, 0xb6f980, 4)` | `(unique, 0x100008a0, 4), (ram, 0xb6f980, 4)` | SSA phi-node: merge values from multiple contro... |
| 1556 | `0x5189d2` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(unique, 0x100008a4, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1557 | `0x5189d2` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(unique, 0x100008a8, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1558 | `0x5189d2` | **MULTIEQUAL** | `(ram, 0xbaadc0, 1)` | `(unique, 0x100008ac, 1), (ram, 0xbaadc0, 1)` | SSA phi-node: merge values from multiple contro... |
| 1559 | `0x5189d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9b, 1)` | `(unique, 0x100008ad, 1), (stack, 0xffffffffffffff9b, 1)` | SSA phi-node: merge values from multiple contro... |
| 1560 | `0x5189d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x100008ae, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1561 | `0x5189d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100008b2, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1562 | `0x5189d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x10000874, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1563 | `0x5189d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1564 | `0x5189d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x100008ba, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple contro... |
| 1565 | `0x5189d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100008be, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1566 | `0x5189d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x100008c2, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1567 | `0x5189d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100008c6, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1568 | `0x5189d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100008ca, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1569 | `0x5189d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x100008ce, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1570 | `0x5189d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100008d2, 4), (stack, 0xffffffffffffffe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1571 | `0x5189d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100008d6, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 1572 | `0x5189d2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100008da, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1573 | `0x5189d2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100008de, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1574 | `0x5189d2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100008e2, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1575 | `0x5189d6` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 1576 | `0x5189d6` | **INT_ADD** | `(unique, 0x10000aff, 4)` | `(stack, 0xffffffffffffffa8, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1577 | `0x5189d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1578 | `0x5189d6` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000aff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1579 | `0x5189d9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1580 | `0x5189db` | **CBRANCH** | `` | `(ram, 0x518a26, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1581 | `0x5189eb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x681740, 8), (const, 0x44c, 4)` | Direct function call |
| 1582 | `0x5189eb` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xf4e, 4)` | Indirect effect: value implicitly modified thro... |
| 1583 | `0x5189eb` | **INDIRECT** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4), (const, 0xf4e, 4)` | Indirect effect: value implicitly modified thro... |
| 1584 | `0x5189eb` | **INDIRECT** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4), (const, 0xf4e, 4)` | Indirect effect: value implicitly modified thro... |
| 1585 | `0x5189eb` | **INDIRECT** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4), (const, 0xf4e, 4)` | Indirect effect: value implicitly modified thro... |
| 1586 | `0x5189eb` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (const, 0xf4e, 4)` | Indirect effect: value implicitly modified thro... |
| 1587 | `0x5189eb` | **INDIRECT** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4), (const, 0xf4e, 4)` | Indirect effect: value implicitly modified thro... |
| 1588 | `0x5189eb` | **INDIRECT** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4), (const, 0xf4e, 4)` | Indirect effect: value implicitly modified thro... |
| 1589 | `0x5189eb` | **INDIRECT** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4), (const, 0xf4e, 4)` | Indirect effect: value implicitly modified thro... |
| 1590 | `0x5189eb` | **INDIRECT** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (const, 0xf4e, 4)` | Indirect effect: value implicitly modified thro... |
| 1591 | `0x5189eb` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0xf4e, 4)` | Indirect effect: value implicitly modified thro... |
| 1592 | `0x5189eb` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0xf4e, 4)` | Indirect effect: value implicitly modified thro... |
| 1593 | `0x5189eb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xf4e, 4)` | Indirect effect: value implicitly modified thro... |
| 1594 | `0x5189eb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf4e, 4)` | Indirect effect: value implicitly modified thro... |
| 1595 | `0x5189eb` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0xf4e, 4)` | Indirect effect: value implicitly modified thro... |
| 1596 | `0x5189eb` | **INDIRECT** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (const, 0xf4e, 4)` | Indirect effect: value implicitly modified thro... |
| 1597 | `0x5189eb` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xf4e, 4)` | Indirect effect: value implicitly modified thro... |
| 1598 | `0x5189eb` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xf4e, 4)` | Indirect effect: value implicitly modified thro... |
| 1599 | `0x5189eb` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xf4e, 4)` | Indirect effect: value implicitly modified thro... |
| 1600 | `0x5189eb` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xf4e, 4)` | Indirect effect: value implicitly modified thro... |
| 1601 | `0x5189eb` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xf4e, 4)` | Indirect effect: value implicitly modified thro... |
| 1602 | `0x5189eb` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xf4e, 4)` | Indirect effect: value implicitly modified thro... |
| 1603 | `0x5189eb` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xf4e, 4)` | Indirect effect: value implicitly modified thro... |
| 1604 | `0x5189eb` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xf4e, 4)` | Indirect effect: value implicitly modified thro... |
| 1605 | `0x5189eb` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xf4e, 4)` | Indirect effect: value implicitly modified thro... |
| 1606 | `0x5189eb` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xf4e, 4)` | Indirect effect: value implicitly modified thro... |
| 1607 | `0x5189eb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xf4e, 4)` | Indirect effect: value implicitly modified thro... |
| 1608 | `0x5189eb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf4e, 4)` | Indirect effect: value implicitly modified thro... |
| 1609 | `0x5189eb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf4e, 4)` | Indirect effect: value implicitly modified thro... |
| 1610 | `0x5189eb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf4e, 4)` | Indirect effect: value implicitly modified thro... |
| 1611 | `0x5189eb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf4e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1612 | `0x5189f0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1613 | `0x5189f2` | **CBRANCH** | `` | `(ram, 0x518a26, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1614 | `0x5189f4` | **INT_ADD** | `(unique, 0x10000b03, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 1615 | `0x5189f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1616 | `0x5189f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b03, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1617 | `0x5189f9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1618 | `0x5189f9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xf61, 4)` | Indirect effect: value implicitly modified thro... |
| 1619 | `0x5189f9` | **INDIRECT** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4), (const, 0xf61, 4)` | Indirect effect: value implicitly modified thro... |
| 1620 | `0x5189f9` | **INDIRECT** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4), (const, 0xf61, 4)` | Indirect effect: value implicitly modified thro... |
| 1621 | `0x5189f9` | **INDIRECT** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4), (const, 0xf61, 4)` | Indirect effect: value implicitly modified thro... |
| 1622 | `0x5189f9` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (const, 0xf61, 4)` | Indirect effect: value implicitly modified thro... |
| 1623 | `0x5189f9` | **INDIRECT** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4), (const, 0xf61, 4)` | Indirect effect: value implicitly modified thro... |
| 1624 | `0x5189f9` | **INDIRECT** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4), (const, 0xf61, 4)` | Indirect effect: value implicitly modified thro... |
| 1625 | `0x5189f9` | **INDIRECT** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4), (const, 0xf61, 4)` | Indirect effect: value implicitly modified thro... |
| 1626 | `0x5189f9` | **INDIRECT** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (const, 0xf61, 4)` | Indirect effect: value implicitly modified thro... |
| 1627 | `0x5189f9` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0xf61, 4)` | Indirect effect: value implicitly modified thro... |
| 1628 | `0x5189f9` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0xf61, 4)` | Indirect effect: value implicitly modified thro... |
| 1629 | `0x5189f9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xf61, 4)` | Indirect effect: value implicitly modified thro... |
| 1630 | `0x5189f9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf61, 4)` | Indirect effect: value implicitly modified thro... |
| 1631 | `0x5189f9` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0xf61, 4)` | Indirect effect: value implicitly modified thro... |
| 1632 | `0x5189f9` | **INDIRECT** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (const, 0xf61, 4)` | Indirect effect: value implicitly modified thro... |
| 1633 | `0x5189f9` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xf61, 4)` | Indirect effect: value implicitly modified thro... |
| 1634 | `0x5189f9` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xf61, 4)` | Indirect effect: value implicitly modified thro... |
| 1635 | `0x5189f9` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xf61, 4)` | Indirect effect: value implicitly modified thro... |
| 1636 | `0x5189f9` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xf61, 4)` | Indirect effect: value implicitly modified thro... |
| 1637 | `0x5189f9` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xf61, 4)` | Indirect effect: value implicitly modified thro... |
| 1638 | `0x5189f9` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xf61, 4)` | Indirect effect: value implicitly modified thro... |
| 1639 | `0x5189f9` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xf61, 4)` | Indirect effect: value implicitly modified thro... |
| 1640 | `0x5189f9` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xf61, 4)` | Indirect effect: value implicitly modified thro... |
| 1641 | `0x5189f9` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xf61, 4)` | Indirect effect: value implicitly modified thro... |
| 1642 | `0x5189f9` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xf61, 4)` | Indirect effect: value implicitly modified thro... |
| 1643 | `0x5189f9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xf61, 4)` | Indirect effect: value implicitly modified thro... |
| 1644 | `0x5189f9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf61, 4)` | Indirect effect: value implicitly modified thro... |
| 1645 | `0x5189f9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf61, 4)` | Indirect effect: value implicitly modified thro... |
| 1646 | `0x5189f9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf61, 4)` | Indirect effect: value implicitly modified thro... |
| 1647 | `0x5189f9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf61, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1648 | `0x518a01` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1649 | `0x518a03` | **CBRANCH** | `` | `(ram, 0x518a26, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1650 | `0x518a0b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1651 | `0x518a10` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1652 | `0x518a19` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x515d80, 8), (ram, 0xb6f980, 4), (unique, 0x17200,...` | Direct function call |
| 1653 | `0x518a19` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xf8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1654 | `0x518a19` | **INDIRECT** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4), (const, 0xf8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1655 | `0x518a19` | **INDIRECT** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4), (const, 0xf8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1656 | `0x518a19` | **INDIRECT** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4), (const, 0xf8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1657 | `0x518a19` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (const, 0xf8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1658 | `0x518a19` | **INDIRECT** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4), (const, 0xf8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1659 | `0x518a19` | **INDIRECT** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4), (const, 0xf8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1660 | `0x518a19` | **INDIRECT** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4), (const, 0xf8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1661 | `0x518a19` | **INDIRECT** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (const, 0xf8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1662 | `0x518a19` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0xf8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1663 | `0x518a19` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0xf8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1664 | `0x518a19` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xf8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1665 | `0x518a19` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1666 | `0x518a19` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0xf8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1667 | `0x518a19` | **INDIRECT** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (const, 0xf8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1668 | `0x518a19` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xf8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1669 | `0x518a19` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xf8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1670 | `0x518a19` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xf8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1671 | `0x518a19` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xf8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1672 | `0x518a19` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xf8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1673 | `0x518a19` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xf8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1674 | `0x518a19` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xf8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1675 | `0x518a19` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xf8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1676 | `0x518a19` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xf8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1677 | `0x518a19` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xf8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1678 | `0x518a19` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xf8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1679 | `0x518a19` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1680 | `0x518a19` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1681 | `0x518a19` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1682 | `0x518a19` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf8b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1683 | `0x518a1e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1684 | `0x518a24` | **CBRANCH** | `` | `(ram, 0x518a32, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1685 | `0x518a24` | **COPY** | `(unique, 0x10000919, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Direct copy/assignment of a value |
| 1686 | `0x518a24` | **COPY** | `(unique, 0x1000096d, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1687 | `0x518a26` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| 1688 | `0x518a26` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1689 | `0x518a26` | **MULTIEQUAL** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4), (ram, 0x8cc7e4, 4), (ram, 0x8cc7e4, 4...` | SSA phi-node: merge values from multiple contro... |
| 1690 | `0x518a26` | **MULTIEQUAL** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4), (ram, 0x8cc7e8, 4), (ram, 0x8cc7e8, 4...` | SSA phi-node: merge values from multiple contro... |
| 1691 | `0x518a26` | **MULTIEQUAL** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4), (ram, 0x8cc7ec, 4), (ram, 0x8cc7ec, 4...` | SSA phi-node: merge values from multiple contro... |
| 1692 | `0x518a26` | **MULTIEQUAL** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (ram, 0x8cc7f8, 4), (ram, 0x8cc7f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 1693 | `0x518a26` | **MULTIEQUAL** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4), (ram, 0x8cc7fc, 4), (ram, 0x8cc7fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 1694 | `0x518a26` | **MULTIEQUAL** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4), (ram, 0x8cc800, 4), (ram, 0x8cc800, 4...` | SSA phi-node: merge values from multiple contro... |
| 1695 | `0x518a26` | **MULTIEQUAL** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4), (ram, 0xb6ec58, 4), (ram, 0xb6ec58, 4...` | SSA phi-node: merge values from multiple contro... |
| 1696 | `0x518a26` | **MULTIEQUAL** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (ram, 0xb6ec5c, 4), (ram, 0xb6ec5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1697 | `0x518a26` | **MULTIEQUAL** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (ram, 0xb6ec60, 4), (ram, 0xb6ec60, 4...` | SSA phi-node: merge values from multiple contro... |
| 1698 | `0x518a26` | **MULTIEQUAL** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (ram, 0xb6f980, 4), (ram, 0xb6f980, 4...` | SSA phi-node: merge values from multiple contro... |
| 1699 | `0x518a26` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1700 | `0x518a26` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1701 | `0x518a26` | **MULTIEQUAL** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (ram, 0xbaadc0, 1), (ram, 0xbaadc0, 1...` | SSA phi-node: merge values from multiple contro... |
| 1702 | `0x518a26` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1703 | `0x518a26` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1704 | `0x518a26` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1705 | `0x518a26` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1706 | `0x518a26` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1707 | `0x518a26` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1708 | `0x518a26` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1709 | `0x518a26` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1710 | `0x518a26` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1711 | `0x518a26` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1712 | `0x518a26` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1713 | `0x518a26` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1714 | `0x518a26` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1715 | `0x518a26` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1716 | `0x518a26` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1717 | `0x518a26` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1718 | `0x518a2a` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 1719 | `0x518a2a` | **CBRANCH** | `` | `(ram, 0x5189d2, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 1720 | `0x518a2a` | **COPY** | `(unique, 0x10000909, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Direct copy/assignment of a value |
| 1721 | `0x518a2a` | **COPY** | `(unique, 0x1000095d, 4)` | `(ram, 0xb6ec5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1722 | `0x518a44` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |

---

[Next part →](pcode_3.md)