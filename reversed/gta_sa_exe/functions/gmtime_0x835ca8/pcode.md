# P-code Listing: `_gmtime`

> **Function:** `_gmtime` | **Entry:** `0x835ca8` | **Total ops:** 97

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__getptd` | `0x827b3d` | — | [method.md](../getptd_0x827b3d/method.md) | No |
| `_malloc` | `0x824257` | — | [method.md](../malloc_0x824257/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| tm * | tm | [doc](../../types/structs/tm/tm.md) |
| int | int | — |
| time_t * | time_t | — |
| undefined4 * | undefined4 | — |
| bool | bool | — |
| typedef _ptiddata _tiddata * | typedef _ptiddata _tiddata | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x835cae` | **LOAD** | `(unique, 0x10000105, 8)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 1 | `0x835cae` | **SUBPIECE** | `(unique, 0x17200, 4)` | `(unique, 0x10000105, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 2 | `0x835cb1` | **COPY** | `(unique, 0x100000bb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x835cb3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x827b3d, 8)` | Direct function call |
| | | | | | |
| 4 | `0x835cb8` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 5 | `0x835cbc` | **CBRANCH** | `` | `(ram, 0x835cc5, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x835cc5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x835cc5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 8 | `0x835cc5` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x44, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x835cc9` | **CBRANCH** | `` | `(ram, 0x835cdf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x835ccd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x824257, 8), (const, 0x24, 4)` | Direct function call |
| | | | | | |
| 11 | `0x835cd2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x835cd5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 13 | `0x835cd5` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x44, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x835cd8` | **PTRSUB** | `(unique, 0x10000119, 4)` | `(const, 0x0, 4), (const, 0xc9b078, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x835cd8` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000119, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x835cdd` | **CBRANCH** | `` | `(ram, 0x835ce2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x835cdf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x835cdf` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x44, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x835ce2` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x835cea` | **INT_SDIV** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x7861f80, 4)` | Signed integer division |
| | | | | | |
| 21 | `0x835cf4` | **INT_SREM** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0x7861f80, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 22 | `0x835cf6` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 23 | `0x835cf6` | **INT_ADD** | `(unique, 0x6f00, 4)` | `(unique, 0x6d00, 4), (const, 0x46, 4)` | Integer addition |
| | | | | | |
| 24 | `0x835d04` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x1e1337f, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 25 | `0x835d04` | **CBRANCH** | `` | `(ram, 0x835d21, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 26 | `0x835d04` | **COPY** | `(unique, 0x10000115, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x835d06` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xfe1ecc80, 4)` | Integer addition |
| | | | | | |
| 28 | `0x835d08` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x6d00, 4), (const, 0x47, 4)` | Integer addition |
| | | | | | |
| 29 | `0x835d0b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x1e1337f, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 30 | `0x835d0b` | **CBRANCH** | `` | `(ram, 0x835d21, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x835d0d` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xfc3d9900, 4)` | Integer addition |
| | | | | | |
| 32 | `0x835d14` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x6d00, 4), (const, 0x48, 4)` | Integer addition |
| | | | | | |
| 33 | `0x835d17` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (const, 0x1e28500, 4)` | Signed integer less-than (<) |
| 34 | `0x835d17` | **CBRANCH** | `` | `(ram, 0x835d1e, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x835d19` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x6d00, 4), (const, 0x49, 4)` | Integer addition |
| | | | | | |
| 36 | `0x835d1a` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xfa5b1400, 4)` | Integer addition |
| | | | | | |
| 37 | `0x835d1c` | **BRANCH** | `` | `(ram, 0x835d21, 1)` | Unconditional jump to target address |
| | | | | | |
| 38 | `0x835d20` | **COPY** | `(unique, 0x100000ba, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x835d21` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6f00, 4), (register, 0x8, 4), (register, 0x8, ...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x835d21` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000115, 4), (register, 0x18, 4), (register, ...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x835d21` | **MULTIEQUAL** | `(unique, 0x100000b9, 1)` | `(unique, 0x100000bb, 1), (unique, 0x100000bb, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 42 | `0x835d23` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 43 | `0x835d23` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 44 | `0x835d2c` | **INT_SDIV** | `(register, 0x0, 4)` | `(register, 0x18, 4), (const, 0x15180, 4)` | Signed integer division |
| | | | | | |
| 45 | `0x835d2e` | **PTRSUB** | `(unique, 0x1000011d, 4)` | `(const, 0x0, 4), (const, 0x8e3b98, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x835d2e` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x1000011d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x835d33` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 48 | `0x835d33` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 49 | `0x835d3c` | **INT_SREM** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x15180, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 50 | `0x835d40` | **CBRANCH** | `` | `(ram, 0x835d47, 1), (unique, 0x100000bc, 1)` | Conditional branch based on boolean condition |
| 51 | `0x835d40` | **BOOL_NEGATE** | `(unique, 0x100000bc, 1)` | `(unique, 0x100000b9, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 52 | `0x835d42` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x8e3bcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 53 | `0x835d47` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x835d47` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x835d47` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 56 | `0x835d4c` | **COPY** | `(register, 0x8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x835d4d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x835d4d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x835d50` | **INT_SLESS** | `(unique, 0x100000f6, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 60 | `0x835d50` | **CBRANCH** | `` | `(ram, 0x835d5a, 1), (unique, 0x100000f6, 1)` | Conditional branch based on boolean condition |
| 61 | `0x835d50` | **MULTIEQUAL** | `(unique, 0x100000f2, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x835d50` | **MULTIEQUAL** | `(unique, 0x17200, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 63 | `0x835d54` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x100000f2, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 64 | `0x835d55` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 65 | `0x835d55` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x1c, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x835d5a` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x100000f2, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 67 | `0x835d5b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 68 | `0x835d5b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 69 | `0x835d5e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 70 | `0x835d5e` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 71 | `0x835d5e` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x1c, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x835d66` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 73 | `0x835d66` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 74 | `0x835d6d` | **LOAD** | `(unique, 0x1000010d, 8)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 75 | `0x835d6d` | **SUBPIECE** | `(unique, 0x17200, 4)` | `(unique, 0x1000010d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 76 | `0x835d70` | **INT_SDIV** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x15180, 4)` | Signed integer division |
| | | | | | |
| 77 | `0x835d77` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 78 | `0x835d7b` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x7, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 79 | `0x835d84` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 80 | `0x835d84` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 81 | `0x835d88` | **INT_SDIV** | `(register, 0x0, 4)` | `(register, 0x18, 4), (const, 0xe10, 4)` | Signed integer division |
| | | | | | |
| 82 | `0x835d8b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 83 | `0x835d8b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 84 | `0x835d94` | **INT_SREM** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xe10, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 85 | `0x835d99` | **INT_SDIV** | `(register, 0x0, 4)` | `(register, 0x18, 4), (const, 0x3c, 4)` | Signed integer division |
| | | | | | |
| 86 | `0x835d9b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 87 | `0x835d9b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 88 | `0x835da1` | **INT_SREM** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x3c, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 89 | `0x835da3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 90 | `0x835da3` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 91 | `0x835da7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000ee, 4), (register, 0x...` | Store value to memory address |
| 92 | `0x835da7` | **PTRSUB** | `(unique, 0x100000ee, 4)` | `(register, 0x4, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 93 | `0x835dab` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 94 | `0x835dab` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x835dae` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 96 | `0x835dae` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SDIV** | Signed integer division |
| **INT_SREM** | Signed integer remainder / modulo |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **BRANCH** | Unconditional jump to target address |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SUB** | Integer subtraction |
| **RETURN** | Return from current function |