# P-code Listing: `FUN_008097d0`

> **Function:** `FUN_008097d0` | **Entry:** `0x8097d0` | **Total ops:** 65

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f18b0` | `0x7f18b0` | — | [method.md](../FUN_007f18b0_0x7f18b0/method.md) | No |
| `FUN_00809850` | `0x809850` | — | [method.md](../FUN_00809850_0x809850/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| byte | byte | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x8097d8` | **INT_ADD** | `(unique, 0x10000072, 4)` | `(stack, 0x4, 4), (const, 0x3, 4)` | Integer addition |
| 1 | `0x8097d8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x8097d8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000072, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x8097db` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000004e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x8097db` | **INT_AND** | `(unique, 0x1000004e, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| | | | | | |
| 5 | `0x8097e1` | **CBRANCH** | `` | `(ram, 0x8097f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x8097e4` | **INT_ADD** | `(unique, 0x10000076, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 7 | `0x8097e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000076, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x8097e7` | **INT_ADD** | `(unique, 0x1000007a, 4)` | `(stack, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 9 | `0x8097e7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x8097ea` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 11 | `0x8097ea` | **COPY** | `(unique, 0x10000062, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 12 | `0x8097ea` | **COPY** | `(unique, 0x1000006a, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x8097ef` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14 | `0x8097ef` | **CBRANCH** | `` | `(ram, 0x8097f1, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 15 | `0x8097ef` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 16 | `0x8097ef` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 17 | `0x8097ef` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 18 | `0x8097ef` | **BRANCH** | `` | `(ram, 0x8097ef, 1)` | Unconditional jump to target address |
| 19 | `0x8097ef` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x8097ef` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000062, 4), (unique, 0x10000066, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x8097ef` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000006a, 4), (unique, 0x1000006e, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x8097ef` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x8097ef` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 24 | `0x8097ef` | **COPY** | `(unique, 0x10000066, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 25 | `0x8097ef` | **COPY** | `(unique, 0x1000006e, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x8097f2` | **INT_ADD** | `(unique, 0x1000007e, 4)` | `(stack, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 27 | `0x8097f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 28 | `0x8097f2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000007e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x8097f8` | **INT_NOTEQUAL** | `(unique, 0x10000061, 1)` | `(unique, 0x1000005d, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x8097fa` | **CBRANCH** | `` | `(ram, 0x809847, 1), (unique, 0x10000061, 1)` | Conditional branch based on boolean condition |
| 31 | `0x8097fa` | **MULTIEQUAL** | `(unique, 0x1000005d, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x8097ff` | **INT_ADD** | `(unique, 0x10000082, 4)` | `(unique, 0x1000005d, 4), (const, 0x3, 4)` | Integer addition |
| 33 | `0x8097ff` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x8097ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000082, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x809802` | **INT_OR** | `(unique, 0x10000053, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Bitwise OR |
| | | | | | |
| 36 | `0x809804` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000054, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 37 | `0x809804` | **INT_AND** | `(unique, 0x10000054, 1)` | `(unique, 0x10000053, 1), (const, 0x4, 1)` | Bitwise AND |
| | | | | | |
| 38 | `0x809807` | **CBRANCH** | `` | `(ram, 0x809828, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x809809` | **INT_ADD** | `(unique, 0x10000086, 4)` | `(unique, 0x1000005d, 4), (const, 0x4, 4)` | Integer addition |
| 40 | `0x809809` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x809809` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000086, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x80980c` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000005d, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 43 | `0x80980f` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| | | | | | |
| 44 | `0x809812` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000005d, 4), (const, 0x50, 4)` | Integer addition |
| | | | | | |
| 45 | `0x809818` | **CALL** | `` | `(ram, 0x7f18b0, 8), (unique, 0x6600, 4), (unique, 0x6600,...` | Direct function call |
| | | | | | |
| 46 | `0x80981d` | **INT_ADD** | `(unique, 0x1000008a, 4)` | `(unique, 0x1000005d, 4), (const, 0x3, 4)` | Integer addition |
| 47 | `0x80981d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x80981d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x809823` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xfb, 1)` | Bitwise AND |
| | | | | | |
| 50 | `0x809825` | **INT_ADD** | `(unique, 0x1000008e, 4)` | `(unique, 0x1000005d, 4), (const, 0x3, 4)` | Integer addition |
| 51 | `0x809825` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 52 | `0x809825` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x809828` | **INT_ADD** | `(unique, 0x10000092, 4)` | `(unique, 0x1000005d, 4), (const, 0x98, 4)` | Integer addition |
| 54 | `0x809828` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 55 | `0x809828` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000092, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x809830` | **CALL** | `` | `(ram, 0x809850, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| | | | | | |
| 57 | `0x809835` | **INT_ADD** | `(unique, 0x10000096, 4)` | `(unique, 0x1000005d, 4), (const, 0x9c, 4)` | Integer addition |
| 58 | `0x809835` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 59 | `0x809835` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000096, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x809847` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xfa, 1)` | Bitwise AND |
| | | | | | |
| 61 | `0x80984a` | **INT_ADD** | `(unique, 0x1000009a, 4)` | `(stack, 0x4, 4), (const, 0x3, 4)` | Integer addition |
| 62 | `0x80984a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 63 | `0x80984a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x80984e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_OR** | Bitwise OR |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |