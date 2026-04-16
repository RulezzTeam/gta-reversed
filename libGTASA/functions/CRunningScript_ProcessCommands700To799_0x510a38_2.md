_Part 2 of 2_ | [Previous part](CRunningScript_ProcessCommands700To799_0x510a38.md)

---

| 4902 | `0x511d00` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100011bb, 8), (const, 0x568, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4903 | `0x511d00` | **CAST** | `(unique, 0x10001765, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 4904 | `0x511d04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 4905 | `0x511d04` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0xaa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4906 | `0x511d04` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0xaa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4907 | `0x511d04` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0xaa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4908 | `0x511d04` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xaa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4909 | `0x511d04` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0xaa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4910 | `0x511d04` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xaa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4911 | `0x511d04` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xaa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4912 | `0x511d04` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xaa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4913 | `0x511d04` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xaa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4914 | `0x511d04` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xaa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4915 | `0x511d04` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xaa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4916 | `0x511d04` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xaa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4917 | `0x511d04` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xaa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4918 | `0x511d04` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xaa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4919 | `0x511d04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xaa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4920 | `0x511d04` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xaa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4921 | `0x511d04` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xaa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4922 | `0x511d04` | **PTRSUB** | `(unique, 0x100011cb, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4923 | `0x511d04` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100011cb, 8), (const, 0x500, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4924 | `0x511d08` | **BRANCH** | `` | `(ram, 0x511ed0, 1)` | Unconditional jump to target address |
| 4925 | `0x511d0c` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4926 | `0x511d10` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4927 | `0x511d10` | **SUBPIECE** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001ac, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 4928 | `0x511d14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b0, 4), (const, 0x38, 4)` | Integer equality comparison (==) |
| 4929 | `0x511d18` | **CBRANCH** | `` | `(ram, 0x511eb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4930 | `0x511d18` | **COPY** | `(unique, 0x100014cc, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 4931 | `0x511d1c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4932 | `0x511d1c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10001707, 1)` | Sign-extend integer to a larger bit-width |
| 4933 | `0x511d1c` | **PTRSUB** | `(unique, 0x100011db, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4934 | `0x511d1c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100011db, 8), (const, 0x8dc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4935 | `0x511d1c` | **CAST** | `(unique, 0x10001707, 1)` | `(unique, 0x4b100, 1)` | Type cast without changing bit representation |
| 4936 | `0x511d20` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer multiplication |
| 4937 | `0x511d24` | **INT_ADD** | `(unique, 0x100011eb, 8)` | `(unique, 0x8800, 8), (const, 0x730, 8)` | Integer addition |
| 4938 | `0x511d24` | **PTRSUB** | `(unique, 0x100011f3, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4939 | `0x511d24` | **PTRADD** | `(unique, 0x10001708, 8)` | `(unique, 0x100011f3, 8), (unique, 0x100011eb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4940 | `0x511d24` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001708, 8)` | Type cast without changing bit representation |
| 4941 | `0x511d28` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3230d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 4942 | `0x511d28` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4943 | `0x511d28` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4944 | `0x511d28` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4945 | `0x511d28` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4946 | `0x511d28` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4947 | `0x511d28` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4948 | `0x511d28` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4949 | `0x511d28` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4950 | `0x511d28` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4951 | `0x511d28` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4952 | `0x511d28` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4953 | `0x511d28` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4954 | `0x511d28` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4955 | `0x511d28` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4956 | `0x511d28` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4957 | `0x511d28` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4958 | `0x511d28` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4959 | `0x511d28` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4960 | `0x511d28` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4961 | `0x511d28` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4962 | `0x511d28` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4963 | `0x511d28` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4964 | `0x511d28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4965 | `0x511d28` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4966 | `0x511d28` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4967 | `0x511d2c` | **CBRANCH** | `` | `(ram, 0x511eac, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 4968 | `0x511d30` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 4969 | `0x511d30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4970 | `0x511d30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4971 | `0x511d30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4972 | `0x511d30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4973 | `0x511d30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4974 | `0x511d30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4975 | `0x511d30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4976 | `0x511d30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4977 | `0x511d30` | **MULTIEQUAL** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (ram, 0x986214, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4978 | `0x511d30` | **MULTIEQUAL** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4979 | `0x511d30` | **MULTIEQUAL** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (ram, 0xaf8400, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4980 | `0x511d30` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4981 | `0x511d30` | **MULTIEQUAL** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (ram, 0xb001ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4982 | `0x511d30` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4983 | `0x511d30` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4984 | `0x511d30` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4985 | `0x511d30` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4986 | `0x511d30` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4987 | `0x511d30` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4988 | `0x511d30` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4989 | `0x511d30` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4990 | `0x511d30` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4991 | `0x511d30` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4992 | `0x511d30` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4993 | `0x511d30` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4994 | `0x511d34` | **BRANCH** | `` | `(ram, 0x511ec4, 1)` | Unconditional jump to target address |
| 4995 | `0x511d38` | **SUBPIECE** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001ac, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 4996 | `0x511d44` | **PTRADD** | `(unique, 0x10001721, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 4997 | `0x511d44` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001721, 8)` | Type cast without changing bit representation |
| 4998 | `0x511d48` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31c650, 8), (register, 0x4000, 8), (unique, 0x10001729, 4), (...` | Direct function call |
| 4999 | `0x511d48` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5000 | `0x511d48` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0xa39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5001 | `0x511d48` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5002 | `0x511d48` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xa39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5003 | `0x511d48` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5004 | `0x511d48` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5005 | `0x511d48` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5006 | `0x511d48` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xa39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5007 | `0x511d48` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0xa39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5008 | `0x511d48` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5009 | `0x511d48` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5010 | `0x511d48` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xa39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5011 | `0x511d48` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0xa39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5012 | `0x511d48` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5013 | `0x511d48` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5014 | `0x511d48` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5015 | `0x511d48` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5016 | `0x511d48` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5017 | `0x511d48` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5018 | `0x511d48` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5019 | `0x511d48` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5020 | `0x511d48` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5021 | `0x511d48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5022 | `0x511d48` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5023 | `0x511d48` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5024 | `0x511d48` | **CAST** | `(unique, 0x10001729, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 5025 | `0x511d48` | **CAST** | `(unique, 0x1000172d, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 5026 | `0x511d48` | **CAST** | `(unique, 0x10001731, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 5027 | `0x511d48` | **CAST** | `(unique, 0x10001735, 4)` | `(ram, 0xb001bc, 4)` | Type cast without changing bit representation |
| 5028 | `0x511d4c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5029 | `0x511d54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5030 | `0x511d54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5031 | `0x511d54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5032 | `0x511d54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5033 | `0x511d54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5034 | `0x511d54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5035 | `0x511d54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5036 | `0x511d54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5037 | `0x511d54` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(register, 0x4008, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5038 | `0x511d54` | **MULTIEQUAL** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (ram, 0x986214, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 5039 | `0x511d54` | **MULTIEQUAL** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5040 | `0x511d54` | **MULTIEQUAL** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (ram, 0xaf8400, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5041 | `0x511d54` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5042 | `0x511d54` | **MULTIEQUAL** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (ram, 0xb001ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5043 | `0x511d54` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5044 | `0x511d54` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5045 | `0x511d54` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5046 | `0x511d54` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5047 | `0x511d54` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5048 | `0x511d54` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5049 | `0x511d54` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5050 | `0x511d54` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5051 | `0x511d54` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5052 | `0x511d54` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5053 | `0x511d54` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5054 | `0x511d54` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5055 | `0x511d58` | **CALL** | `` | `(ram, 0x330ac0, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 5056 | `0x511d58` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5057 | `0x511d58` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5058 | `0x511d58` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5059 | `0x511d58` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5060 | `0x511d58` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5061 | `0x511d58` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5062 | `0x511d58` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5063 | `0x511d58` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5064 | `0x511d58` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5065 | `0x511d58` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5066 | `0x511d58` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5067 | `0x511d58` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5068 | `0x511d58` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5069 | `0x511d58` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5070 | `0x511d58` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5071 | `0x511d58` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5072 | `0x511d58` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5073 | `0x511d58` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5074 | `0x511d58` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5075 | `0x511d58` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5076 | `0x511d58` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5077 | `0x511d58` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5078 | `0x511d58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5079 | `0x511d58` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5080 | `0x511d58` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5081 | `0x511d60` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xb001c0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5082 | `0x511d60` | **CBRANCH** | `` | `(ram, 0x511d80, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5083 | `0x511d64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5084 | `0x511d64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5085 | `0x511d68` | **SUBPIECE** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001ac, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 5086 | `0x511d70` | **INT_AND** | `(unique, 0xab00, 8)` | `(unique, 0x10001739, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 5087 | `0x511d70` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5088 | `0x511d70` | **CAST** | `(unique, 0x10001739, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 5089 | `0x511d7c` | **CALL** | `` | `(ram, 0x328310, 8), (unique, 0x10001741, 8), (unique, 0x10001749, 4),...` | Direct function call |
| 5090 | `0x511d7c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5091 | `0x511d7c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5092 | `0x511d7c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5093 | `0x511d7c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5094 | `0x511d7c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5095 | `0x511d7c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5096 | `0x511d7c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5097 | `0x511d7c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5098 | `0x511d7c` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5099 | `0x511d7c` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5100 | `0x511d7c` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5101 | `0x511d7c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5102 | `0x511d7c` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5103 | `0x511d7c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5104 | `0x511d7c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5105 | `0x511d7c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5106 | `0x511d7c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5107 | `0x511d7c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5108 | `0x511d7c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5109 | `0x511d7c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5110 | `0x511d7c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5111 | `0x511d7c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5112 | `0x511d7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5113 | `0x511d7c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5114 | `0x511d7c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5115 | `0x511d7c` | **CAST** | `(unique, 0x10001741, 8)` | `(unique, 0x22800, 8)` | Type cast without changing bit representation |
| 5116 | `0x511d7c` | **CAST** | `(unique, 0x10001749, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 5117 | `0x511d7c` | **CAST** | `(unique, 0x1000174d, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 5118 | `0x511d7c` | **CAST** | `(unique, 0x10001751, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 5119 | `0x511d7c` | **CAST** | `(unique, 0x10001755, 4)` | `(ram, 0xb001bc, 4)` | Type cast without changing bit representation |
| 5120 | `0x511da0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 5121 | `0x511db4` | **CALL** | `` | `(ram, 0x31ba60, 8), (unique, 0x1000177d, 4), (unique, 0x10001781, 4),...` | Direct function call |
| 5122 | `0x511db4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xb79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5123 | `0x511db4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0xb79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5124 | `0x511db4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xb79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5125 | `0x511db4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xb79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5126 | `0x511db4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xb79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5127 | `0x511db4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xb79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5128 | `0x511db4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xb79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5129 | `0x511db4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xb79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5130 | `0x511db4` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0xb79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5131 | `0x511db4` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0xb79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5132 | `0x511db4` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0xb79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5133 | `0x511db4` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xb79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5134 | `0x511db4` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0xb79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5135 | `0x511db4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5136 | `0x511db4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5137 | `0x511db4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5138 | `0x511db4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5139 | `0x511db4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5140 | `0x511db4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xb79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5141 | `0x511db4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5142 | `0x511db4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5143 | `0x511db4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5144 | `0x511db4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5145 | `0x511db4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5146 | `0x511db4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xb79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5147 | `0x511db4` | **CAST** | `(unique, 0x1000177d, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 5148 | `0x511db4` | **CAST** | `(unique, 0x10001781, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 5149 | `0x511db4` | **CAST** | `(unique, 0x10001785, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 5150 | `0x511db8` | **COPY** | `(unique, 0x100014c8, 4)` | `(stack, 0xffffffffffffff00, 4)` | Direct copy/assignment of a value |
| 5151 | `0x511dbc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5152 | `0x511dbc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100014c4, 4), (unique, 0x100014c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5153 | `0x511dbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5154 | `0x511dbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5155 | `0x511dbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5156 | `0x511dbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5157 | `0x511dbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5158 | `0x511dbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5159 | `0x511dbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5160 | `0x511dbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5161 | `0x511dbc` | **MULTIEQUAL** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (ram, 0x986214, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 5162 | `0x511dbc` | **MULTIEQUAL** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5163 | `0x511dbc` | **MULTIEQUAL** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (ram, 0xaf8400, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5164 | `0x511dbc` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5165 | `0x511dbc` | **MULTIEQUAL** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (ram, 0xb001ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5166 | `0x511dbc` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5167 | `0x511dbc` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5168 | `0x511dbc` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5169 | `0x511dbc` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5170 | `0x511dbc` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5171 | `0x511dbc` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5172 | `0x511dbc` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5173 | `0x511dbc` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5174 | `0x511dbc` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5175 | `0x511dbc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5176 | `0x511dbc` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5177 | `0x511dbc` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5178 | `0x511dbc` | **PTRSUB** | `(unique, 0x10000c4e, 8)` | `(register, 0x4098, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 5179 | `0x511dbc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c4e, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 5180 | `0x511dc0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x39, 4)` | Integer subtraction |
| 5181 | `0x511dc0` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x10001789, 1)` | Zero-extend integer to a larger bit-width |
| 5182 | `0x511dc0` | **CAST** | `(unique, 0x10001789, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 5183 | `0x511dc4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 5184 | `0x511dc8` | **CBRANCH** | `` | `(ram, 0x511dd4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 5185 | `0x511dd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xe, 1)` | Store value to memory address |
| 5186 | `0x511dd0` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0xb1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5187 | `0x511dd0` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0xb1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5188 | `0x511dd0` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0xb1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5189 | `0x511dd0` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xb1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5190 | `0x511dd0` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0xb1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5191 | `0x511dd0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5192 | `0x511dd0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5193 | `0x511dd0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5194 | `0x511dd0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5195 | `0x511dd0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5196 | `0x511dd0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xb1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5197 | `0x511dd0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5198 | `0x511dd0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5199 | `0x511dd0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5200 | `0x511dd0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5201 | `0x511dd0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5202 | `0x511dd0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xb1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5203 | `0x511dd0` | **PTRSUB** | `(unique, 0x10000c5e, 8)` | `(register, 0x4098, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 5204 | `0x511dd0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c5e, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 5205 | `0x511dd4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5206 | `0x511dd4` | **MULTIEQUAL** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (ram, 0x986214, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 5207 | `0x511dd4` | **MULTIEQUAL** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5208 | `0x511dd4` | **MULTIEQUAL** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (ram, 0xaf8400, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5209 | `0x511dd4` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5210 | `0x511dd4` | **MULTIEQUAL** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (ram, 0xb001ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5211 | `0x511dd4` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5212 | `0x511dd4` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5213 | `0x511dd4` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5214 | `0x511dd4` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5215 | `0x511dd4` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5216 | `0x511dd4` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5217 | `0x511dd4` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5218 | `0x511dd4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5219 | `0x511dd4` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5220 | `0x511dd4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5221 | `0x511dd4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5222 | `0x511dd4` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5223 | `0x511dd4` | **PTRSUB** | `(unique, 0x10000c6e, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5224 | `0x511dd4` | **PTRSUB** | `(unique, 0x1000121b, 8)` | `(unique, 0x10000c6e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5225 | `0x511dd4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000121b, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 5226 | `0x511dd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 5227 | `0x511dd8` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5228 | `0x511dd8` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5229 | `0x511dd8` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5230 | `0x511dd8` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5231 | `0x511dd8` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5232 | `0x511dd8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5233 | `0x511dd8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5234 | `0x511dd8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5235 | `0x511dd8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5236 | `0x511dd8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5237 | `0x511dd8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5238 | `0x511dd8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5239 | `0x511dd8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5240 | `0x511dd8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5241 | `0x511dd8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5242 | `0x511dd8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5243 | `0x511dd8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5244 | `0x511dd8` | **PTRSUB** | `(unique, 0x10000c7e, 8)` | `(register, 0x4098, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 5245 | `0x511dd8` | **PTRSUB** | `(unique, 0x1000122b, 8)` | `(unique, 0x10000c7e, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 5246 | `0x511dd8` | **PTRSUB** | `(unique, 0x10001378, 8)` | `(unique, 0x1000122b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5247 | `0x511dd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001378, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5248 | `0x511de0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5249 | `0x511de0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 5250 | `0x511de4` | **INT_AND** | `(unique, 0x1000082e, 1)` | `(unique, 0x1000178a, 1), (const, 0x7, 1)` | Bitwise AND |
| 5251 | `0x511de4` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x1000082e, 1), (const, 0x18, 1)` | Bitwise OR |
| 5252 | `0x511de4` | **CAST** | `(unique, 0x1000178a, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 5253 | `0x511de8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5254 | `0x511de8` | **PTRSUB** | `(unique, 0x10000c96, 8)` | `(register, 0x4098, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 5255 | `0x511de8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c96, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 5256 | `0x511dec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000178b, 1)` | Store value to memory address |
| 5257 | `0x511dec` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0xb35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5258 | `0x511dec` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0xb35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5259 | `0x511dec` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0xb35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5260 | `0x511dec` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xb35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5261 | `0x511dec` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0xb35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5262 | `0x511dec` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5263 | `0x511dec` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5264 | `0x511dec` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5265 | `0x511dec` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5266 | `0x511dec` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5267 | `0x511dec` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xb35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5268 | `0x511dec` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5269 | `0x511dec` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5270 | `0x511dec` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5271 | `0x511dec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5272 | `0x511dec` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5273 | `0x511dec` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xb35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5274 | `0x511dec` | **PTRSUB** | `(unique, 0x10000ca6, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5275 | `0x511dec` | **PTRSUB** | `(unique, 0x10001243, 8)` | `(unique, 0x10000ca6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5276 | `0x511dec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001243, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 5277 | `0x511dec` | **CAST** | `(unique, 0x1000178b, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 5278 | `0x511df0` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x1000178c, 8), (const, 0xffffffffffffffef, 8)` | Bitwise AND |
| 5279 | `0x511df0` | **CAST** | `(unique, 0x1000178c, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 5280 | `0x511df4` | **INT_AND** | `(unique, 0x7e500, 8)` | `(unique, 0x10001794, 8), (const, 0x20000000000, 8)` | Bitwise AND |
| 5281 | `0x511df4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e500, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5282 | `0x511df4` | **CAST** | `(unique, 0x10001794, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 5283 | `0x511df8` | **INT_OR** | `(register, 0x4050, 8)` | `(unique, 0x1000179c, 8), (const, 0x10, 8)` | Bitwise OR |
| 5284 | `0x511df8` | **CAST** | `(unique, 0x1000179c, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 5285 | `0x511dfc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5286 | `0x511dfc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001448, 8), (unique, 0x10001450, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5287 | `0x511dfc` | **COPY** | `(unique, 0x10001448, 8)` | `(unique, 0x100017a4, 8)` | Direct copy/assignment of a value |
| 5288 | `0x511dfc` | **COPY** | `(unique, 0x10001450, 8)` | `(unique, 0x100017ac, 8)` | Direct copy/assignment of a value |
| 5289 | `0x511dfc` | **CAST** | `(unique, 0x100017a4, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 5290 | `0x511dfc` | **CAST** | `(unique, 0x100017ac, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 5291 | `0x511e04` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5292 | `0x511e08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001253, 8), (unique, 0x100017b4, 4)` | Store value to memory address |
| 5293 | `0x511e08` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5294 | `0x511e08` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5295 | `0x511e08` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5296 | `0x511e08` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5297 | `0x511e08` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5298 | `0x511e08` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5299 | `0x511e08` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5300 | `0x511e08` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5301 | `0x511e08` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5302 | `0x511e08` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5303 | `0x511e08` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5304 | `0x511e08` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5305 | `0x511e08` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5306 | `0x511e08` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5307 | `0x511e08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5308 | `0x511e08` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5309 | `0x511e08` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5310 | `0x511e08` | **PTRSUB** | `(unique, 0x10000cb6, 8)` | `(register, 0x4098, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 5311 | `0x511e08` | **PTRSUB** | `(unique, 0x10000cc6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5312 | `0x511e08` | **PTRSUB** | `(unique, 0x10001253, 8)` | `(unique, 0x10000cc6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5313 | `0x511e08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000cb6, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 5314 | `0x511e08` | **CAST** | `(unique, 0x100017b4, 4)` | `(unique, 0x10001420, 4)` | Type cast without changing bit representation |
| 5315 | `0x511e0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100017b8, 4)` | Store value to memory address |
| 5316 | `0x511e0c` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0xb52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5317 | `0x511e0c` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5318 | `0x511e0c` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5319 | `0x511e0c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xb52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5320 | `0x511e0c` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0xb52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5321 | `0x511e0c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5322 | `0x511e0c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5323 | `0x511e0c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5324 | `0x511e0c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5325 | `0x511e0c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5326 | `0x511e0c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5327 | `0x511e0c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5328 | `0x511e0c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5329 | `0x511e0c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5330 | `0x511e0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5331 | `0x511e0c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5332 | `0x511e0c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5333 | `0x511e0c` | **PTRSUB** | `(unique, 0x10000cce, 8)` | `(register, 0x4098, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 5334 | `0x511e0c` | **PTRSUB** | `(unique, 0x10001263, 8)` | `(unique, 0x10000cce, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 5335 | `0x511e0c` | **PTRSUB** | `(unique, 0x10001390, 8)` | `(unique, 0x10001263, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5336 | `0x511e0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001390, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5337 | `0x511e0c` | **CAST** | `(unique, 0x100017b8, 4)` | `(unique, 0x10001424, 4)` | Type cast without changing bit representation |
| 5338 | `0x511e10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 5339 | `0x511e10` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0xb54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5340 | `0x511e10` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0xb54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5341 | `0x511e10` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0xb54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5342 | `0x511e10` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xb54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5343 | `0x511e10` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0xb54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5344 | `0x511e10` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5345 | `0x511e10` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5346 | `0x511e10` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5347 | `0x511e10` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5348 | `0x511e10` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5349 | `0x511e10` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xb54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5350 | `0x511e10` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5351 | `0x511e10` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5352 | `0x511e10` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5353 | `0x511e10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5354 | `0x511e10` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5355 | `0x511e10` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xb54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5356 | `0x511e10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 5357 | `0x511e14` | **INT_LESS** | `(unique, 0x3600, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Unsigned integer less-than (<) |
| 5358 | `0x511e14` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 5359 | `0x511e14` | **COPY** | `(unique, 0x3c500, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 5360 | `0x511e1c` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5361 | `0x511e20` | **PIECE** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001b0, 4), (ram, 0xb001ac, 4)` | Concatenate two values into a larger one |
| 5362 | `0x511e20` | **COPY** | `(ram, 0xb001ac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5363 | `0x511e20` | **COPY** | `(ram, 0xb001b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5364 | `0x511e24` | **COPY** | `(ram, 0xb001b4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5365 | `0x511e28` | **BRANCH** | `` | `(ram, 0x511e38, 1)` | Unconditional jump to target address |
| 5366 | `0x511e30` | **PIECE** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001b0, 4), (ram, 0xb001ac, 4)` | Concatenate two values into a larger one |
| 5367 | `0x511e30` | **COPY** | `(ram, 0xb001ac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5368 | `0x511e30` | **COPY** | `(ram, 0xb001b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5369 | `0x511e34` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10001468, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5370 | `0x511e34` | **BOOL_NEGATE** | `(register, 0x40a0, 1)` | `(unique, 0x31500, 1)` | Boolean NOT (logical negation) |
| 5371 | `0x511e34` | **MULTIEQUAL** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (ram, 0xb001ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5372 | `0x511e38` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(register, 0x40a0, 1), (register, 0x40a0, 1), (register, 0x40a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5373 | `0x511e38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5374 | `0x511e38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5375 | `0x511e38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5376 | `0x511e38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5377 | `0x511e38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5378 | `0x511e38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5379 | `0x511e38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5380 | `0x511e38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5381 | `0x511e38` | **MULTIEQUAL** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x986214, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 5382 | `0x511e38` | **MULTIEQUAL** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5383 | `0x511e38` | **MULTIEQUAL** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (ram, 0xaf8400, 4), (ram, 0xaf8400, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5384 | `0x511e38` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5385 | `0x511e38` | **MULTIEQUAL** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (ram, 0xb001ac, 8), (ram, 0xb001ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5386 | `0x511e38` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(register, 0x4040, 4), (register, 0x5040, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5387 | `0x511e38` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5388 | `0x511e38` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5389 | `0x511e38` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5390 | `0x511e38` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5391 | `0x511e38` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5392 | `0x511e38` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5393 | `0x511e38` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5394 | `0x511e38` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5395 | `0x511e38` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5396 | `0x511e38` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5397 | `0x511e38` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5398 | `0x511e40` | **CALL** | `` | `(ram, 0x32a650, 8), (register, 0x4000, 8), (const, 0x3, 2)` | Direct function call |
| 5399 | `0x511e40` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xe6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5400 | `0x511e40` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0xe6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5401 | `0x511e40` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xe6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5402 | `0x511e40` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xe6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5403 | `0x511e40` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xe6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5404 | `0x511e40` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xe6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5405 | `0x511e40` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xe6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5406 | `0x511e40` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xe6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5407 | `0x511e40` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0xe6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5408 | `0x511e40` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0xe6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5409 | `0x511e40` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0xe6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5410 | `0x511e40` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xe6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5411 | `0x511e40` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0xe6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5412 | `0x511e40` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xe6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5413 | `0x511e40` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xe6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5414 | `0x511e40` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xe6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5415 | `0x511e40` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xe6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5416 | `0x511e40` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xe6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5417 | `0x511e40` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xe6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5418 | `0x511e40` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5419 | `0x511e40` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5420 | `0x511e40` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xe6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5421 | `0x511e40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5422 | `0x511e40` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5423 | `0x511e40` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xe6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5424 | `0x511e4c` | **BRANCH** | `` | `(ram, 0x511ec8, 1)` | Unconditional jump to target address |
| 5425 | `0x511e50` | **CBRANCH** | `` | `(ram, 0x511e5c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 5426 | `0x511e54` | **COPY** | `(register, 0x4040, 1)` | `(const, 0xc, 1)` | Direct copy/assignment of a value |
| 5427 | `0x511e58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 5428 | `0x511e58` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5429 | `0x511e58` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0xdb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5430 | `0x511e58` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0xdb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5431 | `0x511e58` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0xdb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5432 | `0x511e58` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xdb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5433 | `0x511e58` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0xdb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5434 | `0x511e58` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xdb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5435 | `0x511e58` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xdb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5436 | `0x511e58` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xdb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5437 | `0x511e58` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xdb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5438 | `0x511e58` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xdb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5439 | `0x511e58` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xdb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5440 | `0x511e58` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xdb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5441 | `0x511e58` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xdb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5442 | `0x511e58` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xdb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5443 | `0x511e58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5444 | `0x511e58` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xdb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5445 | `0x511e58` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xdb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5446 | `0x511e58` | **PTRSUB** | `(unique, 0x10000ce6, 8)` | `(register, 0x4098, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 5447 | `0x511e58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ce6, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 5448 | `0x511e5c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5449 | `0x511e5c` | **MULTIEQUAL** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x986214, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 5450 | `0x511e5c` | **MULTIEQUAL** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5451 | `0x511e5c` | **MULTIEQUAL** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (ram, 0xaf8400, 4), (ram, 0xaf8400, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5452 | `0x511e5c` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5453 | `0x511e5c` | **MULTIEQUAL** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (ram, 0xb001ac, 8), (ram, 0xb001ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5454 | `0x511e5c` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5455 | `0x511e5c` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5456 | `0x511e5c` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5457 | `0x511e5c` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5458 | `0x511e5c` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5459 | `0x511e5c` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5460 | `0x511e5c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5461 | `0x511e5c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5462 | `0x511e5c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5463 | `0x511e5c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5464 | `0x511e5c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5465 | `0x511e5c` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5466 | `0x511e5c` | **PTRSUB** | `(unique, 0x10000cf6, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5467 | `0x511e5c` | **PTRSUB** | `(unique, 0x1000127b, 8)` | `(unique, 0x10000cf6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5468 | `0x511e5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000127b, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 5469 | `0x511e64` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5470 | `0x511e64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 5471 | `0x511e6c` | **INT_AND** | `(unique, 0x10000835, 1)` | `(unique, 0x10001835, 1), (const, 0x7, 1)` | Bitwise AND |
| 5472 | `0x511e6c` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000835, 1), (const, 0x18, 1)` | Bitwise OR |
| 5473 | `0x511e6c` | **CAST** | `(unique, 0x10001835, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 5474 | `0x511e70` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5475 | `0x511e70` | **PTRSUB** | `(unique, 0x10000d0e, 8)` | `(register, 0x4098, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 5476 | `0x511e70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d0e, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 5477 | `0x511e74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10001836, 1)` | Store value to memory address |
| 5478 | `0x511e74` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0xdc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5479 | `0x511e74` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0xdc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5480 | `0x511e74` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0xdc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5481 | `0x511e74` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xdc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5482 | `0x511e74` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0xdc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5483 | `0x511e74` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xdc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5484 | `0x511e74` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xdc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5485 | `0x511e74` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xdc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5486 | `0x511e74` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xdc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5487 | `0x511e74` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xdc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5488 | `0x511e74` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xdc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5489 | `0x511e74` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xdc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5490 | `0x511e74` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xdc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5491 | `0x511e74` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xdc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5492 | `0x511e74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5493 | `0x511e74` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xdc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5494 | `0x511e74` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xdc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5495 | `0x511e74` | **PTRSUB** | `(unique, 0x10000d1e, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5496 | `0x511e74` | **PTRSUB** | `(unique, 0x10001293, 8)` | `(unique, 0x10000d1e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5497 | `0x511e74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001293, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 5498 | `0x511e74` | **CAST** | `(unique, 0x10001836, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 5499 | `0x511e78` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x10001837, 8), (const, 0xffffffffffffffef, 8)` | Bitwise AND |
| 5500 | `0x511e78` | **CAST** | `(unique, 0x10001837, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 5501 | `0x511e7c` | **INT_AND** | `(unique, 0x7e500, 8)` | `(unique, 0x1000183f, 8), (const, 0x20000000000, 8)` | Bitwise AND |
| 5502 | `0x511e7c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e500, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5503 | `0x511e7c` | **CAST** | `(unique, 0x1000183f, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 5504 | `0x511e80` | **INT_OR** | `(register, 0x4050, 8)` | `(unique, 0x10001847, 8), (const, 0x10, 8)` | Bitwise OR |
| 5505 | `0x511e80` | **CAST** | `(unique, 0x10001847, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 5506 | `0x511e84` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5507 | `0x511e84` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001438, 8), (unique, 0x10001440, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5508 | `0x511e84` | **COPY** | `(unique, 0x10001438, 8)` | `(unique, 0x1000184f, 8)` | Direct copy/assignment of a value |
| 5509 | `0x511e84` | **COPY** | `(unique, 0x10001440, 8)` | `(unique, 0x10001857, 8)` | Direct copy/assignment of a value |
| 5510 | `0x511e84` | **CAST** | `(unique, 0x1000184f, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 5511 | `0x511e84` | **CAST** | `(unique, 0x10001857, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 5512 | `0x511e8c` | **INT_LESS** | `(unique, 0x3600, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Unsigned integer less-than (<) |
| 5513 | `0x511e8c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 5514 | `0x511e8c` | **MULTIEQUAL** | `(unique, 0x3c500, 1)` | `(unique, 0x4a100, 1), (unique, 0x3c500, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5515 | `0x511e8c` | **COPY** | `(unique, 0x3c500, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 5516 | `0x511e90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 5517 | `0x511e90` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0xde9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5518 | `0x511e90` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0xde9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5519 | `0x511e90` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0xde9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5520 | `0x511e90` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xde9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5521 | `0x511e90` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0xde9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5522 | `0x511e90` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xde9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5523 | `0x511e90` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xde9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5524 | `0x511e90` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xde9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5525 | `0x511e90` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xde9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5526 | `0x511e90` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xde9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5527 | `0x511e90` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xde9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5528 | `0x511e90` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xde9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5529 | `0x511e90` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xde9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5530 | `0x511e90` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xde9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5531 | `0x511e90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xde9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5532 | `0x511e90` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xde9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5533 | `0x511e90` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xde9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5534 | `0x511e90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 5535 | `0x511e94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 5536 | `0x511e94` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5537 | `0x511e94` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x3c500, 1), (unique, 0x4a100, 1), (unique, 0x3c500, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5538 | `0x511e94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5539 | `0x511e94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5540 | `0x511e94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5541 | `0x511e94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5542 | `0x511e94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5543 | `0x511e94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5544 | `0x511e94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5545 | `0x511e94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5546 | `0x511e94` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0xb5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5547 | `0x511e94` | **MULTIEQUAL** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x986214, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 5548 | `0x511e94` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0xb5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5549 | `0x511e94` | **MULTIEQUAL** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5550 | `0x511e94` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0xb5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5551 | `0x511e94` | **MULTIEQUAL** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (ram, 0xaf8400, 4), (ram, 0xaf8400, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5552 | `0x511e94` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xb5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5553 | `0x511e94` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5554 | `0x511e94` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0xb5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5555 | `0x511e94` | **MULTIEQUAL** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (ram, 0xb001ac, 8), (ram, 0xb001ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5556 | `0x511e94` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5557 | `0x511e94` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5558 | `0x511e94` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5559 | `0x511e94` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5560 | `0x511e94` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5561 | `0x511e94` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5562 | `0x511e94` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5563 | `0x511e94` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5564 | `0x511e94` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5565 | `0x511e94` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5566 | `0x511e94` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xb5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5567 | `0x511e94` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5568 | `0x511e94` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5569 | `0x511e94` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5570 | `0x511e94` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5571 | `0x511e94` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5572 | `0x511e94` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5573 | `0x511e94` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5574 | `0x511e94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5575 | `0x511e94` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5576 | `0x511e94` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5577 | `0x511e94` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5578 | `0x511e94` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xb5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5579 | `0x511e94` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5580 | `0x511e94` | **PTRSUB** | `(unique, 0x10000d36, 8)` | `(register, 0x4098, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 5581 | `0x511e94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d36, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 5582 | `0x511ea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 5583 | `0x511ea4` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0xb67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5584 | `0x511ea4` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0xb67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5585 | `0x511ea4` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0xb67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5586 | `0x511ea4` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xb67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5587 | `0x511ea4` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0xb67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5588 | `0x511ea4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5589 | `0x511ea4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5590 | `0x511ea4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5591 | `0x511ea4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5592 | `0x511ea4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5593 | `0x511ea4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xb67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5594 | `0x511ea4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5595 | `0x511ea4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5596 | `0x511ea4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5597 | `0x511ea4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5598 | `0x511ea4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5599 | `0x511ea4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xb67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5600 | `0x511ea4` | **PTRSUB** | `(unique, 0x10000d46, 8)` | `(register, 0x4098, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 5601 | `0x511ea4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d46, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 5602 | `0x511ea8` | **BRANCH** | `` | `(ram, 0x511ed0, 1)` | Unconditional jump to target address |
| 5603 | `0x511eac` | **SUBPIECE** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001ac, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 5604 | `0x511eac` | **COPY** | `(unique, 0x100014d0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 5605 | `0x511eb0` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5606 | `0x511eb0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x10001710, 1)` | Sign-extend integer to a larger bit-width |
| 5607 | `0x511eb0` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x100014cc, 4), (unique, 0x100014d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5608 | `0x511eb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5609 | `0x511eb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5610 | `0x511eb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5611 | `0x511eb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5612 | `0x511eb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5613 | `0x511eb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5614 | `0x511eb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5615 | `0x511eb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5616 | `0x511eb0` | **MULTIEQUAL** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (ram, 0x986214, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 5617 | `0x511eb0` | **MULTIEQUAL** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5618 | `0x511eb0` | **MULTIEQUAL** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (ram, 0xaf8400, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5619 | `0x511eb0` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5620 | `0x511eb0` | **MULTIEQUAL** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (ram, 0xb001ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5621 | `0x511eb0` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5622 | `0x511eb0` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5623 | `0x511eb0` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5624 | `0x511eb0` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5625 | `0x511eb0` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5626 | `0x511eb0` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5627 | `0x511eb0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5628 | `0x511eb0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5629 | `0x511eb0` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5630 | `0x511eb0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5631 | `0x511eb0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5632 | `0x511eb0` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5633 | `0x511eb0` | **PTRSUB** | `(unique, 0x100012b3, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5634 | `0x511eb0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100012b3, 8), (const, 0x8dc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5635 | `0x511eb0` | **CAST** | `(unique, 0x10001710, 1)` | `(unique, 0x4b100, 1)` | Type cast without changing bit representation |
| 5636 | `0x511eb4` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Integer multiplication |
| 5637 | `0x511eb8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001711, 8)` | Load value from memory address |
| 5638 | `0x511eb8` | **INT_ADD** | `(unique, 0x100012c3, 8)` | `(unique, 0x8800, 8), (const, 0x730, 8)` | Integer addition |
| 5639 | `0x511eb8` | **PTRSUB** | `(unique, 0x100012cb, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5640 | `0x511eb8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100012cb, 8), (unique, 0x100012c3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5641 | `0x511eb8` | **CAST** | `(unique, 0x10001711, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 5642 | `0x511ebc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | Integer equality comparison (==) |
| 5643 | `0x511ebc` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x10001488, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5644 | `0x511ebc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5645 | `0x511ebc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5646 | `0x511ebc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5647 | `0x511ebc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5648 | `0x511ebc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5649 | `0x511ebc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5650 | `0x511ebc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5651 | `0x511ebc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5652 | `0x511ebc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5653 | `0x511ebc` | **MULTIEQUAL** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (ram, 0x986214, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 5654 | `0x511ebc` | **MULTIEQUAL** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5655 | `0x511ebc` | **MULTIEQUAL** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (ram, 0xaf8400, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5656 | `0x511ebc` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5657 | `0x511ebc` | **MULTIEQUAL** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (ram, 0xb001ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5658 | `0x511ebc` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5659 | `0x511ebc` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5660 | `0x511ebc` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5661 | `0x511ebc` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5662 | `0x511ebc` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5663 | `0x511ebc` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5664 | `0x511ebc` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5665 | `0x511ebc` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5666 | `0x511ebc` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5667 | `0x511ebc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5668 | `0x511ebc` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5669 | `0x511ebc` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5670 | `0x511ec8` | **CALL** | `` | `(ram, 0x330ac0, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 5671 | `0x511ec8` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(register, 0x40a0, 1), (register, 0x4000, 1), (register, 0x108, 1), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 5672 | `0x511ec8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5673 | `0x511ec8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5674 | `0x511ec8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5675 | `0x511ec8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5676 | `0x511ec8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5677 | `0x511ec8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5678 | `0x511ec8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5679 | `0x511ec8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5680 | `0x511ec8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5681 | `0x511ec8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5682 | `0x511ec8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5683 | `0x511ec8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5684 | `0x511ec8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5685 | `0x511ec8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5686 | `0x511ec8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5687 | `0x511ec8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5688 | `0x511ec8` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5689 | `0x511ec8` | **MULTIEQUAL** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 5690 | `0x511ec8` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5691 | `0x511ec8` | **MULTIEQUAL** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 5692 | `0x511ec8` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5693 | `0x511ec8` | **MULTIEQUAL** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (ram, 0xaf8400, 4), (ram, 0xaf8400, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 5694 | `0x511ec8` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5695 | `0x511ec8` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 5696 | `0x511ec8` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5697 | `0x511ec8` | **MULTIEQUAL** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (ram, 0xb001ac, 8), (ram, 0xb001ac, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 5698 | `0x511ec8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5699 | `0x511ec8` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 5700 | `0x511ec8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5701 | `0x511ec8` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 5702 | `0x511ec8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5703 | `0x511ec8` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 5704 | `0x511ec8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5705 | `0x511ec8` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 5706 | `0x511ec8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5707 | `0x511ec8` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 5708 | `0x511ec8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5709 | `0x511ec8` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 5710 | `0x511ec8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5711 | `0x511ec8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 5712 | `0x511ec8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5713 | `0x511ec8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 5714 | `0x511ec8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5715 | `0x511ec8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 5716 | `0x511ec8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5717 | `0x511ec8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 5718 | `0x511ec8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5719 | `0x511ec8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 5720 | `0x511ec8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5721 | `0x511ec8` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 5722 | `0x511ecc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5723 | `0x511ecc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5724 | `0x511ecc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5725 | `0x511ecc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5726 | `0x511ecc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5727 | `0x511ecc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5728 | `0x511ecc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5729 | `0x511ecc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5730 | `0x511ecc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5731 | `0x511ecc` | **MULTIEQUAL** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 5732 | `0x511ecc` | **MULTIEQUAL** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 5733 | `0x511ecc` | **MULTIEQUAL** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (ram, 0xaf8400, 4), (ram, 0xaf8400, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 5734 | `0x511ecc` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 5735 | `0x511ecc` | **MULTIEQUAL** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (ram, 0xb001ac, 8), (ram, 0xb001ac, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 5736 | `0x511ecc` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 5737 | `0x511ecc` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 5738 | `0x511ecc` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 5739 | `0x511ecc` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 5740 | `0x511ecc` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 5741 | `0x511ecc` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 5742 | `0x511ecc` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 5743 | `0x511ecc` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 5744 | `0x511ecc` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 5745 | `0x511ecc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 5746 | `0x511ecc` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 5747 | `0x511ecc` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 5748 | `0x511ed0` | **INT_ADD** | `(unique, 0x100018c7, 8)` | `(unique, 0x10000492, 8), (const, 0x28, 8)` | Integer addition |
| 5749 | `0x511ed0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5750 | `0x511ed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5751 | `0x511ed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5752 | `0x511ed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5753 | `0x511ed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5754 | `0x511ed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5755 | `0x511ed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5756 | `0x511ed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5757 | `0x511ed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (stack, 0xfffffffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 5758 | `0x511ed0` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 5759 | `0x511ed0` | **MULTIEQUAL** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 5760 | `0x511ed0` | **MULTIEQUAL** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 5761 | `0x511ed0` | **MULTIEQUAL** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (ram, 0xaf8400, 4), (ram, 0xaf8400, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 5762 | `0x511ed0` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 5763 | `0x511ed0` | **MULTIEQUAL** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (ram, 0xb001ac, 8), (ram, 0xb001ac, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 5764 | `0x511ed0` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 5765 | `0x511ed0` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 5766 | `0x511ed0` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 5767 | `0x511ed0` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 5768 | `0x511ed0` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 5769 | `0x511ed0` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 5770 | `0x511ed0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 5771 | `0x511ed0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 5772 | `0x511ed0` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 5773 | `0x511ed0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 5774 | `0x511ed0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 5775 | `0x511ed0` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 5776 | `0x511ed0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100018c7, 8)` | Type cast without changing bit representation |
| 5777 | `0x511ed8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff68, 8)` | Integer equality comparison (==) |
| 5778 | `0x511edc` | **CBRANCH** | `` | `(ram, 0x511f1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5779 | `0x511f08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 5780 | `0x511f08` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 5781 | `0x511f08` | **COPY** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2)` | Direct copy/assignment of a value |
| 5782 | `0x511f08` | **COPY** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4)` | Direct copy/assignment of a value |
| 5783 | `0x511f08` | **COPY** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4)` | Direct copy/assignment of a value |
| 5784 | `0x511f08` | **COPY** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1)` | Direct copy/assignment of a value |
| 5785 | `0x511f08` | **COPY** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8)` | Direct copy/assignment of a value |
| 5786 | `0x511f08` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 5787 | `0x511f08` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 5788 | `0x511f08` | **COPY** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 5789 | `0x511f08` | **COPY** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 5790 | `0x511f08` | **COPY** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4)` | Direct copy/assignment of a value |
| 5791 | `0x511f08` | **COPY** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4)` | Direct copy/assignment of a value |
| 5792 | `0x511f08` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 5793 | `0x511f08` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 5794 | `0x511f08` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 5795 | `0x511f08` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 5796 | `0x511f08` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 5797 | `0x511f08` | **COPY** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4)` | Direct copy/assignment of a value |
| 5798 | `0x511f0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 5799 | `0x511f18` | **BRANCH** | `` | `(ram, 0x511ec4, 1)` | Unconditional jump to target address |
| 5800 | `0x511f1c` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 5801 | `0x511f1c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 5802 | `0x511f1c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5803 | `0x511f1c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5804 | `0x511f1c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5805 | `0x511f1c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5806 | `0x511f1c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5807 | `0x511f1c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5808 | `0x511f1c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5809 | `0x511f1c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5810 | `0x511f1c` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5811 | `0x511f1c` | **COPY** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2)` | Direct copy/assignment of a value |
| 5812 | `0x511f1c` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5813 | `0x511f1c` | **COPY** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4)` | Direct copy/assignment of a value |
| 5814 | `0x511f1c` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5815 | `0x511f1c` | **COPY** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4)` | Direct copy/assignment of a value |
| 5816 | `0x511f1c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5817 | `0x511f1c` | **COPY** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1)` | Direct copy/assignment of a value |
| 5818 | `0x511f1c` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5819 | `0x511f1c` | **COPY** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8)` | Direct copy/assignment of a value |
| 5820 | `0x511f1c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5821 | `0x511f1c` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 5822 | `0x511f1c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5823 | `0x511f1c` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 5824 | `0x511f1c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5825 | `0x511f1c` | **COPY** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 5826 | `0x511f1c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5827 | `0x511f1c` | **COPY** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 5828 | `0x511f1c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5829 | `0x511f1c` | **COPY** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4)` | Direct copy/assignment of a value |
| 5830 | `0x511f1c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5831 | `0x511f1c` | **COPY** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4)` | Direct copy/assignment of a value |
| 5832 | `0x511f1c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5833 | `0x511f1c` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 5834 | `0x511f1c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5835 | `0x511f1c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 5836 | `0x511f1c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5837 | `0x511f1c` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 5838 | `0x511f1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5839 | `0x511f1c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 5840 | `0x511f1c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5841 | `0x511f1c` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 5842 | `0x511f1c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5843 | `0x511f1c` | **COPY** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_LESS | Floating-point less-than |
| BRANCH | Unconditional jump to target address |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PIECE | Concatenate two values into a larger one |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| INT_MULT | Integer multiplication |
| INT_LESS | Unsigned integer less-than (<) |
| TRUNC | P-code operation |
| STORE | Store value to memory address |
| FLOAT_ADD | Floating-point addition |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_OR | Bitwise OR |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_SUB | Integer subtraction |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CurrCommand | (register, 0x4008, 4) | ? | — | 105 | 105 | 0 |
| RVar38 | (register, 0x5120, 4) | ? | — | 3418 | 27954 | 24536 |
| RVar37 | (unique, 0x100014c4, 4) | ? | — | 18744 | 27942 | 9198 |
| RVar37 | (unique, 0x100014c8, 4) | ? | — | 18744 | 27943 | 9199 |
| RVar37 | (register, 0x4040, 4) | ? | — | 2850 | 18744 | 15894 |
| RVar37 | (register, 0x5100, 4) | ? | — | 3400 | 27955 | 24555 |
| MinY | (register, 0x5180, 4) | ? | — | 1365 | 27997 | 26632 |
| MinX | (register, 0x5160, 4) | ? | — | 1365 | 27992 | 26627 |
| NumToInsert5 | (unique, 0x100014f0, 4) | ? | — | 19243 | 27951 | 8708 |
| NumToInsert5 | (stack, 0xfffffffffffffec0, 4) | ? | — | 679 | 19243 | 18564 |
| NumToInsert5 | (stack, 0xfffffffffffffec0, 4) | ? | — | 862 | 19243 | 18381 |
| MinZ | (register, 0x51a0, 4) | ? | — | 1365 | 28002 | 26637 |
| NumToInsert6 | (unique, 0x100014f4, 4) | ? | — | 19415 | 27952 | 8537 |
| NumToInsert6 | (stack, 0xfffffffffffffec8, 4) | ? | — | 679 | 19415 | 18736 |
| NumToInsert6 | (stack, 0xfffffffffffffec8, 4) | ? | — | 860 | 19415 | 18555 |
| pauVar34 | (register, 0x40a8, 8) | ? | — | 10382 | 27791 | 17409 |
| pauVar34 | (register, 0x40a8, 8) | ? | — | 10382 | 27653 | 17271 |
| pauVar34 | (register, 0x40a8, 8) | ? | — | 2463 | 10382 | 7919 |
| pauVar34 | (register, 0x40b0, 8) | ? | — | 1862 | 27698 | 25836 |
| this_00 | (register, 0x40a0, 8) | ? | — | 3207 | 27506 | 24299 |
| this_00 | (register, 0x40a0, 8) | ? | — | 10377 | 28089 | 17712 |
| this_00 | (register, 0x40a0, 8) | ? | — | 3248 | 10377 | 7129 |
| SearchCoors_00 | (VARIABLE, 0x0, 12) | ? | — | 3658 | 4339 | 681 |
| SearchCoors | (VARIABLE, 0x0, 12) | ? | — | 3788 | 4345 | 557 |
| fVar35 | (unique, 0x48f00, 4) | ? | — | 2117 | 27953 | 25836 |
| fVar35 | (unique, 0x100006a6, 4) | ? | — | 1365 | 18447 | 17082 |
| fVar35 | (unique, 0x1000146c, 4) | ? | — | 18392 | 27920 | 9528 |
| fVar35 | (unique, 0x10001470, 4) | ? | — | 18447 | 27921 | 9474 |
| fVar35 | (unique, 0x10001474, 4) | ? | — | 18447 | 27922 | 9475 |
| fVar35 | (unique, 0x100014e4, 4) | ? | — | 18932 | 27948 | 9016 |
| fVar35 | (unique, 0x100014e8, 4) | ? | — | 18955 | 27949 | 8994 |
| fVar35 | (register, 0x5000, 4) | ? | — | 421 | 424 | 3 |
| fVar35 | (register, 0x5000, 4) | ? | — | 537 | 18641 | 18104 |
| fVar35 | (register, 0x5000, 4) | ? | — | 18641 | 18644 | 3 |
| fVar35 | (register, 0x5000, 4) | ? | — | 576 | 18641 | 18065 |
| fVar35 | (register, 0x5000, 4) | ? | — | 18430 | 28009 | 9579 |
| fVar35 | (register, 0x5000, 4) | ? | — | 1067 | 18430 | 17363 |
| fVar35 | (register, 0x5000, 4) | ? | — | 1129 | 18430 | 17301 |
| fVar35 | (register, 0x5000, 4) | ? | — | 1543 | 18430 | 16887 |
| fVar35 | (register, 0x5000, 4) | ? | — | 1050 | 1067 | 17 |
| fVar35 | (register, 0x5000, 4) | ? | — | 18497 | 28083 | 9586 |
| fVar35 | (register, 0x5000, 4) | ? | — | 1173 | 18497 | 17324 |
| fVar35 | (register, 0x5000, 4) | ? | — | 1215 | 18497 | 17282 |
| fVar35 | (register, 0x5000, 4) | ? | — | 3152 | 18497 | 15345 |
| fVar35 | (register, 0x5000, 4) | ? | — | 1639 | 1645 | 6 |
| fVar35 | (register, 0x5000, 4) | ? | — | 3452 | 3453 | 1 |
| fVar35 | (register, 0x5000, 4) | ? | — | 3625 | 18955 | 15330 |
| fVar35 | (register, 0x5000, 4) | ? | — | 3756 | 18932 | 15176 |
| fVar35 | (register, 0x5020, 4) | ? | — | 1106 | 1129 | 23 |
| fVar35 | (register, 0x5040, 4) | ? | — | 18955 | 27849 | 8894 |
| fVar35 | (register, 0x5040, 4) | ? | — | 18932 | 27840 | 8908 |
| fVar35 | (register, 0x5140, 4) | ? | — | 18392 | 28015 | 9623 |
| fVar35 | (register, 0x5140, 4) | ? | — | 1645 | 18392 | 16747 |
| Coors | (VARIABLE, 0x0, 12) | ? | — | 1724 | 4333 | 2609 |
| fVar36 | (unique, 0x100006aa, 4) | ? | — | 1365 | 18450 | 17085 |
| fVar36 | (unique, 0x10001478, 4) | ? | — | 18450 | 27923 | 9473 |
| fVar36 | (unique, 0x1000147c, 4) | ? | — | 18450 | 27924 | 9474 |
| fVar36 | (register, 0x5000, 4) | ? | — | 1112 | 1117 | 5 |
| fVar36 | (register, 0x5020, 4) | ? | — | 1044 | 1060 | 16 |
| CVar39 | (VARIABLE, 0x0, 12) | ? | — | 522 | 4327 | 3805 |
| CVar39 | (VARIABLE, 0x0, 12) | ? | — | 1805 | 4323 | 2518 |
| CVar39 | (VARIABLE, 0x0, 12) | ? | — | 3207 | 4322 | 1115 |
| CVar39 | (VARIABLE, 0x0, 12) | ? | — | 3669 | 24944 | 21275 |
| bVar27 | (unique, 0x3c500, 1) | ? | — | 18913 | 18920 | 7 |
| bVar27 | (unique, 0x3c500, 1) | ? | — | 18913 | 18918 | 5 |
| bVar27 | (unique, 0x3c500, 1) | ? | — | 18920 | 18921 | 1 |
| bVar27 | (unique, 0x4a100, 1) | ? | — | 2865 | 18913 | 16048 |
| bVar27 | (unique, 0x4a100, 1) | ? | — | 3525 | 18920 | 15395 |
| bVar27 | (register, 0x4040, 1) | ? | — | 2911 | 18913 | 16002 |
| IVar26 | (register, 0x4000, 1) | ? | — | 7544 | 24086 | 16542 |
| IVar26 | (register, 0x4000, 1) | ? | — | 24076 | 24086 | 10 |
| IVar26 | (register, 0x4000, 1) | ? | — | 24077 | 24086 | 9 |
| IVar26 | (register, 0x4000, 1) | ? | — | 24078 | 24086 | 8 |
| IVar26 | (register, 0x4000, 1) | ? | — | 24079 | 24086 | 7 |
| IVar26 | (register, 0x4000, 1) | ? | — | 24080 | 24086 | 6 |
| IVar26 | (register, 0x4000, 1) | ? | — | 24081 | 24086 | 5 |
| IVar26 | (register, 0x4000, 1) | ? | — | 24082 | 24086 | 4 |
| IVar26 | (register, 0x4000, 1) | ? | — | 24083 | 24086 | 3 |
| IVar26 | (register, 0x4000, 1) | ? | — | 24084 | 24086 | 2 |
| IVar26 | (register, 0x4000, 1) | ? | — | 24085 | 24086 | 1 |
| IVar26 | (register, 0x4040, 1) | ? | — | 3505 | 24072 | 20567 |
| IVar26 | (register, 0x4040, 1) | ? | — | 24070 | 24072 | 2 |
| IVar26 | (register, 0x4040, 1) | ? | — | 24071 | 24072 | 1 |
| pCVar29 | (register, 0x4040, 8) | ? | — | 3807 | 27819 | 24012 |
| IVar28 | (unique, 0x48f00, 4) | ? | — | 18754 | 18824 | 70 |
| IVar28 | (unique, 0x100013e8, 4) | ? | — | 1718 | 27901 | 26183 |
| IVar28 | (unique, 0x10001424, 4) | ? | — | 27910 | 28073 | 163 |
| IVar28 | (unique, 0x100014a0, 4) | ? | — | 18577 | 27933 | 9356 |
| IVar28 | (unique, 0x100014a4, 4) | ? | — | 18577 | 27934 | 9357 |
| IVar28 | (unique, 0x100014b8, 4) | ? | — | 18608 | 27939 | 9331 |
| IVar28 | (unique, 0x100014cc, 4) | ? | — | 18824 | 27944 | 9120 |
| IVar28 | (unique, 0x100014d0, 4) | ? | — | 18824 | 27945 | 9121 |
| IVar28 | (register, 0x4000, 4) | ? | — | 1724 | 27873 | 26149 |
| IVar28 | (register, 0x4000, 4) | ? | — | 3112 | 27858 | 24746 |
| IVar28 | (register, 0x4020, 4) | ? | — | 679 | 18577 | 17898 |
| IVar28 | (register, 0x4028, 4) | ? | — | 771 | 18608 | 17837 |
| IVar28 | (register, 0x4028, 4) | ? | — | 18608 | 18609 | 1 |
| IVar28 | (register, 0x4040, 4) | ? | — | 1254 | 18754 | 17500 |
| IVar28 | (register, 0x4040, 4) | ? | — | 1248 | 18754 | 17506 |
| lVar31 | (unique, 0x10000802, 8) | ? | — | 1829 | 18881 | 17052 |
| lVar31 | (register, 0x4040, 8) | ? | — | 1042 | 1049 | 7 |
| lVar31 | (register, 0x4040, 8) | ? | — | 1104 | 1111 | 7 |
| lVar31 | (register, 0x4048, 8) | ? | — | 3202 | 9568 | 6366 |
| lVar31 | (register, 0x4048, 8) | ? | — | 3201 | 9568 | 6367 |
| lVar31 | (register, 0x4048, 8) | ? | — | 3296 | 9568 | 6272 |
| lVar31 | (register, 0x4048, 8) | ? | — | 3345 | 9568 | 6223 |
| lVar31 | (register, 0x40a0, 8) | ? | — | 1803 | 18881 | 17078 |
| lVar31 | (register, 0x40c8, 8) | ? | — | 1829 | 18881 | 17052 |
| pauVar30 | (register, 0x4040, 8) | ? | — | 1494 | 27721 | 26227 |
| pauVar30 | (register, 0x4040, 8) | ? | — | 9340 | 27759 | 18419 |
| pauVar30 | (register, 0x4040, 8) | ? | — | 9340 | 27648 | 18308 |
| pauVar30 | (register, 0x4040, 8) | ? | — | 2728 | 9340 | 6612 |
| pauVar30 | (register, 0x4040, 8) | ? | — | 9341 | 27642 | 18301 |
| pauVar30 | (register, 0x4040, 8) | ? | — | 9341 | 28085 | 18744 |
| pauVar30 | (register, 0x4040, 8) | ? | — | 9341 | 28087 | 18746 |
| pauVar30 | (register, 0x4040, 8) | ? | — | 3344 | 9341 | 5997 |
| pauVar30 | (register, 0x4048, 8) | ? | — | 3955 | 27637 | 23682 |
| CVar33 | (register, 0x4050, 8) | ? | — | 2855 | 28069 | 25214 |
| CVar33 | (register, 0x4050, 8) | ? | — | 3513 | 28104 | 24591 |
| uVar32 | (unique, 0x83300, 8) | ? | — | 1500 | 27721 | 26221 |
| uVar32 | (register, 0x4048, 8) | ? | — | 2485 | 27766 | 25281 |
| uVar32 | (register, 0x4050, 8) | ? | — | 3202 | 9785 | 6583 |
| uVar32 | (register, 0x4050, 8) | ? | — | 3173 | 9785 | 6612 |
| uVar32 | (register, 0x4050, 8) | ? | — | 3268 | 9785 | 6517 |
| uVar32 | (register, 0x4050, 8) | ? | — | 3317 | 9785 | 6468 |
| iVar19 | (unique, 0x48f00, 4) | ? | — | 2461 | 18463 | 16002 |
| iVar19 | (unique, 0x4cd00, 4) | ? | — | 1802 | 18263 | 16461 |
| iVar19 | (unique, 0x1000061f, 4) | ? | — | 18263 | 18882 | 619 |
| iVar19 | (unique, 0x1000080a, 4) | ? | — | 1842 | 18882 | 17040 |
| iVar19 | (unique, 0x10001488, 4) | ? | — | 18463 | 27927 | 9464 |
| iVar19 | (register, 0x4000, 4) | ? | — | 461 | 462 | 1 |
| iVar19 | (register, 0x4000, 4) | ? | — | 482 | 483 | 1 |
| iVar19 | (register, 0x4040, 4) | ? | — | 1842 | 18882 | 17040 |
| iVar19 | (register, 0x4048, 4) | ? | — | 1254 | 18463 | 17209 |
| uVar18 | (register, 0x4000, 4) | ? | — | 1449 | 27874 | 26425 |
| pGVar21 | (register, 0x4000, 8) | ? | — | 604 | 10369 | 9765 |
| pGVar21 | (register, 0x4000, 8) | ? | — | 795 | 10372 | 9577 |
| pGVar21 | (register, 0x4000, 8) | ? | — | 886 | 10372 | 9486 |
| pGVar21 | (register, 0x4000, 8) | ? | — | 709 | 10371 | 9662 |
| pGVar21 | (register, 0x4000, 8) | ? | — | 951 | 10371 | 9420 |
| pGVar21 | (register, 0x40a0, 8) | ? | — | 679 | 10369 | 9690 |
| pGVar21 | (register, 0x40a0, 8) | ? | — | 10369 | 10372 | 3 |
| pGVar21 | (register, 0x40a0, 8) | ? | — | 771 | 10371 | 9600 |
| pCVar20 | (register, 0x4000, 8) | ? | — | 2067 | 2068 | 1 |
| UVar23 | (unique, 0x1000148c, 4) | ? | — | 18533 | 27928 | 9395 |
| UVar23 | (unique, 0x10001490, 4) | ? | — | 18533 | 27929 | 9396 |
| UVar23 | (unique, 0x10001494, 4) | ? | — | 18561 | 27930 | 9369 |
| UVar23 | (unique, 0x10001498, 4) | ? | — | 18561 | 27931 | 9370 |
| UVar23 | (unique, 0x1000149c, 4) | ? | — | 18562 | 27932 | 9370 |
| UVar23 | (register, 0x4008, 4) | ? | — | 771 | 18533 | 17762 |
| UVar23 | (register, 0x4010, 4) | ? | — | 679 | 18562 | 17883 |
| UVar23 | (register, 0x4010, 4) | ? | — | 18561 | 18562 | 1 |
| pCVar22 | (register, 0x4000, 8) | ? | — | 522 | 27885 | 27363 |
| pCVar22 | (register, 0x4098, 8) | ? | — | 10350 | 27603 | 17253 |
| pCVar22 | (register, 0x4098, 8) | ? | — | 3477 | 28098 | 24621 |
| pCVar22 | (register, 0x4098, 8) | ? | — | 10349 | 28091 | 17742 |
| pCVar22 | (register, 0x4098, 8) | ? | — | 3567 | 10349 | 6782 |
| pCVar22 | (register, 0x4098, 8) | ? | — | 10348 | 27590 | 17242 |
| pCVar22 | (register, 0x4098, 8) | ? | — | 10348 | 28059 | 17711 |
| pCVar22 | (register, 0x4098, 8) | ? | — | 2941 | 10348 | 7407 |
| IVar25 | (unique, 0x1000141c, 4) | ? | — | 1720 | 27908 | 26188 |
| IVar25 | (unique, 0x10001420, 4) | ? | — | 27909 | 28072 | 163 |
| IVar25 | (unique, 0x100014a8, 4) | ? | — | 18585 | 27935 | 9350 |
| IVar25 | (unique, 0x100014ac, 4) | ? | — | 18585 | 27936 | 9351 |
| IVar25 | (unique, 0x100014bc, 4) | ? | — | 18612 | 27940 | 9328 |
| IVar25 | (register, 0x4028, 4) | ? | — | 679 | 18585 | 17906 |
| IVar25 | (register, 0x4030, 4) | ? | — | 771 | 18612 | 17841 |
| IVar25 | (register, 0x4030, 4) | ? | — | 18612 | 18613 | 1 |
| UVar24 | (unique, 0x48000, 2) | ? | — | 24033 | 24035 | 2 |
| UVar24 | (unique, 0x48000, 2) | ? | — | 24087 | 24089 | 2 |
| UVar24 | (unique, 0x48000, 2) | ? | — | 18869 | 18871 | 2 |
| UVar24 | (unique, 0x48000, 2) | ? | — | 18870 | 18871 | 1 |
| UVar24 | (unique, 0x48f00, 2) | ? | — | 24088 | 24089 | 1 |
| UVar24 | (register, 0x4000, 2) | ? | — | 537 | 24038 | 23501 |
| UVar24 | (register, 0x4000, 2) | ? | — | 24036 | 24038 | 2 |
| UVar24 | (register, 0x4000, 2) | ? | — | 24037 | 24038 | 1 |
| UVar24 | (register, 0x4010, 2) | ? | — | 771 | 18871 | 18100 |
| UVar24 | (register, 0x4018, 2) | ? | — | 679 | 24035 | 23356 |
| UVar24 | (register, 0x4018, 2) | ? | — | 24035 | 24089 | 54 |
| BVar12 | (register, 0x4000, 1) | ? | — | 1958 | 1961 | 3 |
| BVar12 | (register, 0x4000, 1) | ? | — | 2134 | 2175 | 41 |
| BVar12 | (register, 0x4000, 1) | ? | — | 2617 | 2620 | 3 |
| bVar11 | (register, 0x4000, 1) | ? | — | 3011 | 18848 | 15837 |
| bVar11 | (register, 0x4000, 1) | ? | — | 3008 | 18848 | 15840 |
| bVar11 | (register, 0x4000, 1) | ? | — | 4028 | 18848 | 14820 |
| UVar14 | (unique, 0x3b200, 1) | ? | — | 1724 | 18865 | 17141 |
| UVar14 | (register, 0x4000, 1) | ? | — | 3477 | 3497 | 20 |
| UVar14 | (register, 0x4058, 1) | ? | — | 18864 | 18865 | 1 |
| UVar14 | (register, 0x4060, 1) | ? | — | 18863 | 18865 | 2 |
| bVar13 | (unique, 0x24300, 1) | ? | — | 18145 | 28019 | 9874 |
| bVar13 | (register, 0x105, 1) | ? | — | 3488 | 3563 | 75 |
| bVar13 | (register, 0x108, 1) | ? | — | 293 | 18145 | 17852 |
| bVar13 | (register, 0x108, 1) | ? | — | 1254 | 18145 | 16891 |
| bVar13 | (register, 0x108, 1) | ? | — | 3011 | 18145 | 15134 |
| bVar13 | (register, 0x108, 1) | ? | — | 2620 | 24062 | 21442 |
| bVar13 | (register, 0x4000, 1) | ? | — | 280 | 18145 | 17865 |
| bVar13 | (register, 0x4000, 1) | ? | — | 1444 | 18145 | 16701 |
| bVar13 | (register, 0x4000, 1) | ? | — | 3244 | 18145 | 14901 |
| bVar13 | (register, 0x4000, 1) | ? | — | 1365 | 1370 | 5 |
| bVar13 | (register, 0x4000, 1) | ? | — | 2059 | 2062 | 3 |
| bVar13 | (register, 0x4000, 1) | ? | — | 2438 | 2443 | 5 |
| bVar13 | (register, 0x4008, 1) | ? | — | 286 | 18145 | 17859 |
| bVar13 | (register, 0x4008, 1) | ? | — | 18145 | 18169 | 24 |
| bVar13 | (register, 0x4008, 1) | ? | — | 18145 | 18159 | 14 |
| bVar13 | (register, 0x4008, 1) | ? | — | 18145 | 18156 | 11 |
| bVar13 | (register, 0x4008, 1) | ? | — | 2503 | 24062 | 21559 |
| bVar13 | (register, 0x4008, 1) | ? | — | 24062 | 24063 | 1 |
| bVar13 | (register, 0x40a0, 1) | ? | — | 18145 | 18148 | 3 |
| bVar13 | (register, 0x40a0, 1) | ? | — | 18148 | 18152 | 4 |
| bVar13 | (register, 0x40a0, 1) | ? | — | 18148 | 18151 | 3 |
| bVar13 | (register, 0x40a0, 1) | ? | — | 18148 | 18149 | 1 |
| CVar15 | (register, 0x4000, 4) | ? | — | 3658 | 3669 | 11 |
| CVar15 | (register, 0x4000, 4) | ? | — | 3788 | 28123 | 24335 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 77 | 19751 | 19674 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19707 | 19741 | 34 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19708 | 19720 | 12 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19703 | 19728 | 25 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19704 | 19728 | 24 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19705 | 19728 | 23 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19705 | 19727 | 22 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19699 | 19729 | 30 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19700 | 19729 | 29 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19701 | 19729 | 28 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19701 | 19702 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19702 | 19727 | 25 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19695 | 19725 | 30 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19692 | 19743 | 51 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19691 | 19743 | 52 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19690 | 19743 | 53 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19743 | 19744 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19742 | 19744 | 2 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19693 | 19744 | 51 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19693 | 19694 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19694 | 19740 | 46 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19687 | 19688 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19688 | 19745 | 57 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19684 | 19730 | 46 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19685 | 19730 | 45 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19686 | 19730 | 44 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19686 | 19721 | 35 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19681 | 19682 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19682 | 19741 | 59 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19683 | 19720 | 37 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19720 | 19740 | 20 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19740 | 19741 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19678 | 19679 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19679 | 19722 | 43 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19680 | 19722 | 42 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19676 | 19726 | 50 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19675 | 19736 | 61 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19670 | 19737 | 67 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19668 | 19733 | 65 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19667 | 19736 | 69 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19656 | 19657 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19657 | 19658 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19658 | 19659 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19659 | 19723 | 64 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19660 | 19723 | 63 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19660 | 19719 | 59 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19714 | 19715 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19714 | 19718 | 4 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19716 | 19717 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19661 | 19715 | 54 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19662 | 19715 | 53 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19663 | 19716 | 53 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19664 | 19715 | 51 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19665 | 19714 | 49 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19666 | 19714 | 48 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19717 | 19719 | 2 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19717 | 19723 | 6 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19718 | 19721 | 3 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19655 | 19740 | 85 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19650 | 19735 | 85 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19651 | 19735 | 84 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19652 | 19735 | 83 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19652 | 19653 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19653 | 19712 | 59 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19712 | 19713 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19654 | 19713 | 59 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19654 | 19721 | 67 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19649 | 19736 | 87 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19648 | 19746 | 98 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19646 | 19647 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19647 | 19722 | 75 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19645 | 19722 | 77 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19644 | 19721 | 77 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19643 | 19740 | 97 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19642 | 19722 | 80 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19641 | 19722 | 81 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19640 | 19722 | 82 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19639 | 19736 | 97 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19635 | 19636 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19636 | 19637 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19637 | 19722 | 85 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19634 | 19734 | 100 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19632 | 19633 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19633 | 19745 | 112 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19630 | 19631 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19631 | 19745 | 114 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19721 | 19745 | 24 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19629 | 19746 | 117 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19628 | 19746 | 118 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19721 | 19746 | 25 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19689 | 19721 | 32 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19689 | 19722 | 33 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19624 | 19625 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19625 | 19626 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19626 | 19722 | 96 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19627 | 19722 | 95 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19620 | 19621 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19621 | 19622 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19622 | 19748 | 126 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19616 | 19617 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19617 | 19618 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19618 | 19749 | 131 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19613 | 19614 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19614 | 19615 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19615 | 19749 | 134 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19749 | 19750 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19610 | 19611 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19611 | 19612 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19612 | 19748 | 136 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19623 | 19748 | 125 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19623 | 19747 | 124 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19607 | 19608 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19608 | 19609 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19609 | 19750 | 141 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19619 | 19750 | 131 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19619 | 19747 | 128 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19736 | 19747 | 11 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19605 | 19751 | 146 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19603 | 19604 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19604 | 19722 | 118 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19606 | 19722 | 116 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19606 | 19751 | 145 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19589 | 19590 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19590 | 19591 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19591 | 19592 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19592 | 19593 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19593 | 19594 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19594 | 19595 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19595 | 19596 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19596 | 19738 | 142 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19597 | 19738 | 141 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19598 | 19738 | 140 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19598 | 19722 | 124 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19599 | 19600 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19600 | 19601 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19601 | 19602 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19602 | 19736 | 134 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19588 | 19722 | 134 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19586 | 19753 | 167 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19585 | 19753 | 168 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19587 | 19753 | 166 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19587 | 19740 | 153 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19740 | 19752 | 12 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19696 | 19725 | 29 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19697 | 19725 | 28 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19697 | 19698 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19698 | 19724 | 26 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19669 | 19733 | 64 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19732 | 19740 | 8 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19671 | 19737 | 66 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19672 | 19737 | 65 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19672 | 19722 | 50 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19673 | 19722 | 49 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19677 | 27943 | 8266 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19724 | 19726 | 2 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19706 | 19727 | 21 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19706 | 19740 | 34 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19724 | 19736 | 12 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19733 | 19734 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19734 | 19740 | 6 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19709 | 19722 | 13 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19709 | 19740 | 31 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19722 | 19736 | 14 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19710 | 19736 | 26 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 19710 | 19710 | 0 |
| NumGarage | (register, 0x4000, 2) | ? | — | 992 | 1015 | 23 |
| local_f8 | (register, 0x4040, 8) | ? | — | 2124 | 19834 | 17710 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19756 | 19922 | 166 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19878 | 19912 | 34 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19879 | 19891 | 12 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19874 | 19899 | 25 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19875 | 19899 | 24 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19876 | 19899 | 23 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19876 | 19898 | 22 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19870 | 19900 | 30 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19871 | 19900 | 29 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19872 | 19900 | 28 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19872 | 19873 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19873 | 19898 | 25 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19866 | 19896 | 30 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19863 | 19914 | 51 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19862 | 19914 | 52 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19861 | 19914 | 53 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19914 | 19915 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19913 | 19915 | 2 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19864 | 19915 | 51 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19864 | 19865 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19865 | 19911 | 46 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19858 | 19859 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19859 | 19916 | 57 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19855 | 19901 | 46 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19856 | 19901 | 45 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19857 | 19901 | 44 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19857 | 19892 | 35 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19852 | 19853 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19853 | 19912 | 59 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19854 | 19891 | 37 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19891 | 19911 | 20 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19911 | 19912 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19849 | 19850 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19850 | 19893 | 43 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19851 | 19893 | 42 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19847 | 19897 | 50 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19846 | 19907 | 61 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19841 | 19908 | 67 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19839 | 19904 | 65 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19838 | 19907 | 69 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19827 | 19828 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19828 | 19829 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19829 | 19830 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19830 | 19894 | 64 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19831 | 19894 | 63 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19831 | 19890 | 59 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19885 | 19886 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19885 | 19889 | 4 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19887 | 19888 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19832 | 19886 | 54 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19833 | 19886 | 53 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19754 | 19887 | 133 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19835 | 19886 | 51 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19836 | 19885 | 49 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19837 | 19885 | 48 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19888 | 19890 | 2 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19888 | 19894 | 6 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19889 | 19892 | 3 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19826 | 19911 | 85 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19821 | 19906 | 85 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19822 | 19906 | 84 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19823 | 19906 | 83 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19823 | 19824 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19824 | 19825 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19825 | 19892 | 67 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19820 | 19907 | 87 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19819 | 19917 | 98 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19817 | 19818 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19818 | 19893 | 75 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19816 | 19893 | 77 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19815 | 19892 | 77 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19814 | 19911 | 97 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19813 | 19893 | 80 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19812 | 19893 | 81 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19811 | 19893 | 82 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19810 | 19907 | 97 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19806 | 19807 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19807 | 19808 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19808 | 19893 | 85 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19805 | 19905 | 100 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19803 | 19804 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19804 | 19916 | 112 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19801 | 19802 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19802 | 19916 | 114 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19892 | 19916 | 24 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19800 | 19917 | 117 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19799 | 19917 | 118 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19892 | 19917 | 25 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19860 | 19892 | 32 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19860 | 19893 | 33 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19795 | 19796 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19796 | 19797 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19797 | 19893 | 96 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19798 | 19893 | 95 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19791 | 19792 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19792 | 19793 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19793 | 19919 | 126 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19787 | 19788 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19788 | 19789 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19789 | 19920 | 131 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19784 | 19785 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19785 | 19786 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19786 | 19920 | 134 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19920 | 19921 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19781 | 19782 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19782 | 19783 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19783 | 19919 | 136 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19794 | 19919 | 125 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19794 | 19918 | 124 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19778 | 19779 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19779 | 19780 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19780 | 19921 | 141 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19790 | 19921 | 131 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19790 | 19918 | 128 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19907 | 19918 | 11 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19776 | 19922 | 146 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19774 | 19775 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19775 | 19893 | 118 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19777 | 19893 | 116 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 19777 | 19922 | 145 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| CurrCommand | typedef Int32 sdword | 1 |
| this | CRunningScript * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| IVar26 | typedef Int8 char | (register, 0x4000, 1) |
| IVar26 | typedef Int8 char | (register, 0x4000, 1) |
| IVar26 | typedef Int8 char | (register, 0x4000, 1) |
| IVar26 | typedef Int8 char | (register, 0x4000, 1) |
| IVar26 | typedef Int8 char | (register, 0x4000, 1) |
| IVar26 | typedef Int8 char | (register, 0x4000, 1) |
| IVar26 | typedef Int8 char | (register, 0x4000, 1) |
| IVar26 | typedef Int8 char | (register, 0x4000, 1) |
| IVar26 | typedef Int8 char | (register, 0x4000, 1) |
| IVar26 | typedef Int8 char | (register, 0x4000, 1) |
| IVar26 | typedef Int8 char | (register, 0x4000, 1) |
| BVar12 | typedef Bool8 uchar | (register, 0x4000, 1) |
| BVar12 | typedef Bool8 uchar | (register, 0x4000, 1) |
| BVar12 | typedef Bool8 uchar | (register, 0x4000, 1) |
| bVar11 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar11 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar11 | typedef bool8 uchar | (register, 0x4000, 1) |
| UVar14 | typedef UInt8 uchar | (register, 0x4000, 1) |
| bVar13 | bool | (register, 0x4000, 1) |
| bVar13 | bool | (register, 0x4000, 1) |
| bVar13 | bool | (register, 0x4000, 1) |
| bVar13 | bool | (register, 0x4000, 1) |
| bVar13 | bool | (register, 0x4000, 1) |
| bVar13 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RVar37 | (register, 0x4040, 4) | 0x511dbc | STORE@0x511dd8 |
| NumToInsert5 | (stack, 0xfffffffffffffec0, 4) | 0x5119d8 | CALL@0x5119dc |
| NumToInsert6 | (stack, 0xfffffffffffffec8, 4) | 0x5119d8 | CALL@0x5119dc |
| pauVar34 | (register, 0x40a8, 8) | 0x511d10 | PTRSUB@0x511d1c, PTRSUB@0x511d24, PTRSUB@0x511eb0, PTRSUB@0x511eb8 |
| this_00 | (register, 0x40a0, 8) | 0x510de8 | CALL@0x510dec, PTRSUB@0x510dfc |
| fVar35 | (unique, 0x100006a6, 4) | 0x5115c0 | CALL@0x5115ec |
| fVar35 | (register, 0x5000, 4) | 0x511a44 | CALL@0x511a44 |
| fVar35 | (register, 0x5000, 4) | 0x511778 | CAST@0x511778 |
| fVar35 | (register, 0x5000, 4) | 0x5116d4 | CAST@0x5116d4 |
| fVar35 | (register, 0x5040, 4) | 0x510c54 | COPY@0x510c88 |
| fVar35 | (register, 0x5040, 4) | 0x510b7c | COPY@0x510bb0 |
| fVar35 | (register, 0x5140, 4) | 0x5113ec | CAST@0x511440, COPY@0x511444 |
| fVar36 | (unique, 0x100006aa, 4) | 0x5115c8 | CALL@0x5115ec |
| bVar27 | (unique, 0x3c500, 1) | 0x511e8c | MULTIEQUAL@0x511e94 |
| bVar27 | (register, 0x4040, 1) | 0x511e94 | STORE@0x511e94 |
| IVar26 | (register, 0x4000, 1) | 0x511ed0 | COPY@0x511f08 |
| IVar26 | (register, 0x4040, 1) | 0x511e58 | STORE@0x511e58 |
| IVar28 | (unique, 0x48f00, 4) | 0x511eb0 | MULTIEQUAL@0x511ebc |
| IVar28 | (register, 0x4020, 4) | 0x5119d8 | CALL@0x5119dc |
| IVar28 | (register, 0x4028, 4) | 0x511948 | CALL@0x511964 |
| IVar28 | (register, 0x4040, 4) | 0x511ebc | INT_EQUAL@0x511ebc |
| lVar31 | (unique, 0x10000802, 8) | 0x51114c | INT_ADD@0x511134 |
| lVar31 | (register, 0x4048, 8) | 0x510ddc | INT_MULT@0x510ddc |
| pauVar30 | (register, 0x4040, 8) | 0x511cd0 | PTRSUB@0x511cd0, PTRSUB@0x511ce0, PTRSUB@0x511ce4, PTRSUB@0x511ce8, PTRSUB@0x511cfc, PT... |
| pauVar30 | (register, 0x4040, 8) | 0x510ddc | PTRSUB@0x510ddc |
| uVar32 | (register, 0x4050, 8) | 0x510ddc | INT_MULT@0x510ddc |
| iVar19 | (unique, 0x1000080a, 4) | 0x51114c | INT_ADD@0x511144 |
| iVar19 | (register, 0x4048, 4) | 0x511ebc | INT_EQUAL@0x511ebc |
| pGVar21 | (register, 0x40a0, 8) | 0x5119d8 | CALL@0x5119dc |
| pGVar21 | (register, 0x40a0, 8) | 0x5118dc | MULTIEQUAL@0x5119d8 |
| pGVar21 | (register, 0x40a0, 8) | 0x511948 | CALL@0x511964 |
| UVar23 | (register, 0x4008, 4) | 0x511948 | CALL@0x511964 |
| UVar23 | (register, 0x4010, 4) | 0x5119d8 | CALL@0x5119dc |
| UVar23 | (register, 0x4010, 4) | 0x5118dc | MULTIEQUAL@0x5119d8 |
| pCVar22 | (register, 0x4098, 8) | 0x511e94 | PTRSUB@0x511e94, PTRSUB@0x511ea4 |
| pCVar22 | (register, 0x4098, 8) | 0x511c34 | CAST@0x511c60, CALL@0x511c80, PTRSUB@0x511c84, PTRSUB@0x511e58, PTRSUB@0x511e5c, PTRSUB... |
| pCVar22 | (register, 0x4098, 8) | 0x511cac | PTRSUB@0x511dbc, PTRSUB@0x511dd0, PTRSUB@0x511dd4, PTRSUB@0x511dd8, PTRSUB@0x511de0, PT... |
| IVar25 | (register, 0x4028, 4) | 0x5119d8 | CALL@0x5119dc |
| IVar25 | (register, 0x4030, 4) | 0x511948 | CALL@0x511964 |
| UVar24 | (register, 0x4000, 2) | 0x511a44 | CALL@0x511a44 |
| UVar24 | (register, 0x4010, 2) | 0x511948 | CALL@0x511964 |
| UVar24 | (register, 0x4018, 2) | 0x5119d8 | CALL@0x5119dc |
| UVar24 | (register, 0x4018, 2) | 0x5118dc | MULTIEQUAL@0x5119d8 |
| bVar11 | (register, 0x4000, 1) | 0x510efc | INT_NOTEQUAL@0x510efc |
| UVar14 | (unique, 0x3b200, 1) | 0x511420 | CALL@0x511444 |
| bVar13 | (register, 0x4008, 1) | 0x511ec8 | CALL@0x511ec8 |
| bVar13 | (register, 0x4008, 1) | 0x511d54 | CALL@0x511d58 |
| bVar13 | (register, 0x40a0, 1) | 0x511e38 | MULTIEQUAL@0x511ec8 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x510b7c | INDIRECT@0x510bb0 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x510c54 | INDIRECT@0x510c88 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x510ddc | MULTIEQUAL@0x510de8 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x510de4 | MULTIEQUAL@0x510de8 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x510de8 | INDIRECT@0x510dec |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x510e8c | INDIRECT@0x510eb4 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x510efc | MULTIEQUAL@0x511ec8 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x510f08 | MULTIEQUAL@0x511ec8 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x51114c | INDIRECT@0x5111b4, MULTIEQUAL@0x511340, MULTIEQUAL@0x511340, MULTIEQUAL@0x511340, MULTI... |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x5111c0 | MULTIEQUAL@0x5111c4 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x5111c4 | MULTIEQUAL@0x51134c, MULTIEQUAL@0x51135c |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x5111e4 | MULTIEQUAL@0x51134c |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x511340 | MULTIEQUAL@0x51134c |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x51134c | MULTIEQUAL@0x51114c, MULTIEQUAL@0x51135c |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x51135c | MULTIEQUAL@0x51177c |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x5113ec | INDIRECT@0x5113f0 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x5116d4 | MULTIEQUAL@0x51177c |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x511778 | MULTIEQUAL@0x51177c |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x51177c | INDIRECT@0x511784 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x5118dc | MULTIEQUAL@0x5119d8 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x511948 | INDIRECT@0x511964 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x5119d8 | INDIRECT@0x5119dc |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x5119e0 | MULTIEQUAL@0x511ed0 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x511a44 | INDIRECT@0x511a44 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x511ad8 | INDIRECT@0x511ae4 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x511c0c | INDIRECT@0x511c18, MULTIEQUAL@0x511ec8 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x511c24 | MULTIEQUAL@0x511ec8 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x511c5c | INDIRECT@0x511c60 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x511d30 | MULTIEQUAL@0x511ec8 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x511d54 | INDIRECT@0x511d58 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x511dbc | MULTIEQUAL@0x511e94, MULTIEQUAL@0x511e94 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x511e38 | INDIRECT@0x511e40 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x511e94 | MULTIEQUAL@0x511ed0 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x511eb0 | MULTIEQUAL@0x511ebc |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x511ebc | MULTIEQUAL@0x511ec8 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x511ec8 | INDIRECT@0x511ec8 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x511ecc | MULTIEQUAL@0x511ed0 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x511ed0 | INDIRECT@0x511f1c |
| local_f8 | (stack, 0xffffffffffffff08, 8) | 0x510b7c | INDIRECT@0x510bb0 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | 0x510c54 | INDIRECT@0x510c88 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | 0x510ddc | MULTIEQUAL@0x510de8 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | 0x510de4 | MULTIEQUAL@0x510de8 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | 0x510de8 | INDIRECT@0x510dec |
| local_f8 | (stack, 0xffffffffffffff08, 8) | 0x510e8c | INDIRECT@0x510eb4 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | 0x510efc | MULTIEQUAL@0x511ec8 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | 0x510f08 | MULTIEQUAL@0x511ec8 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | 0x51114c | INDIRECT@0x5111b4, MULTIEQUAL@0x511340, MULTIEQUAL@0x511340, MULTIEQUAL@0x511340, MULTI... |
| local_f8 | (stack, 0xffffffffffffff08, 8) | 0x5111c0 | MULTIEQUAL@0x5111c4 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | 0x5111c4 | MULTIEQUAL@0x51134c, MULTIEQUAL@0x51135c |
| local_f8 | (stack, 0xffffffffffffff08, 8) | 0x5111e4 | MULTIEQUAL@0x51134c |
| local_f8 | (stack, 0xffffffffffffff08, 8) | 0x511340 | MULTIEQUAL@0x51134c |
| local_f8 | (stack, 0xffffffffffffff08, 8) | 0x51134c | MULTIEQUAL@0x51114c, MULTIEQUAL@0x51135c |
| local_f8 | (stack, 0xffffffffffffff08, 8) | 0x51135c | MULTIEQUAL@0x51177c |
| local_f8 | (stack, 0xffffffffffffff08, 8) | 0x5113ec | INDIRECT@0x5113f0 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | 0x5116d4 | MULTIEQUAL@0x51177c |
| local_f8 | (stack, 0xffffffffffffff08, 8) | 0x511778 | MULTIEQUAL@0x51177c |
| local_f8 | (stack, 0xffffffffffffff08, 8) | 0x51177c | INDIRECT@0x511784 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | 0x5118dc | MULTIEQUAL@0x5119d8 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | 0x511948 | INDIRECT@0x511964 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | 0x5119d8 | INDIRECT@0x5119dc |
| local_f8 | (stack, 0xffffffffffffff08, 8) | 0x5119e0 | MULTIEQUAL@0x511ed0 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | 0x511a44 | INDIRECT@0x511a44 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | 0x511ad8 | INDIRECT@0x511ae4 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | 0x511c0c | INDIRECT@0x511c18, MULTIEQUAL@0x511ec8 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | 0x511c24 | MULTIEQUAL@0x511ec8 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | 0x511c5c | INDIRECT@0x511c60 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | 0x511d30 | MULTIEQUAL@0x511ec8 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | 0x511d54 | INDIRECT@0x511d58 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | 0x511dbc | MULTIEQUAL@0x511e94, MULTIEQUAL@0x511e94 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | 0x511e38 | INDIRECT@0x511e40 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | 0x511e94 | MULTIEQUAL@0x511ed0 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | 0x511eb0 | MULTIEQUAL@0x511ebc |
| local_f8 | (stack, 0xffffffffffffff08, 8) | 0x511ebc | MULTIEQUAL@0x511ec8 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | 0x511ec8 | INDIRECT@0x511ec8 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | 0x511ecc | MULTIEQUAL@0x511ed0 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | 0x511ed0 | INDIRECT@0x511f1c |
| IVar17 | (register, 0x4038, 4) | 0x5119d8 | CALL@0x5119dc |
| IVar17 | (register, 0x4038, 4) | 0x5118dc | MULTIEQUAL@0x5119d8 |
| uVar16 | (register, 0x40b0, 4) | 0x51135c | COPY@0x511364 |
| uVar16 | (register, 0x40b0, 4) | 0x51134c | MULTIEQUAL@0x51135c |
| uVar16 | (register, 0x40b0, 4) | 0x5111c4 | INT_NOTEQUAL@0x5111d4, MULTIEQUAL@0x51134c, MULTIEQUAL@0x51135c |
| local_d0 | (register, 0x5000, 4) | 0x510e8c | INDIRECT@0x510eb4 |
| local_d0 | (register, 0x5140, 4) | 0x511c5c | FLOAT_ADD@0x511c64 |
| local_d0 | (stack, 0xffffffffffffff38, 4) | 0x510b7c | INDIRECT@0x510bb0 |
| local_d0 | (stack, 0xffffffffffffff38, 4) | 0x510c54 | INDIRECT@0x510c88 |
| local_d0 | (stack, 0xffffffffffffff38, 4) | 0x510efc | MULTIEQUAL@0x511ec8 |
| local_d0 | (stack, 0xffffffffffffff38, 4) | 0x510f08 | MULTIEQUAL@0x511ec8 |
| local_d0 | (stack, 0xffffffffffffff38, 4) | 0x51114c | INDIRECT@0x5111b4, MULTIEQUAL@0x511340, MULTIEQUAL@0x511340, MULTIEQUAL@0x511340, MULTI... |
| local_d0 | (stack, 0xffffffffffffff38, 4) | 0x5111c0 | MULTIEQUAL@0x5111c4 |
| local_d0 | (stack, 0xffffffffffffff38, 4) | 0x5111c4 | MULTIEQUAL@0x51134c, MULTIEQUAL@0x51135c |
| local_d0 | (stack, 0xffffffffffffff38, 4) | 0x5111e4 | MULTIEQUAL@0x51134c |
| local_d0 | (stack, 0xffffffffffffff38, 4) | 0x511340 | MULTIEQUAL@0x51134c |
| local_d0 | (stack, 0xffffffffffffff38, 4) | 0x51134c | MULTIEQUAL@0x51114c, MULTIEQUAL@0x51135c |
| local_d0 | (stack, 0xffffffffffffff38, 4) | 0x51135c | MULTIEQUAL@0x51177c |
| local_d0 | (stack, 0xffffffffffffff38, 4) | 0x5113ec | INDIRECT@0x5113f0 |
| local_d0 | (stack, 0xffffffffffffff38, 4) | 0x5116d4 | MULTIEQUAL@0x51177c |
| local_d0 | (stack, 0xffffffffffffff38, 4) | 0x511778 | MULTIEQUAL@0x51177c |
| local_d0 | (stack, 0xffffffffffffff38, 4) | 0x51177c | INDIRECT@0x511784 |
| local_d0 | (stack, 0xffffffffffffff38, 4) | 0x5118dc | MULTIEQUAL@0x5119d8 |
| local_d0 | (stack, 0xffffffffffffff38, 4) | 0x511948 | INDIRECT@0x511964 |
| local_d0 | (stack, 0xffffffffffffff38, 4) | 0x5119d8 | INDIRECT@0x5119dc |
| local_d0 | (stack, 0xffffffffffffff38, 4) | 0x5119e0 | MULTIEQUAL@0x511ed0 |
| local_d0 | (stack, 0xffffffffffffff38, 4) | 0x511a44 | INDIRECT@0x511a44 |
| local_d0 | (stack, 0xffffffffffffff38, 4) | 0x511ad8 | INDIRECT@0x511ae4 |
| local_d0 | (stack, 0xffffffffffffff38, 4) | 0x511c0c | INDIRECT@0x511c18, MULTIEQUAL@0x511ec8 |
| local_d0 | (stack, 0xffffffffffffff38, 4) | 0x511c24 | MULTIEQUAL@0x511ec8 |
| local_d0 | (stack, 0xffffffffffffff38, 4) | 0x511d30 | MULTIEQUAL@0x511ec8 |
| local_d0 | (stack, 0xffffffffffffff38, 4) | 0x511d54 | INDIRECT@0x511d58 |
| local_d0 | (stack, 0xffffffffffffff38, 4) | 0x511dbc | MULTIEQUAL@0x511e94, MULTIEQUAL@0x511e94 |
| local_d0 | (stack, 0xffffffffffffff38, 4) | 0x511e38 | INDIRECT@0x511e40 |
| local_d0 | (stack, 0xffffffffffffff38, 4) | 0x511e94 | MULTIEQUAL@0x511ed0 |
| local_d0 | (stack, 0xffffffffffffff38, 4) | 0x511eb0 | MULTIEQUAL@0x511ebc |
| local_d0 | (stack, 0xffffffffffffff38, 4) | 0x511ebc | MULTIEQUAL@0x511ec8 |
| local_d0 | (stack, 0xffffffffffffff38, 4) | 0x511ec8 | INDIRECT@0x511ec8 |
| local_d0 | (stack, 0xffffffffffffff38, 4) | 0x511ecc | MULTIEQUAL@0x511ed0 |
| local_d0 | (stack, 0xffffffffffffff38, 4) | 0x511ed0 | INDIRECT@0x511f1c |
| uVar5 | (unique, 0x4ab00, 1) | 0x511c0c | CAST@0x511c14 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x510b7c | INDIRECT@0x510bb0 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x510c54 | INDIRECT@0x510c88 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x510ddc | MULTIEQUAL@0x510de8 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x510de4 | MULTIEQUAL@0x510de8 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x510de8 | INDIRECT@0x510dec |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x510e8c | INDIRECT@0x510eb4 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x510efc | MULTIEQUAL@0x511ec8 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x510f08 | MULTIEQUAL@0x511ec8 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x51114c | INDIRECT@0x5111b4, MULTIEQUAL@0x511340, MULTIEQUAL@0x511340, MULTIEQUAL@0x511340, MULTI... |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x5111c0 | MULTIEQUAL@0x5111c4 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x5111c4 | MULTIEQUAL@0x51134c, MULTIEQUAL@0x51135c |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x5111e4 | MULTIEQUAL@0x51134c |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x511340 | MULTIEQUAL@0x51134c |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x51134c | MULTIEQUAL@0x51114c, MULTIEQUAL@0x51135c |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x51135c | MULTIEQUAL@0x51177c |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x5113ec | INDIRECT@0x5113f0 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x5116d4 | MULTIEQUAL@0x51177c |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x511778 | MULTIEQUAL@0x51177c |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x51177c | INDIRECT@0x511784 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x5118dc | MULTIEQUAL@0x5119d8 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x511948 | INDIRECT@0x511964 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x5119d8 | INDIRECT@0x5119dc |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x5119e0 | MULTIEQUAL@0x511ed0 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x511a44 | INDIRECT@0x511a44 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x511ad8 | INDIRECT@0x511ae4 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x511c0c | INDIRECT@0x511c18, MULTIEQUAL@0x511ec8 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x511c24 | MULTIEQUAL@0x511ec8 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x511c5c | INDIRECT@0x511c60 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x511d30 | MULTIEQUAL@0x511ec8 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x511d54 | INDIRECT@0x511d58 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x511dbc | MULTIEQUAL@0x511e94, MULTIEQUAL@0x511e94 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x511e38 | INDIRECT@0x511e40 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x511e94 | MULTIEQUAL@0x511ed0 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x511eb0 | MULTIEQUAL@0x511ebc |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x511ebc | MULTIEQUAL@0x511ec8 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x511ec8 | INDIRECT@0x511ec8 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x511ecc | MULTIEQUAL@0x511ed0 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x511ed0 | INDIRECT@0x511f1c |
| lVar8 | (unique, 0x100007fa, 8) | 0x51114c | INT_ADD@0x511148, PTRADD@0x511164, INT_ADD@0x51118c, INT_ADD@0x511198, INT_ADD@0x5111a4... |
| MaxZ | (unique, 0x100006ae, 4) | 0x5115d0 | CALL@0x5115ec |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x510b7c | INDIRECT@0x510bb0 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x510c54 | INDIRECT@0x510c88 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x510ddc | MULTIEQUAL@0x510de8 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x510de4 | MULTIEQUAL@0x510de8 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x510de8 | INDIRECT@0x510dec |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x510e8c | INDIRECT@0x510eb4 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x510efc | MULTIEQUAL@0x511ec8 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x510f08 | MULTIEQUAL@0x511ec8 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x51114c | INDIRECT@0x5111b4, MULTIEQUAL@0x511340, MULTIEQUAL@0x511340, MULTIEQUAL@0x511340, MULTI... |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x5111c0 | MULTIEQUAL@0x5111c4 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x5111c4 | MULTIEQUAL@0x51134c, MULTIEQUAL@0x51135c |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x5111e4 | MULTIEQUAL@0x51134c |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x511340 | MULTIEQUAL@0x51134c |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x51134c | MULTIEQUAL@0x51114c, MULTIEQUAL@0x51135c |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x51135c | MULTIEQUAL@0x51177c |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x5113ec | INDIRECT@0x5113f0 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x5116d4 | MULTIEQUAL@0x51177c |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x511778 | MULTIEQUAL@0x51177c |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x51177c | INDIRECT@0x511784 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x5118dc | MULTIEQUAL@0x5119d8 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x511948 | INDIRECT@0x511964 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x5119d8 | INDIRECT@0x5119dc |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x5119e0 | MULTIEQUAL@0x511ed0 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x511a44 | INDIRECT@0x511a44 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x511ad8 | INDIRECT@0x511ae4 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x511c0c | INDIRECT@0x511c18, MULTIEQUAL@0x511ec8 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x511c24 | MULTIEQUAL@0x511ec8 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x511c5c | INDIRECT@0x511c60 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x511d30 | MULTIEQUAL@0x511ec8 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x511d54 | INDIRECT@0x511d58 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x511dbc | MULTIEQUAL@0x511e94, MULTIEQUAL@0x511e94 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x511e38 | INDIRECT@0x511e40 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x511e94 | MULTIEQUAL@0x511ed0 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x511eb0 | MULTIEQUAL@0x511ebc |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x511ebc | MULTIEQUAL@0x511ec8 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x511ec8 | INDIRECT@0x511ec8 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x511ecc | MULTIEQUAL@0x511ed0 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x511ed0 | INT_EQUAL@0x511ed8, INDIRECT@0x511f1c |
| puVar1 | (unique, 0x3b500, 8) | 0x511264 | PTRADD@0x511268, CAST@0x511274 |
| CVar3 | (unique, 0x3b500, 8) | 0x511dfc | STORE@0x511e10 |
| CVar3 | (unique, 0x3b500, 8) | 0x511e84 | STORE@0x511e90 |
| pIVar2 | (unique, 0x3b500, 8) | 0x51141c | STORE@0x51143c, PTRADD@0x51143c, PTRADD@0x511440 |

### SSA Def-Use Graph

Nodes: 1080 | Edges: 2844

## Decompiler AST

Nodes: 11883 | Edges: 11882

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x510a38 | — |
| block_1 | BlockNode | B1 | 0x511bb0 | — |
| block_2 | BlockNode | B2 | 0x511bcc | — |
| block_3 | BlockNode | B3 | 0x511bec | — |
| block_4 | BlockNode | B4 | 0x511bfc | — |
| block_5 | BlockNode | B5 | 0x511b50 | — |
| block_6 | BlockNode | B6 | 0x511b6c | — |
| block_7 | BlockNode | B7 | 0x511b8c | — |
| block_8 | BlockNode | B8 | 0x511b9c | — |
| block_9 | BlockNode | B9 | 0x511c0c | — |
| block_10 | BlockNode | B10 | 0x511f0c | — |
| block_11 | BlockNode | B11 | 0x511c18 | — |
| block_12 | BlockNode | B12 | 0x511c24 | — |
| block_13 | BlockNode | B13 | 0x511b40 | — |
| block_14 | BlockNode | B14 | 0x511a4c | — |
| block_15 | BlockNode | B15 | 0x511ad4 | — |
| block_16 | BlockNode | B16 | 0x511ad8 | — |
| block_17 | BlockNode | B17 | 0x511aec | — |
| block_18 | BlockNode | B18 | 0x511a3c | — |
| block_19 | BlockNode | B19 | 0x511a14 | — |
| block_20 | BlockNode | B20 | 0x5119f0 | — |
| block_21 | BlockNode | B21 | 0x511a44 | — |
| block_22 | BlockNode | B22 | 0x51196c | — |
| block_23 | BlockNode | B23 | 0x5118f8 | — |
| block_24 | BlockNode | B24 | 0x511888 | — |
| block_25 | BlockNode | B25 | 0x51182c | — |
| block_26 | BlockNode | B26 | 0x5118dc | — |
| block_27 | BlockNode | B27 | 0x5119d8 | — |
| block_28 | BlockNode | B28 | 0x5117d4 | — |
| block_29 | BlockNode | B29 | 0x511948 | — |
| block_30 | BlockNode | B30 | 0x5119e0 | — |
| block_31 | BlockNode | B31 | 0x51178c | — |
| block_32 | BlockNode | B32 | 0x5117b8 | — |
| block_33 | BlockNode | B33 | 0x51172c | — |
| block_34 | BlockNode | B34 | 0x5116dc | — |
| block_35 | BlockNode | B35 | 0x5116a0 | — |
| block_36 | BlockNode | B36 | 0x511668 | — |
| block_37 | BlockNode | B37 | 0x51162c | — |
| block_38 | BlockNode | B38 | 0x511598 | — |
| block_39 | BlockNode | B39 | 0x5115bc | — |
| block_40 | BlockNode | B40 | 0x5115c0 | — |
| block_41 | BlockNode | B41 | 0x5115c4 | — |
| block_42 | BlockNode | B42 | 0x5115c8 | — |
| block_43 | BlockNode | B43 | 0x5115cc | — |
| block_44 | BlockNode | B44 | 0x5115d0 | — |
| block_45 | BlockNode | B45 | 0x511558 | — |
| block_46 | BlockNode | B46 | 0x511548 | — |
| block_47 | BlockNode | B47 | 0x511538 | — |
| block_48 | BlockNode | B48 | 0x511530 | — |
| block_49 | BlockNode | B49 | 0x511524 | — |
| block_50 | BlockNode | B50 | 0x511510 | — |
| block_51 | BlockNode | B51 | 0x511508 | — |
| block_52 | BlockNode | B52 | 0x5114ec | — |
| block_53 | BlockNode | B53 | 0x511490 | — |
| block_54 | BlockNode | B54 | 0x511778 | — |
| block_55 | BlockNode | B55 | 0x511450 | — |
| block_56 | BlockNode | B56 | 0x5113ac | — |
| block_57 | BlockNode | B57 | 0x5113d8 | — |
| block_58 | BlockNode | B58 | 0x5113ec | — |
| block_59 | BlockNode | B59 | 0x51141c | — |
| block_60 | BlockNode | B60 | 0x51141c | — |
| block_61 | BlockNode | B61 | 0x511420 | — |
| block_62 | BlockNode | B62 | 0x511420 | — |
| block_63 | BlockNode | B63 | 0x51136c | — |
| block_64 | BlockNode | B64 | 0x5110c0 | — |
| block_65 | BlockNode | B65 | 0x51110c | — |
| block_66 | BlockNode | B66 | 0x51114c | — |
| block_67 | BlockNode | B67 | 0x511160 | — |
| block_68 | BlockNode | B68 | 0x51116c | — |
| block_69 | BlockNode | B69 | 0x511188 | — |
| block_70 | BlockNode | B70 | 0x511198 | — |
| block_71 | BlockNode | B71 | 0x5111a0 | — |
| block_72 | BlockNode | B72 | 0x5111ac | — |
| block_73 | BlockNode | B73 | 0x5111f0 | — |
| block_74 | BlockNode | B74 | 0x51120c | — |
| block_75 | BlockNode | B75 | 0x511340 | — |
| block_76 | BlockNode | B76 | 0x511218 | — |
| block_77 | BlockNode | B77 | 0x51123c | — |
| block_78 | BlockNode | B78 | 0x511248 | — |
| block_79 | BlockNode | B79 | 0x511264 | — |
| block_80 | BlockNode | B80 | 0x511264 | — |
| block_81 | BlockNode | B81 | 0x511290 | — |
| block_82 | BlockNode | B82 | 0x511298 | — |
| block_83 | BlockNode | B83 | 0x5111e4 | — |
| block_84 | BlockNode | B84 | 0x5112b0 | — |
| block_85 | BlockNode | B85 | 0x5112dc | — |
| block_86 | BlockNode | B86 | 0x511328 | — |
| block_87 | BlockNode | B87 | 0x5111c0 | — |
| block_88 | BlockNode | B88 | 0x5111c4 | — |
| block_89 | BlockNode | B89 | 0x51134c | — |
| block_90 | BlockNode | B90 | 0x51135c | — |
| block_91 | BlockNode | B91 | 0x511078 | — |
| block_92 | BlockNode | B92 | 0x51102c | — |
| block_93 | BlockNode | B93 | 0x511048 | — |
| block_94 | BlockNode | B94 | 0x511d0c | — |
| block_95 | BlockNode | B95 | 0x511068 | — |
| block_96 | BlockNode | B96 | 0x511d10 | — |
| block_97 | BlockNode | B97 | 0x511d1c | — |
| block_98 | BlockNode | B98 | 0x511eac | — |
| block_99 | BlockNode | B99 | 0x511eb0 | — |
| block_100 | BlockNode | B100 | 0x511ebc | — |
| block_101 | BlockNode | B101 | 0x510fe8 | — |
| block_102 | BlockNode | B102 | 0x511d38 | — |
| block_103 | BlockNode | B103 | 0x511024 | — |
| block_104 | BlockNode | B104 | 0x511d54 | — |
| block_105 | BlockNode | B105 | 0x511d64 | — |
| block_106 | BlockNode | B106 | 0x510f9c | — |
| block_107 | BlockNode | B107 | 0x510fb8 | — |
| block_108 | BlockNode | B108 | 0x511ccc | — |
| block_109 | BlockNode | B109 | 0x510fd8 | — |
| block_110 | BlockNode | B110 | 0x511cd0 | — |
| block_111 | BlockNode | B111 | 0x511ce0 | — |
| block_112 | BlockNode | B112 | 0x511ce4 | — |
| block_113 | BlockNode | B113 | 0x510f50 | — |
| block_114 | BlockNode | B114 | 0x510f6c | — |
| block_115 | BlockNode | B115 | 0x511ca8 | — |
| block_116 | BlockNode | B116 | 0x510f8c | — |
| block_117 | BlockNode | B117 | 0x511cac | — |
| block_118 | BlockNode | B118 | 0x511da0 | — |
| block_119 | BlockNode | B119 | 0x511cc4 | — |
| block_120 | BlockNode | B120 | 0x511dbc | — |
| block_121 | BlockNode | B121 | 0x511dcc | — |
| block_122 | BlockNode | B122 | 0x511dd4 | — |
| block_123 | BlockNode | B123 | 0x511dfc | — |
| block_124 | BlockNode | B124 | 0x511dfc | — |
| block_125 | BlockNode | B125 | 0x511e14 | — |
| block_126 | BlockNode | B126 | 0x510f10 | — |
| block_127 | BlockNode | B127 | 0x510f3c | — |
| block_128 | BlockNode | B128 | 0x510ec0 | — |
| block_129 | BlockNode | B129 | 0x510eec | — |
| block_130 | BlockNode | B130 | 0x510e54 | — |
| block_131 | BlockNode | B131 | 0x510e80 | — |
| block_132 | BlockNode | B132 | 0x510e8c | — |
| block_133 | BlockNode | B133 | 0x510e28 | — |
| block_134 | BlockNode | B134 | 0x5116d4 | — |
| block_135 | BlockNode | B135 | 0x51177c | — |
| block_136 | BlockNode | B136 | 0x510d98 | — |
| block_137 | BlockNode | B137 | 0x510db4 | — |
| block_138 | BlockNode | B138 | 0x510dd4 | — |
| block_139 | BlockNode | B139 | 0x510d50 | — |
| block_140 | BlockNode | B140 | 0x510d6c | — |
| block_141 | BlockNode | B141 | 0x510d8c | — |
| block_142 | BlockNode | B142 | 0x510d08 | — |
| block_143 | BlockNode | B143 | 0x510d24 | — |
| block_144 | BlockNode | B144 | 0x510de4 | — |
| block_145 | BlockNode | B145 | 0x510d44 | — |
| block_146 | BlockNode | B146 | 0x510ddc | — |
| block_147 | BlockNode | B147 | 0x510de8 | — |
| block_148 | BlockNode | B148 | 0x510d00 | — |
| block_149 | BlockNode | B149 | 0x510cb4 | — |
| block_150 | BlockNode | B150 | 0x510cd0 | — |
| block_151 | BlockNode | B151 | 0x511c30 | — |
| block_152 | BlockNode | B152 | 0x510cf0 | — |
| block_153 | BlockNode | B153 | 0x511c34 | — |
| block_154 | BlockNode | B154 | 0x511c4c | — |
| block_155 | BlockNode | B155 | 0x511c5c | — |
| block_156 | BlockNode | B156 | 0x511e50 | — |
| block_157 | BlockNode | B157 | 0x511e54 | — |
| block_158 | BlockNode | B158 | 0x511c9c | — |
| block_159 | BlockNode | B159 | 0x511ca0 | — |
| block_160 | BlockNode | B160 | 0x511e58 | — |
| block_161 | BlockNode | B161 | 0x511e5c | — |
| block_162 | BlockNode | B162 | 0x511e84 | — |
| block_163 | BlockNode | B163 | 0x511e84 | — |
| block_164 | BlockNode | B164 | 0x511e8c | — |
| block_165 | BlockNode | B165 | 0x511e8c | — |
| block_166 | BlockNode | B166 | 0x511e94 | — |
| block_167 | BlockNode | B167 | 0x510c18 | — |
| block_168 | BlockNode | B168 | 0x510c44 | — |
| block_169 | BlockNode | B169 | 0x510c54 | — |
| block_170 | BlockNode | B170 | 0x511e2c | — |
| block_171 | BlockNode | B171 | 0x510ca4 | — |
| block_172 | BlockNode | B172 | 0x511e34 | — |
| block_173 | BlockNode | B173 | 0x510b40 | — |
| block_174 | BlockNode | B174 | 0x510b6c | — |
| block_175 | BlockNode | B175 | 0x510b7c | — |
| block_176 | BlockNode | B176 | 0x511e1c | — |
| block_177 | BlockNode | B177 | 0x510bc0 | — |
| block_178 | BlockNode | B178 | 0x511e38 | — |
| block_179 | BlockNode | B179 | 0x510a9c | — |
| block_180 | BlockNode | B180 | 0x510ab8 | — |
| block_181 | BlockNode | B181 | 0x510ad8 | — |
| block_182 | BlockNode | B182 | 0x510ae8 | — |
| block_183 | BlockNode | B183 | 0x511d30 | — |
| block_184 | BlockNode | B184 | 0x510af8 | — |
| block_185 | BlockNode | B185 | 0x510b0c | — |
| block_186 | BlockNode | B186 | 0x510b24 | — |
| block_187 | BlockNode | B187 | 0x510efc | — |
| block_188 | BlockNode | B188 | 0x510f08 | — |
| block_189 | BlockNode | B189 | 0x511ec8 | — |
| block_190 | BlockNode | B190 | 0x511ecc | — |
| block_191 | BlockNode | B191 | 0x511ed0 | — |
| block_192 | BlockNode | B192 | 0x511f1c | — |
| block_193 | BlockNode | B193 | 0x511ee0 | — |
| stmt_0 | StmtNode | call | 0x510a64 | 0 |
| expr_1 | ExprNode | (unique, 0x10000492, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x510a68 | 1 |
| expr_3 | ExprNode | (unique, 0x10001520, 8) (unique, 0x10000492, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x510a68 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x510a68 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10001520, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x510a7c | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff00, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x510a90 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x510a98 | 6 |
| expr_13 | ExprNode | None (register, 0x4008, 4) | — | — |
| stmt_14 | StmtNode | call | 0x510aa4 | 7 |
| expr_15 | ExprNode | None (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x510aa4 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0xf48, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x510aa4 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff08, 8) (stack, 0xffffffffffffff08, 8), (const, 0xf48, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x510aa4 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0xf48, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x510aa4 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (const, 0xf48, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x510aa4 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0xf48, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x510aa4 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0xf48, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x510aa4 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0xf48, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x510aa4 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff68, 8) (register, 0x4048, 8), (const, 0xf48, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x510aa4 | 16 |
| expr_33 | ExprNode | (ram, 0x986214, 2) (ram, 0x986214, 2), (const, 0xf48, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x510aa4 | 17 |
| expr_35 | ExprNode | (ram, 0xaf83fc, 4) (ram, 0xaf83fc, 4), (const, 0xf48, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x510aa4 | 18 |
| expr_37 | ExprNode | (ram, 0xaf8400, 4) (ram, 0xaf8400, 4), (const, 0xf48, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x510aa4 | 19 |
| expr_39 | ExprNode | (ram, 0xaff3c0, 1) (ram, 0xaff3c0, 1), (const, 0xf48, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x510aa4 | 20 |
| expr_41 | ExprNode | (ram, 0xb001ac, 8) (ram, 0xb001ac, 8), (const, 0xf48, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x510aa4 | 21 |
| expr_43 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0xf48, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x510aa4 | 22 |
| expr_45 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0xf48, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x510aa4 | 23 |
| expr_47 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0xf48, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x510aa4 | 24 |
| expr_49 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (const, 0xf48, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x510aa4 | 25 |
| expr_51 | ExprNode | (ram, 0xb001c4, 4) (ram, 0xb001c4, 4), (const, 0xf48, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x510aa4 | 26 |
| expr_53 | ExprNode | (ram, 0xb001c8, 4) (ram, 0xb001c8, 4), (const, 0xf48, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x510aa4 | 27 |
| expr_55 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xf48, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x510aa4 | 28 |
| expr_57 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xf48, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x510aa4 | 29 |
| expr_59 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xf48, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x510aa4 | 30 |
| expr_61 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf48, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x510aa4 | 31 |
| expr_63 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xf48, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x510aa4 | 32 |
| expr_65 | ExprNode | (ram, 0xd90aac, 4) (ram, 0xd90aac, 4), (const, 0xf48, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x510ab0 | 33 |
| expr_67 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x510ab4 | 34 |
| expr_69 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (ram, 0xb001ac, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x510ab4 | 35 |
| expr_71 | ExprNode | None (ram, 0x510f08, 1), (unique, 0x30c00, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x510ac4 | 36 |
| expr_73 | ExprNode | (unique, 0x50c00, 4) (unique, 0x100018b3, 4), (const, 0x8, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x510ac4 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (unique, 0x50c00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x510ac4 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (unique, 0x50c00, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x510ac4 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (unique, 0x50c00, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x510ac4 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (unique, 0x50c00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x510ac4 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (unique, 0x50c00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x510ac4 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (unique, 0x50c00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x510ac4 | 43 |
| expr_87 | ExprNode | (unique, 0x100018b3, 4) (ram, 0xb001ac, 4) | — | — |
| stmt_88 | StmtNode | load | 0x510ac8 | 44 |
| expr_89 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x510ac8 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3bc0, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x510acc | 46 |
| expr_93 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_94 | StmtNode | load | 0x510acc | 47 |
| expr_95 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x510ad0 | 48 |
| expr_97 | ExprNode | (unique, 0x9400, 4) (ram, 0xb001ac, 4), (const, 0xff, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x510ad0 | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (register, 0x4058, 4), (unique, 0x9400, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x510ad0 | 50 |
| expr_101 | ExprNode | (register, 0x4058, 4) (unique, 0x4a300, 1) | — | — |
| stmt_102 | StmtNode | branch | 0x510ad4 | 51 |
| expr_103 | ExprNode | None (ram, 0x510f08, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | load | 0x510ad8 | 52 |
| expr_105 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100009e6, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x510ad8 | 53 |
| expr_107 | ExprNode | (unique, 0x100009e6, 8) (ram, 0xcc3bc0, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x510ae0 | 54 |
| expr_109 | ExprNode | (register, 0x4050, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_110 | StmtNode | assignment | 0x510ae4 | 55 |
| expr_111 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x510ae4 | 56 |
| expr_113 | ExprNode | None (ram, 0x510f08, 1), (unique, 0x31600, 1) | — | — |
| stmt_114 | StmtNode | load | 0x510af0 | 57 |
| expr_115 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x510af0 | 58 |
| expr_117 | ExprNode | (unique, 0x10000d9b, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_118 | StmtNode | assignment | 0x510af0 | 59 |
| expr_119 | ExprNode | (unique, 0x10000da3, 8) (unique, 0x10000d9b, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x510af0 | 60 |
| expr_121 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000da3, 8), (const, 0x65, 8), (const, 0x1, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x510af4 | 61 |
| expr_123 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000793, 1), (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | branch | 0x510af4 | 62 |
| expr_125 | ExprNode | None (ram, 0x511d30, 1), (unique, 0x30c00, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x510af4 | 63 |
| expr_127 | ExprNode | (unique, 0x10000793, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_128 | StmtNode | load | 0x510b00 | 64 |
| expr_129 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100018b7, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x510b00 | 65 |
| expr_131 | ExprNode | (unique, 0x10000dbb, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_132 | StmtNode | assignment | 0x510b00 | 66 |
| expr_133 | ExprNode | (unique, 0x10000dc3, 8) (unique, 0x10000dbb, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x510b00 | 67 |
| expr_135 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000dc3, 8), (const, 0x32, 8), (const, 0x1, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x510b00 | 68 |
| expr_137 | ExprNode | (unique, 0x100018b7, 8) (unique, 0xbe00, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x510b04 | 69 |
| expr_139 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x21b, 2) | — | — |
| stmt_140 | StmtNode | branch | 0x510b08 | 70 |
| expr_141 | ExprNode | None (ram, 0x510f08, 1), (register, 0x108, 1) | — | — |
| stmt_142 | StmtNode | load | 0x510b14 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100018bf, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x510b14 | 72 |
| expr_145 | ExprNode | (unique, 0x10000ddb, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_146 | StmtNode | assignment | 0x510b14 | 73 |
| expr_147 | ExprNode | (unique, 0x10000de3, 8) (unique, 0x10000ddb, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x510b14 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000de3, 8), (const, 0x9f0, 8), (const, 0x1, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x510b14 | 75 |
| expr_151 | ExprNode | (unique, 0x100018bf, 8) (unique, 0xc000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x510b1c | 76 |
| expr_153 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x510b20 | 77 |
| expr_155 | ExprNode | None (ram, 0x510f08, 1), (register, 0x100, 1) | — | — |
| stmt_156 | StmtNode | load | 0x510b30 | 78 |
| expr_157 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x510b30 | 79 |
| expr_159 | ExprNode | (unique, 0x10000dfb, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_160 | StmtNode | assignment | 0x510b30 | 80 |
| expr_161 | ExprNode | (unique, 0x10000e03, 8) (unique, 0x10000dfb, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x510b30 | 81 |
| expr_163 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000e03, 8), (const, 0x963, 8), (const, 0x1, 8) | — | — |
| stmt_164 | StmtNode | call | 0x510b38 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 1) (ram, 0x3234b0, 8), (unique, 0x10000996, 8), (register,... | — | — |
| stmt_166 | StmtNode | assignment | 0x510b38 | 83 |
| expr_167 | ExprNode | (register, 0x4008, 4) (unique, 0x4a100, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x510b38 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0xfbc, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x510b38 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff08, 8) (stack, 0xffffffffffffff08, 8), (const, 0xfbc, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x510b38 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0xfbc, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x510b38 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (const, 0xfbc, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x510b38 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0xfbc, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x510b38 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0xfbc, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x510b38 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0xfbc, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x510b38 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0xfbc, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x510b38 | 92 |
| expr_185 | ExprNode | (ram, 0x986214, 2) (ram, 0x986214, 2), (const, 0xfbc, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x510b38 | 93 |
| expr_187 | ExprNode | (ram, 0xaf83fc, 4) (ram, 0xaf83fc, 4), (const, 0xfbc, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x510b38 | 94 |
| expr_189 | ExprNode | (ram, 0xaf8400, 4) (ram, 0xaf8400, 4), (const, 0xfbc, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x510b38 | 95 |
| expr_191 | ExprNode | (ram, 0xaff3c0, 1) (ram, 0xaff3c0, 1), (const, 0xfbc, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x510b38 | 96 |
| expr_193 | ExprNode | (ram, 0xb001ac, 8) (ram, 0xb001ac, 8), (const, 0xfbc, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x510b38 | 97 |
| expr_195 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0xfbc, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x510b38 | 98 |
| expr_197 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0xfbc, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x510b38 | 99 |
| expr_199 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0xfbc, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x510b38 | 100 |
| expr_201 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (const, 0xfbc, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x510b38 | 101 |
| expr_203 | ExprNode | (ram, 0xb001c4, 4) (ram, 0xb001c4, 4), (const, 0xfbc, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x510b38 | 102 |
| expr_205 | ExprNode | (ram, 0xb001c8, 4) (ram, 0xb001c8, 4), (const, 0xfbc, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x510b38 | 103 |
| expr_207 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xfbc, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x510b38 | 104 |
| expr_209 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xfbc, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x510b38 | 105 |
| expr_211 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xfbc, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x510b38 | 106 |
| expr_213 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xfbc, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x510b38 | 107 |
| expr_215 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xfbc, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x510b38 | 108 |
| expr_217 | ExprNode | (ram, 0xd90aac, 4) (ram, 0xd90aac, 4), (const, 0xfbc, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x510b38 | 109 |
| expr_219 | ExprNode | (unique, 0x10000996, 8) (const, 0x0, 8), (const, 0xcd6b6c, 8) | — | — |
| stmt_220 | StmtNode | branch | 0x510b3c | 110 |
| expr_221 | ExprNode | None (ram, 0x510efc, 1) | — | — |
| stmt_222 | StmtNode | call | 0x510b48 | 111 |
| expr_223 | ExprNode | None (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x3, 2) | — | — |
| stmt_224 | StmtNode | assignment | 0x510b48 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0xe78, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x510b48 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff08, 8) (stack, 0xffffffffffffff08, 8), (const, 0xe78, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x510b48 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0xe78, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x510b48 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (const, 0xe78, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x510b48 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0xe78, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x510b48 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0xe78, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x510b48 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0xe78, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x510b48 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff68, 8) (register, 0x4048, 8), (const, 0xe78, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x510b48 | 120 |
| expr_241 | ExprNode | (ram, 0x986214, 2) (ram, 0x986214, 2), (const, 0xe78, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x510b48 | 121 |
| expr_243 | ExprNode | (ram, 0xaf83fc, 4) (ram, 0xaf83fc, 4), (const, 0xe78, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x510b48 | 122 |
| expr_245 | ExprNode | (ram, 0xaf8400, 4) (ram, 0xaf8400, 4), (const, 0xe78, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x510b48 | 123 |
| expr_247 | ExprNode | (ram, 0xaff3c0, 1) (ram, 0xaff3c0, 1), (const, 0xe78, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x510b48 | 124 |
| expr_249 | ExprNode | (ram, 0xb001ac, 8) (ram, 0xb001ac, 8), (const, 0xe78, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x510b48 | 125 |
| expr_251 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0xe78, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x510b48 | 126 |
| expr_253 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0xe78, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x510b48 | 127 |
| expr_255 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0xe78, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x510b48 | 128 |
| expr_257 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (const, 0xe78, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x510b48 | 129 |
| expr_259 | ExprNode | (ram, 0xb001c4, 4) (ram, 0xb001c4, 4), (const, 0xe78, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x510b48 | 130 |
| expr_261 | ExprNode | (ram, 0xb001c8, 4) (ram, 0xb001c8, 4), (const, 0xe78, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x510b48 | 131 |
| expr_263 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xe78, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x510b48 | 132 |
| expr_265 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xe78, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x510b48 | 133 |
| expr_267 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xe78, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x510b48 | 134 |
| expr_269 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe78, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x510b48 | 135 |
| expr_271 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xe78, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x510b48 | 136 |
| expr_273 | ExprNode | (ram, 0xd90aac, 4) (ram, 0xd90aac, 4), (const, 0xe78, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x510b48 | 137 |
| expr_275 | ExprNode | (unique, 0x100013ec, 8) (ram, 0xb001ac, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x510b5c | 138 |
| expr_277 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001ac, 8), (const, 0x4, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x510b60 | 139 |
| expr_279 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x510b68 | 140 |
| expr_281 | ExprNode | (unique, 0x2800, 1) (unique, 0x10001887, 4), (const, 0xc2c80000, 4) | — | — |
| stmt_282 | StmtNode | branch | 0x510b68 | 141 |
| expr_283 | ExprNode | None (ram, 0x510b7c, 1), (unique, 0x2800, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x510b68 | 142 |
| expr_285 | ExprNode | (unique, 0x100014e4, 4) (unique, 0x1000188b, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x510b68 | 143 |
| expr_287 | ExprNode | (unique, 0x10001887, 4) (ram, 0xb001b4, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x510b68 | 144 |
| expr_289 | ExprNode | (unique, 0x1000188b, 4) (ram, 0xb001b4, 4) | — | — |
| stmt_290 | StmtNode | call | 0x510b74 | 145 |
| expr_291 | ExprNode | (register, 0x5000, 4) (ram, 0x31ab70, 8), (unique, 0x1000188f, 4), (unique, 0... | — | — |
| stmt_292 | StmtNode | assignment | 0x510b74 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0xeac, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x510b74 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff08, 8) (stack, 0xffffffffffffff08, 8), (const, 0xeac, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x510b74 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0xeac, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x510b74 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (const, 0xeac, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x510b74 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0xeac, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x510b74 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0xeac, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x510b74 | 152 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x510a64 | (unique, 0x10000492, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000492, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x510a68 | (unique, 0x10001520, 8) = (unique, 0x10000492, 8) + (const, 0x28, 8) | (unique, 0x10001520, 8) | (unique, 0x10000492, 8), (const, 0x28, 8) | exact |
| 2 | 0x510a68 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x510a68 | (unique, 0xc200, 8) = cast((unique, 0x10001520, 8)) | (unique, 0xc200, 8) | (unique, 0x10001520, 8) | inferred |
| 4 | 0x510a7c | (stack, 0xffffffffffffff00, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff00, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x510a90 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 6 | 0x510a98 | goto *((register, 0x4008, 4)) |  | (register, 0x4008, 4) | inferred |
| 7 | 0x510aa4 | (ram, 0x324340, 8)((register, 0x4000, 8), (const, 0x1, 2)) |  | (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2) | inferred |
| 8 | 0x510aa4 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0xf48, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0xf48, 4) | inferred |
| 9 | 0x510aa4 | (stack, 0xffffffffffffff08, 8) = indirect((stack, 0xffffffffffffff08, 8), (const, 0xf48, 4)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (const, 0xf48, 4) | inferred |
| 10 | 0x510aa4 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0xf48, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0xf48, 4) | inferred |
| 11 | 0x510aa4 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0xf48, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0xf48, 4) | inferred |
| 12 | 0x510aa4 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0xf48, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0xf48, 4) | inferred |
| 13 | 0x510aa4 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0xf48, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0xf48, 4) | inferred |
| 14 | 0x510aa4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xf48, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xf48, 4) | inferred |
| 15 | 0x510aa4 | (stack, 0xffffffffffffff68, 8) = indirect((register, 0x4048, 8), (const, 0xf48, 4)) | (stack, 0xffffffffffffff68, 8) | (register, 0x4048, 8), (const, 0xf48, 4) | inferred |
| 16 | 0x510aa4 | (ram, 0x986214, 2) = indirect((ram, 0x986214, 2), (const, 0xf48, 4)) | (ram, 0x986214, 2) | (ram, 0x986214, 2), (const, 0xf48, 4) | inferred |
| 17 | 0x510aa4 | (ram, 0xaf83fc, 4) = indirect((ram, 0xaf83fc, 4), (const, 0xf48, 4)) | (ram, 0xaf83fc, 4) | (ram, 0xaf83fc, 4), (const, 0xf48, 4) | inferred |
| 18 | 0x510aa4 | (ram, 0xaf8400, 4) = indirect((ram, 0xaf8400, 4), (const, 0xf48, 4)) | (ram, 0xaf8400, 4) | (ram, 0xaf8400, 4), (const, 0xf48, 4) | inferred |
| 19 | 0x510aa4 | (ram, 0xaff3c0, 1) = indirect((ram, 0xaff3c0, 1), (const, 0xf48, 4)) | (ram, 0xaff3c0, 1) | (ram, 0xaff3c0, 1), (const, 0xf48, 4) | inferred |
| 20 | 0x510aa4 | (ram, 0xb001ac, 8) = indirect((ram, 0xb001ac, 8), (const, 0xf48, 4)) | (ram, 0xb001ac, 8) | (ram, 0xb001ac, 8), (const, 0xf48, 4) | inferred |
| 21 | 0x510aa4 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0xf48, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0xf48, 4) | inferred |
| 22 | 0x510aa4 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0xf48, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0xf48, 4) | inferred |
| 23 | 0x510aa4 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0xf48, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0xf48, 4) | inferred |
| 24 | 0x510aa4 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0xf48, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0xf48, 4) | inferred |
| 25 | 0x510aa4 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0xf48, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0xf48, 4) | inferred |
| 26 | 0x510aa4 | (ram, 0xb001c8, 4) = indirect((ram, 0xb001c8, 4), (const, 0xf48, 4)) | (ram, 0xb001c8, 4) | (ram, 0xb001c8, 4), (const, 0xf48, 4) | inferred |
| 27 | 0x510aa4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xf48, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xf48, 4) | inferred |
| 28 | 0x510aa4 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xf48, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xf48, 4) | inferred |
| 29 | 0x510aa4 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xf48, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xf48, 4) | inferred |
| 30 | 0x510aa4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf48, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf48, 4) | inferred |
| 31 | 0x510aa4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xf48, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xf48, 4) | inferred |
| 32 | 0x510aa4 | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0xf48, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0xf48, 4) | inferred |
| 33 | 0x510ab0 | (ram, 0xb001ac, 4) = subpiece((ram, 0xb001ac, 8), (const, 0x0, 8)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 8), (const, 0x0, 8) | inferred |
| 34 | 0x510ab4 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (ram, 0xb001ac, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (ram, 0xb001ac, 4) | inferred |
| 35 | 0x510ab4 | if ((unique, 0x30c00, 1)) goto (ram, 0x510f08, 1) |  | (ram, 0x510f08, 1), (unique, 0x30c00, 1) | inferred |
| 36 | 0x510ac4 | (unique, 0x50c00, 4) = int_right((unique, 0x100018b3, 4), (const, 0x8, 4)) | (unique, 0x50c00, 4) | (unique, 0x100018b3, 4), (const, 0x8, 4) | inferred |
| 37 | 0x510ac4 | (register, 0x4040, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4040, 8) | (unique, 0x50c00, 4) | inferred |
| 38 | 0x510ac4 | (register, 0x4040, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4040, 8) | (unique, 0x50c00, 4) | inferred |
| 39 | 0x510ac4 | (register, 0x4040, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4040, 8) | (unique, 0x50c00, 4) | inferred |
| 40 | 0x510ac4 | (register, 0x4040, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4040, 8) | (unique, 0x50c00, 4) | inferred |
| 41 | 0x510ac4 | (register, 0x4040, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4040, 8) | (unique, 0x50c00, 4) | inferred |
| 42 | 0x510ac4 | (register, 0x4040, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4040, 8) | (unique, 0x50c00, 4) | inferred |
| 43 | 0x510ac4 | (unique, 0x100018b3, 4) = cast((ram, 0xb001ac, 4)) | (unique, 0x100018b3, 4) | (ram, 0xb001ac, 4) | inferred |
| 44 | 0x510ac8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x510ac8 | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bc0, 8), (const, 0x8, 8) | inferred |
| 46 | 0x510acc | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 47 | 0x510acc | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 48 | 0x510ad0 | (unique, 0x9400, 4) = int_and((ram, 0xb001ac, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (ram, 0xb001ac, 4), (const, 0xff, 4) | inferred |
| 49 | 0x510ad0 | (register, 0x108, 1) = int_equal((register, 0x4058, 4), (unique, 0x9400, 4)) | (register, 0x108, 1) | (register, 0x4058, 4), (unique, 0x9400, 4) | inferred |
| 50 | 0x510ad0 | (register, 0x4058, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4058, 4) | (unique, 0x4a300, 1) | inferred |
| 51 | 0x510ad4 | if ((register, 0x108, 1)) goto (ram, 0x510f08, 1) |  | (ram, 0x510f08, 1), (register, 0x108, 1) | inferred |
| 52 | 0x510ad8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100009e6, 8) | exact |
| 53 | 0x510ad8 | (unique, 0x100009e6, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x0, 8)) | (unique, 0x100009e6, 8) | (ram, 0xcc3bc0, 8), (const, 0x0, 8) | inferred |
| 54 | 0x510ae0 | (register, 0x4050, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0xc68, 8)) | (register, 0x4050, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0xc68, 8) | inferred |
| 55 | 0x510ae4 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 56 | 0x510ae4 | if ((unique, 0x31600, 1)) goto (ram, 0x510f08, 1) |  | (ram, 0x510f08, 1), (unique, 0x31600, 1) | inferred |
| 57 | 0x510af0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 58 | 0x510af0 | (unique, 0x10000d9b, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0xc68, 8)) | (unique, 0x10000d9b, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0xc68, 8) | inferred |
| 59 | 0x510af0 | (unique, 0x10000da3, 8) = ptrsub((unique, 0x10000d9b, 8), (const, 0x0, 8)) | (unique, 0x10000da3, 8) | (unique, 0x10000d9b, 8), (const, 0x0, 8) | inferred |
| 60 | 0x510af0 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000da3, 8), (const, 0x65, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000da3, 8), (const, 0x65, 8), (const, 0x1, 8) | inferred |
| 61 | 0x510af4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000793, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000793, 1), (const, 0x0, 1) | inferred |
| 62 | 0x510af4 | if ((unique, 0x30c00, 1)) goto (ram, 0x511d30, 1) |  | (ram, 0x511d30, 1), (unique, 0x30c00, 1) | inferred |
| 63 | 0x510af4 | (unique, 0x10000793, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000793, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 64 | 0x510b00 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100018b7, 8) | exact |
| 65 | 0x510b00 | (unique, 0x10000dbb, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0xc68, 8)) | (unique, 0x10000dbb, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0xc68, 8) | inferred |
| 66 | 0x510b00 | (unique, 0x10000dc3, 8) = ptrsub((unique, 0x10000dbb, 8), (const, 0x0, 8)) | (unique, 0x10000dc3, 8) | (unique, 0x10000dbb, 8), (const, 0x0, 8) | inferred |
| 67 | 0x510b00 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000dc3, 8), (const, 0x32, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000dc3, 8), (const, 0x32, 8), (const, 0x1, 8) | inferred |
| 68 | 0x510b00 | (unique, 0x100018b7, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100018b7, 8) | (unique, 0xbe00, 8) | inferred |
| 69 | 0x510b04 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x21b, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x21b, 2) | inferred |
| 70 | 0x510b08 | if ((register, 0x108, 1)) goto (ram, 0x510f08, 1) |  | (ram, 0x510f08, 1), (register, 0x108, 1) | inferred |
| 71 | 0x510b14 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100018bf, 8) | exact |
| 72 | 0x510b14 | (unique, 0x10000ddb, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0xc68, 8)) | (unique, 0x10000ddb, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0xc68, 8) | inferred |
| 73 | 0x510b14 | (unique, 0x10000de3, 8) = ptrsub((unique, 0x10000ddb, 8), (const, 0x0, 8)) | (unique, 0x10000de3, 8) | (unique, 0x10000ddb, 8), (const, 0x0, 8) | inferred |
| 74 | 0x510b14 | (unique, 0xc000, 8) = ptradd((unique, 0x10000de3, 8), (const, 0x9f0, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x10000de3, 8), (const, 0x9f0, 8), (const, 0x1, 8) | inferred |
| 75 | 0x510b14 | (unique, 0x100018bf, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100018bf, 8) | (unique, 0xc000, 8) | inferred |
| 76 | 0x510b1c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 77 | 0x510b20 | if ((register, 0x100, 1)) goto (ram, 0x510f08, 1) |  | (ram, 0x510f08, 1), (register, 0x100, 1) | inferred |
| 78 | 0x510b30 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 79 | 0x510b30 | (unique, 0x10000dfb, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0xc68, 8)) | (unique, 0x10000dfb, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0xc68, 8) | inferred |
| 80 | 0x510b30 | (unique, 0x10000e03, 8) = ptrsub((unique, 0x10000dfb, 8), (const, 0x0, 8)) | (unique, 0x10000e03, 8) | (unique, 0x10000dfb, 8), (const, 0x0, 8) | inferred |
| 81 | 0x510b30 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000e03, 8), (const, 0x963, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000e03, 8), (const, 0x963, 8), (const, 0x1, 8) | inferred |
| 82 | 0x510b38 | (register, 0x4000, 1) = (ram, 0x3234b0, 8)((unique, 0x10000996, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x3234b0, 8), (unique, 0x10000996, 8), (register, 0x4008, 4) | inferred |
| 83 | 0x510b38 | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 84 | 0x510b38 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0xfbc, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0xfbc, 4) | inferred |
| 85 | 0x510b38 | (stack, 0xffffffffffffff08, 8) = indirect((stack, 0xffffffffffffff08, 8), (const, 0xfbc, 4)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (const, 0xfbc, 4) | inferred |
| 86 | 0x510b38 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0xfbc, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0xfbc, 4) | inferred |
| 87 | 0x510b38 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0xfbc, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0xfbc, 4) | inferred |
| 88 | 0x510b38 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0xfbc, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0xfbc, 4) | inferred |
| 89 | 0x510b38 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0xfbc, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0xfbc, 4) | inferred |
| 90 | 0x510b38 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xfbc, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xfbc, 4) | inferred |
| 91 | 0x510b38 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xfbc, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xfbc, 4) | inferred |
| 92 | 0x510b38 | (ram, 0x986214, 2) = indirect((ram, 0x986214, 2), (const, 0xfbc, 4)) | (ram, 0x986214, 2) | (ram, 0x986214, 2), (const, 0xfbc, 4) | inferred |
| 93 | 0x510b38 | (ram, 0xaf83fc, 4) = indirect((ram, 0xaf83fc, 4), (const, 0xfbc, 4)) | (ram, 0xaf83fc, 4) | (ram, 0xaf83fc, 4), (const, 0xfbc, 4) | inferred |
| 94 | 0x510b38 | (ram, 0xaf8400, 4) = indirect((ram, 0xaf8400, 4), (const, 0xfbc, 4)) | (ram, 0xaf8400, 4) | (ram, 0xaf8400, 4), (const, 0xfbc, 4) | inferred |
| 95 | 0x510b38 | (ram, 0xaff3c0, 1) = indirect((ram, 0xaff3c0, 1), (const, 0xfbc, 4)) | (ram, 0xaff3c0, 1) | (ram, 0xaff3c0, 1), (const, 0xfbc, 4) | inferred |
| 96 | 0x510b38 | (ram, 0xb001ac, 8) = indirect((ram, 0xb001ac, 8), (const, 0xfbc, 4)) | (ram, 0xb001ac, 8) | (ram, 0xb001ac, 8), (const, 0xfbc, 4) | inferred |
| 97 | 0x510b38 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0xfbc, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0xfbc, 4) | inferred |
| 98 | 0x510b38 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0xfbc, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0xfbc, 4) | inferred |
| 99 | 0x510b38 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0xfbc, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0xfbc, 4) | inferred |
| 100 | 0x510b38 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0xfbc, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0xfbc, 4) | inferred |
| 101 | 0x510b38 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0xfbc, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0xfbc, 4) | inferred |
| 102 | 0x510b38 | (ram, 0xb001c8, 4) = indirect((ram, 0xb001c8, 4), (const, 0xfbc, 4)) | (ram, 0xb001c8, 4) | (ram, 0xb001c8, 4), (const, 0xfbc, 4) | inferred |
| 103 | 0x510b38 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xfbc, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xfbc, 4) | inferred |
| 104 | 0x510b38 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xfbc, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xfbc, 4) | inferred |
| 105 | 0x510b38 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xfbc, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xfbc, 4) | inferred |
| 106 | 0x510b38 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfbc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfbc, 4) | inferred |
| 107 | 0x510b38 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xfbc, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xfbc, 4) | inferred |
| 108 | 0x510b38 | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0xfbc, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0xfbc, 4) | inferred |
| 109 | 0x510b38 | (unique, 0x10000996, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x10000996, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 110 | 0x510b3c | branch((ram, 0x510efc, 1)) |  | (ram, 0x510efc, 1) | inferred |
| 111 | 0x510b48 | (ram, 0x324340, 8)((register, 0x4000, 8), (const, 0x3, 2)) |  | (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x3, 2) | inferred |
| 112 | 0x510b48 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0xe78, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0xe78, 4) | inferred |
| 113 | 0x510b48 | (stack, 0xffffffffffffff08, 8) = indirect((stack, 0xffffffffffffff08, 8), (const, 0xe78, 4)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (const, 0xe78, 4) | inferred |
| 114 | 0x510b48 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0xe78, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0xe78, 4) | inferred |
| 115 | 0x510b48 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0xe78, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0xe78, 4) | inferred |
| 116 | 0x510b48 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0xe78, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0xe78, 4) | inferred |
| 117 | 0x510b48 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0xe78, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0xe78, 4) | inferred |
| 118 | 0x510b48 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xe78, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xe78, 4) | inferred |
| 119 | 0x510b48 | (stack, 0xffffffffffffff68, 8) = indirect((register, 0x4048, 8), (const, 0xe78, 4)) | (stack, 0xffffffffffffff68, 8) | (register, 0x4048, 8), (const, 0xe78, 4) | inferred |
| 120 | 0x510b48 | (ram, 0x986214, 2) = indirect((ram, 0x986214, 2), (const, 0xe78, 4)) | (ram, 0x986214, 2) | (ram, 0x986214, 2), (const, 0xe78, 4) | inferred |
| 121 | 0x510b48 | (ram, 0xaf83fc, 4) = indirect((ram, 0xaf83fc, 4), (const, 0xe78, 4)) | (ram, 0xaf83fc, 4) | (ram, 0xaf83fc, 4), (const, 0xe78, 4) | inferred |
| 122 | 0x510b48 | (ram, 0xaf8400, 4) = indirect((ram, 0xaf8400, 4), (const, 0xe78, 4)) | (ram, 0xaf8400, 4) | (ram, 0xaf8400, 4), (const, 0xe78, 4) | inferred |
| 123 | 0x510b48 | (ram, 0xaff3c0, 1) = indirect((ram, 0xaff3c0, 1), (const, 0xe78, 4)) | (ram, 0xaff3c0, 1) | (ram, 0xaff3c0, 1), (const, 0xe78, 4) | inferred |
| 124 | 0x510b48 | (ram, 0xb001ac, 8) = indirect((ram, 0xb001ac, 8), (const, 0xe78, 4)) | (ram, 0xb001ac, 8) | (ram, 0xb001ac, 8), (const, 0xe78, 4) | inferred |
| 125 | 0x510b48 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0xe78, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0xe78, 4) | inferred |
| 126 | 0x510b48 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0xe78, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0xe78, 4) | inferred |
| 127 | 0x510b48 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0xe78, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0xe78, 4) | inferred |
| 128 | 0x510b48 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0xe78, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0xe78, 4) | inferred |
| 129 | 0x510b48 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0xe78, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0xe78, 4) | inferred |
| 130 | 0x510b48 | (ram, 0xb001c8, 4) = indirect((ram, 0xb001c8, 4), (const, 0xe78, 4)) | (ram, 0xb001c8, 4) | (ram, 0xb001c8, 4), (const, 0xe78, 4) | inferred |
| 131 | 0x510b48 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xe78, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xe78, 4) | inferred |
| 132 | 0x510b48 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xe78, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xe78, 4) | inferred |
| 133 | 0x510b48 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xe78, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xe78, 4) | inferred |
| 134 | 0x510b48 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe78, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe78, 4) | inferred |
| 135 | 0x510b48 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xe78, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xe78, 4) | inferred |
| 136 | 0x510b48 | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0xe78, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0xe78, 4) | inferred |
| 137 | 0x510b48 | (unique, 0x100013ec, 8) = copy((ram, 0xb001ac, 8)) | (unique, 0x100013ec, 8) | (ram, 0xb001ac, 8) | inferred |
| 138 | 0x510b5c | (ram, 0xb001b0, 4) = subpiece((ram, 0xb001ac, 8), (const, 0x4, 8)) | (ram, 0xb001b0, 4) | (ram, 0xb001ac, 8), (const, 0x4, 8) | inferred |
| 139 | 0x510b60 | (ram, 0xb001ac, 4) = subpiece((ram, 0xb001ac, 8), (const, 0x0, 8)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 8), (const, 0x0, 8) | inferred |
| 140 | 0x510b68 | (unique, 0x2800, 1) = float_lessequal((unique, 0x10001887, 4), (const, 0xc2c80000, 4)) | (unique, 0x2800, 1) | (unique, 0x10001887, 4), (const, 0xc2c80000, 4) | inferred |
| 141 | 0x510b68 | if ((unique, 0x2800, 1)) goto (ram, 0x510b7c, 1) |  | (ram, 0x510b7c, 1), (unique, 0x2800, 1) | inferred |
| 142 | 0x510b68 | (unique, 0x100014e4, 4) = copy((unique, 0x1000188b, 4)) | (unique, 0x100014e4, 4) | (unique, 0x1000188b, 4) | inferred |
| 143 | 0x510b68 | (unique, 0x10001887, 4) = cast((ram, 0xb001b4, 4)) | (unique, 0x10001887, 4) | (ram, 0xb001b4, 4) | inferred |
| 144 | 0x510b68 | (unique, 0x1000188b, 4) = cast((ram, 0xb001b4, 4)) | (unique, 0x1000188b, 4) | (ram, 0xb001b4, 4) | inferred |
| 145 | 0x510b74 | (register, 0x5000, 4) = (ram, 0x31ab70, 8)((unique, 0x1000188f, 4), (unique, 0x10001893, 4)) | (register, 0x5000, 4) | (ram, 0x31ab70, 8), (unique, 0x1000188f, 4), (unique, 0x10001893, 4) | inferred |
| 146 | 0x510b74 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0xeac, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0xeac, 4) | inferred |
| 147 | 0x510b74 | (stack, 0xffffffffffffff08, 8) = indirect((stack, 0xffffffffffffff08, 8), (const, 0xeac, 4)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (const, 0xeac, 4) | inferred |
| 148 | 0x510b74 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0xeac, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0xeac, 4) | inferred |
| 149 | 0x510b74 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0xeac, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0xeac, 4) | inferred |
| 150 | 0x510b74 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0xeac, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0xeac, 4) | inferred |
| 151 | 0x510b74 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0xeac, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0xeac, 4) | inferred |
| 152 | 0x510b74 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xeac, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xeac, 4) | inferred |
| 153 | 0x510b74 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xeac, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xeac, 4) | inferred |
| 154 | 0x510b74 | (ram, 0x986214, 2) = indirect((ram, 0x986214, 2), (const, 0xeac, 4)) | (ram, 0x986214, 2) | (ram, 0x986214, 2), (const, 0xeac, 4) | inferred |
| 155 | 0x510b74 | (ram, 0xaf83fc, 4) = indirect((ram, 0xaf83fc, 4), (const, 0xeac, 4)) | (ram, 0xaf83fc, 4) | (ram, 0xaf83fc, 4), (const, 0xeac, 4) | inferred |
| 156 | 0x510b74 | (ram, 0xaf8400, 4) = indirect((ram, 0xaf8400, 4), (const, 0xeac, 4)) | (ram, 0xaf8400, 4) | (ram, 0xaf8400, 4), (const, 0xeac, 4) | inferred |
| 157 | 0x510b74 | (ram, 0xaff3c0, 1) = indirect((ram, 0xaff3c0, 1), (const, 0xeac, 4)) | (ram, 0xaff3c0, 1) | (ram, 0xaff3c0, 1), (const, 0xeac, 4) | inferred |
| 158 | 0x510b74 | (ram, 0xb001ac, 8) = indirect((ram, 0xb001ac, 8), (const, 0xeac, 4)) | (ram, 0xb001ac, 8) | (ram, 0xb001ac, 8), (const, 0xeac, 4) | inferred |
| 159 | 0x510b74 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0xeac, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0xeac, 4) | inferred |
| 160 | 0x510b74 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0xeac, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0xeac, 4) | inferred |
| 161 | 0x510b74 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0xeac, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0xeac, 4) | inferred |
| 162 | 0x510b74 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0xeac, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0xeac, 4) | inferred |
| 163 | 0x510b74 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0xeac, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0xeac, 4) | inferred |
| 164 | 0x510b74 | (ram, 0xb001c8, 4) = indirect((ram, 0xb001c8, 4), (const, 0xeac, 4)) | (ram, 0xb001c8, 4) | (ram, 0xb001c8, 4), (const, 0xeac, 4) | inferred |
| 165 | 0x510b74 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xeac, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xeac, 4) | inferred |
| 166 | 0x510b74 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xeac, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xeac, 4) | inferred |
| 167 | 0x510b74 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xeac, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xeac, 4) | inferred |
| 168 | 0x510b74 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xeac, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xeac, 4) | inferred |
| 169 | 0x510b74 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xeac, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xeac, 4) | inferred |
| 170 | 0x510b74 | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0xeac, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0xeac, 4) | inferred |
| 171 | 0x510b74 | (unique, 0x1000188f, 4) = cast((ram, 0xb001ac, 4)) | (unique, 0x1000188f, 4) | (ram, 0xb001ac, 4) | inferred |
| 172 | 0x510b74 | (unique, 0x10001893, 4) = cast((ram, 0xb001b0, 4)) | (unique, 0x10001893, 4) | (ram, 0xb001b0, 4) | inferred |
| 173 | 0x510b7c | (register, 0x5040, 4) = phi((unique, 0x100014e4, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (unique, 0x100014e4, 4), (register, 0x5000, 4) | inferred |
| 174 | 0x510b7c | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4) | inferred |
| 175 | 0x510b7c | (stack, 0xffffffffffffff08, 8) = phi((stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8) | inferred |
| 176 | 0x510b7c | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4) | inferred |
| 177 | 0x510b7c | (stack, 0xffffffffffffff18, 8) = phi((stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8) | inferred |
| 178 | 0x510b7c | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 179 | 0x510b7c | (stack, 0xffffffffffffff34, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4) | inferred |
| 180 | 0x510b7c | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 181 | 0x510b7c | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 182 | 0x510b7c | (ram, 0x986214, 2) = phi((ram, 0x986214, 2), (ram, 0x986214, 2)) | (ram, 0x986214, 2) | (ram, 0x986214, 2), (ram, 0x986214, 2) | inferred |
| 183 | 0x510b7c | (ram, 0xaf83fc, 4) = phi((ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4)) | (ram, 0xaf83fc, 4) | (ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4) | inferred |
| 184 | 0x510b7c | (ram, 0xaf8400, 4) = phi((ram, 0xaf8400, 4), (ram, 0xaf8400, 4)) | (ram, 0xaf8400, 4) | (ram, 0xaf8400, 4), (ram, 0xaf8400, 4) | inferred |
| 185 | 0x510b7c | (ram, 0xaff3c0, 1) = phi((ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1)) | (ram, 0xaff3c0, 1) | (ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1) | inferred |
| 186 | 0x510b7c | (ram, 0xb001ac, 8) = phi((ram, 0xb001ac, 8), (ram, 0xb001ac, 8)) | (ram, 0xb001ac, 8) | (ram, 0xb001ac, 8), (ram, 0xb001ac, 8) | inferred |
| 187 | 0x510b7c | (ram, 0xb001b4, 4) = phi((ram, 0xb001b4, 4), (ram, 0xb001b4, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (ram, 0xb001b4, 4) | inferred |
| 188 | 0x510b7c | (ram, 0xb001b8, 4) = phi((ram, 0xb001b8, 4), (ram, 0xb001b8, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (ram, 0xb001b8, 4) | inferred |
| 189 | 0x510b7c | (ram, 0xb001bc, 4) = phi((ram, 0xb001bc, 4), (ram, 0xb001bc, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (ram, 0xb001bc, 4) | inferred |
| 190 | 0x510b7c | (ram, 0xb001c0, 4) = phi((ram, 0xb001c0, 4), (ram, 0xb001c0, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (ram, 0xb001c0, 4) | inferred |
| 191 | 0x510b7c | (ram, 0xb001c4, 4) = phi((ram, 0xb001c4, 4), (ram, 0xb001c4, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (ram, 0xb001c4, 4) | inferred |
| 192 | 0x510b7c | (ram, 0xb001c8, 4) = phi((ram, 0xb001c8, 4), (ram, 0xb001c8, 4)) | (ram, 0xb001c8, 4) | (ram, 0xb001c8, 4), (ram, 0xb001c8, 4) | inferred |
| 193 | 0x510b7c | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 194 | 0x510b7c | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 195 | 0x510b7c | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 196 | 0x510b7c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 197 | 0x510b7c | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 198 | 0x510b7c | (ram, 0xd90aac, 4) = phi((ram, 0xd90aac, 4), (ram, 0xd90aac, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (ram, 0xd90aac, 4) | inferred |
| 199 | 0x510b7c | (unique, 0x100013f4, 8) = copy((ram, 0xb001ac, 8)) | (unique, 0x100013f4, 8) | (ram, 0xb001ac, 8) | inferred |
| 200 | 0x510bb0 | (register, 0x4000, 4) = (ram, 0x31ed20, 8)((unique, 0x10000926, 8), (VARIABLE, 0x0, 12), (const, 0x1, 1), (const, 0x497423fe, 4), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 4) | (ram, 0x31ed20, 8), (unique, 0x10000926, 8), (VARIABLE, 0x0, 12), (... | inferred |
| 201 | 0x510bb0 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 202 | 0x510bb0 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0xecc, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0xecc, 4) | inferred |
| 203 | 0x510bb0 | (stack, 0xffffffffffffff08, 8) = indirect((stack, 0xffffffffffffff08, 8), (const, 0xecc, 4)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (const, 0xecc, 4) | inferred |
| 204 | 0x510bb0 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0xecc, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0xecc, 4) | inferred |
| 205 | 0x510bb0 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0xecc, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0xecc, 4) | inferred |
| 206 | 0x510bb0 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0xecc, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0xecc, 4) | inferred |
| 207 | 0x510bb0 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0xecc, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0xecc, 4) | inferred |
| 208 | 0x510bb0 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xecc, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xecc, 4) | inferred |
| 209 | 0x510bb0 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xecc, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xecc, 4) | inferred |
| 210 | 0x510bb0 | (ram, 0x986214, 2) = indirect((ram, 0x986214, 2), (const, 0xecc, 4)) | (ram, 0x986214, 2) | (ram, 0x986214, 2), (const, 0xecc, 4) | inferred |
| 211 | 0x510bb0 | (ram, 0xaf83fc, 4) = indirect((ram, 0xaf83fc, 4), (const, 0xecc, 4)) | (ram, 0xaf83fc, 4) | (ram, 0xaf83fc, 4), (const, 0xecc, 4) | inferred |
| 212 | 0x510bb0 | (ram, 0xaf8400, 4) = indirect((ram, 0xaf8400, 4), (const, 0xecc, 4)) | (ram, 0xaf8400, 4) | (ram, 0xaf8400, 4), (const, 0xecc, 4) | inferred |
| 213 | 0x510bb0 | (ram, 0xaff3c0, 1) = indirect((ram, 0xaff3c0, 1), (const, 0xecc, 4)) | (ram, 0xaff3c0, 1) | (ram, 0xaff3c0, 1), (const, 0xecc, 4) | inferred |
| 214 | 0x510bb0 | (ram, 0xb001ac, 8) = indirect((unique, 0x10001518, 8), (const, 0xecc, 4)) | (ram, 0xb001ac, 8) | (unique, 0x10001518, 8), (const, 0xecc, 4) | inferred |
| 215 | 0x510bb0 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0xecc, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0xecc, 4) | inferred |
| 216 | 0x510bb0 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0xecc, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0xecc, 4) | inferred |
| 217 | 0x510bb0 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0xecc, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0xecc, 4) | inferred |
| 218 | 0x510bb0 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0xecc, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0xecc, 4) | inferred |
| 219 | 0x510bb0 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0xecc, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0xecc, 4) | inferred |
| 220 | 0x510bb0 | (ram, 0xb001c8, 4) = indirect((ram, 0xb001c8, 4), (const, 0xecc, 4)) | (ram, 0xb001c8, 4) | (ram, 0xb001c8, 4), (const, 0xecc, 4) | inferred |
| 221 | 0x510bb0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xecc, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xecc, 4) | inferred |
| 222 | 0x510bb0 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xecc, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xecc, 4) | inferred |
| 223 | 0x510bb0 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xecc, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xecc, 4) | inferred |
| 224 | 0x510bb0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xecc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xecc, 4) | inferred |
| 225 | 0x510bb0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xecc, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xecc, 4) | inferred |
| 226 | 0x510bb0 | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0xecc, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0xecc, 4) | inferred |
| 227 | 0x510bb0 | (unique, 0x10000926, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000926, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 228 | 0x510bb0 | (register, 0x5040, 4) = copy((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 229 | 0x510bb0 | (ram, 0xb001ac, 4) = subpiece((unique, 0x100013ec, 8), (const, 0x0, 4)) | (ram, 0xb001ac, 4) | (unique, 0x100013ec, 8), (const, 0x0, 4) | inferred |
| 230 | 0x510bb0 | (ram, 0xb001b0, 4) = subpiece((unique, 0x100013ec, 8), (const, 0x4, 4)) | (ram, 0xb001b0, 4) | (unique, 0x100013ec, 8), (const, 0x4, 4) | inferred |
| 231 | 0x510bb0 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 232 | 0x510bb0 | (register, 0x5000, 4) = copy((unique, 0x10001897, 4)) | (register, 0x5000, 4) | (unique, 0x10001897, 4) | inferred |
| 233 | 0x510bb0 | (register, 0x5020, 4) = copy((unique, 0x1000189b, 4)) | (register, 0x5020, 4) | (unique, 0x1000189b, 4) | inferred |
| 234 | 0x510bb0 | (unique, 0x10001518, 8) = copy((unique, 0x100013f4, 8)) | (unique, 0x10001518, 8) | (unique, 0x100013f4, 8) | inferred |
| 235 | 0x510bb0 | (unique, 0x10001897, 4) = cast((ram, 0xb001ac, 4)) | (unique, 0x10001897, 4) | (ram, 0xb001ac, 4) | inferred |
| 236 | 0x510bb0 | (unique, 0x1000189b, 4) = cast((ram, 0xb001b0, 4)) | (unique, 0x1000189b, 4) | (ram, 0xb001b0, 4) | inferred |
| 237 | 0x510bb4 | (unique, 0x56300, 4) = int_negate((unique, 0x1000189f, 4)) | (unique, 0x56300, 4) | (unique, 0x1000189f, 4) | inferred |
| 238 | 0x510bb4 | (unique, 0x1000189f, 4) = cast((register, 0x4000, 4)) | (unique, 0x1000189f, 4) | (register, 0x4000, 4) | inferred |
| 239 | 0x510bb8 | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0xffff, 4) | inferred |
| 240 | 0x510bbc | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 241 | 0x510bbc | if ((unique, 0x31500, 1)) goto (ram, 0x511e1c, 1) |  | (ram, 0x511e1c, 1), (unique, 0x31500, 1) | inferred |
| 242 | 0x510bc0 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 243 | 0x510bc0 | (unique, 0xa700, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 244 | 0x510bc4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 245 | 0x510bc4 | (unique, 0x1000093e, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x1000093e, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 246 | 0x510bc4 | (unique, 0x10000d5e, 8) = ptrsub((unique, 0x1000093e, 8), (const, 0x1008, 8)) | (unique, 0x10000d5e, 8) | (unique, 0x1000093e, 8), (const, 0x1008, 8) | inferred |
| 247 | 0x510bc4 | (unique, 0xc200, 8) = ptradd((unique, 0x10000d5e, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000d5e, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 248 | 0x510bc8 | (unique, 0x1000053b, 4) = int_right((unique, 0x100018a3, 4), (const, 0x10, 8)) | (unique, 0x1000053b, 4) | (unique, 0x100018a3, 4), (const, 0x10, 8) | inferred |
| 249 | 0x510bc8 | (unique, 0x10001318, 8) = int_zext((unique, 0x1000053b, 4)) | (unique, 0x10001318, 8) | (unique, 0x1000053b, 4) | inferred |
| 250 | 0x510bc8 | (unique, 0x10001320, 8) = int_zext((unique, 0x1000053b, 4)) | (unique, 0x10001320, 8) | (unique, 0x1000053b, 4) | inferred |
| 251 | 0x510bc8 | (unique, 0x10001328, 8) = int_zext((unique, 0x1000053b, 4)) | (unique, 0x10001328, 8) | (unique, 0x1000053b, 4) | inferred |
| 252 | 0x510bc8 | (unique, 0x100018a3, 4) = cast((register, 0x4000, 4)) | (unique, 0x100018a3, 4) | (register, 0x4000, 4) | inferred |
| 253 | 0x510bd8 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 254 | 0x510bd8 | (unique, 0x10001330, 8) = ptradd((register, 0x4040, 8), (unique, 0x10001318, 8), (const, 0x28, 8)) | (unique, 0x10001330, 8) | (register, 0x4040, 8), (unique, 0x10001318, 8), (const, 0x28, 8) | inferred |
| 255 | 0x510bd8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10001330, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10001330, 8), (const, 0x10, 8) | inferred |
| 256 | 0x510bdc | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 257 | 0x510bdc | (unique, 0x10001340, 8) = ptradd((register, 0x4040, 8), (unique, 0x10001320, 8), (const, 0x28, 8)) | (unique, 0x10001340, 8) | (register, 0x4040, 8), (unique, 0x10001320, 8), (const, 0x28, 8) | inferred |
| 258 | 0x510bdc | (unique, 0xbe00, 8) = ptrsub((unique, 0x10001340, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x10001340, 8), (const, 0x12, 8) | inferred |
| 259 | 0x510be0 | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 260 | 0x510be0 | (unique, 0x10001350, 8) = ptradd((register, 0x4040, 8), (unique, 0x10001328, 8), (const, 0x28, 8)) | (unique, 0x10001350, 8) | (register, 0x4040, 8), (unique, 0x10001328, 8), (const, 0x28, 8) | inferred |
| 261 | 0x510be0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10001350, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x10001350, 8), (const, 0x14, 8) | inferred |
| 262 | 0x510be4 | (register, 0x40a0, 1) = copy((const, 0x1, 1)) | (register, 0x40a0, 1) | (const, 0x1, 1) | inferred |
| 263 | 0x510be8 | (register, 0x5000, 4) = int_sext((register, 0x5000, 2)) | (register, 0x5000, 4) | (register, 0x5000, 2) | inferred |
| 264 | 0x510bec | (register, 0x5020, 4) = int_sext((register, 0x5020, 2)) | (register, 0x5020, 4) | (register, 0x5020, 2) | inferred |
| 265 | 0x510bf0 | (register, 0x5040, 4) = int_sext((register, 0x5040, 2)) | (register, 0x5040, 4) | (register, 0x5040, 2) | inferred |
| 266 | 0x510bf4 | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 267 | 0x510bf8 | (register, 0x5020, 4) = int2float((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 268 | 0x510bfc | (register, 0x5040, 4) = int2float((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 269 | 0x510c00 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3e000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e000000, 4) | inferred |
| 270 | 0x510c04 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3e000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3e000000, 4) | inferred |
| 271 | 0x510c08 | (unique, 0x100018a7, 4) = float_mult((register, 0x5040, 4), (const, 0x3e000000, 4)) | (unique, 0x100018a7, 4) | (register, 0x5040, 4), (const, 0x3e000000, 4) | inferred |
| 272 | 0x510c08 | (register, 0x5040, 4) = cast((unique, 0x100018a7, 4)) | (register, 0x5040, 4) | (unique, 0x100018a7, 4) | inferred |
| 273 | 0x510c0c | (ram, 0xb001ac, 8) = piece((ram, 0xb001b0, 4), (ram, 0xb001ac, 4)) | (ram, 0xb001ac, 8) | (ram, 0xb001b0, 4), (ram, 0xb001ac, 4) | inferred |
| 274 | 0x510c0c | (ram, 0xb001b0, 4) = copy((unique, 0x100018ab, 4)) | (ram, 0xb001b0, 4) | (unique, 0x100018ab, 4) | inferred |
| 275 | 0x510c0c | (ram, 0xb001ac, 4) = copy((unique, 0x100018af, 4)) | (ram, 0xb001ac, 4) | (unique, 0x100018af, 4) | inferred |
| 276 | 0x510c0c | (unique, 0x100018ab, 4) = cast((register, 0x5020, 4)) | (unique, 0x100018ab, 4) | (register, 0x5020, 4) | inferred |
| 277 | 0x510c0c | (unique, 0x100018af, 4) = cast((register, 0x5000, 4)) | (unique, 0x100018af, 4) | (register, 0x5000, 4) | inferred |
| 278 | 0x510c14 | branch((ram, 0x511e38, 1)) |  | (ram, 0x511e38, 1) | inferred |
| 279 | 0x510c20 | (ram, 0x324340, 8)((register, 0x4000, 8), (const, 0x3, 2)) |  | (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x3, 2) | inferred |
| 280 | 0x510c20 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0xdf5, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0xdf5, 4) | inferred |
| 281 | 0x510c20 | (stack, 0xffffffffffffff08, 8) = indirect((stack, 0xffffffffffffff08, 8), (const, 0xdf5, 4)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (const, 0xdf5, 4) | inferred |
| 282 | 0x510c20 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0xdf5, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0xdf5, 4) | inferred |
| 283 | 0x510c20 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0xdf5, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0xdf5, 4) | inferred |
| 284 | 0x510c20 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0xdf5, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0xdf5, 4) | inferred |
| 285 | 0x510c20 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0xdf5, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0xdf5, 4) | inferred |
| 286 | 0x510c20 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xdf5, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xdf5, 4) | inferred |
| 287 | 0x510c20 | (stack, 0xffffffffffffff68, 8) = indirect((register, 0x4048, 8), (const, 0xdf5, 4)) | (stack, 0xffffffffffffff68, 8) | (register, 0x4048, 8), (const, 0xdf5, 4) | inferred |
| 288 | 0x510c20 | (ram, 0x986214, 2) = indirect((ram, 0x986214, 2), (const, 0xdf5, 4)) | (ram, 0x986214, 2) | (ram, 0x986214, 2), (const, 0xdf5, 4) | inferred |
| 289 | 0x510c20 | (ram, 0xaf83fc, 4) = indirect((ram, 0xaf83fc, 4), (const, 0xdf5, 4)) | (ram, 0xaf83fc, 4) | (ram, 0xaf83fc, 4), (const, 0xdf5, 4) | inferred |
| 290 | 0x510c20 | (ram, 0xaf8400, 4) = indirect((ram, 0xaf8400, 4), (const, 0xdf5, 4)) | (ram, 0xaf8400, 4) | (ram, 0xaf8400, 4), (const, 0xdf5, 4) | inferred |
| 291 | 0x510c20 | (ram, 0xaff3c0, 1) = indirect((ram, 0xaff3c0, 1), (const, 0xdf5, 4)) | (ram, 0xaff3c0, 1) | (ram, 0xaff3c0, 1), (const, 0xdf5, 4) | inferred |
| 292 | 0x510c20 | (ram, 0xb001ac, 8) = indirect((ram, 0xb001ac, 8), (const, 0xdf5, 4)) | (ram, 0xb001ac, 8) | (ram, 0xb001ac, 8), (const, 0xdf5, 4) | inferred |
| 293 | 0x510c20 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0xdf5, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0xdf5, 4) | inferred |
| 294 | 0x510c20 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0xdf5, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0xdf5, 4) | inferred |
| 295 | 0x510c20 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0xdf5, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0xdf5, 4) | inferred |
| 296 | 0x510c20 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0xdf5, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0xdf5, 4) | inferred |
| 297 | 0x510c20 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0xdf5, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0xdf5, 4) | inferred |
| 298 | 0x510c20 | (ram, 0xb001c8, 4) = indirect((ram, 0xb001c8, 4), (const, 0xdf5, 4)) | (ram, 0xb001c8, 4) | (ram, 0xb001c8, 4), (const, 0xdf5, 4) | inferred |
| 299 | 0x510c20 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xdf5, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xdf5, 4) | inferred |
| 300 | 0x510c20 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xdf5, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xdf5, 4) | inferred |
| 301 | 0x510c20 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xdf5, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xdf5, 4) | inferred |
| 302 | 0x510c20 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xdf5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xdf5, 4) | inferred |
| 303 | 0x510c20 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xdf5, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xdf5, 4) | inferred |
| 304 | 0x510c20 | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0xdf5, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0xdf5, 4) | inferred |
| 305 | 0x510c20 | (unique, 0x100013fc, 8) = copy((ram, 0xb001ac, 8)) | (unique, 0x100013fc, 8) | (ram, 0xb001ac, 8) | inferred |
| 306 | 0x510c34 | (ram, 0xb001b0, 4) = subpiece((ram, 0xb001ac, 8), (const, 0x4, 8)) | (ram, 0xb001b0, 4) | (ram, 0xb001ac, 8), (const, 0x4, 8) | inferred |
| 307 | 0x510c38 | (ram, 0xb001ac, 4) = subpiece((ram, 0xb001ac, 8), (const, 0x0, 8)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 8), (const, 0x0, 8) | inferred |
| 308 | 0x510c40 | (unique, 0x2800, 1) = float_lessequal((unique, 0x1000185f, 4), (const, 0xc2c80000, 4)) | (unique, 0x2800, 1) | (unique, 0x1000185f, 4), (const, 0xc2c80000, 4) | inferred |
| 309 | 0x510c40 | if ((unique, 0x2800, 1)) goto (ram, 0x510c54, 1) |  | (ram, 0x510c54, 1), (unique, 0x2800, 1) | inferred |
| 310 | 0x510c40 | (unique, 0x100014e8, 4) = copy((unique, 0x10001863, 4)) | (unique, 0x100014e8, 4) | (unique, 0x10001863, 4) | inferred |
| 311 | 0x510c40 | (unique, 0x1000185f, 4) = cast((ram, 0xb001b4, 4)) | (unique, 0x1000185f, 4) | (ram, 0xb001b4, 4) | inferred |
| 312 | 0x510c40 | (unique, 0x10001863, 4) = cast((ram, 0xb001b4, 4)) | (unique, 0x10001863, 4) | (ram, 0xb001b4, 4) | inferred |
| 313 | 0x510c4c | (register, 0x5000, 4) = (ram, 0x31ab70, 8)((unique, 0x10001867, 4), (unique, 0x1000186b, 4)) | (register, 0x5000, 4) | (ram, 0x31ab70, 8), (unique, 0x10001867, 4), (unique, 0x1000186b, 4) | inferred |
| 314 | 0x510c4c | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0xe29, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0xe29, 4) | inferred |
| 315 | 0x510c4c | (stack, 0xffffffffffffff08, 8) = indirect((stack, 0xffffffffffffff08, 8), (const, 0xe29, 4)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (const, 0xe29, 4) | inferred |
| 316 | 0x510c4c | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0xe29, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0xe29, 4) | inferred |
| 317 | 0x510c4c | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0xe29, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0xe29, 4) | inferred |
| 318 | 0x510c4c | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0xe29, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0xe29, 4) | inferred |
| 319 | 0x510c4c | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0xe29, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0xe29, 4) | inferred |
| 320 | 0x510c4c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xe29, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xe29, 4) | inferred |
| 321 | 0x510c4c | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xe29, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xe29, 4) | inferred |
| 322 | 0x510c4c | (ram, 0x986214, 2) = indirect((ram, 0x986214, 2), (const, 0xe29, 4)) | (ram, 0x986214, 2) | (ram, 0x986214, 2), (const, 0xe29, 4) | inferred |
| 323 | 0x510c4c | (ram, 0xaf83fc, 4) = indirect((ram, 0xaf83fc, 4), (const, 0xe29, 4)) | (ram, 0xaf83fc, 4) | (ram, 0xaf83fc, 4), (const, 0xe29, 4) | inferred |
| 324 | 0x510c4c | (ram, 0xaf8400, 4) = indirect((ram, 0xaf8400, 4), (const, 0xe29, 4)) | (ram, 0xaf8400, 4) | (ram, 0xaf8400, 4), (const, 0xe29, 4) | inferred |
| 325 | 0x510c4c | (ram, 0xaff3c0, 1) = indirect((ram, 0xaff3c0, 1), (const, 0xe29, 4)) | (ram, 0xaff3c0, 1) | (ram, 0xaff3c0, 1), (const, 0xe29, 4) | inferred |
| 326 | 0x510c4c | (ram, 0xb001ac, 8) = indirect((ram, 0xb001ac, 8), (const, 0xe29, 4)) | (ram, 0xb001ac, 8) | (ram, 0xb001ac, 8), (const, 0xe29, 4) | inferred |
| 327 | 0x510c4c | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0xe29, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0xe29, 4) | inferred |
| 328 | 0x510c4c | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0xe29, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0xe29, 4) | inferred |
| 329 | 0x510c4c | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0xe29, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0xe29, 4) | inferred |
| 330 | 0x510c4c | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0xe29, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0xe29, 4) | inferred |
| 331 | 0x510c4c | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0xe29, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0xe29, 4) | inferred |
| 332 | 0x510c4c | (ram, 0xb001c8, 4) = indirect((ram, 0xb001c8, 4), (const, 0xe29, 4)) | (ram, 0xb001c8, 4) | (ram, 0xb001c8, 4), (const, 0xe29, 4) | inferred |
| 333 | 0x510c4c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xe29, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xe29, 4) | inferred |
| 334 | 0x510c4c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xe29, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xe29, 4) | inferred |
| 335 | 0x510c4c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xe29, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xe29, 4) | inferred |
| 336 | 0x510c4c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe29, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe29, 4) | inferred |
| 337 | 0x510c4c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xe29, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xe29, 4) | inferred |
| 338 | 0x510c4c | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0xe29, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0xe29, 4) | inferred |
| 339 | 0x510c4c | (unique, 0x10001867, 4) = cast((ram, 0xb001ac, 4)) | (unique, 0x10001867, 4) | (ram, 0xb001ac, 4) | inferred |
| 340 | 0x510c4c | (unique, 0x1000186b, 4) = cast((ram, 0xb001b0, 4)) | (unique, 0x1000186b, 4) | (ram, 0xb001b0, 4) | inferred |
| 341 | 0x510c54 | (register, 0x5040, 4) = phi((unique, 0x100014e8, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (unique, 0x100014e8, 4), (register, 0x5000, 4) | inferred |
| 342 | 0x510c54 | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4) | inferred |
| 343 | 0x510c54 | (stack, 0xffffffffffffff08, 8) = phi((stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8) | inferred |
| 344 | 0x510c54 | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4) | inferred |
| 345 | 0x510c54 | (stack, 0xffffffffffffff18, 8) = phi((stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8) | inferred |
| 346 | 0x510c54 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 347 | 0x510c54 | (stack, 0xffffffffffffff34, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4) | inferred |
| 348 | 0x510c54 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 349 | 0x510c54 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 350 | 0x510c54 | (ram, 0x986214, 2) = phi((ram, 0x986214, 2), (ram, 0x986214, 2)) | (ram, 0x986214, 2) | (ram, 0x986214, 2), (ram, 0x986214, 2) | inferred |
| 351 | 0x510c54 | (ram, 0xaf83fc, 4) = phi((ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4)) | (ram, 0xaf83fc, 4) | (ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4) | inferred |
| 352 | 0x510c54 | (ram, 0xaf8400, 4) = phi((ram, 0xaf8400, 4), (ram, 0xaf8400, 4)) | (ram, 0xaf8400, 4) | (ram, 0xaf8400, 4), (ram, 0xaf8400, 4) | inferred |
| 353 | 0x510c54 | (ram, 0xaff3c0, 1) = phi((ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1)) | (ram, 0xaff3c0, 1) | (ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1) | inferred |
| 354 | 0x510c54 | (ram, 0xb001ac, 8) = phi((ram, 0xb001ac, 8), (ram, 0xb001ac, 8)) | (ram, 0xb001ac, 8) | (ram, 0xb001ac, 8), (ram, 0xb001ac, 8) | inferred |
| 355 | 0x510c54 | (ram, 0xb001b4, 4) = phi((ram, 0xb001b4, 4), (ram, 0xb001b4, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (ram, 0xb001b4, 4) | inferred |
| 356 | 0x510c54 | (ram, 0xb001b8, 4) = phi((ram, 0xb001b8, 4), (ram, 0xb001b8, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (ram, 0xb001b8, 4) | inferred |
| 357 | 0x510c54 | (ram, 0xb001bc, 4) = phi((ram, 0xb001bc, 4), (ram, 0xb001bc, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (ram, 0xb001bc, 4) | inferred |
| 358 | 0x510c54 | (ram, 0xb001c0, 4) = phi((ram, 0xb001c0, 4), (ram, 0xb001c0, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (ram, 0xb001c0, 4) | inferred |
| 359 | 0x510c54 | (ram, 0xb001c4, 4) = phi((ram, 0xb001c4, 4), (ram, 0xb001c4, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (ram, 0xb001c4, 4) | inferred |
| 360 | 0x510c54 | (ram, 0xb001c8, 4) = phi((ram, 0xb001c8, 4), (ram, 0xb001c8, 4)) | (ram, 0xb001c8, 4) | (ram, 0xb001c8, 4), (ram, 0xb001c8, 4) | inferred |
| 361 | 0x510c54 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 362 | 0x510c54 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 363 | 0x510c54 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 364 | 0x510c54 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 365 | 0x510c54 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 366 | 0x510c54 | (ram, 0xd90aac, 4) = phi((ram, 0xd90aac, 4), (ram, 0xd90aac, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (ram, 0xd90aac, 4) | inferred |
| 367 | 0x510c54 | (unique, 0x10001404, 8) = copy((ram, 0xb001ac, 8)) | (unique, 0x10001404, 8) | (ram, 0xb001ac, 8) | inferred |
| 368 | 0x510c88 | (register, 0x4000, 4) = (ram, 0x31ed20, 8)((unique, 0x1000092e, 8), (VARIABLE, 0x0, 12), (const, 0x0, 1), (const, 0x497423fe, 4), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 4) | (ram, 0x31ed20, 8), (unique, 0x1000092e, 8), (VARIABLE, 0x0, 12), (... | inferred |
| 369 | 0x510c88 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 370 | 0x510c88 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0xe4a, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0xe4a, 4) | inferred |
| 371 | 0x510c88 | (stack, 0xffffffffffffff08, 8) = indirect((stack, 0xffffffffffffff08, 8), (const, 0xe4a, 4)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (const, 0xe4a, 4) | inferred |
| 372 | 0x510c88 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0xe4a, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0xe4a, 4) | inferred |
| 373 | 0x510c88 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0xe4a, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0xe4a, 4) | inferred |
| 374 | 0x510c88 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0xe4a, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0xe4a, 4) | inferred |
| 375 | 0x510c88 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0xe4a, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0xe4a, 4) | inferred |
| 376 | 0x510c88 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xe4a, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xe4a, 4) | inferred |
| 377 | 0x510c88 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xe4a, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xe4a, 4) | inferred |
| 378 | 0x510c88 | (ram, 0x986214, 2) = indirect((ram, 0x986214, 2), (const, 0xe4a, 4)) | (ram, 0x986214, 2) | (ram, 0x986214, 2), (const, 0xe4a, 4) | inferred |
| 379 | 0x510c88 | (ram, 0xaf83fc, 4) = indirect((ram, 0xaf83fc, 4), (const, 0xe4a, 4)) | (ram, 0xaf83fc, 4) | (ram, 0xaf83fc, 4), (const, 0xe4a, 4) | inferred |
| 380 | 0x510c88 | (ram, 0xaf8400, 4) = indirect((ram, 0xaf8400, 4), (const, 0xe4a, 4)) | (ram, 0xaf8400, 4) | (ram, 0xaf8400, 4), (const, 0xe4a, 4) | inferred |
| 381 | 0x510c88 | (ram, 0xaff3c0, 1) = indirect((ram, 0xaff3c0, 1), (const, 0xe4a, 4)) | (ram, 0xaff3c0, 1) | (ram, 0xaff3c0, 1), (const, 0xe4a, 4) | inferred |
| 382 | 0x510c88 | (ram, 0xb001ac, 8) = indirect((unique, 0x10001510, 8), (const, 0xe4a, 4)) | (ram, 0xb001ac, 8) | (unique, 0x10001510, 8), (const, 0xe4a, 4) | inferred |
| 383 | 0x510c88 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0xe4a, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0xe4a, 4) | inferred |
| 384 | 0x510c88 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0xe4a, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0xe4a, 4) | inferred |
| 385 | 0x510c88 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0xe4a, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0xe4a, 4) | inferred |
| 386 | 0x510c88 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0xe4a, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0xe4a, 4) | inferred |
| 387 | 0x510c88 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0xe4a, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0xe4a, 4) | inferred |
| 388 | 0x510c88 | (ram, 0xb001c8, 4) = indirect((ram, 0xb001c8, 4), (const, 0xe4a, 4)) | (ram, 0xb001c8, 4) | (ram, 0xb001c8, 4), (const, 0xe4a, 4) | inferred |
| 389 | 0x510c88 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xe4a, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xe4a, 4) | inferred |
| 390 | 0x510c88 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xe4a, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xe4a, 4) | inferred |
| 391 | 0x510c88 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xe4a, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xe4a, 4) | inferred |
| 392 | 0x510c88 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe4a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe4a, 4) | inferred |
| 393 | 0x510c88 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xe4a, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xe4a, 4) | inferred |
| 394 | 0x510c88 | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0xe4a, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0xe4a, 4) | inferred |
| 395 | 0x510c88 | (unique, 0x1000092e, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x1000092e, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 396 | 0x510c88 | (register, 0x5040, 4) = copy((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 397 | 0x510c88 | (ram, 0xb001ac, 4) = subpiece((unique, 0x100013fc, 8), (const, 0x0, 4)) | (ram, 0xb001ac, 4) | (unique, 0x100013fc, 8), (const, 0x0, 4) | inferred |
| 398 | 0x510c88 | (ram, 0xb001b0, 4) = subpiece((unique, 0x100013fc, 8), (const, 0x4, 4)) | (ram, 0xb001b0, 4) | (unique, 0x100013fc, 8), (const, 0x4, 4) | inferred |
| 399 | 0x510c88 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 400 | 0x510c88 | (register, 0x5000, 4) = copy((unique, 0x1000186f, 4)) | (register, 0x5000, 4) | (unique, 0x1000186f, 4) | inferred |
| 401 | 0x510c88 | (register, 0x5020, 4) = copy((unique, 0x10001873, 4)) | (register, 0x5020, 4) | (unique, 0x10001873, 4) | inferred |
| 402 | 0x510c88 | (unique, 0x10001510, 8) = copy((unique, 0x10001404, 8)) | (unique, 0x10001510, 8) | (unique, 0x10001404, 8) | inferred |
| 403 | 0x510c88 | (unique, 0x1000186f, 4) = cast((ram, 0xb001ac, 4)) | (unique, 0x1000186f, 4) | (ram, 0xb001ac, 4) | inferred |
| 404 | 0x510c88 | (unique, 0x10001873, 4) = cast((ram, 0xb001b0, 4)) | (unique, 0x10001873, 4) | (ram, 0xb001b0, 4) | inferred |
| 405 | 0x510c90 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 406 | 0x510c98 | (VARIABLE, 0x0, 12) = (ram, 0x3269d0, 8)((unique, 0x10000936, 8), (register, 0x4000, 4), (unique, 0x10001877, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3269d0, 8), (unique, 0x10000936, 8), (register, 0x4000, 4),... | inferred |
| 407 | 0x510c98 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 408 | 0x510c98 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0xe55, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0xe55, 4) | inferred |
| 409 | 0x510c98 | (stack, 0xffffffffffffff08, 8) = indirect((stack, 0xffffffffffffff08, 8), (const, 0xe55, 4)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (const, 0xe55, 4) | inferred |
| 410 | 0x510c98 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0xe55, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0xe55, 4) | inferred |
| 411 | 0x510c98 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0xe55, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0xe55, 4) | inferred |
| 412 | 0x510c98 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0xe55, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0xe55, 4) | inferred |
| 413 | 0x510c98 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0xe55, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0xe55, 4) | inferred |
| 414 | 0x510c98 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xe55, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xe55, 4) | inferred |
| 415 | 0x510c98 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xe55, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xe55, 4) | inferred |
| 416 | 0x510c98 | (ram, 0x986214, 2) = indirect((ram, 0x986214, 2), (const, 0xe55, 4)) | (ram, 0x986214, 2) | (ram, 0x986214, 2), (const, 0xe55, 4) | inferred |
| 417 | 0x510c98 | (ram, 0xaf83fc, 4) = indirect((ram, 0xaf83fc, 4), (const, 0xe55, 4)) | (ram, 0xaf83fc, 4) | (ram, 0xaf83fc, 4), (const, 0xe55, 4) | inferred |
| 418 | 0x510c98 | (ram, 0xaf8400, 4) = indirect((ram, 0xaf8400, 4), (const, 0xe55, 4)) | (ram, 0xaf8400, 4) | (ram, 0xaf8400, 4), (const, 0xe55, 4) | inferred |
| 419 | 0x510c98 | (ram, 0xaff3c0, 1) = indirect((ram, 0xaff3c0, 1), (const, 0xe55, 4)) | (ram, 0xaff3c0, 1) | (ram, 0xaff3c0, 1), (const, 0xe55, 4) | inferred |
| 420 | 0x510c98 | (ram, 0xb001ac, 8) = indirect((ram, 0xb001ac, 8), (const, 0xe55, 4)) | (ram, 0xb001ac, 8) | (ram, 0xb001ac, 8), (const, 0xe55, 4) | inferred |
| 421 | 0x510c98 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0xe55, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0xe55, 4) | inferred |
| 422 | 0x510c98 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0xe55, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0xe55, 4) | inferred |
| 423 | 0x510c98 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0xe55, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0xe55, 4) | inferred |
| 424 | 0x510c98 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0xe55, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0xe55, 4) | inferred |
| 425 | 0x510c98 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0xe55, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0xe55, 4) | inferred |
| 426 | 0x510c98 | (ram, 0xb001c8, 4) = indirect((ram, 0xb001c8, 4), (const, 0xe55, 4)) | (ram, 0xb001c8, 4) | (ram, 0xb001c8, 4), (const, 0xe55, 4) | inferred |
| 427 | 0x510c98 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xe55, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xe55, 4) | inferred |
| 428 | 0x510c98 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xe55, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xe55, 4) | inferred |
| 429 | 0x510c98 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xe55, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xe55, 4) | inferred |
| 430 | 0x510c98 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe55, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe55, 4) | inferred |
| 431 | 0x510c98 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xe55, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xe55, 4) | inferred |
| 432 | 0x510c98 | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0xe55, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0xe55, 4) | inferred |
| 433 | 0x510c98 | (unique, 0x10000936, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000936, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 434 | 0x510c98 | (unique, 0x10001877, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001877, 8) | (unique, 0x23700, 8) | inferred |
| 435 | 0x510c9c | (register, 0x4040, 4) = int_and((unique, 0x1000187f, 4), (const, 0xff, 4)) | (register, 0x4040, 4) | (unique, 0x1000187f, 4), (const, 0xff, 4) | inferred |
| 436 | 0x510c9c | (stack, 0xffffffffffffff30, 1) = subpiece((stack, 0xffffffffffffff30, 4), (const, 0x0, 8)) | (stack, 0xffffffffffffff30, 1) | (stack, 0xffffffffffffff30, 4), (const, 0x0, 8) | inferred |
| 437 | 0x510c9c | (unique, 0x1000187f, 4) = cast((stack, 0xffffffffffffff30, 4)) | (unique, 0x1000187f, 4) | (stack, 0xffffffffffffff30, 4) | inferred |
| 438 | 0x510ca0 | (unique, 0x31500, 1) = int_equal((stack, 0xffffffffffffff30, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffff30, 1), (const, 0x0, 1) | inferred |
| 439 | 0x510ca0 | if ((unique, 0x31500, 1)) goto (ram, 0x511e2c, 1) |  | (ram, 0x511e2c, 1), (unique, 0x31500, 1) | inferred |
| 440 | 0x510ca8 | (ram, 0xb001ac, 8) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (ram, 0xb001ac, 8) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 441 | 0x510cb0 | branch((ram, 0x511e34, 1)) |  | (ram, 0x511e34, 1) | inferred |
| 442 | 0x510cb0 | (unique, 0x10001468, 4) = copy((unique, 0x10001883, 4)) | (unique, 0x10001468, 4) | (unique, 0x10001883, 4) | inferred |
| 443 | 0x510cb0 | (unique, 0x10001883, 4) = cast((register, 0x5040, 4)) | (unique, 0x10001883, 4) | (register, 0x5040, 4) | inferred |
| 444 | 0x510cbc | (ram, 0x324340, 8)((register, 0x4000, 8), (const, 0x4, 2)) |  | (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x4, 2) | inferred |
| 445 | 0x510cbc | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0xd16, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0xd16, 4) | inferred |
| 446 | 0x510cbc | (stack, 0xffffffffffffff08, 8) = indirect((stack, 0xffffffffffffff08, 8), (const, 0xd16, 4)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (const, 0xd16, 4) | inferred |
| 447 | 0x510cbc | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0xd16, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0xd16, 4) | inferred |
| 448 | 0x510cbc | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0xd16, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0xd16, 4) | inferred |
| 449 | 0x510cbc | (stack, 0xffffffffffffff68, 8) = indirect((register, 0x4048, 8), (const, 0xd16, 4)) | (stack, 0xffffffffffffff68, 8) | (register, 0x4048, 8), (const, 0xd16, 4) | inferred |
| 450 | 0x510cbc | (ram, 0x986214, 2) = indirect((ram, 0x986214, 2), (const, 0xd16, 4)) | (ram, 0x986214, 2) | (ram, 0x986214, 2), (const, 0xd16, 4) | inferred |
| 451 | 0x510cbc | (ram, 0xaf83fc, 4) = indirect((ram, 0xaf83fc, 4), (const, 0xd16, 4)) | (ram, 0xaf83fc, 4) | (ram, 0xaf83fc, 4), (const, 0xd16, 4) | inferred |
| 452 | 0x510cbc | (ram, 0xaf8400, 4) = indirect((ram, 0xaf8400, 4), (const, 0xd16, 4)) | (ram, 0xaf8400, 4) | (ram, 0xaf8400, 4), (const, 0xd16, 4) | inferred |
| 453 | 0x510cbc | (ram, 0xaff3c0, 1) = indirect((ram, 0xaff3c0, 1), (const, 0xd16, 4)) | (ram, 0xaff3c0, 1) | (ram, 0xaff3c0, 1), (const, 0xd16, 4) | inferred |
| 454 | 0x510cbc | (ram, 0xb001ac, 8) = indirect((ram, 0xb001ac, 8), (const, 0xd16, 4)) | (ram, 0xb001ac, 8) | (ram, 0xb001ac, 8), (const, 0xd16, 4) | inferred |
| 455 | 0x510cbc | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0xd16, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0xd16, 4) | inferred |
| 456 | 0x510cbc | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0xd16, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0xd16, 4) | inferred |
| 457 | 0x510cbc | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0xd16, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0xd16, 4) | inferred |
| 458 | 0x510cbc | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0xd16, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0xd16, 4) | inferred |
| 459 | 0x510cbc | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0xd16, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0xd16, 4) | inferred |
| 460 | 0x510cbc | (ram, 0xb001c8, 4) = indirect((ram, 0xb001c8, 4), (const, 0xd16, 4)) | (ram, 0xb001c8, 4) | (ram, 0xb001c8, 4), (const, 0xd16, 4) | inferred |
| 461 | 0x510cbc | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xd16, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xd16, 4) | inferred |
| 462 | 0x510cbc | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xd16, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xd16, 4) | inferred |
| 463 | 0x510cbc | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xd16, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xd16, 4) | inferred |
| 464 | 0x510cbc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd16, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd16, 4) | inferred |
| 465 | 0x510cbc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xd16, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xd16, 4) | inferred |
| 466 | 0x510cbc | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0xd16, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0xd16, 4) | inferred |
| 467 | 0x510cc8 | (ram, 0xb001ac, 4) = subpiece((ram, 0xb001ac, 8), (const, 0x0, 8)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 8), (const, 0x0, 8) | inferred |
| 468 | 0x510ccc | (unique, 0x30c00, 1) = int_sless((ram, 0xb001ac, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (ram, 0xb001ac, 4), (const, 0x0, 4) | inferred |
| 469 | 0x510ccc | if ((unique, 0x30c00, 1)) goto (ram, 0x511c30, 1) |  | (ram, 0x511c30, 1), (unique, 0x30c00, 1) | inferred |
| 470 | 0x510cd8 | (unique, 0x50c00, 4) = int_right((unique, 0x10001808, 4), (const, 0x8, 4)) | (unique, 0x50c00, 4) | (unique, 0x10001808, 4), (const, 0x8, 4) | inferred |
| 471 | 0x510cd8 | (register, 0x4058, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4058, 8) | (unique, 0x50c00, 4) | inferred |
| 472 | 0x510cd8 | (register, 0x4058, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4058, 8) | (unique, 0x50c00, 4) | inferred |
| 473 | 0x510cd8 | (unique, 0x10001808, 4) = cast((ram, 0xb001ac, 4)) | (unique, 0x10001808, 4) | (ram, 0xb001ac, 4) | inferred |
| 474 | 0x510ce0 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 475 | 0x510ce0 | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bc0, 8), (const, 0x8, 8) | inferred |
| 476 | 0x510ce4 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 477 | 0x510ce4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 478 | 0x510ce8 | (unique, 0x9400, 4) = int_and((ram, 0xb001ac, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (ram, 0xb001ac, 4), (const, 0xff, 4) | inferred |
| 479 | 0x510ce8 | (register, 0x108, 1) = int_notequal((register, 0x4060, 4), (unique, 0x9400, 4)) | (register, 0x108, 1) | (register, 0x4060, 4), (unique, 0x9400, 4) | inferred |
| 480 | 0x510ce8 | (register, 0x4060, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4060, 4) | (unique, 0x4a300, 1) | inferred |
| 481 | 0x510cec | if ((register, 0x108, 1)) goto (ram, 0x511c30, 1) |  | (ram, 0x511c30, 1), (register, 0x108, 1) | inferred |
| 482 | 0x510cf0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000a06, 8) | exact |
| 483 | 0x510cf0 | (unique, 0x10000a06, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x0, 8)) | (unique, 0x10000a06, 8) | (ram, 0xcc3bc0, 8), (const, 0x0, 8) | inferred |
| 484 | 0x510cf8 | (unique, 0x1000180c, 8) = ptradd((register, 0x4048, 8), (register, 0x4058, 8), (const, 0xc68, 8)) | (unique, 0x1000180c, 8) | (register, 0x4048, 8), (register, 0x4058, 8), (const, 0xc68, 8) | inferred |
| 485 | 0x510cf8 | (register, 0x4098, 8) = cast((unique, 0x1000180c, 8)) | (register, 0x4098, 8) | (unique, 0x1000180c, 8) | inferred |
| 486 | 0x510cfc | branch((ram, 0x511c34, 1)) |  | (ram, 0x511c34, 1) | inferred |
| 487 | 0x510d00 | (register, 0x4000, 1) = copy((const, 0xff, 1)) | (register, 0x4000, 1) | (const, 0xff, 1) | inferred |
| 488 | 0x510d04 | branch((ram, 0x511ed0, 1)) |  | (ram, 0x511ed0, 1) | inferred |
| 489 | 0x510d10 | (ram, 0x324340, 8)((register, 0x4000, 8), (const, 0x1, 2)) |  | (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2) | inferred |
| 490 | 0x510d10 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0xce5, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0xce5, 4) | inferred |
| 491 | 0x510d10 | (stack, 0xffffffffffffff08, 8) = indirect((stack, 0xffffffffffffff08, 8), (const, 0xce5, 4)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (const, 0xce5, 4) | inferred |
| 492 | 0x510d10 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0xce5, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0xce5, 4) | inferred |
| 493 | 0x510d10 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0xce5, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0xce5, 4) | inferred |
| 494 | 0x510d10 | (stack, 0xffffffffffffff68, 8) = indirect((register, 0x4048, 8), (const, 0xce5, 4)) | (stack, 0xffffffffffffff68, 8) | (register, 0x4048, 8), (const, 0xce5, 4) | inferred |
| 495 | 0x510d10 | (ram, 0x986214, 2) = indirect((ram, 0x986214, 2), (const, 0xce5, 4)) | (ram, 0x986214, 2) | (ram, 0x986214, 2), (const, 0xce5, 4) | inferred |
| 496 | 0x510d10 | (ram, 0xaf83fc, 4) = indirect((ram, 0xaf83fc, 4), (const, 0xce5, 4)) | (ram, 0xaf83fc, 4) | (ram, 0xaf83fc, 4), (const, 0xce5, 4) | inferred |
| 497 | 0x510d10 | (ram, 0xaf8400, 4) = indirect((ram, 0xaf8400, 4), (const, 0xce5, 4)) | (ram, 0xaf8400, 4) | (ram, 0xaf8400, 4), (const, 0xce5, 4) | inferred |
| 498 | 0x510d10 | (ram, 0xaff3c0, 1) = indirect((ram, 0xaff3c0, 1), (const, 0xce5, 4)) | (ram, 0xaff3c0, 1) | (ram, 0xaff3c0, 1), (const, 0xce5, 4) | inferred |
| 499 | 0x510d10 | (ram, 0xb001ac, 8) = indirect((ram, 0xb001ac, 8), (const, 0xce5, 4)) | (ram, 0xb001ac, 8) | (ram, 0xb001ac, 8), (const, 0xce5, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -320 | local_140 | undefined4 | local | 0 | 0 | 0 |
| -312 | local_138 | undefined4 | local | 0 | 0 | 0 |
| -304 | local_130 | undefined1 | local | 0 | 0 | 0 |
| -272 | local_110 | undefined4 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined4 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined4 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined8 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined4 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined8 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 194 | **Edges:** 320

```mermaid
flowchart TD
    BB0["Block 0\n0x510a38\n0x510a98"]
    BB1["Block 1\n0x511bb0\n0x511bc8"]
    BB2["Block 2\n0x511bcc\n0x511be8"]
    BB3["Block 3\n0x511bec\n0x511bf8"]
    BB4["Block 4\n0x511bfc\n0x511c08"]
    BB5["Block 5\n0x511b50\n0x511b68"]
    BB6["Block 6\n0x511b6c\n0x511b88"]
    BB7["Block 7\n0x511b8c\n0x511b98"]
    BB8["Block 8\n0x511b9c\n0x511bac"]
    BB9["Block 9\n0x511c0c\n0x511c14"]
    BB10["Block 10\n0x511f0c\n0x511f18"]
    BB11["Block 11\n0x511c18\n0x511c20"]
    BB12["Block 12\n0x511c24\n0x511c2c"]
    BB13["Block 13\n0x511b40\n0x511b4c"]
    BB14["Block 14\n0x511a4c\n0x511ad0"]
    BB15["Block 15\n0x511ad4\n0x511ad4"]
    BB16["Block 16\n0x511ad8\n0x511ae8"]
    BB17["Block 17\n0x511aec\n0x511b3c"]
    BB18["Block 18\n0x511a3c\n0x511a40"]
    BB19["Block 19\n0x511a14\n0x511a38"]
    BB20["Block 20\n0x5119f0\n0x511a10"]
    BB21["Block 21\n0x511a44\n0x511a48"]
    BB22["Block 22\n0x51196c\n0x5119d4"]
    BB23["Block 23\n0x5118f8\n0x511944"]
    BB24["Block 24\n0x511888\n0x5118d8"]
    BB25["Block 25\n0x51182c\n0x511884"]
    BB26["Block 26\n0x5118dc\n0x5118f4"]
    BB27["Block 27\n0x5119d8\n0x5119dc"]
    BB28["Block 28\n0x5117d4\n0x511828"]
    BB29["Block 29\n0x511948\n0x511968"]
    BB30["Block 30\n0x5119e0\n0x5119ec"]
    BB31["Block 31\n0x51178c\n0x5117b4"]
    BB32["Block 32\n0x5117b8\n0x5117d0"]
    BB33["Block 33\n0x51172c\n0x511774"]
    BB34["Block 34\n0x5116dc\n0x511728"]
    BB35["Block 35\n0x5116a0\n0x5116d0"]
    BB36["Block 36\n0x511668\n0x51169c"]
    BB37["Block 37\n0x51162c\n0x511664"]
    BB38["Block 38\n0x511598\n0x5115bc"]
    BB39["Block 39\n0x5115bc\n0x5115bc"]
    BB40["Block 40\n0x5115c0\n0x5115c4"]
    BB41["Block 41\n0x5115c4\n0x5115c4"]
    BB42["Block 42\n0x5115c8\n0x5115cc"]
    BB43["Block 43\n0x5115cc\n0x5115cc"]
    BB44["Block 44\n0x5115d0\n0x511608"]
    BB45["Block 45\n0x511558\n0x511594"]
    BB46["Block 46\n0x511548\n0x511554"]
    BB47["Block 47\n0x511538\n0x511544"]
    BB48["Block 48\n0x511530\n0x511534"]
    BB49["Block 49\n0x511524\n0x51152c"]
    BB50["Block 50\n0x511510\n0x511520"]
    BB51["Block 51\n0x511508\n0x51150c"]
    BB52["Block 52\n0x5114ec\n0x511504"]
    BB53["Block 53\n0x511490\n0x5114e8"]
    BB54["Block 54\n0x511778\n0x511778"]
    BB55["Block 55\n0x511450\n0x51148c"]
    BB56["Block 56\n0x5113ac\n0x5113d4"]
    BB57["Block 57\n0x5113d8\n0x5113e8"]
    BB58["Block 58\n0x5113ec\n0x51141c"]
    BB59["Block 59\n0x51141c\n0x51141c"]
    BB60["Block 60\n0x51141c\n0x511420"]
    BB61["Block 61\n0x511420\n0x511420"]
    BB62["Block 62\n0x511420\n0x51144c"]
    BB63["Block 63\n0x51136c\n0x5113a8"]
    BB64["Block 64\n0x5110c0\n0x511108"]
    BB65["Block 65\n0x51110c\n0x511148"]
    BB66["Block 66\n0x51114c\n0x51115c"]
    BB67["Block 67\n0x511160\n0x511168"]
    BB68["Block 68\n0x51116c\n0x511184"]
    BB69["Block 69\n0x511188\n0x511194"]
    BB70["Block 70\n0x511198\n0x51119c"]
    BB71["Block 71\n0x5111a0\n0x5111a8"]
    BB72["Block 72\n0x5111ac\n0x5111bc"]
    BB73["Block 73\n0x5111f0\n0x511208"]
    BB74["Block 74\n0x51120c\n0x511214"]
    BB75["Block 75\n0x511340\n0x511348"]
    BB76["Block 76\n0x511218\n0x511238"]
    BB77["Block 77\n0x51123c\n0x511244"]
    BB78["Block 78\n0x511248\n0x511264"]
    BB79["Block 79\n0x511264\n0x511264"]
    BB80["Block 80\n0x511264\n0x51128c"]
    BB81["Block 81\n0x511290\n0x511294"]
    BB82["Block 82\n0x511298\n0x5112ac"]
    BB83["Block 83\n0x5111e4\n0x5111e8"]
    BB84["Block 84\n0x5112b0\n0x5112d8"]
    BB85["Block 85\n0x5112dc\n0x511324"]
    BB86["Block 86\n0x511328\n0x51133c"]
    BB87["Block 87\n0x5111c0\n0x5111c0"]
    BB88["Block 88\n0x5111c4\n0x5111d8"]
    BB89["Block 89\n0x51134c\n0x511358"]
    BB90["Block 90\n0x51135c\n0x511368"]
    BB91["Block 91\n0x511078\n0x5110bc"]
    BB92["Block 92\n0x51102c\n0x511044"]
    BB93["Block 93\n0x511048\n0x511064"]
    BB94["Block 94\n0x511d0c\n0x511d0c"]
    BB95["Block 95\n0x511068\n0x511074"]
    BB96["Block 96\n0x511d10\n0x511d18"]
    BB97["Block 97\n0x511d1c\n0x511d2c"]
    BB98["Block 98\n0x511eac\n0x511eac"]
    BB99["Block 99\n0x511eb0\n0x511eb8"]
    BB100["Block 100\n0x511ebc\n0x511ec0"]
    BB101["Block 101\n0x510fe8\n0x511020"]
    BB102["Block 102\n0x511d38\n0x511d50"]
    BB103["Block 103\n0x511024\n0x511028"]
    BB104["Block 104\n0x511d54\n0x511d60"]
    BB105["Block 105\n0x511d64\n0x511d7c"]
    BB106["Block 106\n0x510f9c\n0x510fb4"]
    BB107["Block 107\n0x510fb8\n0x510fd4"]
    BB108["Block 108\n0x511ccc\n0x511ccc"]
    BB109["Block 109\n0x510fd8\n0x510fe4"]
    BB110["Block 110\n0x511cd0\n0x511cdc"]
    BB111["Block 111\n0x511ce0\n0x511ce0"]
    BB112["Block 112\n0x511ce4\n0x511d08"]
    BB113["Block 113\n0x510f50\n0x510f68"]
    BB114["Block 114\n0x510f6c\n0x510f88"]
    BB115["Block 115\n0x511ca8\n0x511ca8"]
    BB116["Block 116\n0x510f8c\n0x510f98"]
    BB117["Block 117\n0x511cac\n0x511cc0"]
    BB118["Block 118\n0x511da0\n0x511db8"]
    BB119["Block 119\n0x511cc4\n0x511cc8"]
    BB120["Block 120\n0x511dbc\n0x511dc8"]
    BB121["Block 121\n0x511dcc\n0x511dd0"]
    BB122["Block 122\n0x511dd4\n0x511dfc"]
    BB123["Block 123\n0x511dfc\n0x511dfc"]
    BB124["Block 124\n0x511dfc\n0x511e14"]
    BB125["Block 125\n0x511e14\n0x511e14"]
    BB126["Block 126\n0x510f10\n0x510f38"]
    BB127["Block 127\n0x510f3c\n0x510f4c"]
    BB128["Block 128\n0x510ec0\n0x510ee8"]
    BB129["Block 129\n0x510eec\n0x510ef8"]
    BB130["Block 130\n0x510e54\n0x510e7c"]
    BB131["Block 131\n0x510e80\n0x510e88"]
    BB132["Block 132\n0x510e8c\n0x510ebc"]
    BB133["Block 133\n0x510e28\n0x510e50"]
    BB134["Block 134\n0x5116d4\n0x5116d8"]
    BB135["Block 135\n0x51177c\n0x511788"]
    BB136["Block 136\n0x510d98\n0x510db0"]
    BB137["Block 137\n0x510db4\n0x510dd0"]
    BB138["Block 138\n0x510dd4\n0x510dd8"]
    BB139["Block 139\n0x510d50\n0x510d68"]
    BB140["Block 140\n0x510d6c\n0x510d88"]
    BB141["Block 141\n0x510d8c\n0x510d94"]
    BB142["Block 142\n0x510d08\n0x510d20"]
    BB143["Block 143\n0x510d24\n0x510d40"]
    BB144["Block 144\n0x510de4\n0x510de4"]
    BB145["Block 145\n0x510d44\n0x510d4c"]
    BB146["Block 146\n0x510ddc\n0x510de0"]
    BB147["Block 147\n0x510de8\n0x510e24"]
    BB148["Block 148\n0x510d00\n0x510d04"]
    BB149["Block 149\n0x510cb4\n0x510ccc"]
    BB0 -->|"switch case"| BB149
    BB0 -->|"switch case"| BB148
    BB0 -->|"switch case"| BB142
    BB0 -->|"switch case"| BB139
    BB0 -->|"switch case"| BB136
    BB0 -->|"switch case"| BB133
    BB0 -->|"switch case"| BB130
    BB0 -->|"switch case"| BB128
    BB0 -->|"switch case"| BB126
    BB0 -->|"switch case"| BB113
    BB0 -->|"switch case"| BB106
    BB0 -->|"switch case"| BB101
    BB0 -->|"switch case"| BB92
    BB0 -->|"switch case"| BB91
    BB0 -->|"switch case"| BB64
    BB0 -->|"switch case"| BB63
    BB0 -->|"switch case"| BB56
    BB0 -->|"switch case"| BB55
    BB0 -->|"switch case"| BB53
    BB0 -->|"switch case"| BB52
    BB0 -->|"switch case"| BB51
    BB0 -->|"switch case"| BB50
    BB0 -->|"switch case"| BB49
    BB0 -->|"switch case"| BB48
    BB0 -->|"switch case"| BB47
    BB0 -->|"switch case"| BB46
    BB0 -->|"switch case"| BB45
    BB0 -->|"switch case"| BB38
    BB0 -->|"switch case"| BB37
    BB0 -->|"switch case"| BB36
    BB0 -->|"switch case"| BB35
    BB0 -->|"switch case"| BB34
    BB0 -->|"switch case"| BB33
    BB0 -->|"switch case"| BB31
    BB0 -->|"switch case"| BB28
    BB0 -->|"switch case"| BB25
    BB0 -->|"switch case"| BB24
    BB0 -->|"switch case"| BB23
    BB0 -->|"switch case"| BB22
    BB0 -->|"switch case"| BB20
    BB0 -->|"switch case"| BB19
    BB0 -->|"switch case"| BB18
    BB0 -->|"switch case"| BB14
    BB0 -->|"switch case"| BB13
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB1
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB9
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB12
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB12
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB12
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch true"| BB17
    BB18 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB22 -->|"fallthrough"| BB27
    BB23 -->|"fallthrough"| BB29
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB30
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
    BB31 -->|"branch true"| BB32
    BB33 -->|"fallthrough"| BB54
    BB34 -->|"fallthrough"| BB54
    BB35 -->|"fallthrough"| BB134
    BB36 -->|"fallthrough"| BB134
    BB37 -->|"fallthrough"| BB100
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB50 -->|"fallthrough"| BB135
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"fallthrough"| BB135
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB60
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB62
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"fallthrough"| BB135
    BB64 -->|"branch false"| BB90
    BB64 -->|"branch true"| BB65
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"branch false"| BB67
    BB66 -->|"branch true"| BB75
    BB67 -->|"branch false"| BB68
    BB67 -->|"branch true"| BB75
    BB68 -->|"branch false"| BB69
    BB68 -->|"branch true"| BB75
    BB69 -->|"branch false"| BB70
    BB69 -->|"branch true"| BB75
    BB70 -->|"branch false"| BB71
    BB70 -->|"branch true"| BB75
    BB71 -->|"branch false"| BB83
    BB71 -->|"branch true"| BB72
    BB72 -->|"branch false"| BB87
    BB72 -->|"branch true"| BB73
    BB73 -->|"branch false"| BB74
    BB73 -->|"branch true"| BB75
    BB74 -->|"branch false"| BB76
    BB74 -->|"branch true"| BB75
    BB75 -->|"fallthrough"| BB89
    BB76 -->|"branch false"| BB77
    BB76 -->|"branch true"| BB87
    BB77 -->|"branch false"| BB78
    BB77 -->|"branch true"| BB87
    BB78 -->|"branch false"| BB80
    BB78 -->|"branch true"| BB80
    BB79 -->|"fallthrough"| BB80
    BB80 -->|"branch false"| BB88
    BB80 -->|"branch true"| BB81
    BB81 -->|"branch false"| BB88
    BB81 -->|"branch true"| BB82
    BB82 -->|"branch false"| BB84
    BB82 -->|"branch true"| BB83
    BB83 -->|"fallthrough"| BB89
    BB84 -->|"branch false"| BB85
    BB84 -->|"branch true"| BB87
    BB85 -->|"branch false"| BB88
    BB85 -->|"branch true"| BB86
    BB86 -->|"fallthrough"| BB88
    BB87 -->|"fallthrough"| BB88
    BB88 -->|"branch false"| BB89
    BB88 -->|"branch true"| BB90
    BB89 -->|"branch false"| BB90
    BB89 -->|"branch true"| BB66
    BB90 -->|"fallthrough"| BB135
    BB92 -->|"branch false"| BB93
    BB92 -->|"branch true"| BB94
    BB93 -->|"branch false"| BB95
    BB93 -->|"branch true"| BB94
    BB94 -->|"fallthrough"| BB96
    BB95 -->|"fallthrough"| BB96
    BB96 -->|"branch false"| BB99
    BB96 -->|"branch true"| BB97
    BB97 -->|"branch false"| BB98
    BB98 -->|"fallthrough"| BB99
    BB99 -->|"fallthrough"| BB100
    BB101 -->|"branch false"| BB102
    BB101 -->|"branch true"| BB103
    BB102 -->|"fallthrough"| BB104
    BB103 -->|"fallthrough"| BB104
    BB104 -->|"branch true"| BB105
    BB106 -->|"branch false"| BB107
    BB106 -->|"branch true"| BB108
    BB107 -->|"branch false"| BB109
    BB107 -->|"branch true"| BB108
    BB108 -->|"fallthrough"| BB110
    BB109 -->|"fallthrough"| BB110
    BB110 -->|"branch false"| BB112
    BB110 -->|"branch true"| BB111
    BB111 -->|"fallthrough"| BB112
    BB113 -->|"branch false"| BB114
    BB113 -->|"branch true"| BB115
    BB114 -->|"branch false"| BB116
    BB114 -->|"branch true"| BB115
    BB115 -->|"fallthrough"| BB117
    BB116 -->|"fallthrough"| BB117
    BB117 -->|"branch false"| BB119
    BB117 -->|"branch true"| BB118
    BB118 -->|"fallthrough"| BB120
    BB119 -->|"fallthrough"| BB120
    BB120 -->|"branch false"| BB122
    BB120 -->|"branch true"| BB121
    BB121 -->|"fallthrough"| BB122
    BB122 -->|"branch false"| BB124
    BB122 -->|"branch true"| BB124
    BB123 -->|"fallthrough"| BB124
    BB124 -->|"branch true"| BB125
    BB126 -->|"branch true"| BB127
    BB128 -->|"branch false"| BB129
    BB130 -->|"branch false"| BB132
    BB130 -->|"branch true"| BB131
    BB131 -->|"fallthrough"| BB132
    BB132 -->|"fallthrough"| BB135
    BB133 -->|"fallthrough"| BB134
    BB134 -->|"fallthrough"| BB135
    BB136 -->|"branch false"| BB137
    BB136 -->|"branch true"| BB144
    BB137 -->|"branch false"| BB138
    BB137 -->|"branch true"| BB144
    BB138 -->|"fallthrough"| BB146
    BB139 -->|"branch false"| BB140
    BB139 -->|"branch true"| BB144
    BB140 -->|"branch false"| BB141
    BB140 -->|"branch true"| BB144
    BB141 -->|"fallthrough"| BB146
    BB142 -->|"branch false"| BB144
    BB142 -->|"branch true"| BB143
    BB143 -->|"branch false"| BB144
    BB143 -->|"branch true"| BB145
    BB144 -->|"fallthrough"| BB147
    BB145 -->|"fallthrough"| BB146
    BB146 -->|"fallthrough"| BB147
    MORE["... 44 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x510a38 | 0x510a98 | 0 | 50 |
| 1 | 0x511bb0 | 0x511bc8 | 1 | 2 |
| 2 | 0x511bcc | 0x511be8 | 1 | 2 |
| 3 | 0x511bec | 0x511bf8 | 1 | 2 |
| 4 | 0x511bfc | 0x511c08 | 1 | 1 |
| 5 | 0x511b50 | 0x511b68 | 1 | 2 |
| 6 | 0x511b6c | 0x511b88 | 1 | 2 |
| 7 | 0x511b8c | 0x511b98 | 1 | 2 |
| 8 | 0x511b9c | 0x511bac | 1 | 1 |
| 9 | 0x511c0c | 0x511c14 | 2 | 2 |
| 10 | 0x511f0c | 0x511f18 | 1 | 1 |
| 11 | 0x511c18 | 0x511c20 | 1 | 1 |
| 12 | 0x511c24 | 0x511c2c | 6 | 1 |
| 13 | 0x511b40 | 0x511b4c | 1 | 1 |
| 14 | 0x511a4c | 0x511ad0 | 1 | 2 |
| 15 | 0x511ad4 | 0x511ad4 | 1 | 1 |
| 16 | 0x511ad8 | 0x511ae8 | 2 | 2 |
| 17 | 0x511aec | 0x511b3c | 1 | 1 |
| 18 | 0x511a3c | 0x511a40 | 1 | 1 |
| 19 | 0x511a14 | 0x511a38 | 1 | 1 |
| 20 | 0x5119f0 | 0x511a10 | 1 | 1 |
| 21 | 0x511a44 | 0x511a48 | 2 | 1 |
| 22 | 0x51196c | 0x5119d4 | 1 | 1 |
| 23 | 0x5118f8 | 0x511944 | 1 | 1 |
| 24 | 0x511888 | 0x5118d8 | 1 | 1 |
| 25 | 0x51182c | 0x511884 | 1 | 1 |
| 26 | 0x5118dc | 0x5118f4 | 2 | 1 |
| 27 | 0x5119d8 | 0x5119dc | 2 | 1 |
| 28 | 0x5117d4 | 0x511828 | 1 | 1 |
| 29 | 0x511948 | 0x511968 | 2 | 1 |
| 30 | 0x5119e0 | 0x5119ec | 2 | 1 |
| 31 | 0x51178c | 0x5117b4 | 1 | 2 |
| 32 | 0x5117b8 | 0x5117d0 | 1 | 1 |
| 33 | 0x51172c | 0x511774 | 1 | 1 |
| 34 | 0x5116dc | 0x511728 | 1 | 1 |
| 35 | 0x5116a0 | 0x5116d0 | 1 | 1 |
| 36 | 0x511668 | 0x51169c | 1 | 1 |
| 37 | 0x51162c | 0x511664 | 1 | 1 |
| 38 | 0x511598 | 0x5115bc | 1 | 2 |
| 39 | 0x5115bc | 0x5115bc | 1 | 1 |
| 40 | 0x5115c0 | 0x5115c4 | 2 | 2 |
| 41 | 0x5115c4 | 0x5115c4 | 1 | 1 |
| 42 | 0x5115c8 | 0x5115cc | 2 | 2 |
| 43 | 0x5115cc | 0x5115cc | 1 | 1 |
| 44 | 0x5115d0 | 0x511608 | 2 | 1 |
| 45 | 0x511558 | 0x511594 | 1 | 1 |
| 46 | 0x511548 | 0x511554 | 1 | 1 |
| 47 | 0x511538 | 0x511544 | 1 | 1 |
| 48 | 0x511530 | 0x511534 | 1 | 1 |
| 49 | 0x511524 | 0x51152c | 1 | 1 |
| 50 | 0x511510 | 0x511520 | 1 | 1 |
| 51 | 0x511508 | 0x51150c | 1 | 1 |
| 52 | 0x5114ec | 0x511504 | 1 | 1 |
| 53 | 0x511490 | 0x5114e8 | 1 | 1 |
| 54 | 0x511778 | 0x511778 | 3 | 1 |
| 55 | 0x511450 | 0x51148c | 1 | 1 |
| 56 | 0x5113ac | 0x5113d4 | 1 | 2 |
| 57 | 0x5113d8 | 0x5113e8 | 1 | 1 |
| 58 | 0x5113ec | 0x51141c | 2 | 2 |
| 59 | 0x51141c | 0x51141c | 1 | 1 |
| 60 | 0x51141c | 0x511420 | 2 | 2 |
| 61 | 0x511420 | 0x511420 | 1 | 1 |
| 62 | 0x511420 | 0x51144c | 2 | 1 |
| 63 | 0x51136c | 0x5113a8 | 1 | 1 |
| 64 | 0x5110c0 | 0x511108 | 1 | 2 |
| 65 | 0x51110c | 0x511148 | 1 | 1 |
| 66 | 0x51114c | 0x51115c | 2 | 2 |
| 67 | 0x511160 | 0x511168 | 1 | 2 |
| 68 | 0x51116c | 0x511184 | 1 | 2 |
| 69 | 0x511188 | 0x511194 | 1 | 2 |
| 70 | 0x511198 | 0x51119c | 1 | 2 |
| 71 | 0x5111a0 | 0x5111a8 | 1 | 2 |
| 72 | 0x5111ac | 0x5111bc | 1 | 2 |
| 73 | 0x5111f0 | 0x511208 | 1 | 2 |
| 74 | 0x51120c | 0x511214 | 1 | 2 |
| 75 | 0x511340 | 0x511348 | 7 | 1 |
| 76 | 0x511218 | 0x511238 | 1 | 2 |
| 77 | 0x51123c | 0x511244 | 1 | 2 |
| 78 | 0x511248 | 0x511264 | 1 | 2 |
| 79 | 0x511264 | 0x511264 | 1 | 1 |
| 80 | 0x511264 | 0x51128c | 2 | 2 |
| 81 | 0x511290 | 0x511294 | 1 | 2 |
| 82 | 0x511298 | 0x5112ac | 1 | 2 |
| 83 | 0x5111e4 | 0x5111e8 | 2 | 1 |
| 84 | 0x5112b0 | 0x5112d8 | 1 | 2 |
| 85 | 0x5112dc | 0x511324 | 1 | 2 |
| 86 | 0x511328 | 0x51133c | 1 | 1 |
| 87 | 0x5111c0 | 0x5111c0 | 4 | 1 |
| 88 | 0x5111c4 | 0x5111d8 | 5 | 2 |
| 89 | 0x51134c | 0x511358 | 3 | 2 |
| 90 | 0x51135c | 0x511368 | 3 | 1 |
| 91 | 0x511078 | 0x5110bc | 1 | 1 |
| 92 | 0x51102c | 0x511044 | 1 | 2 |
| 93 | 0x511048 | 0x511064 | 1 | 2 |
| 94 | 0x511d0c | 0x511d0c | 2 | 1 |
| 95 | 0x511068 | 0x511074 | 1 | 1 |
| 96 | 0x511d10 | 0x511d18 | 2 | 2 |
| 97 | 0x511d1c | 0x511d2c | 1 | 2 |
| 98 | 0x511eac | 0x511eac | 1 | 1 |
| 99 | 0x511eb0 | 0x511eb8 | 2 | 1 |
| 100 | 0x511ebc | 0x511ec0 | 2 | 1 |
| 101 | 0x510fe8 | 0x511020 | 1 | 2 |
| 102 | 0x511d38 | 0x511d50 | 1 | 1 |
| 103 | 0x511024 | 0x511028 | 1 | 1 |
| 104 | 0x511d54 | 0x511d60 | 2 | 2 |
| 105 | 0x511d64 | 0x511d7c | 1 | 1 |
| 106 | 0x510f9c | 0x510fb4 | 1 | 2 |
| 107 | 0x510fb8 | 0x510fd4 | 1 | 2 |
| 108 | 0x511ccc | 0x511ccc | 2 | 1 |
| 109 | 0x510fd8 | 0x510fe4 | 1 | 1 |
| 110 | 0x511cd0 | 0x511cdc | 2 | 2 |
| 111 | 0x511ce0 | 0x511ce0 | 1 | 1 |
| 112 | 0x511ce4 | 0x511d08 | 2 | 1 |
| 113 | 0x510f50 | 0x510f68 | 1 | 2 |
| 114 | 0x510f6c | 0x510f88 | 1 | 2 |
| 115 | 0x511ca8 | 0x511ca8 | 2 | 1 |
| 116 | 0x510f8c | 0x510f98 | 1 | 1 |
| 117 | 0x511cac | 0x511cc0 | 2 | 2 |
| 118 | 0x511da0 | 0x511db8 | 1 | 1 |
| 119 | 0x511cc4 | 0x511cc8 | 1 | 1 |
| 120 | 0x511dbc | 0x511dc8 | 2 | 2 |
| 121 | 0x511dcc | 0x511dd0 | 1 | 1 |
| 122 | 0x511dd4 | 0x511dfc | 2 | 2 |
| 123 | 0x511dfc | 0x511dfc | 1 | 1 |
| 124 | 0x511dfc | 0x511e14 | 2 | 2 |
| 125 | 0x511e14 | 0x511e14 | 1 | 1 |
| 126 | 0x510f10 | 0x510f38 | 1 | 2 |
| 127 | 0x510f3c | 0x510f4c | 1 | 1 |
| 128 | 0x510ec0 | 0x510ee8 | 1 | 2 |
| 129 | 0x510eec | 0x510ef8 | 1 | 1 |
| 130 | 0x510e54 | 0x510e7c | 1 | 2 |
| 131 | 0x510e80 | 0x510e88 | 1 | 1 |
| 132 | 0x510e8c | 0x510ebc | 2 | 1 |
| 133 | 0x510e28 | 0x510e50 | 1 | 1 |
| 134 | 0x5116d4 | 0x5116d8 | 3 | 1 |
| 135 | 0x51177c | 0x511788 | 6 | 1 |
| 136 | 0x510d98 | 0x510db0 | 1 | 2 |
| 137 | 0x510db4 | 0x510dd0 | 1 | 2 |
| 138 | 0x510dd4 | 0x510dd8 | 1 | 1 |
| 139 | 0x510d50 | 0x510d68 | 1 | 2 |
| 140 | 0x510d6c | 0x510d88 | 1 | 2 |
| 141 | 0x510d8c | 0x510d94 | 1 | 1 |
| 142 | 0x510d08 | 0x510d20 | 1 | 2 |
| 143 | 0x510d24 | 0x510d40 | 1 | 2 |
| 144 | 0x510de4 | 0x510de4 | 6 | 1 |
| 145 | 0x510d44 | 0x510d4c | 1 | 1 |
| 146 | 0x510ddc | 0x510de0 | 3 | 1 |
| 147 | 0x510de8 | 0x510e24 | 2 | 1 |
| 148 | 0x510d00 | 0x510d04 | 1 | 1 |
| 149 | 0x510cb4 | 0x510ccc | 1 | 2 |
| 150 | 0x510cd0 | 0x510cec | 1 | 2 |
| 151 | 0x511c30 | 0x511c30 | 2 | 1 |
| 152 | 0x510cf0 | 0x510cfc | 1 | 1 |
| 153 | 0x511c34 | 0x511c48 | 2 | 2 |
| 154 | 0x511c4c | 0x511c58 | 1 | 1 |
| 155 | 0x511c5c | 0x511c98 | 2 | 2 |
| 156 | 0x511e50 | 0x511e50 | 1 | 2 |
| 157 | 0x511e54 | 0x511e54 | 1 | 1 |
| 158 | 0x511c9c | 0x511c9c | 1 | 2 |
| 159 | 0x511ca0 | 0x511ca4 | 1 | 1 |
| 160 | 0x511e58 | 0x511e58 | 2 | 1 |
| 161 | 0x511e5c | 0x511e84 | 3 | 2 |
| 162 | 0x511e84 | 0x511e84 | 1 | 1 |
| 163 | 0x511e84 | 0x511e8c | 2 | 2 |
| 164 | 0x511e8c | 0x511e8c | 1 | 1 |
| 165 | 0x511e8c | 0x511e90 | 2 | 1 |
| 166 | 0x511e94 | 0x511ea8 | 3 | 1 |
| 167 | 0x510c18 | 0x510c40 | 1 | 2 |
| 168 | 0x510c44 | 0x510c50 | 1 | 1 |
| 169 | 0x510c54 | 0x510ca0 | 2 | 2 |
| 170 | 0x511e2c | 0x511e30 | 1 | 1 |
| 171 | 0x510ca4 | 0x510cb0 | 1 | 1 |
| 172 | 0x511e34 | 0x511e34 | 2 | 1 |
| 173 | 0x510b40 | 0x510b68 | 1 | 2 |
| 174 | 0x510b6c | 0x510b78 | 1 | 1 |
| 175 | 0x510b7c | 0x510bbc | 2 | 2 |
| 176 | 0x511e1c | 0x511e28 | 1 | 1 |
| 177 | 0x510bc0 | 0x510c14 | 1 | 1 |
| 178 | 0x511e38 | 0x511e4c | 3 | 1 |
| 179 | 0x510a9c | 0x510ab4 | 1 | 2 |
| 180 | 0x510ab8 | 0x510ad4 | 1 | 2 |
| 181 | 0x510ad8 | 0x510ae4 | 1 | 2 |
| 182 | 0x510ae8 | 0x510af4 | 1 | 2 |
| 183 | 0x511d30 | 0x511d34 | 2 | 1 |
| 184 | 0x510af8 | 0x510b08 | 1 | 2 |
| 185 | 0x510b0c | 0x510b20 | 1 | 2 |
| 186 | 0x510b24 | 0x510b3c | 1 | 1 |
| 187 | 0x510efc | 0x510f04 | 2 | 1 |
| 188 | 0x510f08 | 0x510f0c | 6 | 1 |
| 189 | 0x511ec8 | 0x511ec8 | 11 | 1 |
| 190 | 0x511ecc | 0x511ecc | 18 | 1 |
| 191 | 0x511ed0 | 0x511edc | 10 | 2 |
| 192 | 0x511f1c | 0x511f1c | 1 | 0 |
| 193 | 0x511ee0 | 0x511f08 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 184 | **Edges:** 305

```mermaid
flowchart TD
    BB0["Block 0\n0x510a38\n0x510a83"]
    BB1["Block 1\n0x510a84\n0x510a97"]
    BB2["Block 2\n0x510a98\n0x510a9b"]
    BB3["Block 3\n0x510a9c\n0x510ab7"]
    BB4["Block 4\n0x510ab8\n0x510ad7"]
    BB5["Block 5\n0x510ad8\n0x510ae7"]
    BB6["Block 6\n0x510ae8\n0x510af7"]
    BB7["Block 7\n0x510af8\n0x510b0b"]
    BB8["Block 8\n0x510b0c\n0x510b23"]
    BB9["Block 9\n0x510b24\n0x510b3f"]
    BB10["Block 10\n0x510b40\n0x510b6b"]
    BB11["Block 11\n0x510b6c\n0x510b7b"]
    BB12["Block 12\n0x510b7c\n0x510bbf"]
    BB13["Block 13\n0x510bc0\n0x510c17"]
    BB14["Block 14\n0x510c18\n0x510c43"]
    BB15["Block 15\n0x510c44\n0x510c53"]
    BB16["Block 16\n0x510c54\n0x510ca3"]
    BB17["Block 17\n0x510ca4\n0x510cb3"]
    BB18["Block 18\n0x510cb4\n0x510ccf"]
    BB19["Block 19\n0x510cd0\n0x510cef"]
    BB20["Block 20\n0x510cf0\n0x510cff"]
    BB21["Block 21\n0x510d00\n0x510d07"]
    BB22["Block 22\n0x510d08\n0x510d23"]
    BB23["Block 23\n0x510d24\n0x510d43"]
    BB24["Block 24\n0x510d44\n0x510d4f"]
    BB25["Block 25\n0x510d50\n0x510d6b"]
    BB26["Block 26\n0x510d6c\n0x510d8b"]
    BB27["Block 27\n0x510d8c\n0x510d97"]
    BB28["Block 28\n0x510d98\n0x510db3"]
    BB29["Block 29\n0x510db4\n0x510dd3"]
    BB30["Block 30\n0x510dd4\n0x510ddb"]
    BB31["Block 31\n0x510ddc\n0x510de3"]
    BB32["Block 32\n0x510de4\n0x510de7"]
    BB33["Block 33\n0x510de8\n0x510e27"]
    BB34["Block 34\n0x510e28\n0x510e53"]
    BB35["Block 35\n0x510e54\n0x510e7f"]
    BB36["Block 36\n0x510e80\n0x510e8b"]
    BB37["Block 37\n0x510e8c\n0x510ebf"]
    BB38["Block 38\n0x510ec0\n0x510eeb"]
    BB39["Block 39\n0x510eec\n0x510efb"]
    BB40["Block 40\n0x510efc\n0x510f07"]
    BB41["Block 41\n0x510f08\n0x510f0f"]
    BB42["Block 42\n0x510f10\n0x510f3b"]
    BB43["Block 43\n0x510f3c\n0x510f4f"]
    BB44["Block 44\n0x510f50\n0x510f6b"]
    BB45["Block 45\n0x510f6c\n0x510f8b"]
    BB46["Block 46\n0x510f8c\n0x510f9b"]
    BB47["Block 47\n0x510f9c\n0x510fb7"]
    BB48["Block 48\n0x510fb8\n0x510fd7"]
    BB49["Block 49\n0x510fd8\n0x510fe7"]
    BB50["Block 50\n0x510fe8\n0x511023"]
    BB51["Block 51\n0x511024\n0x51102b"]
    BB52["Block 52\n0x51102c\n0x511047"]
    BB53["Block 53\n0x511048\n0x511067"]
    BB54["Block 54\n0x511068\n0x511077"]
    BB55["Block 55\n0x511078\n0x5110bf"]
    BB56["Block 56\n0x5110c0\n0x51110b"]
    BB57["Block 57\n0x51110c\n0x51114b"]
    BB58["Block 58\n0x51114c\n0x51115f"]
    BB59["Block 59\n0x511160\n0x51116b"]
    BB60["Block 60\n0x51116c\n0x511187"]
    BB61["Block 61\n0x511188\n0x511197"]
    BB62["Block 62\n0x511198\n0x51119f"]
    BB63["Block 63\n0x5111a0\n0x5111ab"]
    BB64["Block 64\n0x5111ac\n0x5111bf"]
    BB65["Block 65\n0x5111c0\n0x5111c3"]
    BB66["Block 66\n0x5111c4\n0x5111db"]
    BB67["Block 67\n0x5111dc\n0x5111df"]
    BB68["Block 68\n0x5111e0\n0x5111e3"]
    BB69["Block 69\n0x5111e4\n0x5111eb"]
    BB70["Block 70\n0x5111ec\n0x5111ef"]
    BB71["Block 71\n0x5111f0\n0x51120b"]
    BB72["Block 72\n0x51120c\n0x511217"]
    BB73["Block 73\n0x511218\n0x51123b"]
    BB74["Block 74\n0x51123c\n0x511247"]
    BB75["Block 75\n0x511248\n0x51128f"]
    BB76["Block 76\n0x511290\n0x511297"]
    BB77["Block 77\n0x511298\n0x5112af"]
    BB78["Block 78\n0x5112b0\n0x5112db"]
    BB79["Block 79\n0x5112dc\n0x511327"]
    BB80["Block 80\n0x511328\n0x51133f"]
    BB81["Block 81\n0x511340\n0x51134b"]
    BB82["Block 82\n0x51134c\n0x51135b"]
    BB83["Block 83\n0x51135c\n0x51136b"]
    BB84["Block 84\n0x51136c\n0x5113ab"]
    BB85["Block 85\n0x5113ac\n0x5113d7"]
    BB86["Block 86\n0x5113d8\n0x5113eb"]
    BB87["Block 87\n0x5113ec\n0x51144f"]
    BB88["Block 88\n0x511450\n0x51148f"]
    BB89["Block 89\n0x511490\n0x5114eb"]
    BB90["Block 90\n0x5114ec\n0x511507"]
    BB91["Block 91\n0x511508\n0x51150f"]
    BB92["Block 92\n0x511510\n0x511523"]
    BB93["Block 93\n0x511524\n0x51152f"]
    BB94["Block 94\n0x511530\n0x511537"]
    BB95["Block 95\n0x511538\n0x511547"]
    BB96["Block 96\n0x511548\n0x511557"]
    BB97["Block 97\n0x511558\n0x511597"]
    BB98["Block 98\n0x511598\n0x51160b"]
    BB99["Block 99\n0x51160c\n0x51162b"]
    BB100["Block 100\n0x51162c\n0x511667"]
    BB101["Block 101\n0x511668\n0x51169f"]
    BB102["Block 102\n0x5116a0\n0x5116d3"]
    BB103["Block 103\n0x5116d4\n0x5116db"]
    BB104["Block 104\n0x5116dc\n0x51172b"]
    BB105["Block 105\n0x51172c\n0x511777"]
    BB106["Block 106\n0x511778\n0x51177b"]
    BB107["Block 107\n0x51177c\n0x51178b"]
    BB108["Block 108\n0x51178c\n0x5117b7"]
    BB109["Block 109\n0x5117b8\n0x5117d3"]
    BB110["Block 110\n0x5117d4\n0x51182b"]
    BB111["Block 111\n0x51182c\n0x511887"]
    BB112["Block 112\n0x511888\n0x5118db"]
    BB113["Block 113\n0x5118dc\n0x5118f7"]
    BB114["Block 114\n0x5118f8\n0x511947"]
    BB115["Block 115\n0x511948\n0x51196b"]
    BB116["Block 116\n0x51196c\n0x5119d7"]
    BB117["Block 117\n0x5119d8\n0x5119df"]
    BB118["Block 118\n0x5119e0\n0x5119ef"]
    BB119["Block 119\n0x5119f0\n0x511a13"]
    BB120["Block 120\n0x511a14\n0x511a3b"]
    BB121["Block 121\n0x511a3c\n0x511a43"]
    BB122["Block 122\n0x511a44\n0x511a4b"]
    BB123["Block 123\n0x511a4c\n0x511ad3"]
    BB124["Block 124\n0x511ad4\n0x511ad7"]
    BB125["Block 125\n0x511ad8\n0x511aeb"]
    BB126["Block 126\n0x511aec\n0x511b3f"]
    BB127["Block 127\n0x511b40\n0x511b4f"]
    BB128["Block 128\n0x511b50\n0x511b6b"]
    BB129["Block 129\n0x511b6c\n0x511b8b"]
    BB130["Block 130\n0x511b8c\n0x511b9b"]
    BB131["Block 131\n0x511b9c\n0x511baf"]
    BB132["Block 132\n0x511bb0\n0x511bcb"]
    BB133["Block 133\n0x511bcc\n0x511beb"]
    BB134["Block 134\n0x511bec\n0x511bfb"]
    BB135["Block 135\n0x511bfc\n0x511c0b"]
    BB136["Block 136\n0x511c0c\n0x511c17"]
    BB137["Block 137\n0x511c18\n0x511c23"]
    BB138["Block 138\n0x511c24\n0x511c2f"]
    BB139["Block 139\n0x511c30\n0x511c33"]
    BB140["Block 140\n0x511c34\n0x511c4b"]
    BB141["Block 141\n0x511c4c\n0x511c5b"]
    BB142["Block 142\n0x511c5c\n0x511c9b"]
    BB143["Block 143\n0x511c9c\n0x511c9f"]
    BB144["Block 144\n0x511ca0\n0x511ca7"]
    BB145["Block 145\n0x511ca8\n0x511cab"]
    BB146["Block 146\n0x511cac\n0x511cc3"]
    BB147["Block 147\n0x511cc4\n0x511ccb"]
    BB148["Block 148\n0x511ccc\n0x511ccf"]
    BB149["Block 149\n0x511cd0\n0x511cdf"]
    BB0 -->|"CONDITIONAL JUMP"| BB21
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB10
    BB2 -->|"COMPUTED JUMP"| BB14
    BB2 -->|"COMPUTED JUMP"| BB18
    BB2 -->|"COMPUTED JUMP"| BB21
    BB2 -->|"COMPUTED JUMP"| BB22
    BB2 -->|"COMPUTED JUMP"| BB25
    BB2 -->|"COMPUTED JUMP"| BB28
    BB2 -->|"COMPUTED JUMP"| BB34
    BB2 -->|"COMPUTED JUMP"| BB35
    BB2 -->|"COMPUTED JUMP"| BB38
    BB2 -->|"COMPUTED JUMP"| BB42
    BB2 -->|"COMPUTED JUMP"| BB44
    BB2 -->|"COMPUTED JUMP"| BB47
    BB2 -->|"COMPUTED JUMP"| BB50
    BB2 -->|"COMPUTED JUMP"| BB52
    BB2 -->|"COMPUTED JUMP"| BB55
    BB2 -->|"COMPUTED JUMP"| BB56
    BB2 -->|"COMPUTED JUMP"| BB84
    BB2 -->|"COMPUTED JUMP"| BB85
    BB2 -->|"COMPUTED JUMP"| BB88
    BB2 -->|"COMPUTED JUMP"| BB89
    BB2 -->|"COMPUTED JUMP"| BB90
    BB2 -->|"COMPUTED JUMP"| BB91
    BB2 -->|"COMPUTED JUMP"| BB92
    BB2 -->|"COMPUTED JUMP"| BB93
    BB2 -->|"COMPUTED JUMP"| BB94
    BB2 -->|"COMPUTED JUMP"| BB95
    BB2 -->|"COMPUTED JUMP"| BB96
    BB2 -->|"COMPUTED JUMP"| BB97
    BB2 -->|"COMPUTED JUMP"| BB98
    BB2 -->|"COMPUTED JUMP"| BB100
    BB2 -->|"COMPUTED JUMP"| BB101
    BB2 -->|"COMPUTED JUMP"| BB102
    BB2 -->|"COMPUTED JUMP"| BB104
    BB2 -->|"COMPUTED JUMP"| BB105
    BB2 -->|"COMPUTED JUMP"| BB108
    BB2 -->|"COMPUTED JUMP"| BB110
    BB2 -->|"COMPUTED JUMP"| BB111
    BB2 -->|"COMPUTED JUMP"| BB112
    BB2 -->|"COMPUTED JUMP"| BB114
    BB2 -->|"COMPUTED JUMP"| BB116
    BB2 -->|"COMPUTED JUMP"| BB119
    BB2 -->|"COMPUTED JUMP"| BB120
    BB2 -->|"COMPUTED JUMP"| BB121
    BB2 -->|"COMPUTED JUMP"| BB123
    BB2 -->|"COMPUTED JUMP"| BB127
    BB2 -->|"COMPUTED JUMP"| BB128
    BB2 -->|"COMPUTED JUMP"| BB132
    BB3 -->|"CONDITIONAL JUMP"| BB41
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB41
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB41
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB41
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB41
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB40
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB18 -->|"CONDITIONAL JUMP"| BB139
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB139
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB140
    BB22 -->|"CONDITIONAL JUMP"| BB32
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB32
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB31
    BB25 -->|"CONDITIONAL JUMP"| BB32
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB32
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB31
    BB28 -->|"CONDITIONAL JUMP"| BB32
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB33
    BB32 -->|"FALL THROUGH"| BB33
    BB34 -->|"UNCONDITIONAL JUMP"| BB103
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB107
    BB38 -->|"CONDITIONAL JUMP"| BB41
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB42 -->|"FALL THROUGH"| BB43
    BB44 -->|"CONDITIONAL JUMP"| BB145
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB145
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB146
    BB47 -->|"CONDITIONAL JUMP"| BB148
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB148
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB149
    BB50 -->|"FALL THROUGH"| BB51
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB56 -->|"CONDITIONAL JUMP"| BB83
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB81
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB81
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB81
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB81
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB81
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB68
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB71
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB82
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"UNCONDITIONAL JUMP"| BB83
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB82
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"UNCONDITIONAL JUMP"| BB83
    BB71 -->|"CONDITIONAL JUMP"| BB81
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB81
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB65
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB65
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB66
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB66
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB69
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB65
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB66
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"UNCONDITIONAL JUMP"| BB66
    BB81 -->|"CONDITIONAL JUMP"| BB83
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB58
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"UNCONDITIONAL JUMP"| BB107
    BB85 -->|"CONDITIONAL JUMP"| BB87
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"UNCONDITIONAL JUMP"| BB107
    BB89 -->|"UNCONDITIONAL JUMP"| BB106
    BB92 -->|"UNCONDITIONAL JUMP"| BB107
    BB98 -->|"FALL THROUGH"| BB99
    BB101 -->|"UNCONDITIONAL JUMP"| BB103
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"UNCONDITIONAL JUMP"| BB107
    BB104 -->|"UNCONDITIONAL JUMP"| BB106
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"FALL THROUGH"| BB107
    BB108 -->|"FALL THROUGH"| BB109
    BB110 -->|"UNCONDITIONAL JUMP"| BB115
    BB111 -->|"UNCONDITIONAL JUMP"| BB113
    BB112 -->|"FALL THROUGH"| BB113
    BB113 -->|"UNCONDITIONAL JUMP"| BB117
    BB114 -->|"FALL THROUGH"| BB115
    BB115 -->|"UNCONDITIONAL JUMP"| BB118
    BB116 -->|"FALL THROUGH"| BB117
    BB117 -->|"FALL THROUGH"| BB118
    BB119 -->|"UNCONDITIONAL JUMP"| BB122
    BB121 -->|"FALL THROUGH"| BB122
    BB123 -->|"CONDITIONAL JUMP"| BB125
    BB123 -->|"FALL THROUGH"| BB124
    BB124 -->|"FALL THROUGH"| BB125
    BB125 -->|"FALL THROUGH"| BB126
    BB128 -->|"CONDITIONAL JUMP"| BB138
    BB128 -->|"FALL THROUGH"| BB129
    BB129 -->|"CONDITIONAL JUMP"| BB138
    BB129 -->|"FALL THROUGH"| BB130
    BB130 -->|"CONDITIONAL JUMP"| BB138
    BB130 -->|"FALL THROUGH"| BB131
    BB131 -->|"UNCONDITIONAL JUMP"| BB136
    BB132 -->|"CONDITIONAL JUMP"| BB138
    BB132 -->|"FALL THROUGH"| BB133
    BB133 -->|"CONDITIONAL JUMP"| BB138
    BB133 -->|"FALL THROUGH"| BB134
    BB134 -->|"CONDITIONAL JUMP"| BB138
    BB134 -->|"FALL THROUGH"| BB135
    BB135 -->|"FALL THROUGH"| BB136
    BB136 -->|"FALL THROUGH"| BB137
    BB139 -->|"FALL THROUGH"| BB140
    BB140 -->|"CONDITIONAL JUMP"| BB142
    BB140 -->|"FALL THROUGH"| BB141
    BB141 -->|"FALL THROUGH"| BB142
    BB142 -->|"FALL THROUGH"| BB143
    BB143 -->|"FALL THROUGH"| BB144
    BB145 -->|"FALL THROUGH"| BB146
    BB146 -->|"FALL THROUGH"| BB147
    BB148 -->|"FALL THROUGH"| BB149
    MORE["... 34 more blocks not shown"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x510a38 | 0x510a83 | 19 |
| 1 | 0x510a84 | 0x510a97 | 5 |
| 2 | 0x510a98 | 0x510a9b | 1 |
| 3 | 0x510a9c | 0x510ab7 | 7 |
| 4 | 0x510ab8 | 0x510ad7 | 8 |
| 5 | 0x510ad8 | 0x510ae7 | 4 |
| 6 | 0x510ae8 | 0x510af7 | 4 |
| 7 | 0x510af8 | 0x510b0b | 5 |
| 8 | 0x510b0c | 0x510b23 | 6 |
| 9 | 0x510b24 | 0x510b3f | 7 |
| 10 | 0x510b40 | 0x510b6b | 11 |
| 11 | 0x510b6c | 0x510b7b | 4 |
| 12 | 0x510b7c | 0x510bbf | 17 |
| 13 | 0x510bc0 | 0x510c17 | 22 |
| 14 | 0x510c18 | 0x510c43 | 11 |
| 15 | 0x510c44 | 0x510c53 | 4 |
| 16 | 0x510c54 | 0x510ca3 | 20 |
| 17 | 0x510ca4 | 0x510cb3 | 4 |
| 18 | 0x510cb4 | 0x510ccf | 7 |
| 19 | 0x510cd0 | 0x510cef | 8 |
| 20 | 0x510cf0 | 0x510cff | 4 |
| 21 | 0x510d00 | 0x510d07 | 2 |
| 22 | 0x510d08 | 0x510d23 | 7 |
| 23 | 0x510d24 | 0x510d43 | 8 |
| 24 | 0x510d44 | 0x510d4f | 3 |
| 25 | 0x510d50 | 0x510d6b | 7 |
| 26 | 0x510d6c | 0x510d8b | 8 |
| 27 | 0x510d8c | 0x510d97 | 3 |
| 28 | 0x510d98 | 0x510db3 | 7 |
| 29 | 0x510db4 | 0x510dd3 | 8 |
| 30 | 0x510dd4 | 0x510ddb | 2 |
| 31 | 0x510ddc | 0x510de3 | 2 |
| 32 | 0x510de4 | 0x510de7 | 1 |
| 33 | 0x510de8 | 0x510e27 | 16 |
| 34 | 0x510e28 | 0x510e53 | 11 |
| 35 | 0x510e54 | 0x510e7f | 11 |
| 36 | 0x510e80 | 0x510e8b | 3 |
| 37 | 0x510e8c | 0x510ebf | 13 |
| 38 | 0x510ec0 | 0x510eeb | 11 |
| 39 | 0x510eec | 0x510efb | 4 |
| 40 | 0x510efc | 0x510f07 | 3 |
| 41 | 0x510f08 | 0x510f0f | 2 |
| 42 | 0x510f10 | 0x510f3b | 11 |
| 43 | 0x510f3c | 0x510f4f | 5 |
| 44 | 0x510f50 | 0x510f6b | 7 |
| 45 | 0x510f6c | 0x510f8b | 8 |
| 46 | 0x510f8c | 0x510f9b | 4 |
| 47 | 0x510f9c | 0x510fb7 | 7 |
| 48 | 0x510fb8 | 0x510fd7 | 8 |
| 49 | 0x510fd8 | 0x510fe7 | 4 |
| 50 | 0x510fe8 | 0x511023 | 15 |
| 51 | 0x511024 | 0x51102b | 2 |
| 52 | 0x51102c | 0x511047 | 7 |
| 53 | 0x511048 | 0x511067 | 8 |
| 54 | 0x511068 | 0x511077 | 4 |
| 55 | 0x511078 | 0x5110bf | 18 |
| 56 | 0x5110c0 | 0x51110b | 19 |
| 57 | 0x51110c | 0x51114b | 16 |
| 58 | 0x51114c | 0x51115f | 5 |
| 59 | 0x511160 | 0x51116b | 3 |
| 60 | 0x51116c | 0x511187 | 7 |
| 61 | 0x511188 | 0x511197 | 4 |
| 62 | 0x511198 | 0x51119f | 2 |
| 63 | 0x5111a0 | 0x5111ab | 3 |
| 64 | 0x5111ac | 0x5111bf | 5 |
| 65 | 0x5111c0 | 0x5111c3 | 1 |
| 66 | 0x5111c4 | 0x5111db | 6 |
| 67 | 0x5111dc | 0x5111df | 1 |
| 68 | 0x5111e0 | 0x5111e3 | 1 |
| 69 | 0x5111e4 | 0x5111eb | 2 |
| 70 | 0x5111ec | 0x5111ef | 1 |
| 71 | 0x5111f0 | 0x51120b | 7 |
| 72 | 0x51120c | 0x511217 | 3 |
| 73 | 0x511218 | 0x51123b | 9 |
| 74 | 0x51123c | 0x511247 | 3 |
| 75 | 0x511248 | 0x51128f | 18 |
| 76 | 0x511290 | 0x511297 | 2 |
| 77 | 0x511298 | 0x5112af | 6 |
| 78 | 0x5112b0 | 0x5112db | 11 |
| 79 | 0x5112dc | 0x511327 | 19 |
| 80 | 0x511328 | 0x51133f | 6 |
| 81 | 0x511340 | 0x51134b | 3 |
| 82 | 0x51134c | 0x51135b | 4 |
| 83 | 0x51135c | 0x51136b | 4 |
| 84 | 0x51136c | 0x5113ab | 16 |
| 85 | 0x5113ac | 0x5113d7 | 11 |
| 86 | 0x5113d8 | 0x5113eb | 5 |
| 87 | 0x5113ec | 0x51144f | 25 |
| 88 | 0x511450 | 0x51148f | 16 |
| 89 | 0x511490 | 0x5114eb | 23 |
| 90 | 0x5114ec | 0x511507 | 7 |
| 91 | 0x511508 | 0x51150f | 2 |
| 92 | 0x511510 | 0x511523 | 5 |
| 93 | 0x511524 | 0x51152f | 3 |
| 94 | 0x511530 | 0x511537 | 2 |
| 95 | 0x511538 | 0x511547 | 4 |
| 96 | 0x511548 | 0x511557 | 4 |
| 97 | 0x511558 | 0x511597 | 16 |
| 98 | 0x511598 | 0x51160b | 29 |
| 99 | 0x51160c | 0x51162b | 8 |
| 100 | 0x51162c | 0x511667 | 15 |
| 101 | 0x511668 | 0x51169f | 14 |
| 102 | 0x5116a0 | 0x5116d3 | 13 |
| 103 | 0x5116d4 | 0x5116db | 2 |
| 104 | 0x5116dc | 0x51172b | 20 |
| 105 | 0x51172c | 0x511777 | 19 |
| 106 | 0x511778 | 0x51177b | 1 |
| 107 | 0x51177c | 0x51178b | 4 |
| 108 | 0x51178c | 0x5117b7 | 11 |
| 109 | 0x5117b8 | 0x5117d3 | 7 |
| 110 | 0x5117d4 | 0x51182b | 22 |
| 111 | 0x51182c | 0x511887 | 23 |
| 112 | 0x511888 | 0x5118db | 21 |
| 113 | 0x5118dc | 0x5118f7 | 7 |
| 114 | 0x5118f8 | 0x511947 | 20 |
| 115 | 0x511948 | 0x51196b | 9 |
| 116 | 0x51196c | 0x5119d7 | 27 |
| 117 | 0x5119d8 | 0x5119df | 2 |
| 118 | 0x5119e0 | 0x5119ef | 4 |
| 119 | 0x5119f0 | 0x511a13 | 9 |
| 120 | 0x511a14 | 0x511a3b | 10 |
| 121 | 0x511a3c | 0x511a43 | 2 |
| 122 | 0x511a44 | 0x511a4b | 2 |
| 123 | 0x511a4c | 0x511ad3 | 34 |
| 124 | 0x511ad4 | 0x511ad7 | 1 |
| 125 | 0x511ad8 | 0x511aeb | 5 |
| 126 | 0x511aec | 0x511b3f | 21 |
| 127 | 0x511b40 | 0x511b4f | 4 |
| 128 | 0x511b50 | 0x511b6b | 7 |
| 129 | 0x511b6c | 0x511b8b | 8 |
| 130 | 0x511b8c | 0x511b9b | 4 |
| 131 | 0x511b9c | 0x511baf | 5 |
| 132 | 0x511bb0 | 0x511bcb | 7 |
| 133 | 0x511bcc | 0x511beb | 8 |
| 134 | 0x511bec | 0x511bfb | 4 |
| 135 | 0x511bfc | 0x511c0b | 4 |
| 136 | 0x511c0c | 0x511c17 | 3 |
| 137 | 0x511c18 | 0x511c23 | 3 |
| 138 | 0x511c24 | 0x511c2f | 3 |
| 139 | 0x511c30 | 0x511c33 | 1 |
| 140 | 0x511c34 | 0x511c4b | 6 |
| 141 | 0x511c4c | 0x511c5b | 4 |
| 142 | 0x511c5c | 0x511c9b | 16 |
| 143 | 0x511c9c | 0x511c9f | 1 |
| 144 | 0x511ca0 | 0x511ca7 | 2 |
| 145 | 0x511ca8 | 0x511cab | 1 |
| 146 | 0x511cac | 0x511cc3 | 6 |
| 147 | 0x511cc4 | 0x511ccb | 2 |
| 148 | 0x511ccc | 0x511ccf | 1 |
| 149 | 0x511cd0 | 0x511cdf | 4 |
| 150 | 0x511ce0 | 0x511ce3 | 1 |
| 151 | 0x511ce4 | 0x511d0b | 10 |
| 152 | 0x511d0c | 0x511d0f | 1 |
| 153 | 0x511d10 | 0x511d1b | 3 |
| 154 | 0x511d1c | 0x511d2f | 5 |
| 155 | 0x511d30 | 0x511d37 | 2 |
| 156 | 0x511d38 | 0x511d53 | 7 |
| 157 | 0x511d54 | 0x511d63 | 4 |
| 158 | 0x511d64 | 0x511d7f | 7 |
| 159 | 0x511d80 | 0x511d8f | 4 |
| 160 | 0x511d90 | 0x511d9f | 4 |
| 161 | 0x511da0 | 0x511dbb | 7 |
| 162 | 0x511dbc | 0x511dcb | 4 |
| 163 | 0x511dcc | 0x511dd3 | 2 |
| 164 | 0x511dd4 | 0x511e1b | 18 |
| 165 | 0x511e1c | 0x511e2b | 4 |
| 166 | 0x511e2c | 0x511e33 | 2 |
| 167 | 0x511e34 | 0x511e37 | 1 |
| 168 | 0x511e38 | 0x511e4f | 6 |
| 169 | 0x511e50 | 0x511e53 | 1 |
| 170 | 0x511e54 | 0x511e57 | 1 |
| 171 | 0x511e58 | 0x511e5b | 1 |
| 172 | 0x511e5c | 0x511e93 | 14 |
| 173 | 0x511e94 | 0x511eab | 6 |
| 174 | 0x511eac | 0x511eaf | 1 |
| 175 | 0x511eb0 | 0x511ebb | 3 |
| 176 | 0x511ebc | 0x511ec3 | 2 |
| 177 | 0x511ec4 | 0x511ec7 | 1 |
| 178 | 0x511ec8 | 0x511ecb | 1 |
| 179 | 0x511ecc | 0x511ecf | 1 |
| 180 | 0x511ed0 | 0x511edf | 4 |
| 181 | 0x511ee0 | 0x511f0b | 11 |
| 182 | 0x511f0c | 0x511f1b | 4 |
| 183 | 0x511f1c | 0x511f1f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 0 | 9 |
| 9 | 10 |
| 9 | 11 |
| 0 | 12 |
| 0 | 13 |
| 0 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 0 | 18 |
| 0 | 19 |
| 0 | 20 |
| 0 | 21 |
| 0 | 22 |
| 0 | 23 |
| 0 | 24 |
| 0 | 25 |
| 0 | 26 |
| 0 | 27 |
| 0 | 28 |
| 0 | 29 |
| 0 | 30 |
| 0 | 31 |
| 31 | 32 |
| 0 | 33 |
| 0 | 34 |
| 0 | 35 |
| 0 | 36 |
| 0 | 37 |
| 0 | 38 |
| 38 | 39 |
| 38 | 40 |
| 40 | 41 |
| 40 | 42 |
| 42 | 43 |
| 42 | 44 |
| 0 | 45 |
| 0 | 46 |
| 0 | 47 |
| 0 | 48 |
| 0 | 49 |
| 0 | 50 |
| 0 | 51 |
| 0 | 52 |
| 0 | 53 |
| 0 | 54 |
| 0 | 55 |
| 0 | 56 |
| 56 | 57 |
| 56 | 58 |
| 0 | 63 |
| 0 | 64 |
| 64 | 65 |
| 66 | 67 |
| 67 | 68 |
| 68 | 69 |
| 69 | 70 |
| 70 | 71 |
| 71 | 72 |
| 72 | 73 |
| 73 | 74 |
| 66 | 75 |
| 74 | 76 |
| 76 | 77 |
| 77 | 78 |
| 80 | 81 |
| 81 | 82 |
| 82 | 84 |
| 84 | 85 |
| 85 | 86 |
| 0 | 91 |
| 0 | 92 |
| 92 | 93 |
| 92 | 94 |
| 93 | 95 |
| 92 | 96 |
| 96 | 97 |
| 97 | 98 |
| 96 | 99 |
| 0 | 100 |
| 0 | 101 |
| 101 | 102 |
| 101 | 103 |
| 101 | 104 |
| 104 | 105 |
| 0 | 106 |
| 106 | 107 |
| 106 | 108 |
| 107 | 109 |
| 106 | 110 |
| 110 | 111 |
| 110 | 112 |
| 0 | 113 |
| 113 | 114 |
| 113 | 115 |
| 114 | 116 |
| 113 | 117 |
| 117 | 118 |
| 117 | 119 |
| 117 | 120 |
| 120 | 121 |
| 120 | 122 |
| 124 | 125 |
| 0 | 126 |
| 126 | 127 |
| 0 | 128 |
| 128 | 129 |
| 0 | 130 |
| 130 | 131 |
| 130 | 132 |
| 0 | 133 |
| 0 | 134 |
| 0 | 136 |
| 136 | 137 |
| 137 | 138 |
| 0 | 139 |
| 139 | 140 |
| 140 | 141 |
| 0 | 142 |
| 142 | 143 |
| 0 | 144 |
| 143 | 145 |
| 0 | 146 |
| 0 | 147 |
| 0 | 148 |
| 0 | 149 |
| 149 | 150 |
| 149 | 151 |
| 150 | 152 |
| 149 | 153 |
| 153 | 154 |
| 153 | 155 |
| 155 | 156 |
| 156 | 157 |
| 155 | 158 |
| 158 | 159 |
| 155 | 160 |
| 155 | 161 |
| 0 | 167 |
| 167 | 168 |
| 167 | 169 |
| 169 | 170 |
| 169 | 171 |
| 169 | 172 |
| 0 | 173 |
| 173 | 174 |
| 173 | 175 |
| 175 | 176 |
| 175 | 177 |
| 0 | 178 |
| 0 | 179 |
| 179 | 180 |
| 180 | 181 |
| 181 | 182 |
| 0 | 183 |
| 182 | 184 |
| 184 | 185 |
| 185 | 186 |
| 0 | 187 |
| 0 | 188 |
| 0 | 189 |
| 191 | 192 |
| 191 | 193 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 50 | 0..49 | 179, 173, 167, 149, 148, 142, 139, 136, 133, 130, 128, 126, 113, 106, 101, 92... | out_edges=50 |
| jump_table_candidate | 0 | 0x510a98 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | CurrCommand | typedef Int32 sdword |
| parameter | this | CRunningScript * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x324340, 8) |
| call_arg | callee: (ram, 0x3234b0, 8) |
| call_arg | callee: (ram, 0x324340, 8) |
| call_arg | callee: (ram, 0x31ab70, 8) |
| call_arg | callee: (ram, 0x31ed20, 8) |
| call_arg | callee: (ram, 0x324340, 8) |
| call_arg | callee: (ram, 0x31ab70, 8) |
| call_arg | callee: (ram, 0x31ed20, 8) |
| call_arg | callee: (ram, 0x3269d0, 8) |
| call_arg | callee: (ram, 0x324340, 8) |
| call_arg | callee: (ram, 0x324340, 8) |
| call_arg | callee: (ram, 0x324340, 8) |
| call_arg | callee: (ram, 0x324340, 8) |
| call_arg | callee: (ram, 0x32d9c0, 8) |
| call_arg | callee: (ram, 0x326280, 8) |
| call_arg | callee: (ram, 0x324340, 8) |
| call_arg | callee: (ram, 0x31eda0, 8) |
| call_arg | callee: (ram, 0x324340, 8) |
| call_arg | callee: (ram, 0x31ab70, 8) |
| call_arg | callee: (ram, 0x31d360, 8) |
| call_arg | callee: (ram, 0x324340, 8) |
| call_arg | callee: (ram, 0x3238f0, 8) |
| call_arg | callee: (ram, 0x319780, 8) |
| call_arg | callee: (ram, 0x324340, 8) |
| call_arg | callee: (ram, 0x3238f0, 8) |
| call_arg | callee: (ram, 0x31c020, 8) |
| call_arg | callee: (ram, 0x324340, 8) |
| call_arg | callee: (ram, 0x324340, 8) |
| call_arg | callee: (ram, 0x324340, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessCommands700To799["ProcessCommands700To799"]
    None_callee[""]
    ProcessCommands700To799 -->|"call"| None_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands700To799 -->|"call"| CollectParameters_callee
    IsShallowWater_callee["IsShallowWater"]
    ProcessCommands700To799 -->|"call"| IsShallowWater_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands700To799 -->|"call"| CollectParameters_callee
    FindGroundZForCoord_callee["FindGroundZForCoord"]
    ProcessCommands700To799 -->|"call"| FindGroundZForCoord_callee
    FindNodeClosestToCoors_callee["FindNodeClosestToCoors"]
    ProcessCommands700To799 -->|"call"| FindNodeClosestToCoors_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands700To799 -->|"call"| CollectParameters_callee
    FindGroundZForCoord_callee["FindGroundZForCoord"]
    ProcessCommands700To799 -->|"call"| FindGroundZForCoord_callee
    FindNodeClosestToCoors_callee["FindNodeClosestToCoors"]
    ProcessCommands700To799 -->|"call"| FindNodeClosestToCoors_callee
    FindNodeCoorsForScript_callee["FindNodeCoorsForScript"]
    ProcessCommands700To799 -->|"call"| FindNodeCoorsForScript_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands700To799 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands700To799 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands700To799 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands700To799 -->|"call"| CollectParameters_callee
    GetBoundCentre_callee["GetBoundCentre"]
    ProcessCommands700To799 -->|"call"| GetBoundCentre_callee
    IsSphereVisible_callee["IsSphereVisible"]
    ProcessCommands700To799 -->|"call"| IsSphereVisible_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands700To799 -->|"call"| CollectParameters_callee
    FindGroundZFor3DCoord_callee["FindGroundZFor3DCoord"]
    ProcessCommands700To799 -->|"call"| FindGroundZFor3DCoord_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands700To799 -->|"call"| CollectParameters_callee
    FindGroundZForCoord_callee["FindGroundZForCoord"]
    ProcessCommands700To799 -->|"call"| FindGroundZForCoord_callee
    StartScriptFire_callee["StartScriptFire"]
    ProcessCommands700To799 -->|"call"| StartScriptFire_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands700To799 -->|"call"| CollectParameters_callee
    GetActualScriptThingIndex_callee["GetActualScriptThingIndex"]
    ProcessCommands700To799 -->|"call"| GetActualScriptThingIndex_callee
    IsScriptFireExtinguished_callee["IsScriptFireExtinguished"]
    ProcessCommands700To799 -->|"call"| IsScriptFireExtinguished_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands700To799 -->|"call"| CollectParameters_callee
    GetActualScriptThingIndex_callee["GetActualScriptThingIndex"]
    ProcessCommands700To799 -->|"call"| GetActualScriptThingIndex_callee
    RemoveScriptFire_callee["RemoveScriptFire"]
    ProcessCommands700To799 -->|"call"| RemoveScriptFire_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands700To799 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands700To799 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands700To799 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands700To799 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands700To799 -->|"call"| CollectParameters_callee
    ReadTextLabelFromScript_callee["ReadTextLabelFromScript"]
    ProcessCommands700To799 -->|"call"| ReadTextLabelFromScript_callee
    strcpy_callee["strcpy"]
    ProcessCommands700To799 -->|"call"| strcpy_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands700To799 -->|"call"| CollectParameters_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    ProcessCommands700To799 -->|"call"| FindPlayerCoors_callee
    IsPedDead_callee["IsPedDead"]
    ProcessCommands700To799 -->|"call"| IsPedDead_callee
    ThisIsAValidRandomPed_callee["ThisIsAValidRandomPed"]
    ProcessCommands700To799 -->|"call"| ThisIsAValidRandomPed_callee
    GetPedsGroup_callee["GetPedsGroup"]
    ProcessCommands700To799 -->|"call"| GetPedsGroup_callee
    DoesPointLieWithinZoneWithGivenName_callee["DoesPointLieWithinZoneWithGivenName"]
    ProcessCommands700To799 -->|"call"| DoesPointLieWithinZoneWithGivenName_callee
    FindRoofZFor3DCoord_callee["FindRoofZFor3DCoord"]
    ProcessCommands700To799 -->|"call"| FindRoofZFor3DCoord_callee
    SetCharCreatedBy_callee["SetCharCreatedBy"]
    ProcessCommands700To799 -->|"call"| SetCharCreatedBy_callee
    AddEntityToList_callee["AddEntityToList"]
    ProcessCommands700To799 -->|"call"| AddEntityToList_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands700To799 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands700To799 -->|"call"| CollectParameters_callee
    FindGroundZForCoord_callee["FindGroundZForCoord"]
    ProcessCommands700To799 -->|"call"| FindGroundZForCoord_callee
    CollectNextParameterWithoutIncreasingPC_callee["CollectNextParameterWithoutIncreasingPC"]
    ProcessCommands700To799 -->|"call"| CollectNextParameterWithoutIncreasingPC_callee
    GetActualPickupIndex_callee["GetActualPickupIndex"]
    ProcessCommands700To799 -->|"call"| GetActualPickupIndex_callee
    GenerateNewOne_callee["GenerateNewOne"]
    ProcessCommands700To799 -->|"call"| GenerateNewOne_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands700To799 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands700To799 -->|"call"| CollectParameters_callee
    ReadTextLabelFromScript_callee["ReadTextLabelFromScript"]
    ProcessCommands700To799 -->|"call"| ReadTextLabelFromScript_callee
    LoadCutsceneData_callee["LoadCutsceneData"]
    ProcessCommands700To799 -->|"call"| LoadCutsceneData_callee
    StartCutscene_callee["StartCutscene"]
    ProcessCommands700To799 -->|"call"| StartCutscene_callee
    GetCutsceneTimeInMilleseconds_callee["GetCutsceneTimeInMilleseconds"]
    ProcessCommands700To799 -->|"call"| GetCutsceneTimeInMilleseconds_callee
    HasCutsceneFinished_callee["HasCutsceneFinished"]
    ProcessCommands700To799 -->|"call"| HasCutsceneFinished_callee
    DeleteCutsceneData_callee["DeleteCutsceneData"]
    ProcessCommands700To799 -->|"call"| DeleteCutsceneData_callee
    RestoreWithJumpCut_callee["RestoreWithJumpCut"]
    ProcessCommands700To799 -->|"call"| RestoreWithJumpCut_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands700To799 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands700To799 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands700To799 -->|"call"| CollectParameters_callee
    None_callee[""]
    ProcessCommands700To799 -->|"call"| None_callee
    None_callee[""]
    ProcessCommands700To799 -->|"call"| None_callee
    None_callee[""]
    ProcessCommands700To799 -->|"call"| None_callee
    IsProjectileInRange_callee["IsProjectileInRange"]
    ProcessCommands700To799 -->|"call"| IsProjectileInRange_callee
    UpdateCompareFlag_callee["UpdateCompareFlag"]
    ProcessCommands700To799 -->|"call"| UpdateCompareFlag_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands700To799 -->|"call"| CollectParameters_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x510a64` | No | No |  |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x510aa4` | No | Yes | CollectParameters |
| `IsShallowWater` | `SurfaceInfos_c` | `0x3234b0` | `0x510b38` | No | Yes | IsShallowWater |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x510b48` | No | Yes | CollectParameters |
| `FindGroundZForCoord` | `CWorld` | `0x31ab70` | `0x510b74` | No | Yes | FindGroundZForCoord |
| `FindNodeClosestToCoors` | `CPathFind` | `0x31ed20` | `0x510bb0` | No | Yes | FindNodeClosestToCoors |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x510c20` | No | Yes | CollectParameters |
| `FindGroundZForCoord` | `CWorld` | `0x31ab70` | `0x510c4c` | No | Yes | FindGroundZForCoord |
| `FindNodeClosestToCoors` | `CPathFind` | `0x31ed20` | `0x510c88` | No | Yes | FindNodeClosestToCoors |
| `FindNodeCoorsForScript` | `CPathFind` | `0x3269d0` | `0x510c98` | No | Yes | FindNodeCoorsForScript |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x510cbc` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x510d10` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x510d58` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x510da0` | No | Yes | CollectParameters |
| `GetBoundCentre` | `CEntity` | `0x32d9c0` | `0x510dec` | No | Yes | GetBoundCentre |
| `IsSphereVisible` | `CCamera` | `0x326280` | `0x510e1c` | No | Yes | IsSphereVisible |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x510e30` | No | Yes | CollectParameters |
| `FindGroundZFor3DCoord` | `CWorld` | `0x31eda0` | `0x510e4c` | No | Yes | FindGroundZFor3DCoord |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x510e5c` | No | Yes | CollectParameters |
| `FindGroundZForCoord` | `CWorld` | `0x31ab70` | `0x510e88` | No | Yes | FindGroundZForCoord |
| `StartScriptFire` | `CFireManager` | `0x31d360` | `0x510eb4` | No | Yes | StartScriptFire |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x510ec8` | No | Yes | CollectParameters |
| `GetActualScriptThingIndex` | `CTheScripts` | `0x3238f0` | `0x510edc` | No | Yes | GetActualScriptThingIndex |
| `IsScriptFireExtinguished` | `CFireManager` | `0x319780` | `0x510ef8` | No | Yes | IsScriptFireExtinguished |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x510f18` | No | Yes | CollectParameters |
| `GetActualScriptThingIndex` | `CTheScripts` | `0x3238f0` | `0x510f2c` | No | Yes | GetActualScriptThingIndex |
| `RemoveScriptFire` | `CFireManager` | `0x31c020` | `0x510f48` | No | Yes | RemoveScriptFire |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x510f58` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x510fa4` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x510ff0` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x511034` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x511080` | No | Yes | CollectParameters |
| `ReadTextLabelFromScript` | `CRunningScript` | `0x32ebd0` | `0x5110cc` | No | Yes | ReadTextLabelFromScript |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x5110dc` | No | Yes | strcpy |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x5110e8` | No | Yes | CollectParameters |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x511104` | No | Yes | FindPlayerCoors |
| `IsPedDead` | `CRunningScript` | `0x3210a0` | `0x5111b4` | No | Yes | IsPedDead |
| `ThisIsAValidRandomPed` | `CRunningScript` | `0x31ec00` | `0x511234` | No | Yes | ThisIsAValidRandomPed |
| `GetPedsGroup` | `CPedGroups` | `0x31a3b0` | `0x511240` | No | Yes | GetPedsGroup |
| `DoesPointLieWithinZoneWithGivenName` | `CTheZones` | `0x31ce30` | `0x511280` | No | Yes | DoesPointLieWithinZoneWithGivenName |
| `FindRoofZFor3DCoord` | `CWorld` | `0x3193b0` | `0x5112d0` | No | Yes | FindRoofZFor3DCoord |
| `SetCharCreatedBy` | `CPed` | `0x322d90` | `0x511304` | No | Yes | SetCharCreatedBy |
| `AddEntityToList` | `CMissionCleanup` | `0x31f440` | `0x511338` | No | Yes | AddEntityToList |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x511374` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x5113b4` | No | Yes | CollectParameters |
| `FindGroundZForCoord` | `CWorld` | `0x31ab70` | `0x5113e0` | No | Yes | FindGroundZForCoord |
| `CollectNextParameterWithoutIncreasingPC` | `CRunningScript` | `0x31ecd0` | `0x5113f0` | No | Yes | CollectNextParameterWithoutIncreasingPC |
| `GetActualPickupIndex` | `CPickups` | `0x31b5c0` | `0x5113f4` | No | Yes | GetActualPickupIndex |
| `GenerateNewOne` | `CPickups` | `0x32e390` | `0x511444` | No | Yes | GenerateNewOne |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x511458` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x511498` | No | Yes | CollectParameters |
| `ReadTextLabelFromScript` | `CRunningScript` | `0x32ebd0` | `0x5114f8` | No | Yes | ReadTextLabelFromScript |
| `LoadCutsceneData` | `CCutsceneMgr` | `0x32d7a0` | `0x511500` | No | Yes | LoadCutsceneData |
| `StartCutscene` | `CCutsceneMgr` | `0x329d10` | `0x511508` | No | Yes | StartCutscene |
| `GetCutsceneTimeInMilleseconds` | `CCutsceneMgr` | `0x32a690` | `0x511510` | No | Yes | GetCutsceneTimeInMilleseconds |
| `HasCutsceneFinished` | `CCutsceneMgr` | `0x323000` | `0x511524` | No | Yes | HasCutsceneFinished |
| `DeleteCutsceneData` | `CCutsceneMgr` | `0x327a50` | `0x511530` | No | Yes | DeleteCutsceneData |
| `RestoreWithJumpCut` | `CCamera` | `0x3263c0` | `0x511540` | No | Yes | RestoreWithJumpCut |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x511550` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x511560` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x5115a0` | No | Yes | CollectParameters |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5115c0` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5115c8` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5115d0` | No | No |  |
| `IsProjectileInRange` | `CProjectileInfo` | `0x31bbd0` | `0x5115ec` | No | Yes | IsProjectileInRange |
| `UpdateCompareFlag` | `CRunningScript` | `0x330ac0` | `0x5115f8` | No | Yes | UpdateCompareFlag |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x511634` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x511670` | No | Yes | CollectParameters |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x511698` | No | Yes | sinf |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x5116a8` | No | Yes | CollectParameters |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x5116d0` | No | Yes | cosf |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x5116e4` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x511734` | No | Yes | CollectParameters |
| `StoreParameters` | `CRunningScript` | `0x32a650` | `0x511784` | No | Yes | StoreParameters |
| `ReadTextLabelFromScript` | `CRunningScript` | `0x32ebd0` | `0x511798` | No | Yes | ReadTextLabelFromScript |
| `FindGarageIndex` | `CGarages` | `0x330140` | `0x5117a0` | No | Yes | FindGarageIndex |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x5117b0` | No | Yes | CollectParameters |
| `ChangeGarageType` | `CGarages` | `0x32dd60` | `0x5117cc` | No | Yes | ChangeGarageType |
| `ReadTextLabelFromScript` | `CRunningScript` | `0x32ebd0` | `0x5117e0` | No | Yes | ReadTextLabelFromScript |
| `Get` | `CText` | `0x319730` | `0x5117f0` | No | Yes | Get |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x511800` | No | Yes | CollectParameters |
| `ReadTextLabelFromScript` | `CRunningScript` | `0x32ebd0` | `0x511838` | No | Yes | ReadTextLabelFromScript |
| `Get` | `CText` | `0x319730` | `0x511848` | No | Yes | Get |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x511858` | No | Yes | CollectParameters |
| `ReadTextLabelFromScript` | `CRunningScript` | `0x32ebd0` | `0x511894` | No | Yes | ReadTextLabelFromScript |
| `Get` | `CText` | `0x319730` | `0x5118a4` | No | Yes | Get |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x5118b4` | No | Yes | CollectParameters |
| `ReadTextLabelFromScript` | `CRunningScript` | `0x32ebd0` | `0x511904` | No | Yes | ReadTextLabelFromScript |
| `Get` | `CText` | `0x319730` | `0x511914` | No | Yes | Get |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x511924` | No | Yes | CollectParameters |
| `AddMessageJumpQWithNumber` | `CMessages` | `0x31b910` | `0x511964` | No | Yes | AddMessageJumpQWithNumber |
| `ReadTextLabelFromScript` | `CRunningScript` | `0x32ebd0` | `0x511978` | No | Yes | ReadTextLabelFromScript |
| `Get` | `CText` | `0x319730` | `0x511988` | No | Yes | Get |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x511998` | No | Yes | CollectParameters |
| `AddMessageWithNumber` | `CMessages` | `0x32d0e0` | `0x5119dc` | No | Yes | AddMessageWithNumber |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x5119f8` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x511a1c` | No | Yes | CollectParameters |
| `SetStatValue` | `CStats` | `0x3257a0` | `0x511a34` | No | Yes | SetStatValue |
| `IncrementStat` | `CStats` | `0x324570` | `0x511a44` | No | Yes | IncrementStat |
| `ReadTextLabelFromScript` | `CRunningScript` | `0x32ebd0` | `0x511a58` | No | Yes | ReadTextLabelFromScript |
| `Get` | `CText` | `0x319730` | `0x511a68` | No | Yes | Get |
| `strncpy` | `<EXTERNAL>` | `0x32f890` | `0x511a7c` | No | Yes | strncpy |
| `IncrementStat` | `CStats` | `0x324570` | `0x511a88` | No | Yes | IncrementStat |
| `GetStatValue` | `CStats` | `0x32a930` | `0x511a90` | No | Yes | GetStatValue |
| `IncrementStat` | `CStats` | `0x324570` | `0x511a98` | No | Yes | IncrementStat |
| `SetStatValue` | `CStats` | `0x3257a0` | `0x511aa4` | No | Yes | SetStatValue |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x511acc` | No | Yes | strcmp |
| `Menu_ShowNag` | `—` | `0x32aa00` | `0x511ad4` | No | Yes | Menu_ShowNag |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x511ae4` | No | Yes | strcmp |
| `RequestModel` | `CStreaming` | `0x322000` | `0x511af4` | No | Yes | RequestModel |
| `RequestVehicleUpgrade` | `CStreaming` | `0x31e510` | `0x511b00` | No | Yes | RequestVehicleUpgrade |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x511b08` | No | Yes | LoadAllRequestedModels |
| `CreateCarForScript` | `CCarCtrl` | `0x31b870` | `0x511b2c` | No | Yes | CreateCarForScript |
| `RemoveAllScriptFires` | `CFireManager` | `0x31f240` | `0x511b48` | No | Yes | RemoveAllScriptFires |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x511b58` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x511bb8` | No | Yes | CollectParameters |
| `CheckDamagedWeaponType` | `CDarkel` | `0x32b910` | `0x511c18` | No | Yes | CheckDamagedWeaponType |
| `FindGroundZForCoord` | `CWorld` | `0x31ab70` | `0x511c54` | No | Yes | FindGroundZForCoord |
| `GetDistanceFromCentreOfMassToBaseOfModel` | `CEntity` | `0x325e20` | `0x511c60` | No | Yes | GetDistanceFromCentreOfMassToBaseOfModel |
| `JoinCarWithRoadSystemGotoCoors` | `CCarCtrl` | `0x31df60` | `0x511c80` | No | Yes | JoinCarWithRoadSystemGotoCoors |
| `IsTypeMelee` | `CWeapon` | `0x3230d0` | `0x511d28` | No | Yes | IsTypeMelee |
| `IsWithinArea` | `CPlaceable` | `0x31c650` | `0x511d48` | No | Yes | IsWithinArea |
| `UpdateCompareFlag` | `CRunningScript` | `0x330ac0` | `0x511d58` | No | Yes | UpdateCompareFlag |
| `HighlightImportantArea` | `CTheScripts` | `0x328310` | `0x511d7c` | No | Yes | HighlightImportantArea |
| `GetWaterLevel` | `CWaterLevel` | `0x31ba60` | `0x511db4` | No | Yes | GetWaterLevel |
| `StoreParameters` | `CRunningScript` | `0x32a650` | `0x511e40` | No | Yes | StoreParameters |
| `UpdateCompareFlag` | `CRunningScript` | `0x330ac0` | `0x511ec8` | No | Yes | UpdateCompareFlag |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x511f1c` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872d90` | — | — | INDIRECTION | No | Yes |
| `0x8b99f8` | — | — | DATA | No | Yes |

## Class Context: `CRunningScript`

```mermaid
classDiagram
    class CRunningScript {
        CRunningScript * pNext
        CRunningScript * pPrevious
        Char[8] ScriptName
        UInt8 * BaseAddressOfThisScript
        UInt8 * PCPointer
        GetPadState()
        UpdatePC()
        GivePedScriptedTask()
        PlayAnimScriptCommand()
        ReadParametersForNewlyStartedScript()
    }
    note "No inheritance relations found"
```

