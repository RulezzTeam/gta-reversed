# P-code Listing: `FUN_00403b7d`

> **Function:** `FUN_00403b7d` | **Entry:** `0x403b7d` | **Total ops:** 70

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0xc9e9c7, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined1 * | undefined1 | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x403b7c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1 | `0x403b7c` | **COPY** | `(ram, 0xc9e9c7, 4)` | `(ram, 0xc9e9c7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x403b83` | **COPY** | `(register, 0x4, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x403b8b` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xc9e0a8, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x403b8b` | **COPY** | `(unique, 0x10000081, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 5 | `0x403b8b` | **COPY** | `(unique, 0x10000099, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x403b91` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x403b91` | **CBRANCH** | `` | `(ram, 0x403b93, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 8 | `0x403b91` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 9 | `0x403b91` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x403b91` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 11 | `0x403b91` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 12 | `0x403b91` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x12e00, 1)` | Store value to memory address |
| 13 | `0x403b91` | **BRANCH** | `` | `(ram, 0x403b91, 1)` | Unconditional jump to target address |
| 14 | `0x403b91` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x403b91` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000081, 4), (unique, 0x10000085, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x403b91` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000099, 4), (unique, 0x1000009d, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x403b91` | **INDIRECT** | `(ram, 0xc9e9c7, 4)` | `(ram, 0xc9e9c7, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x403b91` | **MULTIEQUAL** | `(ram, 0xc9e9c7, 4)` | `(ram, 0xc9e9c7, 4), (ram, 0xc9e9c7, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x403b91` | **COPY** | `(unique, 0x10000085, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 20 | `0x403b91` | **COPY** | `(unique, 0x1000009d, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x403bd1` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0xc9e9c7, 4)` | Indirect (virtual/computed) function call |
| 22 | `0x403bd1` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x403bd1` | **INDIRECT** | `(ram, 0xc9e9c7, 4)` | `(ram, 0xc9e9c7, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x403bd4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x403bd7` | **CBRANCH** | `` | `(ram, 0x403be1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x403be2` | **COPY** | `(register, 0x4, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x403be7` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xc9e0a8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x403bed` | **COPY** | `(unique, 0x10000079, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 29 | `0x403bed` | **COPY** | `(unique, 0x10000091, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x403bf0` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 31 | `0x403bf0` | **CBRANCH** | `` | `(ram, 0x403bf2, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 32 | `0x403bf0` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 33 | `0x403bf0` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 34 | `0x403bf0` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 35 | `0x403bf0` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 36 | `0x403bf0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x12e00, 1)` | Store value to memory address |
| 37 | `0x403bf0` | **BRANCH** | `` | `(ram, 0x403bf0, 1)` | Unconditional jump to target address |
| 38 | `0x403bf0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x403bf0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000079, 4), (unique, 0x1000007d, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x403bf0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000091, 4), (unique, 0x10000095, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x403bf0` | **INDIRECT** | `(ram, 0xc9e9c7, 4)` | `(ram, 0xc9e9c7, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x403bf0` | **MULTIEQUAL** | `(ram, 0xc9e9c7, 4)` | `(ram, 0xc9e9c7, 4), (ram, 0xc9e9c7, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x403bf0` | **COPY** | `(unique, 0x1000007d, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 44 | `0x403bf0` | **COPY** | `(unique, 0x10000095, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x403bf2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x403bf6` | **CBRANCH** | `` | `(ram, 0x403c0b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x403bf8` | **COPY** | `(register, 0x4, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x403c03` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xc9e0b0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 49 | `0x403c06` | **COPY** | `(unique, 0x10000071, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 50 | `0x403c06` | **COPY** | `(unique, 0x10000089, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x403c09` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 52 | `0x403c09` | **CBRANCH** | `` | `(ram, 0x403c0b, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 53 | `0x403c09` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 54 | `0x403c09` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 55 | `0x403c09` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 56 | `0x403c09` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 57 | `0x403c09` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x12e00, 1)` | Store value to memory address |
| 58 | `0x403c09` | **BRANCH** | `` | `(ram, 0x403c09, 1)` | Unconditional jump to target address |
| 59 | `0x403c09` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x403c09` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000071, 4), (unique, 0x10000075, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x403c09` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000089, 4), (unique, 0x1000008d, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x403c09` | **INDIRECT** | `(ram, 0xc9e9c7, 4)` | `(ram, 0xc9e9c7, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x403c09` | **MULTIEQUAL** | `(ram, 0xc9e9c7, 4)` | `(ram, 0xc9e9c7, 4), (ram, 0xc9e9c7, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x403c09` | **COPY** | `(unique, 0x10000075, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 65 | `0x403c09` | **COPY** | `(unique, 0x1000008d, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x403c0b` | **MULTIEQUAL** | `(ram, 0xc9e9c7, 4)` | `(ram, 0xc9e9c7, 4), (ram, 0xc9e9c7, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x403c11` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x403c13` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 69 | `0x403c13` | **COPY** | `(ram, 0xc9e9c7, 4)` | `(ram, 0xc9e9c7, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALLIND** | Indirect (virtual/computed) function call |