_Part 6 of 7_ | [Previous part](pcode_5.md) | [Next part](pcode_7.md)

---

| | | | | | |
| 3870 | `0x52b215` | **INT_ADD** | `(unique, 0x10000a7b, 4)` | `(register, 0x18, 4), (const, 0x41, 4)` | Integer addition |
| 3871 | `0x52b215` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3872 | `0x52b215` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a7b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3873 | `0x52b218` | **COPY** | `(unique, 0x100007c6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3874 | `0x52b21a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3875 | `0x52b21c` | **COPY** | `(unique, 0x10000891, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3876 | `0x52b220` | **CBRANCH** | `` | `(ram, 0x52b22c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3877 | `0x52b222` | **INT_ADD** | `(unique, 0x10000a7f, 4)` | `(register, 0x18, 4), (const, 0x42, 4)` | Integer addition |
| 3878 | `0x52b222` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3879 | `0x52b222` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 3880 | `0x52b222` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a7f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3881 | `0x52b226` | **CBRANCH** | `` | `(ram, 0x52b2d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3882 | `0x52b22c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x10, 2)` | Integer equality comparison (==) |
| | | | | | |
| 3883 | `0x52b230` | **CBRANCH** | `` | `(ram, 0x52b251, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3884 | `0x52b232` | **INT_ADD** | `(unique, 0x10000aa3, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 3885 | `0x52b232` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3886 | `0x52b232` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 3887 | `0x52b232` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000aa3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3888 | `0x52b236` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 3889 | `0x52b23c` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x180, 4)` | Integer addition |
| 3890 | `0x52b23c` | **INT_ADD** | `(unique, 0x10000aa7, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 3891 | `0x52b23c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 3892 | `0x52b23c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x10, 2)` | Integer inequality comparison (!=) |
| 3893 | `0x52b23c` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000aa7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3894 | `0x52b244` | **CBRANCH** | `` | `(ram, 0x52b2d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3895 | `0x52b24a` | **COPY** | `(unique, 0x100007c5, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3896 | `0x52b24c` | **BRANCH** | `` | `(ram, 0x52b2d4, 1)` | Unconditional jump to target address |
| | | | | | |
| 3897 | `0x52b251` | **INT_ADD** | `(unique, 0x10000a83, 4)` | `(register, 0x18, 4), (const, 0x830, 4)` | Integer addition |
| 3898 | `0x52b251` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3899 | `0x52b251` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a83, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3900 | `0x52b258` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x7, 2)` | Integer equality comparison (==) |
| | | | | | |
| 3901 | `0x52b25c` | **CBRANCH** | `` | `(ram, 0x52b270, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3902 | `0x52b25e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x10, 2)` | Integer equality comparison (==) |
| | | | | | |
| 3903 | `0x52b262` | **CBRANCH** | `` | `(ram, 0x52b270, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3904 | `0x52b264` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x8, 2)` | Integer equality comparison (==) |
| | | | | | |
| 3905 | `0x52b268` | **CBRANCH** | `` | `(ram, 0x52b270, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3906 | `0x52b26a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x33, 2)` | Integer equality comparison (==) |
| | | | | | |
| 3907 | `0x52b26e` | **CBRANCH** | `` | `(ram, 0x52b294, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3908 | `0x52b272` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 3909 | `0x52b272` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 3910 | `0x52b272` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 3911 | `0x52b272` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 3912 | `0x52b272` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 3913 | `0x52b272` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 3914 | `0x52b272` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 3915 | `0x52b272` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 3916 | `0x52b272` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 3917 | `0x52b272` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 3918 | `0x52b272` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 3919 | `0x52b272` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 3920 | `0x52b272` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 3921 | `0x52b272` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 3922 | `0x52b272` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 3923 | `0x52b272` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 3924 | `0x52b272` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 3925 | `0x52b272` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 3926 | `0x52b272` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3927 | `0x52b27c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x540670, 8)` | Direct function call |
| 3928 | `0x52b27c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x17bd, 4)` | Indirect effect: value implicitly modified thro... |
| 3929 | `0x52b27c` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x17bd, 4)` | Indirect effect: value implicitly modified thro... |
| 3930 | `0x52b27c` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x17bd, 4)` | Indirect effect: value implicitly modified thro... |
| 3931 | `0x52b27c` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x17bd, 4)` | Indirect effect: value implicitly modified thro... |
| 3932 | `0x52b27c` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x17bd, 4)` | Indirect effect: value implicitly modified thro... |
| 3933 | `0x52b27c` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x17bd, 4)` | Indirect effect: value implicitly modified thro... |
| 3934 | `0x52b27c` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x17bd, 4)` | Indirect effect: value implicitly modified thro... |
| 3935 | `0x52b27c` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x17bd, 4)` | Indirect effect: value implicitly modified thro... |
| 3936 | `0x52b27c` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x17bd, 4)` | Indirect effect: value implicitly modified thro... |
| 3937 | `0x52b27c` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x17bd, 4)` | Indirect effect: value implicitly modified thro... |
| 3938 | `0x52b27c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x17bd, 4)` | Indirect effect: value implicitly modified thro... |
| 3939 | `0x52b27c` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x17bd, 4)` | Indirect effect: value implicitly modified thro... |
| 3940 | `0x52b27c` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x17bd, 4)` | Indirect effect: value implicitly modified thro... |
| 3941 | `0x52b27c` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x17bd, 4)` | Indirect effect: value implicitly modified thro... |
| 3942 | `0x52b27c` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x17bd, 4)` | Indirect effect: value implicitly modified thro... |
| 3943 | `0x52b27c` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x17bd, 4)` | Indirect effect: value implicitly modified thro... |
| 3944 | `0x52b27c` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x17bd, 4)` | Indirect effect: value implicitly modified thro... |
| 3945 | `0x52b27c` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x17bd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3946 | `0x52b281` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3947 | `0x52b283` | **CBRANCH** | `` | `(ram, 0x52b294, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3948 | `0x52b285` | **INT_ADD** | `(unique, 0x10000a87, 4)` | `(register, 0x18, 4), (const, 0x42, 4)` | Integer addition |
| 3949 | `0x52b285` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3950 | `0x52b285` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a87, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3951 | `0x52b288` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3952 | `0x52b28a` | **CBRANCH** | `` | `(ram, 0x52b294, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3953 | `0x52b28c` | **COPY** | `(unique, 0x100007c4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3954 | `0x52b28e` | **COPY** | `(unique, 0x10000890, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3955 | `0x52b292` | **BRANCH** | `` | `(ram, 0x52b2cd, 1)` | Unconditional jump to target address |
| | | | | | |
| 3956 | `0x52b294` | **INT_ADD** | `(unique, 0x10000a8b, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 3957 | `0x52b294` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3958 | `0x52b294` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 3959 | `0x52b294` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3960 | `0x52b294` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3961 | `0x52b294` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1), (ram, 0x8d5109, 1)` | SSA phi-node: merge values from multiple contro... |
| 3962 | `0x52b294` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 3963 | `0x52b294` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 3964 | `0x52b294` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 3965 | `0x52b294` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4), (ram, 0xb70134, 4)` | SSA phi-node: merge values from multiple contro... |
| 3966 | `0x52b294` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4), (ram, 0xb70138, 4)` | SSA phi-node: merge values from multiple contro... |
| 3967 | `0x52b294` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1), (ram, 0xb7013c, 1)` | SSA phi-node: merge values from multiple contro... |
| 3968 | `0x52b294` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2), (ram, 0xb70140, 2)` | SSA phi-node: merge values from multiple contro... |
| 3969 | `0x52b294` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 3970 | `0x52b294` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4)` | SSA phi-node: merge values from multiple contro... |
| 3971 | `0x52b294` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1), (ram, 0xba6728, 1)` | SSA phi-node: merge values from multiple contro... |
| 3972 | `0x52b294` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 3973 | `0x52b294` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 3974 | `0x52b294` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3975 | `0x52b294` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 3976 | `0x52b294` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3977 | `0x52b294` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a8b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3978 | `0x52b298` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 3979 | `0x52b29e` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x180, 4)` | Integer addition |
| 3980 | `0x52b29e` | **INT_ADD** | `(unique, 0x10000a8f, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 3981 | `0x52b29e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 3982 | `0x52b29e` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000a8f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3983 | `0x52b2a6` | **INT_ADD** | `(unique, 0x10000a93, 4)` | `(register, 0x18, 4), (const, 0xc38, 4)` | Integer addition |
| 3984 | `0x52b2a6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3985 | `0x52b2a6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | Integer inequality comparison (!=) |
| 3986 | `0x52b2a6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a93, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3987 | `0x52b2ad` | **CBRANCH** | `` | `(ram, 0x52b2cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3988 | `0x52b2b1` | **INT_ADD** | `(unique, 0x10000a97, 4)` | `(register, 0x18, 4), (const, 0x32, 4)` | Integer addition |
| 3989 | `0x52b2b1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 3990 | `0x52b2b1` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x17fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3991 | `0x52b2b1` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x17fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3992 | `0x52b2b1` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x17fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3993 | `0x52b2b1` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x17fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3994 | `0x52b2b1` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x17fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3995 | `0x52b2b1` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x17fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3996 | `0x52b2b1` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x17fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3997 | `0x52b2b1` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x17fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3998 | `0x52b2b1` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x17fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3999 | `0x52b2b1` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x17fd, 4)` | Indirect effect: value implicitly modified thro... |
| 4000 | `0x52b2b1` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x17fd, 4)` | Indirect effect: value implicitly modified thro... |
| 4001 | `0x52b2b1` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x17fd, 4)` | Indirect effect: value implicitly modified thro... |
| 4002 | `0x52b2b1` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x17fd, 4)` | Indirect effect: value implicitly modified thro... |
| 4003 | `0x52b2b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a97, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4004 | `0x52b2b5` | **INT_ADD** | `(unique, 0x10000a9b, 4)` | `(register, 0x18, 4), (const, 0xc3c, 4)` | Integer addition |
| 4005 | `0x52b2b5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x2, 2)` | Store value to memory address |
| 4006 | `0x52b2b5` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1800, 4)` | Indirect effect: value implicitly modified thro... |
| 4007 | `0x52b2b5` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1800, 4)` | Indirect effect: value implicitly modified thro... |
| 4008 | `0x52b2b5` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1800, 4)` | Indirect effect: value implicitly modified thro... |
| 4009 | `0x52b2b5` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1800, 4)` | Indirect effect: value implicitly modified thro... |
| 4010 | `0x52b2b5` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1800, 4)` | Indirect effect: value implicitly modified thro... |
| 4011 | `0x52b2b5` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1800, 4)` | Indirect effect: value implicitly modified thro... |
| 4012 | `0x52b2b5` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1800, 4)` | Indirect effect: value implicitly modified thro... |
| 4013 | `0x52b2b5` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1800, 4)` | Indirect effect: value implicitly modified thro... |
| 4014 | `0x52b2b5` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1800, 4)` | Indirect effect: value implicitly modified thro... |
| 4015 | `0x52b2b5` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1800, 4)` | Indirect effect: value implicitly modified thro... |
| 4016 | `0x52b2b5` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1800, 4)` | Indirect effect: value implicitly modified thro... |
| 4017 | `0x52b2b5` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x1800, 4)` | Indirect effect: value implicitly modified thro... |
| 4018 | `0x52b2b5` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1800, 4)` | Indirect effect: value implicitly modified thro... |
| 4019 | `0x52b2b5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a9b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4020 | `0x52b2be` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 4021 | `0x52b2be` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1803, 4)` | Indirect effect: value implicitly modified thro... |
| 4022 | `0x52b2be` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1803, 4)` | Indirect effect: value implicitly modified thro... |
| 4023 | `0x52b2be` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1803, 4)` | Indirect effect: value implicitly modified thro... |
| 4024 | `0x52b2be` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1803, 4)` | Indirect effect: value implicitly modified thro... |
| 4025 | `0x52b2be` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1803, 4)` | Indirect effect: value implicitly modified thro... |
| 4026 | `0x52b2be` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1803, 4)` | Indirect effect: value implicitly modified thro... |
| 4027 | `0x52b2be` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1803, 4)` | Indirect effect: value implicitly modified thro... |
| 4028 | `0x52b2be` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1803, 4)` | Indirect effect: value implicitly modified thro... |
| 4029 | `0x52b2be` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1803, 4)` | Indirect effect: value implicitly modified thro... |
| 4030 | `0x52b2be` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1803, 4)` | Indirect effect: value implicitly modified thro... |
| 4031 | `0x52b2be` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1803, 4)` | Indirect effect: value implicitly modified thro... |
| 4032 | `0x52b2be` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x1803, 4)` | Indirect effect: value implicitly modified thro... |
| 4033 | `0x52b2be` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1803, 4)` | Indirect effect: value implicitly modified thro... |
| 4034 | `0x52b2be` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1803, 4)` | Indirect effect: value implicitly modified thro... |
| 4035 | `0x52b2be` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1803, 4)` | Indirect effect: value implicitly modified thro... |
| 4036 | `0x52b2be` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1803, 4)` | Indirect effect: value implicitly modified thro... |
| 4037 | `0x52b2be` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1803, 4)` | Indirect effect: value implicitly modified thro... |
| 4038 | `0x52b2be` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x1803, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4039 | `0x52b2c6` | **INT_ADD** | `(unique, 0x10000a9f, 4)` | `(register, 0x0, 4), (const, 0x10e, 4)` | Integer addition |
| 4040 | `0x52b2c6` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4041 | `0x52b2c6` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 4042 | `0x52b2c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 4043 | `0x52b2c6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1812, 4)` | Indirect effect: value implicitly modified thro... |
| 4044 | `0x52b2c6` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1812, 4)` | Indirect effect: value implicitly modified thro... |
| 4045 | `0x52b2c6` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1812, 4)` | Indirect effect: value implicitly modified thro... |
| 4046 | `0x52b2c6` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1812, 4)` | Indirect effect: value implicitly modified thro... |
| 4047 | `0x52b2c6` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1812, 4)` | Indirect effect: value implicitly modified thro... |
| 4048 | `0x52b2c6` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1812, 4)` | Indirect effect: value implicitly modified thro... |
| 4049 | `0x52b2c6` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1812, 4)` | Indirect effect: value implicitly modified thro... |
| 4050 | `0x52b2c6` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1812, 4)` | Indirect effect: value implicitly modified thro... |
| 4051 | `0x52b2c6` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1812, 4)` | Indirect effect: value implicitly modified thro... |
| 4052 | `0x52b2c6` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1812, 4)` | Indirect effect: value implicitly modified thro... |
| 4053 | `0x52b2c6` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1812, 4)` | Indirect effect: value implicitly modified thro... |
| 4054 | `0x52b2c6` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x1812, 4)` | Indirect effect: value implicitly modified thro... |
| 4055 | `0x52b2c6` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1812, 4)` | Indirect effect: value implicitly modified thro... |
| 4056 | `0x52b2c6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a9f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4057 | `0x52b2cd` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0xb70140, 2)` | Zero-extend integer to a larger bit-width |
| 4058 | `0x52b2cd` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4059 | `0x52b2cd` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4060 | `0x52b2cd` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1), (ram, 0x8d5109, 1)` | SSA phi-node: merge values from multiple contro... |
| 4061 | `0x52b2cd` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 4062 | `0x52b2cd` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 4063 | `0x52b2cd` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 4064 | `0x52b2cd` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4), (ram, 0xb70134, 4)` | SSA phi-node: merge values from multiple contro... |
| 4065 | `0x52b2cd` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4), (ram, 0xb70138, 4)` | SSA phi-node: merge values from multiple contro... |
| 4066 | `0x52b2cd` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1), (ram, 0xb7013c, 1)` | SSA phi-node: merge values from multiple contro... |
| 4067 | `0x52b2cd` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2), (ram, 0xb70140, 2)` | SSA phi-node: merge values from multiple contro... |
| 4068 | `0x52b2cd` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 4069 | `0x52b2cd` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4)` | SSA phi-node: merge values from multiple contro... |
| 4070 | `0x52b2cd` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1), (ram, 0xba6728, 1)` | SSA phi-node: merge values from multiple contro... |
| 4071 | `0x52b2cd` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 4072 | `0x52b2cd` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 4073 | `0x52b2cd` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4074 | `0x52b2cd` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 4075 | `0x52b2cd` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4076 | `0x52b2cd` | **MULTIEQUAL** | `(unique, 0x100007c3, 1)` | `(unique, 0x100007c4, 1), (unique, 0x100007c6, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 4077 | `0x52b2cd` | **MULTIEQUAL** | `(unique, 0x1000088f, 1)` | `(unique, 0x10000890, 1), (unique, 0x10000891, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4078 | `0x52b2d4` | **INT_ADD** | `(unique, 0x10000aab, 4)` | `(register, 0x18, 4), (const, 0x58, 4)` | Integer addition |
| 4079 | `0x52b2d4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4080 | `0x52b2d4` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4...` | SSA phi-node: merge values from multiple contro... |
| 4081 | `0x52b2d4` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 4082 | `0x52b2d4` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4...` | SSA phi-node: merge values from multiple contro... |
| 4083 | `0x52b2d4` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1), (ram, 0x8d5109, 1...` | SSA phi-node: merge values from multiple contro... |
| 4084 | `0x52b2d4` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1...` | SSA phi-node: merge values from multiple contro... |
| 4085 | `0x52b2d4` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 4086 | `0x52b2d4` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 4087 | `0x52b2d4` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4), (ram, 0xb70134, 4...` | SSA phi-node: merge values from multiple contro... |
| 4088 | `0x52b2d4` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4), (ram, 0xb70138, 4...` | SSA phi-node: merge values from multiple contro... |
| 4089 | `0x52b2d4` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1), (ram, 0xb7013c, 1...` | SSA phi-node: merge values from multiple contro... |
| 4090 | `0x52b2d4` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2), (ram, 0xb70140, 2...` | SSA phi-node: merge values from multiple contro... |
| 4091 | `0x52b2d4` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 4092 | `0x52b2d4` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4...` | SSA phi-node: merge values from multiple contro... |
| 4093 | `0x52b2d4` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1), (ram, 0xba6728, 1...` | SSA phi-node: merge values from multiple contro... |
| 4094 | `0x52b2d4` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4095 | `0x52b2d4` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4096 | `0x52b2d4` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4097 | `0x52b2d4` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4098 | `0x52b2d4` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4), (stack, 0x3c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4099 | `0x52b2d4` | **MULTIEQUAL** | `(unique, 0x100007c1, 1)` | `(unique, 0x100007c6, 1), (unique, 0x100007c6, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 4100 | `0x52b2d4` | **MULTIEQUAL** | `(unique, 0x1000088d, 1)` | `(unique, 0x10000891, 1), (unique, 0x10000891, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 4101 | `0x52b2d4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000aab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4102 | `0x52b2d7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4103 | `0x52b2d9` | **CBRANCH** | `` | `(ram, 0x52b30a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4104 | `0x52b2db` | **INT_ADD** | `(unique, 0x10000abf, 4)` | `(register, 0x18, 4), (const, 0x32, 4)` | Integer addition |
| 4105 | `0x52b2db` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4106 | `0x52b2db` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 4107 | `0x52b2db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000abf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4108 | `0x52b2df` | **CBRANCH** | `` | `(ram, 0x52b306, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4109 | `0x52b2e1` | **INT_ADD** | `(unique, 0x10000ac3, 4)` | `(register, 0x18, 4), (const, 0xc3c, 4)` | Integer addition |
| 4110 | `0x52b2e1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4111 | `0x52b2e1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 4112 | `0x52b2e1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ac3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4113 | `0x52b2e8` | **CBRANCH** | `` | `(ram, 0x52b306, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4114 | `0x52b2ec` | **INT_ADD** | `(unique, 0x10000ac7, 4)` | `(register, 0x18, 4), (const, 0xc38, 4)` | Integer addition |
| 4115 | `0x52b2ec` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4116 | `0x52b2ec` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ac7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4117 | `0x52b2fc` | **CALL** | `` | `(ram, 0x515200, 8), (unique, 0x17100, 2)` | Direct function call |
| 4118 | `0x52b2fc` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1581, 4)` | Indirect effect: value implicitly modified thro... |
| 4119 | `0x52b2fc` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1581, 4)` | Indirect effect: value implicitly modified thro... |
| 4120 | `0x52b2fc` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1581, 4)` | Indirect effect: value implicitly modified thro... |
| 4121 | `0x52b2fc` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1581, 4)` | Indirect effect: value implicitly modified thro... |
| 4122 | `0x52b2fc` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1581, 4)` | Indirect effect: value implicitly modified thro... |
| 4123 | `0x52b2fc` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1581, 4)` | Indirect effect: value implicitly modified thro... |
| 4124 | `0x52b2fc` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1581, 4)` | Indirect effect: value implicitly modified thro... |
| 4125 | `0x52b2fc` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1581, 4)` | Indirect effect: value implicitly modified thro... |
| 4126 | `0x52b2fc` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1581, 4)` | Indirect effect: value implicitly modified thro... |
| 4127 | `0x52b2fc` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(unique, 0x17100, 2), (const, 0x1581, 4)` | Indirect effect: value implicitly modified thro... |
| 4128 | `0x52b2fc` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1581, 4)` | Indirect effect: value implicitly modified thro... |
| 4129 | `0x52b2fc` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x1581, 4)` | Indirect effect: value implicitly modified thro... |
| 4130 | `0x52b2fc` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1581, 4)` | Indirect effect: value implicitly modified thro... |
| 4131 | `0x52b2fc` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1581, 4)` | Indirect effect: value implicitly modified thro... |
| 4132 | `0x52b2fc` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1581, 4)` | Indirect effect: value implicitly modified thro... |
| 4133 | `0x52b2fc` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1581, 4)` | Indirect effect: value implicitly modified thro... |
| 4134 | `0x52b2fc` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1581, 4)` | Indirect effect: value implicitly modified thro... |
| 4135 | `0x52b2fc` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x1581, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4136 | `0x52b301` | **BRANCH** | `` | `(ram, 0x52b4fb, 1)` | Unconditional jump to target address |
| | | | | | |
| 4137 | `0x52b30a` | **INT_ADD** | `(unique, 0x10000aaf, 4)` | `(register, 0x18, 4), (const, 0x32, 4)` | Integer addition |
| 4138 | `0x52b30a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4139 | `0x52b30a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 4140 | `0x52b30a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000aaf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4141 | `0x52b30e` | **CBRANCH** | `` | `(ram, 0x52b349, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4142 | `0x52b310` | **INT_ADD** | `(unique, 0x10000ab3, 4)` | `(register, 0x18, 4), (const, 0xc3c, 4)` | Integer addition |
| 4143 | `0x52b310` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4144 | `0x52b310` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 4145 | `0x52b310` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ab3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4146 | `0x52b317` | **CBRANCH** | `` | `(ram, 0x52b339, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4147 | `0x52b31b` | **INT_ADD** | `(unique, 0x10000ab7, 4)` | `(register, 0x18, 4), (const, 0xc38, 4)` | Integer addition |
| 4148 | `0x52b31b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4149 | `0x52b31b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ab7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4150 | `0x52b32a` | **INT_ADD** | `(unique, 0x10000abb, 4)` | `(register, 0x18, 4), (const, 0x4f, 4)` | Integer addition |
| 4151 | `0x52b32a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 4152 | `0x52b32a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x15b9, 4)` | Indirect effect: value implicitly modified thro... |
| 4153 | `0x52b32a` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x15b9, 4)` | Indirect effect: value implicitly modified thro... |
| 4154 | `0x52b32a` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x15b9, 4)` | Indirect effect: value implicitly modified thro... |
| 4155 | `0x52b32a` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x15b9, 4)` | Indirect effect: value implicitly modified thro... |
| 4156 | `0x52b32a` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x15b9, 4)` | Indirect effect: value implicitly modified thro... |
| 4157 | `0x52b32a` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x15b9, 4)` | Indirect effect: value implicitly modified thro... |
| 4158 | `0x52b32a` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x15b9, 4)` | Indirect effect: value implicitly modified thro... |
| 4159 | `0x52b32a` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x15b9, 4)` | Indirect effect: value implicitly modified thro... |
| 4160 | `0x52b32a` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x15b9, 4)` | Indirect effect: value implicitly modified thro... |
| 4161 | `0x52b32a` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(unique, 0x100008c4, 2), (const, 0x15b9, 4)` | Indirect effect: value implicitly modified thro... |
| 4162 | `0x52b32a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x15b9, 4)` | Indirect effect: value implicitly modified thro... |
| 4163 | `0x52b32a` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x15b9, 4)` | Indirect effect: value implicitly modified thro... |
| 4164 | `0x52b32a` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x15b9, 4)` | Indirect effect: value implicitly modified thro... |
| 4165 | `0x52b32a` | **COPY** | `(unique, 0x100008c4, 2)` | `(unique, 0x17100, 2)` | Direct copy/assignment of a value |
| 4166 | `0x52b32a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000abb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4167 | `0x52b32f` | **CALL** | `` | `(ram, 0x515200, 8), (unique, 0x17100, 2)` | Direct function call |
| 4168 | `0x52b32f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x15bf, 4)` | Indirect effect: value implicitly modified thro... |
| 4169 | `0x52b32f` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x15bf, 4)` | Indirect effect: value implicitly modified thro... |
| 4170 | `0x52b32f` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x15bf, 4)` | Indirect effect: value implicitly modified thro... |
| 4171 | `0x52b32f` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x15bf, 4)` | Indirect effect: value implicitly modified thro... |
| 4172 | `0x52b32f` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x15bf, 4)` | Indirect effect: value implicitly modified thro... |
| 4173 | `0x52b32f` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x15bf, 4)` | Indirect effect: value implicitly modified thro... |
| 4174 | `0x52b32f` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x15bf, 4)` | Indirect effect: value implicitly modified thro... |
| 4175 | `0x52b32f` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x15bf, 4)` | Indirect effect: value implicitly modified thro... |
| 4176 | `0x52b32f` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x15bf, 4)` | Indirect effect: value implicitly modified thro... |
| 4177 | `0x52b32f` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x15bf, 4)` | Indirect effect: value implicitly modified thro... |
| 4178 | `0x52b32f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x15bf, 4)` | Indirect effect: value implicitly modified thro... |
| 4179 | `0x52b32f` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x15bf, 4)` | Indirect effect: value implicitly modified thro... |
| 4180 | `0x52b32f` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x15bf, 4)` | Indirect effect: value implicitly modified thro... |
| 4181 | `0x52b32f` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x15bf, 4)` | Indirect effect: value implicitly modified thro... |
| 4182 | `0x52b32f` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x15bf, 4)` | Indirect effect: value implicitly modified thro... |
| 4183 | `0x52b32f` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x15bf, 4)` | Indirect effect: value implicitly modified thro... |
| 4184 | `0x52b32f` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x15bf, 4)` | Indirect effect: value implicitly modified thro... |
| 4185 | `0x52b32f` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x15bf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4186 | `0x52b334` | **BRANCH** | `` | `(ram, 0x52b4fb, 1)` | Unconditional jump to target address |
| | | | | | |
| 4187 | `0x52b339` | **INT_ADD** | `(unique, 0x10000acb, 4)` | `(register, 0x18, 4), (const, 0x32, 4)` | Integer addition |
| 4188 | `0x52b339` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4189 | `0x52b339` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 4190 | `0x52b339` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000acb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4191 | `0x52b33d` | **CBRANCH** | `` | `(ram, 0x52b349, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4192 | `0x52b33f` | **INT_ADD** | `(unique, 0x10000acf, 4)` | `(register, 0x18, 4), (const, 0xc3c, 4)` | Integer addition |
| 4193 | `0x52b33f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4194 | `0x52b33f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2, 2)` | Integer inequality comparison (!=) |
| 4195 | `0x52b33f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000acf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4196 | `0x52b347` | **CBRANCH** | `` | `(ram, 0x52b351, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4197 | `0x52b349` | **BOOL_NEGATE** | `(unique, 0x100007c2, 1)` | `(unique, 0x100007c1, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 4198 | `0x52b34b` | **CBRANCH** | `` | `(ram, 0x52b4fb, 1), (unique, 0x100007c2, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4199 | `0x52b351` | **INT_ADD** | `(unique, 0x10000ad3, 4)` | `(register, 0x18, 4), (const, 0x41, 4)` | Integer addition |
| 4200 | `0x52b351` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4201 | `0x52b351` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 4202 | `0x52b351` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ad3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4203 | `0x52b355` | **INT_ADD** | `(unique, 0x10000ad7, 4)` | `(register, 0x18, 4), (const, 0x58, 4)` | Integer addition |
| 4204 | `0x52b355` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 4205 | `0x52b355` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x15f4, 4)` | Indirect effect: value implicitly modified thro... |
| 4206 | `0x52b355` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x15f4, 4)` | Indirect effect: value implicitly modified thro... |
| 4207 | `0x52b355` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x15f4, 4)` | Indirect effect: value implicitly modified thro... |
| 4208 | `0x52b355` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x15f4, 4)` | Indirect effect: value implicitly modified thro... |
| 4209 | `0x52b355` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x15f4, 4)` | Indirect effect: value implicitly modified thro... |
| 4210 | `0x52b355` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x15f4, 4)` | Indirect effect: value implicitly modified thro... |
| 4211 | `0x52b355` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x15f4, 4)` | Indirect effect: value implicitly modified thro... |
| 4212 | `0x52b355` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x15f4, 4)` | Indirect effect: value implicitly modified thro... |
| 4213 | `0x52b355` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x15f4, 4)` | Indirect effect: value implicitly modified thro... |
| 4214 | `0x52b355` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x15f4, 4)` | Indirect effect: value implicitly modified thro... |
| 4215 | `0x52b355` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x15f4, 4)` | Indirect effect: value implicitly modified thro... |
| 4216 | `0x52b355` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x15f4, 4)` | Indirect effect: value implicitly modified thro... |
| 4217 | `0x52b355` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x15f4, 4)` | Indirect effect: value implicitly modified thro... |
| 4218 | `0x52b355` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ad7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4219 | `0x52b359` | **INT_ADD** | `(unique, 0x10000adb, 4)` | `(register, 0x18, 4), (const, 0x4f, 4)` | Integer addition |
| 4220 | `0x52b359` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 4221 | `0x52b359` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x15f7, 4)` | Indirect effect: value implicitly modified thro... |
| 4222 | `0x52b359` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x15f7, 4)` | Indirect effect: value implicitly modified thro... |
| 4223 | `0x52b359` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x15f7, 4)` | Indirect effect: value implicitly modified thro... |
| 4224 | `0x52b359` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x15f7, 4)` | Indirect effect: value implicitly modified thro... |
| 4225 | `0x52b359` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x15f7, 4)` | Indirect effect: value implicitly modified thro... |
| 4226 | `0x52b359` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x15f7, 4)` | Indirect effect: value implicitly modified thro... |
| 4227 | `0x52b359` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x15f7, 4)` | Indirect effect: value implicitly modified thro... |
| 4228 | `0x52b359` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x15f7, 4)` | Indirect effect: value implicitly modified thro... |
| 4229 | `0x52b359` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x15f7, 4)` | Indirect effect: value implicitly modified thro... |
| 4230 | `0x52b359` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x15f7, 4)` | Indirect effect: value implicitly modified thro... |
| 4231 | `0x52b359` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x15f7, 4)` | Indirect effect: value implicitly modified thro... |
| 4232 | `0x52b359` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x15f7, 4)` | Indirect effect: value implicitly modified thro... |
| 4233 | `0x52b359` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x15f7, 4)` | Indirect effect: value implicitly modified thro... |
| 4234 | `0x52b359` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000adb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4235 | `0x52b35d` | **CBRANCH** | `` | `(ram, 0x52b379, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4236 | `0x52b35f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x10, 2)` | Integer equality comparison (==) |
| 4237 | `0x52b35f` | **SUBPIECE** | `(register, 0x8, 2)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 4238 | `0x52b363` | **CBRANCH** | `` | `(ram, 0x52b379, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4239 | `0x52b365` | **INT_ADD** | `(unique, 0x10000af7, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 4240 | `0x52b365` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4241 | `0x52b365` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 4242 | `0x52b365` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000af7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4243 | `0x52b369` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 4244 | `0x52b36f` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x180, 4)` | Integer addition |
| 4245 | `0x52b36f` | **INT_ADD** | `(unique, 0x10000afb, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 4246 | `0x52b36f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x10, 2)` | Store value to memory address |
| 4247 | `0x52b36f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1615, 4)` | Indirect effect: value implicitly modified thro... |
| 4248 | `0x52b36f` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1615, 4)` | Indirect effect: value implicitly modified thro... |
| 4249 | `0x52b36f` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1615, 4)` | Indirect effect: value implicitly modified thro... |
| 4250 | `0x52b36f` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1615, 4)` | Indirect effect: value implicitly modified thro... |
| 4251 | `0x52b36f` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1615, 4)` | Indirect effect: value implicitly modified thro... |
| 4252 | `0x52b36f` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1615, 4)` | Indirect effect: value implicitly modified thro... |
| 4253 | `0x52b36f` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1615, 4)` | Indirect effect: value implicitly modified thro... |
| 4254 | `0x52b36f` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1615, 4)` | Indirect effect: value implicitly modified thro... |
| 4255 | `0x52b36f` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1615, 4)` | Indirect effect: value implicitly modified thro... |
| 4256 | `0x52b36f` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1615, 4)` | Indirect effect: value implicitly modified thro... |
| 4257 | `0x52b36f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1615, 4)` | Indirect effect: value implicitly modified thro... |
| 4258 | `0x52b36f` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x1615, 4)` | Indirect effect: value implicitly modified thro... |
| 4259 | `0x52b36f` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1615, 4)` | Indirect effect: value implicitly modified thro... |
| 4260 | `0x52b36f` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000afb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4261 | `0x52b377` | **BRANCH** | `` | `(ram, 0x52b3b5, 1)` | Unconditional jump to target address |
| | | | | | |
| 4262 | `0x52b37f` | **CBRANCH** | `` | `(ram, 0x52b39c, 1), (unique, 0x1000088d, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4263 | `0x52b381` | **INT_ADD** | `(unique, 0x10000aeb, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 4264 | `0x52b381` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4265 | `0x52b381` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 4266 | `0x52b381` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000aeb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4267 | `0x52b385` | **INT_ADD** | `(unique, 0x10000aef, 4)` | `(register, 0x18, 4), (const, 0x830, 4)` | Integer addition |
| 4268 | `0x52b385` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4269 | `0x52b385` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000aef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4270 | `0x52b38c` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 4271 | `0x52b392` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x180, 4)` | Integer addition |
| 4272 | `0x52b392` | **INT_ADD** | `(unique, 0x10000af3, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 4273 | `0x52b392` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 4274 | `0x52b392` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x176a, 4)` | Indirect effect: value implicitly modified thro... |
| 4275 | `0x52b392` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x176a, 4)` | Indirect effect: value implicitly modified thro... |
| 4276 | `0x52b392` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x176a, 4)` | Indirect effect: value implicitly modified thro... |
| 4277 | `0x52b392` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x176a, 4)` | Indirect effect: value implicitly modified thro... |
| 4278 | `0x52b392` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x176a, 4)` | Indirect effect: value implicitly modified thro... |
| 4279 | `0x52b392` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x176a, 4)` | Indirect effect: value implicitly modified thro... |
| 4280 | `0x52b392` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x176a, 4)` | Indirect effect: value implicitly modified thro... |
| 4281 | `0x52b392` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x176a, 4)` | Indirect effect: value implicitly modified thro... |
| 4282 | `0x52b392` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x176a, 4)` | Indirect effect: value implicitly modified thro... |
| 4283 | `0x52b392` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x176a, 4)` | Indirect effect: value implicitly modified thro... |
| 4284 | `0x52b392` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x176a, 4)` | Indirect effect: value implicitly modified thro... |
| 4285 | `0x52b392` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x176a, 4)` | Indirect effect: value implicitly modified thro... |
| 4286 | `0x52b392` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x176a, 4)` | Indirect effect: value implicitly modified thro... |
| 4287 | `0x52b392` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000af3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4288 | `0x52b39a` | **BRANCH** | `` | `(ram, 0x52b3b5, 1)` | Unconditional jump to target address |
| | | | | | |
| 4289 | `0x52b39c` | **INT_ADD** | `(unique, 0x10000adf, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 4290 | `0x52b39c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4291 | `0x52b39c` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 4292 | `0x52b39c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000adf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4293 | `0x52b3a0` | **INT_ADD** | `(unique, 0x10000ae3, 4)` | `(register, 0x18, 4), (const, 0xc38, 4)` | Integer addition |
| 4294 | `0x52b3a0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4295 | `0x52b3a0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ae3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4296 | `0x52b3a7` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 4297 | `0x52b3ad` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x180, 4)` | Integer addition |
| 4298 | `0x52b3ad` | **INT_ADD** | `(unique, 0x10000ae7, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 4299 | `0x52b3ad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 4300 | `0x52b3ad` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 4301 | `0x52b3ad` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 4302 | `0x52b3ad` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 4303 | `0x52b3ad` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 4304 | `0x52b3ad` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 4305 | `0x52b3ad` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 4306 | `0x52b3ad` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 4307 | `0x52b3ad` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 4308 | `0x52b3ad` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 4309 | `0x52b3ad` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 4310 | `0x52b3ad` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 4311 | `0x52b3ad` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 4312 | `0x52b3ad` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 4313 | `0x52b3ad` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000ae7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4314 | `0x52b3b5` | **INT_ADD** | `(unique, 0x10000aff, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 4315 | `0x52b3b5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4316 | `0x52b3b5` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 4317 | `0x52b3b5` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4318 | `0x52b3b5` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4319 | `0x52b3b5` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1), (ram, 0x8d5109, 1)` | SSA phi-node: merge values from multiple contro... |
| 4320 | `0x52b3b5` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 4321 | `0x52b3b5` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 4322 | `0x52b3b5` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 4323 | `0x52b3b5` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4), (ram, 0xb70134, 4)` | SSA phi-node: merge values from multiple contro... |
| 4324 | `0x52b3b5` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4), (ram, 0xb70138, 4)` | SSA phi-node: merge values from multiple contro... |
| 4325 | `0x52b3b5` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1), (ram, 0xb7013c, 1)` | SSA phi-node: merge values from multiple contro... |
| 4326 | `0x52b3b5` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2), (ram, 0xb70140, 2)` | SSA phi-node: merge values from multiple contro... |
| 4327 | `0x52b3b5` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 4328 | `0x52b3b5` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4)` | SSA phi-node: merge values from multiple contro... |
| 4329 | `0x52b3b5` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1), (ram, 0xba6728, 1)` | SSA phi-node: merge values from multiple contro... |
| 4330 | `0x52b3b5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000aff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4331 | `0x52b3b9` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 4332 | `0x52b3bf` | **INT_ADD** | `(unique, 0x10000b03, 4)` | `(register, 0x18, 4), (const, 0x2a, 4)` | Integer addition |
| 4333 | `0x52b3bf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 4334 | `0x52b3bf` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1624, 4)` | Indirect effect: value implicitly modified thro... |
| 4335 | `0x52b3bf` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1624, 4)` | Indirect effect: value implicitly modified thro... |
| 4336 | `0x52b3bf` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1624, 4)` | Indirect effect: value implicitly modified thro... |
| 4337 | `0x52b3bf` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1624, 4)` | Indirect effect: value implicitly modified thro... |
| 4338 | `0x52b3bf` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1624, 4)` | Indirect effect: value implicitly modified thro... |
| 4339 | `0x52b3bf` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1624, 4)` | Indirect effect: value implicitly modified thro... |
| 4340 | `0x52b3bf` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1624, 4)` | Indirect effect: value implicitly modified thro... |
| 4341 | `0x52b3bf` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1624, 4)` | Indirect effect: value implicitly modified thro... |
| 4342 | `0x52b3bf` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1624, 4)` | Indirect effect: value implicitly modified thro... |
| 4343 | `0x52b3bf` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1624, 4)` | Indirect effect: value implicitly modified thro... |
| 4344 | `0x52b3bf` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1624, 4)` | Indirect effect: value implicitly modified thro... |
| 4345 | `0x52b3bf` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x1624, 4)` | Indirect effect: value implicitly modified thro... |
| 4346 | `0x52b3bf` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1624, 4)` | Indirect effect: value implicitly modified thro... |
| 4347 | `0x52b3bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b03, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4348 | `0x52b3c3` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x17e, 4)` | Integer addition |
| 4349 | `0x52b3c3` | **INT_ADD** | `(unique, 0x10000b07, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 4350 | `0x52b3c3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x1, 1)` | Store value to memory address |
| 4351 | `0x52b3c3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1629, 4)` | Indirect effect: value implicitly modified thro... |
| 4352 | `0x52b3c3` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1629, 4)` | Indirect effect: value implicitly modified thro... |
| 4353 | `0x52b3c3` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1629, 4)` | Indirect effect: value implicitly modified thro... |
| 4354 | `0x52b3c3` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1629, 4)` | Indirect effect: value implicitly modified thro... |
| 4355 | `0x52b3c3` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1629, 4)` | Indirect effect: value implicitly modified thro... |
| 4356 | `0x52b3c3` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1629, 4)` | Indirect effect: value implicitly modified thro... |
| 4357 | `0x52b3c3` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1629, 4)` | Indirect effect: value implicitly modified thro... |
| 4358 | `0x52b3c3` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1629, 4)` | Indirect effect: value implicitly modified thro... |
| 4359 | `0x52b3c3` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1629, 4)` | Indirect effect: value implicitly modified thro... |
| 4360 | `0x52b3c3` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1629, 4)` | Indirect effect: value implicitly modified thro... |
| 4361 | `0x52b3c3` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1629, 4)` | Indirect effect: value implicitly modified thro... |
| 4362 | `0x52b3c3` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x1629, 4)` | Indirect effect: value implicitly modified thro... |
| 4363 | `0x52b3c3` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1629, 4)` | Indirect effect: value implicitly modified thro... |
| 4364 | `0x52b3c3` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000b07, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4365 | `0x52b3cb` | **INT_ADD** | `(unique, 0x10000b0b, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 4366 | `0x52b3cb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4367 | `0x52b3cb` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 4368 | `0x52b3cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b0b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4369 | `0x52b3cf` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 4370 | `0x52b3d5` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x2c8, 4)` | Integer addition |
| 4371 | `0x52b3d5` | **INT_ADD** | `(unique, 0x10000b0f, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 4372 | `0x52b3d5` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000b0f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4373 | `0x52b3dc` | **INT_ADD** | `(unique, 0x10000b13, 4)` | `(register, 0x18, 4), (const, 0x860, 4)` | Integer addition |
| 4374 | `0x52b3dc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b13, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4375 | `0x52b3e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 4376 | `0x52b3e4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 4377 | `0x52b3e4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x163e, 4)` | Indirect effect: value implicitly modified thro... |
| 4378 | `0x52b3e4` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x163e, 4)` | Indirect effect: value implicitly modified thro... |
| 4379 | `0x52b3e4` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x163e, 4)` | Indirect effect: value implicitly modified thro... |
| 4380 | `0x52b3e4` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x163e, 4)` | Indirect effect: value implicitly modified thro... |
| 4381 | `0x52b3e4` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x163e, 4)` | Indirect effect: value implicitly modified thro... |
| 4382 | `0x52b3e4` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x163e, 4)` | Indirect effect: value implicitly modified thro... |
| 4383 | `0x52b3e4` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x163e, 4)` | Indirect effect: value implicitly modified thro... |
| 4384 | `0x52b3e4` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x163e, 4)` | Indirect effect: value implicitly modified thro... |
| 4385 | `0x52b3e4` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x163e, 4)` | Indirect effect: value implicitly modified thro... |
| 4386 | `0x52b3e4` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x163e, 4)` | Indirect effect: value implicitly modified thro... |
| 4387 | `0x52b3e4` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x163e, 4)` | Indirect effect: value implicitly modified thro... |
| 4388 | `0x52b3e4` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x163e, 4)` | Indirect effect: value implicitly modified thro... |
| 4389 | `0x52b3e4` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x163e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4390 | `0x52b3e6` | **INT_ADD** | `(unique, 0x10000b17, 4)` | `(register, 0x18, 4), (const, 0x864, 4)` | Integer addition |
| 4391 | `0x52b3e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4392 | `0x52b3e6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b17, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4393 | `0x52b3e9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 4394 | `0x52b3e9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1644, 4)` | Indirect effect: value implicitly modified thro... |
| 4395 | `0x52b3e9` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1644, 4)` | Indirect effect: value implicitly modified thro... |
| 4396 | `0x52b3e9` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1644, 4)` | Indirect effect: value implicitly modified thro... |
| 4397 | `0x52b3e9` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1644, 4)` | Indirect effect: value implicitly modified thro... |
| 4398 | `0x52b3e9` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1644, 4)` | Indirect effect: value implicitly modified thro... |
| 4399 | `0x52b3e9` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1644, 4)` | Indirect effect: value implicitly modified thro... |
| 4400 | `0x52b3e9` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1644, 4)` | Indirect effect: value implicitly modified thro... |
| 4401 | `0x52b3e9` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1644, 4)` | Indirect effect: value implicitly modified thro... |
| 4402 | `0x52b3e9` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1644, 4)` | Indirect effect: value implicitly modified thro... |
| 4403 | `0x52b3e9` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1644, 4)` | Indirect effect: value implicitly modified thro... |
| 4404 | `0x52b3e9` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1644, 4)` | Indirect effect: value implicitly modified thro... |
| 4405 | `0x52b3e9` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x1644, 4)` | Indirect effect: value implicitly modified thro... |
| 4406 | `0x52b3e9` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1644, 4)` | Indirect effect: value implicitly modified thro... |
| 4407 | `0x52b3e9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4408 | `0x52b3ec` | **INT_ADD** | `(unique, 0x10000b1b, 4)` | `(register, 0x18, 4), (const, 0x868, 4)` | Integer addition |
| 4409 | `0x52b3ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4410 | `0x52b3ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b1b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4411 | `0x52b3ef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 4412 | `0x52b3ef` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x164a, 4)` | Indirect effect: value implicitly modified thro... |
| 4413 | `0x52b3ef` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x164a, 4)` | Indirect effect: value implicitly modified thro... |
| 4414 | `0x52b3ef` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x164a, 4)` | Indirect effect: value implicitly modified thro... |
| 4415 | `0x52b3ef` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x164a, 4)` | Indirect effect: value implicitly modified thro... |
| 4416 | `0x52b3ef` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x164a, 4)` | Indirect effect: value implicitly modified thro... |
| 4417 | `0x52b3ef` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x164a, 4)` | Indirect effect: value implicitly modified thro... |
| 4418 | `0x52b3ef` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x164a, 4)` | Indirect effect: value implicitly modified thro... |
| 4419 | `0x52b3ef` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x164a, 4)` | Indirect effect: value implicitly modified thro... |
| 4420 | `0x52b3ef` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x164a, 4)` | Indirect effect: value implicitly modified thro... |
| 4421 | `0x52b3ef` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x164a, 4)` | Indirect effect: value implicitly modified thro... |
| 4422 | `0x52b3ef` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x164a, 4)` | Indirect effect: value implicitly modified thro... |
| 4423 | `0x52b3ef` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x164a, 4)` | Indirect effect: value implicitly modified thro... |
| 4424 | `0x52b3ef` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x164a, 4)` | Indirect effect: value implicitly modified thro... |
| 4425 | `0x52b3ef` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4426 | `0x52b3f2` | **INT_ADD** | `(unique, 0x10000b1f, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 4427 | `0x52b3f2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4428 | `0x52b3f2` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 4429 | `0x52b3f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b1f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4430 | `0x52b3f6` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 4431 | `0x52b3fc` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x390, 4)` | Integer addition |
| 4432 | `0x52b3fc` | **INT_ADD** | `(unique, 0x10000b23, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 4433 | `0x52b3fc` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000b23, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4434 | `0x52b403` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| | | | | | |
| 4435 | `0x52b405` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4436 | `0x52b407` | **CBRANCH** | `` | `(ram, 0x52b40f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4437 | `0x52b40a` | **CALL** | `` | `(ram, 0x571a00, 8), (unique, 0x7d00, 4)` | Direct function call |
| 4438 | `0x52b40a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x166b, 4)` | Indirect effect: value implicitly modified thro... |
| 4439 | `0x52b40a` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x166b, 4)` | Indirect effect: value implicitly modified thro... |
| 4440 | `0x52b40a` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x166b, 4)` | Indirect effect: value implicitly modified thro... |
| 4441 | `0x52b40a` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x166b, 4)` | Indirect effect: value implicitly modified thro... |
| 4442 | `0x52b40a` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x166b, 4)` | Indirect effect: value implicitly modified thro... |
| 4443 | `0x52b40a` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x166b, 4)` | Indirect effect: value implicitly modified thro... |
| 4444 | `0x52b40a` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x166b, 4)` | Indirect effect: value implicitly modified thro... |
| 4445 | `0x52b40a` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x166b, 4)` | Indirect effect: value implicitly modified thro... |
| 4446 | `0x52b40a` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x166b, 4)` | Indirect effect: value implicitly modified thro... |
| 4447 | `0x52b40a` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x166b, 4)` | Indirect effect: value implicitly modified thro... |
| 4448 | `0x52b40a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x166b, 4)` | Indirect effect: value implicitly modified thro... |
| 4449 | `0x52b40a` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x166b, 4)` | Indirect effect: value implicitly modified thro... |
| 4450 | `0x52b40a` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x166b, 4)` | Indirect effect: value implicitly modified thro... |
| 4451 | `0x52b40a` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x166b, 4)` | Indirect effect: value implicitly modified thro... |
| 4452 | `0x52b40a` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x166b, 4)` | Indirect effect: value implicitly modified thro... |
| 4453 | `0x52b40a` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x166b, 4)` | Indirect effect: value implicitly modified thro... |
| 4454 | `0x52b40a` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x166b, 4)` | Indirect effect: value implicitly modified thro... |
| 4455 | `0x52b40a` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x166b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4456 | `0x52b40f` | **INT_ADD** | `(unique, 0x10000b27, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 4457 | `0x52b40f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4458 | `0x52b40f` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 4459 | `0x52b40f` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4460 | `0x52b40f` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4461 | `0x52b40f` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1)` | SSA phi-node: merge values from multiple contro... |
| 4462 | `0x52b40f` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 4463 | `0x52b40f` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 4464 | `0x52b40f` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 4465 | `0x52b40f` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4)` | SSA phi-node: merge values from multiple contro... |
| 4466 | `0x52b40f` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4)` | SSA phi-node: merge values from multiple contro... |
| 4467 | `0x52b40f` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1)` | SSA phi-node: merge values from multiple contro... |
| 4468 | `0x52b40f` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2)` | SSA phi-node: merge values from multiple contro... |
| 4469 | `0x52b40f` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 4470 | `0x52b40f` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4)` | SSA phi-node: merge values from multiple contro... |
| 4471 | `0x52b40f` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1)` | SSA phi-node: merge values from multiple contro... |
| 4472 | `0x52b40f` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 4473 | `0x52b40f` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 4474 | `0x52b40f` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4475 | `0x52b40f` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 4476 | `0x52b40f` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4477 | `0x52b40f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b27, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4478 | `0x52b413` | **INT_ADD** | `(unique, 0x10000b2b, 4)` | `(register, 0x18, 4), (const, 0x958, 4)` | Integer addition |
| 4479 | `0x52b413` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4480 | `0x52b413` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b2b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4481 | `0x52b419` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 4482 | `0x52b41f` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x390, 4)` | Integer addition |
| 4483 | `0x52b41f` | **INT_ADD** | `(unique, 0x10000b2f, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 4484 | `0x52b41f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 4485 | `0x52b41f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x167e, 4)` | Indirect effect: value implicitly modified thro... |
| 4486 | `0x52b41f` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x167e, 4)` | Indirect effect: value implicitly modified thro... |
| 4487 | `0x52b41f` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x167e, 4)` | Indirect effect: value implicitly modified thro... |
| 4488 | `0x52b41f` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x167e, 4)` | Indirect effect: value implicitly modified thro... |
| 4489 | `0x52b41f` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x167e, 4)` | Indirect effect: value implicitly modified thro... |
| 4490 | `0x52b41f` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x167e, 4)` | Indirect effect: value implicitly modified thro... |
| 4491 | `0x52b41f` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x167e, 4)` | Indirect effect: value implicitly modified thro... |
| 4492 | `0x52b41f` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x167e, 4)` | Indirect effect: value implicitly modified thro... |
| 4493 | `0x52b41f` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x167e, 4)` | Indirect effect: value implicitly modified thro... |
| 4494 | `0x52b41f` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x167e, 4)` | Indirect effect: value implicitly modified thro... |
| 4495 | `0x52b41f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x167e, 4)` | Indirect effect: value implicitly modified thro... |
| 4496 | `0x52b41f` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x167e, 4)` | Indirect effect: value implicitly modified thro... |
| 4497 | `0x52b41f` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x167e, 4)` | Indirect effect: value implicitly modified thro... |
| 4498 | `0x52b41f` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000b2f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4499 | `0x52b426` | **INT_ADD** | `(unique, 0x10000b33, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 4500 | `0x52b426` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4501 | `0x52b426` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 4502 | `0x52b426` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b33, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4503 | `0x52b42a` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 4504 | `0x52b430` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x390, 4)` | Integer addition |
| 4505 | `0x52b430` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 4506 | `0x52b43a` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x7d00, 4)` | Direct function call |
| 4507 | `0x52b43a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1695, 4)` | Indirect effect: value implicitly modified thro... |
| 4508 | `0x52b43a` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1695, 4)` | Indirect effect: value implicitly modified thro... |
| 4509 | `0x52b43a` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1695, 4)` | Indirect effect: value implicitly modified thro... |
| 4510 | `0x52b43a` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1695, 4)` | Indirect effect: value implicitly modified thro... |
| 4511 | `0x52b43a` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1695, 4)` | Indirect effect: value implicitly modified thro... |
| 4512 | `0x52b43a` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1695, 4)` | Indirect effect: value implicitly modified thro... |
| 4513 | `0x52b43a` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1695, 4)` | Indirect effect: value implicitly modified thro... |
| 4514 | `0x52b43a` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1695, 4)` | Indirect effect: value implicitly modified thro... |
| 4515 | `0x52b43a` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1695, 4)` | Indirect effect: value implicitly modified thro... |
| 4516 | `0x52b43a` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1695, 4)` | Indirect effect: value implicitly modified thro... |
| 4517 | `0x52b43a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1695, 4)` | Indirect effect: value implicitly modified thro... |
| 4518 | `0x52b43a` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x1695, 4)` | Indirect effect: value implicitly modified thro... |
| 4519 | `0x52b43a` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1695, 4)` | Indirect effect: value implicitly modified thro... |
| 4520 | `0x52b43a` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1695, 4)` | Indirect effect: value implicitly modified thro... |
| 4521 | `0x52b43a` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1695, 4)` | Indirect effect: value implicitly modified thro... |
| 4522 | `0x52b43a` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1695, 4)` | Indirect effect: value implicitly modified thro... |
| 4523 | `0x52b43a` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1695, 4)` | Indirect effect: value implicitly modified thro... |
| 4524 | `0x52b43a` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x1695, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4525 | `0x52b43f` | **INT_ADD** | `(unique, 0x10000b37, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 4526 | `0x52b43f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4527 | `0x52b43f` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 4528 | `0x52b43f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b37, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4529 | `0x52b443` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 4530 | `0x52b449` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x2d4, 4)` | Integer addition |
| 4531 | `0x52b449` | **INT_ADD** | `(unique, 0x10000b3b, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 4532 | `0x52b449` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000b3b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4533 | `0x52b450` | **INT_ADD** | `(unique, 0x10000b3f, 4)` | `(register, 0x18, 4), (const, 0x86c, 4)` | Integer addition |
| 4534 | `0x52b450` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b3f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4535 | `0x52b456` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 4536 | `0x52b458` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 4537 | `0x52b458` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x16aa, 4)` | Indirect effect: value implicitly modified thro... |
| 4538 | `0x52b458` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x16aa, 4)` | Indirect effect: value implicitly modified thro... |
| 4539 | `0x52b458` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x16aa, 4)` | Indirect effect: value implicitly modified thro... |
| 4540 | `0x52b458` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x16aa, 4)` | Indirect effect: value implicitly modified thro... |
| 4541 | `0x52b458` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x16aa, 4)` | Indirect effect: value implicitly modified thro... |
| 4542 | `0x52b458` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x16aa, 4)` | Indirect effect: value implicitly modified thro... |
| 4543 | `0x52b458` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x16aa, 4)` | Indirect effect: value implicitly modified thro... |
| 4544 | `0x52b458` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x16aa, 4)` | Indirect effect: value implicitly modified thro... |
| 4545 | `0x52b458` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x16aa, 4)` | Indirect effect: value implicitly modified thro... |
| 4546 | `0x52b458` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x16aa, 4)` | Indirect effect: value implicitly modified thro... |
| 4547 | `0x52b458` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x16aa, 4)` | Indirect effect: value implicitly modified thro... |
| 4548 | `0x52b458` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x16aa, 4)` | Indirect effect: value implicitly modified thro... |
| 4549 | `0x52b458` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x16aa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4550 | `0x52b45a` | **INT_ADD** | `(unique, 0x10000b43, 4)` | `(register, 0x18, 4), (const, 0x870, 4)` | Integer addition |
| 4551 | `0x52b45a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4552 | `0x52b45a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b43, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4553 | `0x52b45d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 4554 | `0x52b45d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x16b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4555 | `0x52b45d` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x16b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4556 | `0x52b45d` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x16b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4557 | `0x52b45d` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x16b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4558 | `0x52b45d` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x16b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4559 | `0x52b45d` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x16b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4560 | `0x52b45d` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x16b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4561 | `0x52b45d` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x16b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4562 | `0x52b45d` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x16b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4563 | `0x52b45d` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x16b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4564 | `0x52b45d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x16b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4565 | `0x52b45d` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x16b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4566 | `0x52b45d` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x16b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4567 | `0x52b45d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4568 | `0x52b460` | **INT_ADD** | `(unique, 0x10000b47, 4)` | `(register, 0x18, 4), (const, 0x874, 4)` | Integer addition |
| 4569 | `0x52b460` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4570 | `0x52b460` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b47, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4571 | `0x52b463` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 4572 | `0x52b463` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x16b6, 4)` | Indirect effect: value implicitly modified thro... |
| 4573 | `0x52b463` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x16b6, 4)` | Indirect effect: value implicitly modified thro... |
| 4574 | `0x52b463` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x16b6, 4)` | Indirect effect: value implicitly modified thro... |
| 4575 | `0x52b463` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x16b6, 4)` | Indirect effect: value implicitly modified thro... |
| 4576 | `0x52b463` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x16b6, 4)` | Indirect effect: value implicitly modified thro... |
| 4577 | `0x52b463` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x16b6, 4)` | Indirect effect: value implicitly modified thro... |
| 4578 | `0x52b463` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x16b6, 4)` | Indirect effect: value implicitly modified thro... |
| 4579 | `0x52b463` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x16b6, 4)` | Indirect effect: value implicitly modified thro... |
| 4580 | `0x52b463` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x16b6, 4)` | Indirect effect: value implicitly modified thro... |
| 4581 | `0x52b463` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x16b6, 4)` | Indirect effect: value implicitly modified thro... |
| 4582 | `0x52b463` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x16b6, 4)` | Indirect effect: value implicitly modified thro... |
| 4583 | `0x52b463` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x16b6, 4)` | Indirect effect: value implicitly modified thro... |
| 4584 | `0x52b463` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x16b6, 4)` | Indirect effect: value implicitly modified thro... |
| 4585 | `0x52b463` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4586 | `0x52b466` | **INT_ADD** | `(unique, 0x10000b4b, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 4587 | `0x52b466` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4588 | `0x52b466` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 4589 | `0x52b466` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b4b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4590 | `0x52b46a` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 4591 | `0x52b470` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x2e0, 4)` | Integer addition |
| 4592 | `0x52b470` | **INT_ADD** | `(unique, 0x10000b4f, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 4593 | `0x52b470` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000b4f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4594 | `0x52b477` | **INT_ADD** | `(unique, 0x10000b53, 4)` | `(register, 0x18, 4), (const, 0x878, 4)` | Integer addition |
| 4595 | `0x52b477` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b53, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4596 | `0x52b47d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 4597 | `0x52b47f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 4598 | `0x52b47f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x16cb, 4)` | Indirect effect: value implicitly modified thro... |
| 4599 | `0x52b47f` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x16cb, 4)` | Indirect effect: value implicitly modified thro... |
| 4600 | `0x52b47f` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x16cb, 4)` | Indirect effect: value implicitly modified thro... |
| 4601 | `0x52b47f` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x16cb, 4)` | Indirect effect: value implicitly modified thro... |
| 4602 | `0x52b47f` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x16cb, 4)` | Indirect effect: value implicitly modified thro... |
| 4603 | `0x52b47f` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x16cb, 4)` | Indirect effect: value implicitly modified thro... |
| 4604 | `0x52b47f` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x16cb, 4)` | Indirect effect: value implicitly modified thro... |
| 4605 | `0x52b47f` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x16cb, 4)` | Indirect effect: value implicitly modified thro... |
| 4606 | `0x52b47f` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x16cb, 4)` | Indirect effect: value implicitly modified thro... |
| 4607 | `0x52b47f` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x16cb, 4)` | Indirect effect: value implicitly modified thro... |
| 4608 | `0x52b47f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x16cb, 4)` | Indirect effect: value implicitly modified thro... |
| 4609 | `0x52b47f` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x16cb, 4)` | Indirect effect: value implicitly modified thro... |
| 4610 | `0x52b47f` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x16cb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4611 | `0x52b481` | **INT_ADD** | `(unique, 0x10000b57, 4)` | `(register, 0x18, 4), (const, 0x87c, 4)` | Integer addition |
| 4612 | `0x52b481` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4613 | `0x52b481` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b57, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4614 | `0x52b484` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 4615 | `0x52b484` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x16d1, 4)` | Indirect effect: value implicitly modified thro... |
| 4616 | `0x52b484` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x16d1, 4)` | Indirect effect: value implicitly modified thro... |
| 4617 | `0x52b484` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x16d1, 4)` | Indirect effect: value implicitly modified thro... |
| 4618 | `0x52b484` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x16d1, 4)` | Indirect effect: value implicitly modified thro... |
| 4619 | `0x52b484` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x16d1, 4)` | Indirect effect: value implicitly modified thro... |
| 4620 | `0x52b484` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x16d1, 4)` | Indirect effect: value implicitly modified thro... |
| 4621 | `0x52b484` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x16d1, 4)` | Indirect effect: value implicitly modified thro... |
| 4622 | `0x52b484` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x16d1, 4)` | Indirect effect: value implicitly modified thro... |
| 4623 | `0x52b484` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x16d1, 4)` | Indirect effect: value implicitly modified thro... |
| 4624 | `0x52b484` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x16d1, 4)` | Indirect effect: value implicitly modified thro... |
| 4625 | `0x52b484` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x16d1, 4)` | Indirect effect: value implicitly modified thro... |
| 4626 | `0x52b484` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x16d1, 4)` | Indirect effect: value implicitly modified thro... |
| 4627 | `0x52b484` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x16d1, 4)` | Indirect effect: value implicitly modified thro... |
| 4628 | `0x52b484` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4629 | `0x52b487` | **INT_ADD** | `(unique, 0x10000b5b, 4)` | `(register, 0x18, 4), (const, 0x880, 4)` | Integer addition |
| 4630 | `0x52b487` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4631 | `0x52b487` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b5b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4632 | `0x52b48a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 4633 | `0x52b48a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x16d7, 4)` | Indirect effect: value implicitly modified thro... |
| 4634 | `0x52b48a` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x16d7, 4)` | Indirect effect: value implicitly modified thro... |
| 4635 | `0x52b48a` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x16d7, 4)` | Indirect effect: value implicitly modified thro... |
| 4636 | `0x52b48a` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x16d7, 4)` | Indirect effect: value implicitly modified thro... |
| 4637 | `0x52b48a` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x16d7, 4)` | Indirect effect: value implicitly modified thro... |
| 4638 | `0x52b48a` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x16d7, 4)` | Indirect effect: value implicitly modified thro... |
| 4639 | `0x52b48a` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x16d7, 4)` | Indirect effect: value implicitly modified thro... |
| 4640 | `0x52b48a` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x16d7, 4)` | Indirect effect: value implicitly modified thro... |
| 4641 | `0x52b48a` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x16d7, 4)` | Indirect effect: value implicitly modified thro... |
| 4642 | `0x52b48a` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x16d7, 4)` | Indirect effect: value implicitly modified thro... |
| 4643 | `0x52b48a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x16d7, 4)` | Indirect effect: value implicitly modified thro... |
| 4644 | `0x52b48a` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x16d7, 4)` | Indirect effect: value implicitly modified thro... |
| 4645 | `0x52b48a` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x16d7, 4)` | Indirect effect: value implicitly modified thro... |
| 4646 | `0x52b48a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4647 | `0x52b48d` | **INT_ADD** | `(unique, 0x10000b5f, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 4648 | `0x52b48d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4649 | `0x52b48d` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 4650 | `0x52b48d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b5f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4651 | `0x52b491` | **INT_ADD** | `(unique, 0x10000b63, 4)` | `(register, 0x18, 4), (const, 0x2c, 4)` | Integer addition |
| 4652 | `0x52b491` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4653 | `0x52b491` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b63, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4654 | `0x52b494` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 4655 | `0x52b49a` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x176, 4)` | Integer addition |
| 4656 | `0x52b49a` | **INT_ADD** | `(unique, 0x10000b67, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 4657 | `0x52b49a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 4658 | `0x52b49a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x16ea, 4)` | Indirect effect: value implicitly modified thro... |
| 4659 | `0x52b49a` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x16ea, 4)` | Indirect effect: value implicitly modified thro... |
| 4660 | `0x52b49a` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x16ea, 4)` | Indirect effect: value implicitly modified thro... |
| 4661 | `0x52b49a` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x16ea, 4)` | Indirect effect: value implicitly modified thro... |
| 4662 | `0x52b49a` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x16ea, 4)` | Indirect effect: value implicitly modified thro... |
| 4663 | `0x52b49a` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x16ea, 4)` | Indirect effect: value implicitly modified thro... |
| 4664 | `0x52b49a` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x16ea, 4)` | Indirect effect: value implicitly modified thro... |
| 4665 | `0x52b49a` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x16ea, 4)` | Indirect effect: value implicitly modified thro... |
| 4666 | `0x52b49a` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x16ea, 4)` | Indirect effect: value implicitly modified thro... |
| 4667 | `0x52b49a` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x16ea, 4)` | Indirect effect: value implicitly modified thro... |
| 4668 | `0x52b49a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x16ea, 4)` | Indirect effect: value implicitly modified thro... |
| 4669 | `0x52b49a` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x16ea, 4)` | Indirect effect: value implicitly modified thro... |
| 4670 | `0x52b49a` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x16ea, 4)` | Indirect effect: value implicitly modified thro... |
| 4671 | `0x52b49a` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000b67, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4672 | `0x52b4a1` | **INT_ADD** | `(unique, 0x10000b6b, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 4673 | `0x52b4a1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4674 | `0x52b4a1` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 4675 | `0x52b4a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b6b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4676 | `0x52b4a5` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 4677 | `0x52b4a8` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (const, 0x80000001, 4)` | Bitwise AND |
| | | | | | |
| 4678 | `0x52b4b5` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 4679 | `0x52b4bb` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 4680 | `0x52b4c1` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x2ec, 4)` | Integer addition |
| 4681 | `0x52b4c1` | **INT_ADD** | `(unique, 0x10000b6f, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 4682 | `0x52b4c1` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000b6f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4683 | `0x52b4c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| | | | | | |
| 4684 | `0x52b4ca` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x2ec, 4)` | Integer addition |
| 4685 | `0x52b4ca` | **INT_ADD** | `(unique, 0x10000b73, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 4686 | `0x52b4ca` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000b73, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4687 | `0x52b4d1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 4688 | `0x52b4d1` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x172f, 4)` | Indirect effect: value implicitly modified thro... |
| 4689 | `0x52b4d1` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x172f, 4)` | Indirect effect: value implicitly modified thro... |
| 4690 | `0x52b4d1` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x172f, 4)` | Indirect effect: value implicitly modified thro... |
| 4691 | `0x52b4d1` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x172f, 4)` | Indirect effect: value implicitly modified thro... |
| 4692 | `0x52b4d1` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x172f, 4)` | Indirect effect: value implicitly modified thro... |
| 4693 | `0x52b4d1` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x172f, 4)` | Indirect effect: value implicitly modified thro... |
| 4694 | `0x52b4d1` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x172f, 4)` | Indirect effect: value implicitly modified thro... |
| 4695 | `0x52b4d1` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x172f, 4)` | Indirect effect: value implicitly modified thro... |
| 4696 | `0x52b4d1` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x172f, 4)` | Indirect effect: value implicitly modified thro... |
| 4697 | `0x52b4d1` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x172f, 4)` | Indirect effect: value implicitly modified thro... |
| 4698 | `0x52b4d1` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x172f, 4)` | Indirect effect: value implicitly modified thro... |
| 4699 | `0x52b4d1` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x172f, 4)` | Indirect effect: value implicitly modified thro... |
| 4700 | `0x52b4d1` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x172f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4701 | `0x52b4d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4702 | `0x52b4d3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4703 | `0x52b4d6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 4704 | `0x52b4d6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1735, 4)` | Indirect effect: value implicitly modified thro... |
| 4705 | `0x52b4d6` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1735, 4)` | Indirect effect: value implicitly modified thro... |
| 4706 | `0x52b4d6` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1735, 4)` | Indirect effect: value implicitly modified thro... |
| 4707 | `0x52b4d6` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1735, 4)` | Indirect effect: value implicitly modified thro... |
| 4708 | `0x52b4d6` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1735, 4)` | Indirect effect: value implicitly modified thro... |
| 4709 | `0x52b4d6` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1735, 4)` | Indirect effect: value implicitly modified thro... |
| 4710 | `0x52b4d6` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1735, 4)` | Indirect effect: value implicitly modified thro... |
| 4711 | `0x52b4d6` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1735, 4)` | Indirect effect: value implicitly modified thro... |
| 4712 | `0x52b4d6` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1735, 4)` | Indirect effect: value implicitly modified thro... |
| 4713 | `0x52b4d6` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1735, 4)` | Indirect effect: value implicitly modified thro... |
| 4714 | `0x52b4d6` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1735, 4)` | Indirect effect: value implicitly modified thro... |
| 4715 | `0x52b4d6` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x1735, 4)` | Indirect effect: value implicitly modified thro... |
| 4716 | `0x52b4d6` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1735, 4)` | Indirect effect: value implicitly modified thro... |
| 4717 | `0x52b4d6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |

---

[Next part →](pcode_7.md)