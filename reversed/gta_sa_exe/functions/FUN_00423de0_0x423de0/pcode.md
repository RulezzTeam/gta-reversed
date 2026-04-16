# P-code Listing: `FUN_00423de0`

> **Function:** `FUN_00423de0` | **Entry:** `0x423de0` | **Total ops:** 90

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short | short | — |
| uint | uint | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x423de0` | **COPY** | `(unique, 0x10000058, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x423de5` | **COPY** | `(register, 0x0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x423de7` | **BRANCH** | `` | `(ram, 0x423df0, 1)` | Unconditional jump to target address |
| | | | | | |
| 3 | `0x423df0` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| 4 | `0x423df0` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(register, 0x0, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5 | `0x423df3` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 6 | `0x423df3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 7 | `0x423df3` | **PTRSUB** | `(unique, 0x10000028, 4)` | `(const, 0x0, 4), (const, 0x969084, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x423df3` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000028, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x423dfa` | **CBRANCH** | `` | `(ram, 0x423e6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x423dfc` | **INT_ADD** | `(register, 0x0, 2)` | `(register, 0x0, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 11 | `0x423e01` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 2), (const, 0x2, 2)` | Signed integer less-than (<) |
| 12 | `0x423e01` | **CBRANCH** | `` | `(ram, 0x423df0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x423e03` | **COPY** | `(register, 0x0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x423e05` | **BRANCH** | `` | `(ram, 0x423e10, 1)` | Unconditional jump to target address |
| | | | | | |
| 15 | `0x423e10` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| 16 | `0x423e10` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(register, 0x0, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x423e13` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 18 | `0x423e13` | **PTRSUB** | `(unique, 0x1000002c, 4)` | `(const, 0x0, 4), (const, 0x969084, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0x423e13` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000002c, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x423e1a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x423e1c` | **CBRANCH** | `` | `(ram, 0x423e7f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x423e1e` | **INT_ADD** | `(register, 0x0, 2)` | `(register, 0x0, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 23 | `0x423e23` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 2), (const, 0x2, 2)` | Signed integer less-than (<) |
| 24 | `0x423e23` | **CBRANCH** | `` | `(ram, 0x423e10, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x423e27` | **COPY** | `(register, 0x18, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x423e2a` | **COPY** | `(register, 0x1c, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x423e2c` | **COPY** | `(register, 0x0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x423e2e` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x423e30` | **INT_ADD** | `(unique, 0x10000072, 4)` | `(unique, 0x1000006e, 4), (register, 0x8, 4)` | Integer addition |
| 30 | `0x423e30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 31 | `0x423e30` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x423e30` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x423e30` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(register, 0x0, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x423e30` | **MULTIEQUAL** | `(register, 0x1c, 2)` | `(register, 0x1c, 2), (register, 0x1c, 2)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x423e30` | **PTRSUB** | `(unique, 0x10000030, 4)` | `(const, 0x0, 4), (const, 0x969084, 4)` | Pointer subtraction or struct field offset access |
| 36 | `0x423e30` | **CAST** | `(unique, 0x1000006e, 4)` | `(unique, 0x10000030, 4)` | Type cast without changing bit representation |
| 37 | `0x423e30` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000072, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x423e36` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 39 | `0x423e38` | **CBRANCH** | `` | `(ram, 0x423e48, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 40 | `0x423e38` | **COPY** | `(unique, 0x1000005c, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 41 | `0x423e38` | **COPY** | `(unique, 0x10000068, 2)` | `(register, 0x1c, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x423e3a` | **INT_ADD** | `(unique, 0x1000007a, 4)` | `(unique, 0x10000076, 4), (register, 0x8, 4)` | Integer addition |
| 43 | `0x423e3a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 44 | `0x423e3a` | **PTRSUB** | `(unique, 0x10000018, 4)` | `(const, 0x0, 4), (const, 0x96907c, 4)` | Pointer subtraction or struct field offset access |
| 45 | `0x423e3a` | **CAST** | `(unique, 0x10000076, 4)` | `(unique, 0x10000018, 4)` | Type cast without changing bit representation |
| 46 | `0x423e3a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000007a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x423e40` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 48 | `0x423e42` | **CBRANCH** | `` | `(ram, 0x423e48, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 49 | `0x423e42` | **COPY** | `(unique, 0x10000060, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 50 | `0x423e42` | **COPY** | `(unique, 0x1000006a, 2)` | `(register, 0x1c, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x423e46` | **COPY** | `(unique, 0x10000064, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 52 | `0x423e46` | **COPY** | `(unique, 0x1000006c, 2)` | `(register, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x423e48` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000005c, 4), (unique, 0x10000060, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x423e48` | **INT_ADD** | `(register, 0x0, 2)` | `(register, 0x0, 2), (const, 0x1, 2)` | Integer addition |
| 55 | `0x423e48` | **MULTIEQUAL** | `(register, 0x1c, 2)` | `(unique, 0x10000068, 2), (unique, 0x1000006a, 2), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 56 | `0x423e49` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 57 | `0x423e50` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 2), (const, 0x2, 2)` | Signed integer less-than (<) |
| 58 | `0x423e50` | **CBRANCH** | `` | `(ram, 0x423e30, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x423e58` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x1c, 2)` | Sign-extend integer to a larger bit-width |
| 60 | `0x423e58` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x1c, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 61 | `0x423e60` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x4, 4)` | Store value to memory address |
| 62 | `0x423e60` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x423e60` | **PTRSUB** | `(unique, 0x10000034, 4)` | `(const, 0x0, 4), (const, 0x969084, 4)` | Pointer subtraction or struct field offset access |
| 64 | `0x423e60` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000034, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x423e66` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 66 | `0x423e66` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x423e66` | **PTRSUB** | `(unique, 0x1000001c, 4)` | `(const, 0x0, 4), (const, 0x96907c, 4)` | Pointer subtraction or struct field offset access |
| 68 | `0x423e66` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000001c, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x423e6d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 70 | `0x423e6d` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x423e6e` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 72 | `0x423e76` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 73 | `0x423e76` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x423e76` | **PTRSUB** | `(unique, 0x10000024, 4)` | `(const, 0x0, 4), (const, 0x96907c, 4)` | Pointer subtraction or struct field offset access |
| 75 | `0x423e76` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000024, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x423e7e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 77 | `0x423e7e` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x423e85` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| 79 | `0x423e85` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 80 | `0x423e8b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x4, 4)` | Store value to memory address |
| 81 | `0x423e8b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x423e8b` | **PTRSUB** | `(unique, 0x10000038, 4)` | `(const, 0x0, 4), (const, 0x969084, 4)` | Pointer subtraction or struct field offset access |
| 83 | `0x423e8b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000038, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 84 | `0x423e91` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 85 | `0x423e91` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x423e91` | **PTRSUB** | `(unique, 0x10000020, 4)` | `(const, 0x0, 4), (const, 0x96907c, 4)` | Pointer subtraction or struct field offset access |
| 87 | `0x423e91` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000020, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 88 | `0x423e98` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 89 | `0x423e98` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |