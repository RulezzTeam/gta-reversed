_Part 6 of 6_ | [Previous part](pcode_5.md)

---

| 3853 | `0x55e3b1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3854 | `0x55e3b1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000a5d, 4), (unique, 0x10000a61, 4)` | SSA phi-node: merge values from multiple contro... |
| 3855 | `0x55e3b1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000ff5, 4), (unique, 0x10000ff9, 4)` | SSA phi-node: merge values from multiple contro... |
| 3856 | `0x55e3b1` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 3857 | `0x55e3b1` | **COPY** | `(unique, 0x10000a61, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 3858 | `0x55e3b1` | **COPY** | `(unique, 0x10000ff9, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3859 | `0x55e3b3` | **CBRANCH** | `` | `(ram, 0x55e3bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3860 | `0x55e3b3` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3861 | `0x55e3b6` | **COPY** | `(register, 0x0, 1)` | `(const, 0xa0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3862 | `0x55e3bc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 3863 | `0x55e3bf` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864434, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3864 | `0x55e3c6` | **COPY** | `(register, 0x4, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3865 | `0x55e3cb` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3866 | `0x55e3cb` | **COPY** | `(unique, 0x10000a55, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 3867 | `0x55e3cb` | **COPY** | `(unique, 0x10000fed, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3868 | `0x55e3cd` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3869 | `0x55e3cd` | **CBRANCH** | `` | `(ram, 0x55e3cf, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 3870 | `0x55e3cd` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 3871 | `0x55e3cd` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3872 | `0x55e3cd` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3873 | `0x55e3cd` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 3874 | `0x55e3cd` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 3875 | `0x55e3cd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 3876 | `0x55e3cd` | **CBRANCH** | `` | `(ram, 0x55e3cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3877 | `0x55e3cd` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3878 | `0x55e3cd` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000a55, 4), (unique, 0x10000a59, 4)` | SSA phi-node: merge values from multiple contro... |
| 3879 | `0x55e3cd` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000fed, 4), (unique, 0x10000ff1, 4)` | SSA phi-node: merge values from multiple contro... |
| 3880 | `0x55e3cd` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 3881 | `0x55e3cd` | **COPY** | `(unique, 0x10000a59, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 3882 | `0x55e3cd` | **COPY** | `(unique, 0x10000ff1, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3883 | `0x55e3cf` | **CBRANCH** | `` | `(ram, 0x55e3db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3884 | `0x55e3cf` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3885 | `0x55e3d2` | **COPY** | `(register, 0x0, 1)` | `(const, 0xa1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3886 | `0x55e3d8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 3887 | `0x55e3db` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864428, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3888 | `0x55e3e2` | **COPY** | `(register, 0x4, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3889 | `0x55e3e7` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3890 | `0x55e3e7` | **COPY** | `(unique, 0x10000a4d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 3891 | `0x55e3e7` | **COPY** | `(unique, 0x10000fe5, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3892 | `0x55e3e9` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3893 | `0x55e3e9` | **CBRANCH** | `` | `(ram, 0x55e3eb, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 3894 | `0x55e3e9` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 3895 | `0x55e3e9` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3896 | `0x55e3e9` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3897 | `0x55e3e9` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 3898 | `0x55e3e9` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 3899 | `0x55e3e9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 3900 | `0x55e3e9` | **CBRANCH** | `` | `(ram, 0x55e3e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3901 | `0x55e3e9` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3902 | `0x55e3e9` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000a4d, 4), (unique, 0x10000a51, 4)` | SSA phi-node: merge values from multiple contro... |
| 3903 | `0x55e3e9` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000fe5, 4), (unique, 0x10000fe9, 4)` | SSA phi-node: merge values from multiple contro... |
| 3904 | `0x55e3e9` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 3905 | `0x55e3e9` | **COPY** | `(unique, 0x10000a51, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 3906 | `0x55e3e9` | **COPY** | `(unique, 0x10000fe9, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3907 | `0x55e3eb` | **CBRANCH** | `` | `(ram, 0x55e3f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3908 | `0x55e3eb` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3909 | `0x55e3ee` | **COPY** | `(register, 0x0, 1)` | `(const, 0xa2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3910 | `0x55e3f4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 3911 | `0x55e3f7` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864418, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3912 | `0x55e3fe` | **COPY** | `(register, 0x4, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3913 | `0x55e403` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3914 | `0x55e403` | **COPY** | `(unique, 0x10000a45, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 3915 | `0x55e403` | **COPY** | `(unique, 0x10000fdd, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3916 | `0x55e405` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3917 | `0x55e405` | **CBRANCH** | `` | `(ram, 0x55e407, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 3918 | `0x55e405` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 3919 | `0x55e405` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3920 | `0x55e405` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3921 | `0x55e405` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 3922 | `0x55e405` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 3923 | `0x55e405` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 3924 | `0x55e405` | **CBRANCH** | `` | `(ram, 0x55e405, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3925 | `0x55e405` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3926 | `0x55e405` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000a45, 4), (unique, 0x10000a49, 4)` | SSA phi-node: merge values from multiple contro... |
| 3927 | `0x55e405` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000fdd, 4), (unique, 0x10000fe1, 4)` | SSA phi-node: merge values from multiple contro... |
| 3928 | `0x55e405` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 3929 | `0x55e405` | **COPY** | `(unique, 0x10000a49, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 3930 | `0x55e405` | **COPY** | `(unique, 0x10000fe1, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3931 | `0x55e407` | **CBRANCH** | `` | `(ram, 0x55e413, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3932 | `0x55e407` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3933 | `0x55e40a` | **COPY** | `(register, 0x0, 1)` | `(const, 0xa3, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3934 | `0x55e410` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 3935 | `0x55e413` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86440c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3936 | `0x55e41a` | **COPY** | `(register, 0x4, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3937 | `0x55e41f` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3938 | `0x55e41f` | **COPY** | `(unique, 0x10000a3d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 3939 | `0x55e41f` | **COPY** | `(unique, 0x10000fd5, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3940 | `0x55e421` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3941 | `0x55e421` | **CBRANCH** | `` | `(ram, 0x55e423, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 3942 | `0x55e421` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 3943 | `0x55e421` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3944 | `0x55e421` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3945 | `0x55e421` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 3946 | `0x55e421` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 3947 | `0x55e421` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 3948 | `0x55e421` | **CBRANCH** | `` | `(ram, 0x55e421, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3949 | `0x55e421` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3950 | `0x55e421` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000a3d, 4), (unique, 0x10000a41, 4)` | SSA phi-node: merge values from multiple contro... |
| 3951 | `0x55e421` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000fd5, 4), (unique, 0x10000fd9, 4)` | SSA phi-node: merge values from multiple contro... |
| 3952 | `0x55e421` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 3953 | `0x55e421` | **COPY** | `(unique, 0x10000a41, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 3954 | `0x55e421` | **COPY** | `(unique, 0x10000fd9, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3955 | `0x55e423` | **CBRANCH** | `` | `(ram, 0x55e42f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3956 | `0x55e423` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3957 | `0x55e426` | **COPY** | `(register, 0x0, 1)` | `(const, 0xa4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3958 | `0x55e42c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 3959 | `0x55e42f` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8643fc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3960 | `0x55e436` | **COPY** | `(register, 0x4, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3961 | `0x55e43b` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3962 | `0x55e43b` | **COPY** | `(unique, 0x10000a35, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 3963 | `0x55e43b` | **COPY** | `(unique, 0x10000fcd, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3964 | `0x55e43d` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3965 | `0x55e43d` | **CBRANCH** | `` | `(ram, 0x55e43f, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 3966 | `0x55e43d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 3967 | `0x55e43d` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3968 | `0x55e43d` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3969 | `0x55e43d` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 3970 | `0x55e43d` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 3971 | `0x55e43d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 3972 | `0x55e43d` | **CBRANCH** | `` | `(ram, 0x55e43d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3973 | `0x55e43d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3974 | `0x55e43d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000a35, 4), (unique, 0x10000a39, 4)` | SSA phi-node: merge values from multiple contro... |
| 3975 | `0x55e43d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000fcd, 4), (unique, 0x10000fd1, 4)` | SSA phi-node: merge values from multiple contro... |
| 3976 | `0x55e43d` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 3977 | `0x55e43d` | **COPY** | `(unique, 0x10000a39, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 3978 | `0x55e43d` | **COPY** | `(unique, 0x10000fd1, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3979 | `0x55e43f` | **CBRANCH** | `` | `(ram, 0x55e44b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3980 | `0x55e43f` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3981 | `0x55e442` | **COPY** | `(register, 0x0, 1)` | `(const, 0xa5, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3982 | `0x55e448` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 3983 | `0x55e44b` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8643f4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3984 | `0x55e452` | **COPY** | `(register, 0x4, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3985 | `0x55e457` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3986 | `0x55e457` | **COPY** | `(unique, 0x10000a2d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 3987 | `0x55e457` | **COPY** | `(unique, 0x10000fc5, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3988 | `0x55e459` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3989 | `0x55e459` | **CBRANCH** | `` | `(ram, 0x55e45b, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 3990 | `0x55e459` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 3991 | `0x55e459` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3992 | `0x55e459` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3993 | `0x55e459` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 3994 | `0x55e459` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 3995 | `0x55e459` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 3996 | `0x55e459` | **CBRANCH** | `` | `(ram, 0x55e459, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3997 | `0x55e459` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3998 | `0x55e459` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000a2d, 4), (unique, 0x10000a31, 4)` | SSA phi-node: merge values from multiple contro... |
| 3999 | `0x55e459` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000fc5, 4), (unique, 0x10000fc9, 4)` | SSA phi-node: merge values from multiple contro... |
| 4000 | `0x55e459` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 4001 | `0x55e459` | **COPY** | `(unique, 0x10000a31, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 4002 | `0x55e459` | **COPY** | `(unique, 0x10000fc9, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4003 | `0x55e45b` | **CBRANCH** | `` | `(ram, 0x55e467, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 4004 | `0x55e45b` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4005 | `0x55e45e` | **COPY** | `(register, 0x0, 1)` | `(const, 0xa6, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4006 | `0x55e464` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 4007 | `0x55e467` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8643e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4008 | `0x55e46e` | **COPY** | `(register, 0x4, 4)` | `(const, 0x11, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4009 | `0x55e473` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 4010 | `0x55e473` | **COPY** | `(unique, 0x10000a25, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 4011 | `0x55e473` | **COPY** | `(unique, 0x10000fbd, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4012 | `0x55e475` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4013 | `0x55e475` | **CBRANCH** | `` | `(ram, 0x55e477, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 4014 | `0x55e475` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 4015 | `0x55e475` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 4016 | `0x55e475` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 4017 | `0x55e475` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 4018 | `0x55e475` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 4019 | `0x55e475` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 4020 | `0x55e475` | **CBRANCH** | `` | `(ram, 0x55e475, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 4021 | `0x55e475` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 4022 | `0x55e475` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000a25, 4), (unique, 0x10000a29, 4)` | SSA phi-node: merge values from multiple contro... |
| 4023 | `0x55e475` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000fbd, 4), (unique, 0x10000fc1, 4)` | SSA phi-node: merge values from multiple contro... |
| 4024 | `0x55e475` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 4025 | `0x55e475` | **COPY** | `(unique, 0x10000a29, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 4026 | `0x55e475` | **COPY** | `(unique, 0x10000fc1, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4027 | `0x55e477` | **CBRANCH** | `` | `(ram, 0x55e483, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 4028 | `0x55e477` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4029 | `0x55e47a` | **COPY** | `(register, 0x0, 1)` | `(const, 0xa7, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4030 | `0x55e480` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 4031 | `0x55e483` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8643d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4032 | `0x55e48a` | **COPY** | `(register, 0x4, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4033 | `0x55e48f` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 4034 | `0x55e48f` | **COPY** | `(unique, 0x10000a1d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 4035 | `0x55e48f` | **COPY** | `(unique, 0x10000fb5, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4036 | `0x55e491` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4037 | `0x55e491` | **CBRANCH** | `` | `(ram, 0x55e493, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 4038 | `0x55e491` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 4039 | `0x55e491` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 4040 | `0x55e491` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 4041 | `0x55e491` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 4042 | `0x55e491` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 4043 | `0x55e491` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 4044 | `0x55e491` | **CBRANCH** | `` | `(ram, 0x55e491, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 4045 | `0x55e491` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 4046 | `0x55e491` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000a1d, 4), (unique, 0x10000a21, 4)` | SSA phi-node: merge values from multiple contro... |
| 4047 | `0x55e491` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000fb5, 4), (unique, 0x10000fb9, 4)` | SSA phi-node: merge values from multiple contro... |
| 4048 | `0x55e491` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 4049 | `0x55e491` | **COPY** | `(unique, 0x10000a21, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 4050 | `0x55e491` | **COPY** | `(unique, 0x10000fb9, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4051 | `0x55e493` | **CBRANCH** | `` | `(ram, 0x55e49f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 4052 | `0x55e493` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4053 | `0x55e496` | **COPY** | `(register, 0x0, 1)` | `(const, 0xa8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4054 | `0x55e49c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 4055 | `0x55e49f` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8643c0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4056 | `0x55e4a6` | **COPY** | `(register, 0x4, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4057 | `0x55e4ab` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 4058 | `0x55e4ab` | **COPY** | `(unique, 0x10000a15, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 4059 | `0x55e4ab` | **COPY** | `(unique, 0x10000fad, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4060 | `0x55e4ad` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4061 | `0x55e4ad` | **CBRANCH** | `` | `(ram, 0x55e4af, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 4062 | `0x55e4ad` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 4063 | `0x55e4ad` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 4064 | `0x55e4ad` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 4065 | `0x55e4ad` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 4066 | `0x55e4ad` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 4067 | `0x55e4ad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 4068 | `0x55e4ad` | **CBRANCH** | `` | `(ram, 0x55e4ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 4069 | `0x55e4ad` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 4070 | `0x55e4ad` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000a15, 4), (unique, 0x10000a19, 4)` | SSA phi-node: merge values from multiple contro... |
| 4071 | `0x55e4ad` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000fad, 4), (unique, 0x10000fb1, 4)` | SSA phi-node: merge values from multiple contro... |
| 4072 | `0x55e4ad` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 4073 | `0x55e4ad` | **COPY** | `(unique, 0x10000a19, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 4074 | `0x55e4ad` | **COPY** | `(unique, 0x10000fb1, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4075 | `0x55e4af` | **CBRANCH** | `` | `(ram, 0x55e4bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 4076 | `0x55e4af` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4077 | `0x55e4b2` | **COPY** | `(register, 0x0, 1)` | `(const, 0xa9, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4078 | `0x55e4b8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 4079 | `0x55e4bb` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8643ac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4080 | `0x55e4c2` | **COPY** | `(register, 0x4, 4)` | `(const, 0x11, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4081 | `0x55e4c7` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 4082 | `0x55e4c7` | **COPY** | `(unique, 0x10000a0d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 4083 | `0x55e4c7` | **COPY** | `(unique, 0x10000fa5, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4084 | `0x55e4c9` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4085 | `0x55e4c9` | **CBRANCH** | `` | `(ram, 0x55e4cb, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 4086 | `0x55e4c9` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 4087 | `0x55e4c9` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 4088 | `0x55e4c9` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 4089 | `0x55e4c9` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 4090 | `0x55e4c9` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 4091 | `0x55e4c9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 4092 | `0x55e4c9` | **CBRANCH** | `` | `(ram, 0x55e4c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 4093 | `0x55e4c9` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 4094 | `0x55e4c9` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000a0d, 4), (unique, 0x10000a11, 4)` | SSA phi-node: merge values from multiple contro... |
| 4095 | `0x55e4c9` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000fa5, 4), (unique, 0x10000fa9, 4)` | SSA phi-node: merge values from multiple contro... |
| 4096 | `0x55e4c9` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 4097 | `0x55e4c9` | **COPY** | `(unique, 0x10000a11, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 4098 | `0x55e4c9` | **COPY** | `(unique, 0x10000fa9, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4099 | `0x55e4cb` | **CBRANCH** | `` | `(ram, 0x55e4d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 4100 | `0x55e4cb` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4101 | `0x55e4ce` | **COPY** | `(register, 0x0, 1)` | `(const, 0xaa, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4102 | `0x55e4d4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 4103 | `0x55e4d7` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86439c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4104 | `0x55e4de` | **COPY** | `(register, 0x4, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4105 | `0x55e4e3` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 4106 | `0x55e4e3` | **COPY** | `(unique, 0x10000a05, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 4107 | `0x55e4e3` | **COPY** | `(unique, 0x10000f9d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4108 | `0x55e4e5` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4109 | `0x55e4e5` | **CBRANCH** | `` | `(ram, 0x55e4e7, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 4110 | `0x55e4e5` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 4111 | `0x55e4e5` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 4112 | `0x55e4e5` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 4113 | `0x55e4e5` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 4114 | `0x55e4e5` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 4115 | `0x55e4e5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 4116 | `0x55e4e5` | **CBRANCH** | `` | `(ram, 0x55e4e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 4117 | `0x55e4e5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 4118 | `0x55e4e5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000a05, 4), (unique, 0x10000a09, 4)` | SSA phi-node: merge values from multiple contro... |
| 4119 | `0x55e4e5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000f9d, 4), (unique, 0x10000fa1, 4)` | SSA phi-node: merge values from multiple contro... |
| 4120 | `0x55e4e5` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 4121 | `0x55e4e5` | **COPY** | `(unique, 0x10000a09, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 4122 | `0x55e4e5` | **COPY** | `(unique, 0x10000fa1, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4123 | `0x55e4e7` | **CBRANCH** | `` | `(ram, 0x55e4f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 4124 | `0x55e4e7` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4125 | `0x55e4ea` | **COPY** | `(register, 0x0, 1)` | `(const, 0xab, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4126 | `0x55e4f0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 4127 | `0x55e4f3` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864388, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4128 | `0x55e4fa` | **COPY** | `(register, 0x4, 4)` | `(const, 0x12, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4129 | `0x55e4ff` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 4130 | `0x55e4ff` | **COPY** | `(unique, 0x100009fd, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 4131 | `0x55e4ff` | **COPY** | `(unique, 0x10000f95, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4132 | `0x55e501` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4133 | `0x55e501` | **CBRANCH** | `` | `(ram, 0x55e503, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 4134 | `0x55e501` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 4135 | `0x55e501` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 4136 | `0x55e501` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 4137 | `0x55e501` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 4138 | `0x55e501` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 4139 | `0x55e501` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 4140 | `0x55e501` | **CBRANCH** | `` | `(ram, 0x55e501, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 4141 | `0x55e501` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 4142 | `0x55e501` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100009fd, 4), (unique, 0x10000a01, 4)` | SSA phi-node: merge values from multiple contro... |
| 4143 | `0x55e501` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000f95, 4), (unique, 0x10000f99, 4)` | SSA phi-node: merge values from multiple contro... |
| 4144 | `0x55e501` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 4145 | `0x55e501` | **COPY** | `(unique, 0x10000a01, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 4146 | `0x55e501` | **COPY** | `(unique, 0x10000f99, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4147 | `0x55e503` | **CBRANCH** | `` | `(ram, 0x55e50f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 4148 | `0x55e503` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4149 | `0x55e506` | **COPY** | `(register, 0x0, 1)` | `(const, 0xac, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4150 | `0x55e50c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 4151 | `0x55e50f` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864374, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4152 | `0x55e516` | **COPY** | `(register, 0x4, 4)` | `(const, 0x13, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4153 | `0x55e51b` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 4154 | `0x55e51b` | **COPY** | `(unique, 0x100009f5, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 4155 | `0x55e51b` | **COPY** | `(unique, 0x10000f8d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4156 | `0x55e51d` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4157 | `0x55e51d` | **CBRANCH** | `` | `(ram, 0x55e51f, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 4158 | `0x55e51d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 4159 | `0x55e51d` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 4160 | `0x55e51d` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 4161 | `0x55e51d` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 4162 | `0x55e51d` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 4163 | `0x55e51d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 4164 | `0x55e51d` | **CBRANCH** | `` | `(ram, 0x55e51d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 4165 | `0x55e51d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 4166 | `0x55e51d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100009f5, 4), (unique, 0x100009f9, 4)` | SSA phi-node: merge values from multiple contro... |
| 4167 | `0x55e51d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000f8d, 4), (unique, 0x10000f91, 4)` | SSA phi-node: merge values from multiple contro... |
| 4168 | `0x55e51d` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 4169 | `0x55e51d` | **COPY** | `(unique, 0x100009f9, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 4170 | `0x55e51d` | **COPY** | `(unique, 0x10000f91, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4171 | `0x55e51f` | **CBRANCH** | `` | `(ram, 0x55e52b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 4172 | `0x55e51f` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4173 | `0x55e522` | **COPY** | `(register, 0x0, 1)` | `(const, 0xad, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4174 | `0x55e528` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 4175 | `0x55e52b` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864360, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4176 | `0x55e532` | **COPY** | `(register, 0x4, 4)` | `(const, 0x11, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4177 | `0x55e537` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 4178 | `0x55e537` | **COPY** | `(unique, 0x100009ed, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 4179 | `0x55e537` | **COPY** | `(unique, 0x10000f85, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4180 | `0x55e539` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4181 | `0x55e539` | **CBRANCH** | `` | `(ram, 0x55e53b, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 4182 | `0x55e539` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 4183 | `0x55e539` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 4184 | `0x55e539` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 4185 | `0x55e539` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 4186 | `0x55e539` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 4187 | `0x55e539` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 4188 | `0x55e539` | **CBRANCH** | `` | `(ram, 0x55e539, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 4189 | `0x55e539` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 4190 | `0x55e539` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100009ed, 4), (unique, 0x100009f1, 4)` | SSA phi-node: merge values from multiple contro... |
| 4191 | `0x55e539` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000f85, 4), (unique, 0x10000f89, 4)` | SSA phi-node: merge values from multiple contro... |
| 4192 | `0x55e539` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 4193 | `0x55e539` | **COPY** | `(unique, 0x100009f1, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 4194 | `0x55e539` | **COPY** | `(unique, 0x10000f89, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4195 | `0x55e53b` | **CBRANCH** | `` | `(ram, 0x55e547, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 4196 | `0x55e53b` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4197 | `0x55e53e` | **COPY** | `(register, 0x0, 1)` | `(const, 0xae, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4198 | `0x55e544` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 4199 | `0x55e547` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86434c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4200 | `0x55e54e` | **COPY** | `(register, 0x4, 4)` | `(const, 0x12, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4201 | `0x55e553` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 4202 | `0x55e553` | **COPY** | `(unique, 0x100009e5, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 4203 | `0x55e553` | **COPY** | `(unique, 0x10000f7d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4204 | `0x55e555` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4205 | `0x55e555` | **CBRANCH** | `` | `(ram, 0x55e557, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 4206 | `0x55e555` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 4207 | `0x55e555` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 4208 | `0x55e555` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 4209 | `0x55e555` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 4210 | `0x55e555` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 4211 | `0x55e555` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 4212 | `0x55e555` | **CBRANCH** | `` | `(ram, 0x55e555, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 4213 | `0x55e555` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 4214 | `0x55e555` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100009e5, 4), (unique, 0x100009e9, 4)` | SSA phi-node: merge values from multiple contro... |
| 4215 | `0x55e555` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000f7d, 4), (unique, 0x10000f81, 4)` | SSA phi-node: merge values from multiple contro... |
| 4216 | `0x55e555` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 4217 | `0x55e555` | **COPY** | `(unique, 0x100009e9, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 4218 | `0x55e555` | **COPY** | `(unique, 0x10000f81, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4219 | `0x55e557` | **CBRANCH** | `` | `(ram, 0x55e563, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 4220 | `0x55e557` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4221 | `0x55e55a` | **COPY** | `(register, 0x0, 1)` | `(const, 0xaf, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4222 | `0x55e560` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 4223 | `0x55e563` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864340, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4224 | `0x55e56a` | **COPY** | `(register, 0x4, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4225 | `0x55e56f` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 4226 | `0x55e56f` | **COPY** | `(unique, 0x100009dd, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 4227 | `0x55e56f` | **COPY** | `(unique, 0x10000f75, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4228 | `0x55e571` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4229 | `0x55e571` | **CBRANCH** | `` | `(ram, 0x55e573, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 4230 | `0x55e571` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 4231 | `0x55e571` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 4232 | `0x55e571` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 4233 | `0x55e571` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 4234 | `0x55e571` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 4235 | `0x55e571` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 4236 | `0x55e571` | **CBRANCH** | `` | `(ram, 0x55e571, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 4237 | `0x55e571` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 4238 | `0x55e571` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100009dd, 4), (unique, 0x100009e1, 4)` | SSA phi-node: merge values from multiple contro... |
| 4239 | `0x55e571` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000f75, 4), (unique, 0x10000f79, 4)` | SSA phi-node: merge values from multiple contro... |
| 4240 | `0x55e571` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 4241 | `0x55e571` | **COPY** | `(unique, 0x100009e1, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 4242 | `0x55e571` | **COPY** | `(unique, 0x10000f79, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4243 | `0x55e573` | **CBRANCH** | `` | `(ram, 0x55e57f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 4244 | `0x55e573` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4245 | `0x55e576` | **COPY** | `(register, 0x0, 1)` | `(const, 0xb0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4246 | `0x55e57c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 4247 | `0x55e57f` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864338, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4248 | `0x55e586` | **COPY** | `(register, 0x4, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4249 | `0x55e58b` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 4250 | `0x55e58b` | **COPY** | `(unique, 0x100009d5, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 4251 | `0x55e58b` | **COPY** | `(unique, 0x10000f6d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4252 | `0x55e58d` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4253 | `0x55e58d` | **CBRANCH** | `` | `(ram, 0x55e58f, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 4254 | `0x55e58d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 4255 | `0x55e58d` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 4256 | `0x55e58d` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 4257 | `0x55e58d` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 4258 | `0x55e58d` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 4259 | `0x55e58d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 4260 | `0x55e58d` | **CBRANCH** | `` | `(ram, 0x55e58d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 4261 | `0x55e58d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 4262 | `0x55e58d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100009d5, 4), (unique, 0x100009d9, 4)` | SSA phi-node: merge values from multiple contro... |
| 4263 | `0x55e58d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000f6d, 4), (unique, 0x10000f71, 4)` | SSA phi-node: merge values from multiple contro... |
| 4264 | `0x55e58d` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 4265 | `0x55e58d` | **COPY** | `(unique, 0x100009d9, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 4266 | `0x55e58d` | **COPY** | `(unique, 0x10000f71, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4267 | `0x55e58f` | **CBRANCH** | `` | `(ram, 0x55e59b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 4268 | `0x55e58f` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4269 | `0x55e592` | **COPY** | `(register, 0x0, 1)` | `(const, 0xb1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4270 | `0x55e598` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 4271 | `0x55e59d` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4272 | `0x55e59f` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86432c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4273 | `0x55e5a4` | **COPY** | `(register, 0x4, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 4274 | `0x55e5a4` | **COPY** | `(unique, 0x100009cd, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 4275 | `0x55e5a4` | **COPY** | `(unique, 0x10000f65, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4276 | `0x55e5a9` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4277 | `0x55e5a9` | **CBRANCH** | `` | `(ram, 0x55e5ab, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 4278 | `0x55e5a9` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 4279 | `0x55e5a9` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 4280 | `0x55e5a9` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 4281 | `0x55e5a9` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 4282 | `0x55e5a9` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 4283 | `0x55e5a9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 4284 | `0x55e5a9` | **CBRANCH** | `` | `(ram, 0x55e5a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 4285 | `0x55e5a9` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 4286 | `0x55e5a9` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100009cd, 4), (unique, 0x100009d1, 4)` | SSA phi-node: merge values from multiple contro... |
| 4287 | `0x55e5a9` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000f65, 4), (unique, 0x10000f69, 4)` | SSA phi-node: merge values from multiple contro... |
| 4288 | `0x55e5a9` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 4289 | `0x55e5a9` | **COPY** | `(unique, 0x100009d1, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 4290 | `0x55e5a9` | **COPY** | `(unique, 0x10000f69, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4291 | `0x55e5ab` | **BOOL_NEGATE** | `(unique, 0x17c00, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| 4292 | `0x55e5ab` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4293 | `0x55e5b0` | **INT_SUB** | `(register, 0x0, 1)` | `(unique, 0x17c00, 1), (const, 0x1, 1)` | Integer subtraction |
| | | | | | |
| 4294 | `0x55e5b1` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0xb2, 1)` | Bitwise AND |
| | | | | | |
| 4295 | `0x55e5b6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_SUB** | Integer subtraction |
| **INT_AND** | Bitwise AND |