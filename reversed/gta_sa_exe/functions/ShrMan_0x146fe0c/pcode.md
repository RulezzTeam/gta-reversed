# P-code Listing: `__ShrMan`

> **Function:** `__ShrMan` | **Entry:** `0x146fe0c` | **Total ops:** 52

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| undefined4 * | undefined4 | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x146fe1e` | **INT_SDIV** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x20, 4)` | Signed integer division |
| 1 | `0x146fe1e` | **INT_SREM** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x20, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 2 | `0x146fe2b` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 3 | `0x146fe2b` | **INT_LEFT** | `(register, 0x1c, 4)` | `(const, 0xffffffff, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 4 | `0x146fe2b` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 5 | `0x146fe30` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x146fe32` | **INT_SUB** | `(register, 0x4, 1)` | `(const, 0x20, 1), (register, 0x4, 1)` | Integer subtraction |
| | | | | | |
| 7 | `0x146fe35` | **INT_NEGATE** | `(register, 0x1c, 4)` | `(register, 0x1c, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 8 | `0x146fe37` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x146fe3a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 10 | `0x146fe3a` | **INT_ADD** | `(unique, 0x1000004c, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 11 | `0x146fe3a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 12 | `0x146fe3a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x146fe3a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x146fe3a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000004c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x146fe3f` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Bitwise AND |
| | | | | | |
| 16 | `0x146fe46` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 17 | `0x146fe46` | **INT_RIGHT** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 18 | `0x146fe4b` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (stack, 0xfffffffffffffff8, 4)` | Bitwise OR |
| | | | | | |
| 19 | `0x146fe4e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 20 | `0x146fe4e` | **INT_ADD** | `(unique, 0x10000050, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 21 | `0x146fe4e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x18, 4)` | Store value to memory address |
| 22 | `0x146fe4e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000050, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x146fe54` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 24 | `0x146fe54` | **INT_LEFT** | `(register, 0x18, 4)` | `(register, 0x4, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| | | | | | |
| 25 | `0x146fe56` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 26 | `0x146fe5d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Signed integer less-than (<) |
| 27 | `0x146fe5d` | **CBRANCH** | `` | `(ram, 0x146fe3a, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x146fe61` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x146fe64` | **INT_SUB** | `(register, 0x4, 4)` | `(const, 0x2, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 30 | `0x146fe67` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 31 | `0x146fe67` | **INT_ADD** | `(unique, 0x10000054, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 32 | `0x146fe67` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000054, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x146fe6a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x87300, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x146fe6a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6c00, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x146fe6d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 36 | `0x146fe6d` | **CBRANCH** | `` | `(ram, 0x146fe76, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x146fe6f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 38 | `0x146fe71` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 39 | `0x146fe71` | **INT_ADD** | `(unique, 0x1000005c, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 40 | `0x146fe71` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 41 | `0x146fe71` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000005c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x146fe74` | **BRANCH** | `` | `(ram, 0x146fe7a, 1)` | Unconditional jump to target address |
| | | | | | |
| 43 | `0x146fe76` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 44 | `0x146fe76` | **INT_ADD** | `(unique, 0x10000058, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 45 | `0x146fe76` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 4)` | Store value to memory address |
| 46 | `0x146fe76` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000058, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x146fe7a` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 48 | `0x146fe7b` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x146fe7e` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 50 | `0x146fe80` | **CBRANCH** | `` | `(ram, 0x146fe6a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x146fe86` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SDIV** | Signed integer division |
| **INT_SREM** | Signed integer remainder / modulo |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **COPY** | Direct copy/assignment of a value |
| **INT_SUB** | Integer subtraction |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |