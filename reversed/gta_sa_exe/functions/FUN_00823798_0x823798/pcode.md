# P-code Listing: `FUN_00823798`

> **Function:** `FUN_00823798` | **Entry:** `0x823798` | **Total ops:** 47

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__lock_file` | `0x823fa2` | — | [method.md](../lock_file_0x823fa2/method.md) | No |
| `__filbuf` | `0x82af38` | — | [method.md](../filbuf_0x82af38/method.md) | No |
| `FUN_00823816` | `0x823816` | — | [method.md](../FUN_00823816_0x823816/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int * | int | — |
| FILE * | FILE | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x8237a9` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x8237b0` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 2 | `0x8237b0` | **CBRANCH** | `` | `(ram, 0x8237b6, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x8237b2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x8237b4` | **BRANCH** | `` | `(ram, 0x82380d, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x8237bd` | **CALL** | `` | `(ram, 0x823fa2, 8), (stack, 0xc, 4)` | Direct function call |
| | | | | | |
| 6 | `0x8237c3` | **COPY** | `(unique, 0x10000088, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x8237c7` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 8 | `0x8237c7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 9 | `0x8237c7` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000088, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x8237c7` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x8237ca` | **CBRANCH** | `` | `(ram, 0x8237fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x8237cc` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x8237cc` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xffffffff, 4)` | Integer addition |
| 14 | `0x8237cc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 15 | `0x8237cc` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x8237cc` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 17 | `0x8237cc` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x8237cf` | **CBRANCH** | `` | `(ram, 0x8237db, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x8237d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000080, 4)` | Load value from memory address |
| 20 | `0x8237d1` | **PTRSUB** | `(unique, 0x10000080, 4)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x8237d3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 22 | `0x8237d3` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x1000008c, 1)` | Zero-extend integer to a larger bit-width |
| 23 | `0x8237d3` | **CAST** | `(unique, 0x1000008c, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x8237d6` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x8237d7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000084, 4), (register, 0x...` | Store value to memory address |
| 26 | `0x8237d7` | **PTRSUB** | `(unique, 0x10000084, 4)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 27 | `0x8237d9` | **BRANCH** | `` | `(ram, 0x8237e2, 1)` | Unconditional jump to target address |
| | | | | | |
| 28 | `0x8237dc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82af38, 8), (stack, 0xc, 4)` | Direct function call |
| | | | | | |
| 29 | `0x8237e2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 30 | `0x8237e5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x8237e8` | **CBRANCH** | `` | `(ram, 0x8237f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x8237ea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x8237ec` | **CBRANCH** | `` | `(ram, 0x8237fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x8237ee` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x8237f2` | **BRANCH** | `` | `(ram, 0x823801, 1)` | Unconditional jump to target address |
| | | | | | |
| 36 | `0x8237f4` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (register, 0x0, 1)` | Store value to memory address |
| 37 | `0x8237f4` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 38 | `0x8237f6` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x8237fa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0xa, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 40 | `0x8237fc` | **CBRANCH** | `` | `(ram, 0x8237c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x8237fe` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 1)` | Store value to memory address |
| 42 | `0x8237fe` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 43 | `0x823801` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 44 | `0x823805` | **CALL** | `` | `(ram, 0x823816, 8)` | Direct function call |
| | | | | | |
| 45 | `0x82380d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0x823812` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |