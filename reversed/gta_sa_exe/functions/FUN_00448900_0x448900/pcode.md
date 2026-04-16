# P-code Listing: `FUN_00448900`

> **Function:** `FUN_00448900` | **Entry:** `0x448900` | **Total ops:** 36

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00448740` | `0x448740` | — | [method.md](../FUN_00448740_0x448740/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| longlong | longlong | — |
| undefined4 * | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x401088` | **PTRSUB** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0x96c048, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x44890b` | **BRANCH** | `` | `(ram, 0x448910, 1)` | Unconditional jump to target address |
| | | | | | |
| 2 | `0x448910` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000005a, 4)` | Load value from memory address |
| 3 | `0x448910` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0x448910` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x448910` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 6 | `0x448910` | **CAST** | `(unique, 0x1000005a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x448914` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer subtraction |
| 8 | `0x448914` | **PIECE** | `(unique, 0x1000002e, 8)` | `(register, 0x8, 4), (register, 0x0, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 9 | `0x44891a` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x0, 4), (const, 0x1e, 4)` | Unsigned integer less-than (<) |
| 10 | `0x44891a` | **CBRANCH** | `` | `(ram, 0x44894c, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x44891c` | **INT_LEFT** | `(unique, 0x10000036, 8)` | `(unique, 0x1000003e, 8), (const, 0x20, 4)` | Left bit shift |
| 12 | `0x44891c` | **INT_ZEXT** | `(unique, 0x1000003e, 8)` | `(register, 0x8, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 13 | `0x448923` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 14 | `0x44892f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 15 | `0x448935` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x448935` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x448938` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x448938` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x448943` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x448740, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| | | | | | |
| 20 | `0x448948` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 21 | `0x448948` | **SUBPIECE** | `(register, 0x0, 1)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 22 | `0x44894a` | **CBRANCH** | `` | `(ram, 0x44895f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x44894c` | **INT_ADD** | `(unique, 0x10000066, 4)` | `(register, 0x8, 4), (const, 0xd8, 4)` | Integer addition |
| 24 | `0x44894c` | **SUBPIECE** | `(register, 0x8, 4)` | `(unique, 0x10000052, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 25 | `0x44894c` | **MULTIEQUAL** | `(unique, 0x10000026, 8)` | `(unique, 0x1000002e, 8), (unique, 0x10000036, 8), (VARIAB...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x44894c` | **INT_RIGHT** | `(unique, 0x10000052, 8)` | `(unique, 0x1000005e, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 27 | `0x44894c` | **CAST** | `(unique, 0x1000005e, 8)` | `(unique, 0x10000026, 8)` | Type cast without changing bit representation |
| 28 | `0x44894c` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000066, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x448958` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000006a, 4), (const, 0x96ea78, 4)` | Signed integer less-than (<) |
| 30 | `0x448958` | **CBRANCH** | `` | `(ram, 0x448910, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 31 | `0x448958` | **CAST** | `(unique, 0x1000006a, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x44895a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x44895e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 34 | `0x448960` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x448963` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_SUB** | Integer subtraction |
| **PIECE** | Concatenate two values into a larger one |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LEFT** | Left bit shift |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_ADD** | Integer addition |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_SLESS** | Signed integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |