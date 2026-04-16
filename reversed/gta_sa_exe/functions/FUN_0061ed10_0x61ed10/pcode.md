_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0061ed10`

> **Function:** `FUN_0061ed10` | **Entry:** `0x61ed10` | **Total ops:** 799

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0061dfa0` | `0x61dfa0` | — | [method.md](../FUN_0061dfa0_0x61dfa0/method.md) | No |
| `FUN_005e01c0` | `0x5e01c0` | — | [method.md](../FUN_005e01c0_0x5e01c0/method.md) | No |
| `FUN_005e4280` | `0x5e4280` | — | [method.md](../FUN_005e4280_0x5e4280/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_005effe0` | `0x5effe0` | — | [method.md](../FUN_005effe0_0x5effe0/method.md) | No |
| `FUN_00618970` | `0x618970` | — | [method.md](../FUN_00618970_0x618970/method.md) | No |
| `thunk_FUN_00405a03` | `0x618b60` | — | [method.md](../thunk_FUN_00405a03_0x618b60/method.md) | No |
| `FUN_005fdf90` | `0x5fdf90` | — | [method.md](../FUN_005fdf90_0x5fdf90/method.md) | No |
| `FUN_005fde20` | `0x5fde20` | — | [method.md](../FUN_005fde20_0x5fde20/method.md) | No |
| `FUN_0040fe30` | `0x40fe30` | — | [method.md](../FUN_0040fe30_0x40fe30/method.md) | No |
| `FUN_00514970` | `0x514970` | — | [method.md](../FUN_00514970_0x514970/method.md) | No |
| `FUN_005fdc00` | `0x5fdc00` | — | [method.md](../FUN_005fdc00_0x5fdc00/method.md) | No |
| `FUN_0040164f` | `0x40164f` | — | [method.md](../FUN_0040164f_0x40164f/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| char | char | — |
| uint | uint | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61ed24` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(ram, 0x8d2e70, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x61ed28` | **INT_ADD** | `(unique, 0x100004d1, 4)` | `(register, 0x4, 4), (const, 0x3b, 4)` | Integer addition |
| 2 | `0x61ed28` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x61ed28` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x61ed2b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x61ed2d` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(ram, 0x8d2e74, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x61ed31` | **CBRANCH** | `` | `(ram, 0x61ed4b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x61ed33` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x61ed3f` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x61ed47` | **INT_ADD** | `(unique, 0x100004d5, 4)` | `(register, 0x4, 4), (const, 0x3b, 4)` | Integer addition |
| 10 | `0x61ed47` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 11 | `0x61ed47` | **INDIRECT** | `(ram, 0x8d2e70, 4)` | `(ram, 0x8d2e70, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x61ed47` | **INDIRECT** | `(ram, 0x8d2e74, 4)` | `(ram, 0x8d2e74, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x61ed47` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x61ed47` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x61ed4b` | **MULTIEQUAL** | `(ram, 0x8d2e70, 4)` | `(ram, 0x8d2e70, 4), (ram, 0x8d2e70, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x61ed4b` | **MULTIEQUAL** | `(ram, 0x8d2e74, 4)` | `(ram, 0x8d2e74, 4), (ram, 0x8d2e74, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x61ed4b` | **MULTIEQUAL** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (ram, 0xb6f1a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x61ed4b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x61ed4b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x61ed4f` | **INT_ADD** | `(unique, 0x100004d9, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 21 | `0x61ed4f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 22 | `0x61ed4f` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x4000000, 4)` | Bitwise AND |
| 23 | `0x61ed4f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 24 | `0x61ed4f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x61ed59` | **CBRANCH** | `` | `(ram, 0x61ed7e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x61ed5b` | **INT_ADD** | `(unique, 0x100004dd, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 27 | `0x61ed5b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x61ed5b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x61ed5e` | **INT_ADD** | `(unique, 0x100004e1, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 30 | `0x61ed5e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x61ed5e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x61ed61` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 33 | `0x61ed63` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000009b, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 34 | `0x61ed63` | **INT_AND** | `(unique, 0x1000009b, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 35 | `0x61ed66` | **CBRANCH** | `` | `(ram, 0x61ed7e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x61ed68` | **INT_ADD** | `(unique, 0x100004f1, 4)` | `(stack, 0x4, 4), (const, 0x528, 4)` | Integer addition |
| 37 | `0x61ed68` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 38 | `0x61ed68` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x61ed6e` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 40 | `0x61ed73` | **INT_ADD** | `(unique, 0x100004f5, 4)` | `(stack, 0x4, 4), (const, 0x528, 4)` | Integer addition |
| 41 | `0x61ed73` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 42 | `0x61ed73` | **INDIRECT** | `(ram, 0x8d2e70, 4)` | `(ram, 0x8d2e70, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x61ed73` | **INDIRECT** | `(ram, 0x8d2e74, 4)` | `(ram, 0x8d2e74, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x61ed73` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x61ed73` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x61ed79` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x100003e9, 4), (const, 0x4, 4)` | Bitwise OR |
| 47 | `0x61ed79` | **INT_AND** | `(unique, 0x100003e9, 4)` | `(unique, 0x17200, 4), (const, 0xffffffef, 4)` | Bitwise AND |
| | | | | | |
| 48 | `0x61ed7c` | **BRANCH** | `` | `(ram, 0x61eda7, 1)` | Unconditional jump to target address |
| | | | | | |
| 49 | `0x61ed7e` | **INT_ADD** | `(unique, 0x100004e5, 4)` | `(stack, 0x4, 4), (const, 0x528, 4)` | Integer addition |
| 50 | `0x61ed7e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 51 | `0x61ed7e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x61ed84` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 53 | `0x61ed87` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000009f, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 54 | `0x61ed87` | **INT_AND** | `(unique, 0x1000009f, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 55 | `0x61ed89` | **CBRANCH** | `` | `(ram, 0x61ed93, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x61ed8e` | **CALL** | `` | `(ram, 0x61dfa0, 8), (stack, 0x4, 4)` | Direct function call |
| 57 | `0x61ed8e` | **INDIRECT** | `(ram, 0x8d2e70, 4)` | `(ram, 0x8d2e70, 4), (const, 0x92d, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x61ed8e` | **INDIRECT** | `(ram, 0x8d2e74, 4)` | `(ram, 0x8d2e74, 4), (const, 0x92d, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x61ed8e` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x92d, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x61ed8e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x92d, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x61ed8e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x92d, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x61ed8e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x92d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x61ed93` | **INT_ADD** | `(unique, 0x100004e9, 4)` | `(stack, 0x4, 4), (const, 0x528, 4)` | Integer addition |
| 64 | `0x61ed93` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 65 | `0x61ed93` | **MULTIEQUAL** | `(ram, 0x8d2e70, 4)` | `(ram, 0x8d2e70, 4), (ram, 0x8d2e70, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x61ed93` | **MULTIEQUAL** | `(ram, 0x8d2e74, 4)` | `(ram, 0x8d2e74, 4), (ram, 0x8d2e74, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x61ed93` | **MULTIEQUAL** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (ram, 0xb6f1a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x61ed93` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x61ed93` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x61ed93` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x61ed93` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x61ed99` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffb, 4)` | Bitwise AND |
| | | | | | |
| 73 | `0x61ed9e` | **INT_ADD** | `(unique, 0x100004ed, 4)` | `(stack, 0x4, 4), (const, 0x528, 4)` | Integer addition |
| 74 | `0x61ed9e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 75 | `0x61ed9e` | **INDIRECT** | `(ram, 0x8d2e70, 4)` | `(ram, 0x8d2e70, 4), (const, 0x93d, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x61ed9e` | **INDIRECT** | `(ram, 0x8d2e74, 4)` | `(ram, 0x8d2e74, 4), (const, 0x93d, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x61ed9e` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x93d, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x61ed9e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x61eda4` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Bitwise OR |
| | | | | | |
| 80 | `0x61eda7` | **INT_ADD** | `(unique, 0x100004f9, 4)` | `(stack, 0x4, 4), (const, 0x528, 4)` | Integer addition |
| 81 | `0x61eda7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 82 | `0x61eda7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x61eda7` | **INDIRECT** | `(ram, 0x8d2e70, 4)` | `(ram, 0x8d2e70, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x61eda7` | **MULTIEQUAL** | `(ram, 0x8d2e70, 4)` | `(ram, 0x8d2e70, 4), (ram, 0x8d2e70, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x61eda7` | **INDIRECT** | `(ram, 0x8d2e74, 4)` | `(ram, 0x8d2e74, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x61eda7` | **MULTIEQUAL** | `(ram, 0x8d2e74, 4)` | `(ram, 0x8d2e74, 4), (ram, 0x8d2e74, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x61eda7` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x61eda7` | **MULTIEQUAL** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (ram, 0xb6f1a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x61eda7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x61eda7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x61eda7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x61eda7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x61edad` | **INT_ADD** | `(unique, 0x100004fd, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 94 | `0x61edad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x61edad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x61edb0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 97 | `0x61edb2` | **CBRANCH** | `` | `(ram, 0x61efa3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x61edb8` | **INT_ADD** | `(unique, 0x100005b1, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 99 | `0x61edb8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x61edb8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x61edbb` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 102 | `0x61edbe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 103 | `0x61edc1` | **CBRANCH** | `` | `(ram, 0x61ee04, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x61edc3` | **INT_ADD** | `(unique, 0x100005c1, 4)` | `(stack, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 105 | `0x61edc3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 106 | `0x61edc3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x61edc9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 108 | `0x61edcd` | **CBRANCH** | `` | `(ram, 0x61edf6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x61edcf` | **INT_ADD** | `(unique, 0x100005c5, 4)` | `(unique, 0x17200, 4), (const, 0x74, 4)` | Integer addition |
| 110 | `0x61edcf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x61edd2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 112 | `0x61edd8` | **INT_ADD** | `(unique, 0x100005c9, 4)` | `(unique, 0x17200, 4), (const, 0x78, 4)` | Integer addition |
| 113 | `0x61edd8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x61edd8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x61eddf` | **INT_ADD** | `(unique, 0x100005cd, 4)` | `(unique, 0x17200, 4), (const, 0x7c, 4)` | Integer addition |
| 116 | `0x61eddf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 117 | `0x61eddf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x61ede6` | **INT_ADD** | `(unique, 0x100005d1, 4)` | `(unique, 0x17200, 4), (const, 0x70, 4)` | Integer addition |
| 119 | `0x61ede6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x61ede6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x61edea` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 122 | `0x61edef` | **CALL** | `` | `(ram, 0x5e01c0, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 123 | `0x61edef` | **INDIRECT** | `(ram, 0x8d2e70, 4)` | `(ram, 0x8d2e70, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x61edef` | **INDIRECT** | `(ram, 0x8d2e74, 4)` | `(ram, 0x8d2e74, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x61edef` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x61edef` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x61edef` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x61edef` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 129 | `0x61edf4` | **BRANCH** | `` | `(ram, 0x61ee27, 1)` | Unconditional jump to target address |
| | | | | | |
| 130 | `0x61edf8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 131 | `0x61edfd` | **CALL** | `` | `(ram, 0x5e4280, 8), (unique, 0x7600, 4), (const, 0x3, 4),...` | Direct function call |
| 132 | `0x61edfd` | **INDIRECT** | `(ram, 0x8d2e70, 4)` | `(ram, 0x8d2e70, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x61edfd` | **INDIRECT** | `(ram, 0x8d2e74, 4)` | `(ram, 0x8d2e74, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x61edfd` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x61edfd` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x61edfd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x61edfd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 138 | `0x61ee02` | **BRANCH** | `` | `(ram, 0x61ee27, 1)` | Unconditional jump to target address |
| | | | | | |
| 139 | `0x61ee04` | **INT_ADD** | `(unique, 0x100005b5, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 140 | `0x61ee04` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x61ee04` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x61ee07` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 143 | `0x61ee09` | **CBRANCH** | `` | `(ram, 0x61ee10, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x61ee0b` | **INT_ADD** | `(unique, 0x100005bd, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 145 | `0x61ee0b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x61ee0e` | **BRANCH** | `` | `(ram, 0x61ee13, 1)` | Unconditional jump to target address |
| | | | | | |
| 147 | `0x61ee10` | **INT_ADD** | `(unique, 0x100005b9, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 148 | `0x61ee10` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100005b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x61ee13` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 150 | `0x61ee13` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 151 | `0x61ee19` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 152 | `0x61ee19` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 153 | `0x61ee20` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 154 | `0x61ee20` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 155 | `0x61ee27` | **MULTIEQUAL** | `(ram, 0x8d2e70, 4)` | `(ram, 0x8d2e70, 4), (ram, 0x8d2e70, 4), (ram, 0x8d2e70, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x61ee27` | **MULTIEQUAL** | `(ram, 0x8d2e74, 4)` | `(ram, 0x8d2e74, 4), (ram, 0x8d2e74, 4), (ram, 0x8d2e74, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x61ee27` | **MULTIEQUAL** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (ram, 0xb6f1a8, 2), (ram, 0xb6f1a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x61ee27` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x61ee27` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x61ee27` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 161 | `0x61ee29` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 162 | `0x61ee29` | **INDIRECT** | `(ram, 0x8d2e70, 4)` | `(ram, 0x8d2e70, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x61ee29` | **INDIRECT** | `(ram, 0x8d2e74, 4)` | `(ram, 0x8d2e74, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x61ee29` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x61ee29` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x61ee29` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x61ee29` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 168 | `0x61ee2e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 169 | `0x61ee30` | **CBRANCH** | `` | `(ram, 0x61ee4b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x61ee46` | **CALL** | `` | `(ram, 0x5effe0, 8), (const, 0xdc, 4), (const, 0x0, 4), (c...` | Direct function call |
| 171 | `0x61ee46` | **INDIRECT** | `(ram, 0x8d2e70, 4)` | `(ram, 0x8d2e70, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x61ee46` | **INDIRECT** | `(ram, 0x8d2e74, 4)` | `(ram, 0x8d2e74, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x61ee46` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x61ee46` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x61ee46` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x61ee46` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 177 | `0x61ee4b` | **INT_ADD** | `(unique, 0x100005d5, 4)` | `(stack, 0x4, 4), (const, 0x528, 4)` | Integer addition |
| 178 | `0x61ee4b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 179 | `0x61ee4b` | **MULTIEQUAL** | `(ram, 0x8d2e70, 4)` | `(ram, 0x8d2e70, 4), (ram, 0x8d2e70, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x61ee4b` | **MULTIEQUAL** | `(ram, 0x8d2e74, 4)` | `(ram, 0x8d2e74, 4), (ram, 0x8d2e74, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x61ee4b` | **MULTIEQUAL** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (ram, 0xb6f1a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x61ee4b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x61ee4b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x61ee4b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x61ee4b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x61ee51` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 187 | `0x61ee54` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000e8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 188 | `0x61ee54` | **INT_AND** | `(unique, 0x100000e8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 189 | `0x61ee57` | **CBRANCH** | `` | `(ram, 0x61ef84, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 190 | `0x61ee5d` | **INT_ADD** | `(unique, 0x100005e1, 4)` | `(register, 0x4, 4), (const, 0x39, 4)` | Integer addition |
| 191 | `0x61ee5d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 192 | `0x61ee5d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x61ee60` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 194 | `0x61ee62` | **CBRANCH** | `` | `(ram, 0x61ee6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 195 | `0x61ee64` | **INT_ADD** | `(unique, 0x100005e5, 4)` | `(register, 0x4, 4), (const, 0x3a, 4)` | Integer addition |
| 196 | `0x61ee64` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 197 | `0x61ee64` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x61ee67` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 199 | `0x61ee69` | **CBRANCH** | `` | `(ram, 0x61ef52, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 200 | `0x61ee6f` | **INT_ADD** | `(unique, 0x100005e9, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 201 | `0x61ee6f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 202 | `0x61ee6f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x61ee72` | **INT_ADD** | `(unique, 0x100005ed, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 204 | `0x61ee72` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 205 | `0x61ee72` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x61ee75` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 207 | `0x61ee78` | **COPY** | `(register, 0x14, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 208 | `0x61ee7b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 209 | `0x61ee7e` | **CBRANCH** | `` | `(ram, 0x61ee9b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 210 | `0x61ee82` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 211 | `0x61ee82` | **INDIRECT** | `(ram, 0x8d2e70, 4)` | `(ram, 0x8d2e70, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x61ee82` | **INDIRECT** | `(ram, 0x8d2e74, 4)` | `(ram, 0x8d2e74, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x61ee82` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x61ee82` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x61ee82` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x61ee82` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 217 | `0x61ee87` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 218 | `0x61ee89` | **CBRANCH** | `` | `(ram, 0x61ee96, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 219 | `0x61ee8b` | **INT_ADD** | `(unique, 0x100005f1, 4)` | `(stack, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 220 | `0x61ee8b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 221 | `0x61ee8b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x61ee91` | **INT_ADD** | `(unique, 0x100005f5, 4)` | `(unique, 0x17200, 4), (const, 0x70, 4)` | Integer addition |
| 223 | `0x61ee91` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 224 | `0x61ee91` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x61ee94` | **BRANCH** | `` | `(ram, 0x61ee9b, 1)` | Unconditional jump to target address |
| | | | | | |
| 226 | `0x61ee96` | **COPY** | `(register, 0x14, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 227 | `0x61ee9b` | **INT_ADD** | `(unique, 0x100005f9, 4)` | `(register, 0x4, 4), (const, 0x3a, 4)` | Integer addition |
| 228 | `0x61ee9b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 229 | `0x61ee9b` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (unique, 0x17200, 4), (register, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x61ee9b` | **MULTIEQUAL** | `(ram, 0x8d2e70, 4)` | `(ram, 0x8d2e70, 4), (ram, 0x8d2e70, 4), (ram, 0x8d2e70, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x61ee9b` | **MULTIEQUAL** | `(ram, 0x8d2e74, 4)` | `(ram, 0x8d2e74, 4), (ram, 0x8d2e74, 4), (ram, 0x8d2e74, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x61ee9b` | **MULTIEQUAL** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (ram, 0xb6f1a8, 2), (ram, 0xb6f1a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x61ee9b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x61ee9b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x61ee9b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x61ee9b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x61ee9e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 238 | `0x61eea0` | **CBRANCH** | `` | `(ram, 0x61eee5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 239 | `0x61eea2` | **INT_ADD** | `(unique, 0x100005fd, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 240 | `0x61eea2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 241 | `0x61eea2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x61eea5` | **INT_ADD** | `(unique, 0x10000601, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 243 | `0x61eea5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 244 | `0x61eea5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000601, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x61eeb0` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f7ae148, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 246 | `0x61eeb3` | **CBRANCH** | `` | `(ram, 0x61eee5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 247 | `0x61eeb5` | **INT_ADD** | `(unique, 0x10000605, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 248 | `0x61eeb5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 249 | `0x61eeb5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000605, 4)` | Type cast without changing bit representation |
| | | | | | |
| 250 | `0x61eedc` | **CALL** | `` | `(ram, 0x618970, 8), (unique, 0x10000461, 4), (stack, 0x4,...` | Direct function call |
| 251 | `0x61eedc` | **INDIRECT** | `(ram, 0x8d2e70, 4)` | `(ram, 0x8d2e70, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x61eedc` | **INDIRECT** | `(ram, 0x8d2e74, 4)` | `(ram, 0x8d2e74, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x61eedc` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x61eedc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x61eedc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x61eedc` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x61eedc` | **COPY** | `(unique, 0x10000461, 4)` | `(const, 0x86d760, 4)` | Direct copy/assignment of a value |
| 258 | `0x61eedc` | **PTRSUB** | `(unique, 0x10000471, 4)` | `(const, 0x0, 4), (const, 0x98967f, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 259 | `0x61eee1` | **INT_ADD** | `(unique, 0x10000609, 4)` | `(register, 0x4, 4), (const, 0x3a, 4)` | Integer addition |
| 260 | `0x61eee1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 261 | `0x61eee1` | **INDIRECT** | `(ram, 0x8d2e70, 4)` | `(ram, 0x8d2e70, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x61eee1` | **INDIRECT** | `(ram, 0x8d2e74, 4)` | `(ram, 0x8d2e74, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x61eee1` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x61eee1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000609, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x61eee5` | **INT_ADD** | `(unique, 0x1000060d, 4)` | `(register, 0x4, 4), (const, 0x39, 4)` | Integer addition |
| 266 | `0x61eee5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 267 | `0x61eee5` | **MULTIEQUAL** | `(ram, 0x8d2e70, 4)` | `(ram, 0x8d2e70, 4), (ram, 0x8d2e70, 4), (ram, 0x8d2e70, 4)` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x61eee5` | **MULTIEQUAL** | `(ram, 0x8d2e74, 4)` | `(ram, 0x8d2e74, 4), (ram, 0x8d2e74, 4), (ram, 0x8d2e74, 4)` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x61eee5` | **MULTIEQUAL** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (ram, 0xb6f1a8, 2), (ram, 0xb6f1a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x61eee5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x61eee5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x61eee5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x61eee5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000060d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 274 | `0x61eee8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 275 | `0x61eeea` | **CBRANCH** | `` | `(ram, 0x61ef52, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 276 | `0x61eeec` | **INT_ADD** | `(unique, 0x10000611, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 277 | `0x61eeec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 278 | `0x61eeec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000611, 4)` | Type cast without changing bit representation |
| | | | | | |
| 279 | `0x61ef0b` | **CALL** | `` | `(ram, 0x618b60, 8), (unique, 0x10000445, 4), (const, 0x0,...` | Direct function call |
| 280 | `0x61ef0b` | **INDIRECT** | `(ram, 0x8d2e70, 4)` | `(ram, 0x8d2e70, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x61ef0b` | **INDIRECT** | `(ram, 0x8d2e74, 4)` | `(ram, 0x8d2e74, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x61ef0b` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x61ef0b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x61ef0b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x61ef0b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x61ef0b` | **COPY** | `(unique, 0x10000445, 4)` | `(const, 0x86d74c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 287 | `0x61ef10` | **INT_ADD** | `(unique, 0x10000615, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 288 | `0x61ef10` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 289 | `0x61ef10` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000615, 4)` | Type cast without changing bit representation |
| | | | | | |
| 290 | `0x61ef13` | **INT_ADD** | `(unique, 0x10000619, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 291 | `0x61ef13` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 292 | `0x61ef13` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000619, 4)` | Type cast without changing bit representation |
| | | | | | |
| 293 | `0x61ef16` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 294 | `0x61ef19` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000155, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 295 | `0x61ef19` | **INT_AND** | `(unique, 0x10000155, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 296 | `0x61ef1c` | **CBRANCH** | `` | `(ram, 0x61ef4e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 297 | `0x61ef1e` | **INT_ADD** | `(unique, 0x1000061d, 4)` | `(stack, 0x4, 4), (const, 0x474, 4)` | Integer addition |
| 298 | `0x61ef1e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 299 | `0x61ef1e` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x20000, 4)` | Bitwise AND |
| 300 | `0x61ef1e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 301 | `0x61ef1e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000061d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 302 | `0x61ef28` | **CBRANCH** | `` | `(ram, 0x61ef4e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 303 | `0x61ef2e` | **INT_ADD** | `(unique, 0x10000621, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 304 | `0x61ef2e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 305 | `0x61ef2e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000621, 4)` | Type cast without changing bit representation |
| | | | | | |
| 306 | `0x61ef49` | **CALL** | `` | `(ram, 0x618b60, 8), (unique, 0x10000449, 4), (const, 0x1,...` | Direct function call |
| 307 | `0x61ef49` | **INDIRECT** | `(ram, 0x8d2e70, 4)` | `(ram, 0x8d2e70, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x61ef49` | **INDIRECT** | `(ram, 0x8d2e74, 4)` | `(ram, 0x8d2e74, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x61ef49` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x61ef49` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x61ef49` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x61ef49` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x61ef49` | **COPY** | `(unique, 0x10000449, 4)` | `(const, 0x86d74c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 314 | `0x61ef4e` | **INT_ADD** | `(unique, 0x10000625, 4)` | `(register, 0x4, 4), (const, 0x39, 4)` | Integer addition |
| 315 | `0x61ef4e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 316 | `0x61ef4e` | **INDIRECT** | `(ram, 0x8d2e70, 4)` | `(ram, 0x8d2e70, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x61ef4e` | **MULTIEQUAL** | `(ram, 0x8d2e70, 4)` | `(ram, 0x8d2e70, 4), (ram, 0x8d2e70, 4), (ram, 0x8d2e70, 4)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x61ef4e` | **INDIRECT** | `(ram, 0x8d2e74, 4)` | `(ram, 0x8d2e74, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x61ef4e` | **MULTIEQUAL** | `(ram, 0x8d2e74, 4)` | `(ram, 0x8d2e74, 4), (ram, 0x8d2e74, 4), (ram, 0x8d2e74, 4)` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x61ef4e` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x61ef4e` | **MULTIEQUAL** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (ram, 0xb6f1a8, 2), (ram, 0xb6f1a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x61ef4e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x61ef4e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x61ef4e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x61ef4e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000625, 4)` | Type cast without changing bit representation |
| | | | | | |
| 326 | `0x61ef52` | **INT_ADD** | `(unique, 0x10000629, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 327 | `0x61ef52` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 328 | `0x61ef52` | **MULTIEQUAL** | `(ram, 0x8d2e70, 4)` | `(ram, 0x8d2e70, 4), (ram, 0x8d2e70, 4), (ram, 0x8d2e70, 4)` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x61ef52` | **MULTIEQUAL** | `(ram, 0x8d2e74, 4)` | `(ram, 0x8d2e74, 4), (ram, 0x8d2e74, 4), (ram, 0x8d2e74, 4)` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x61ef52` | **MULTIEQUAL** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (ram, 0xb6f1a8, 2), (ram, 0xb6f1a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x61ef52` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x61ef52` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x61ef52` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x61ef52` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000629, 4)` | Type cast without changing bit representation |
| | | | | | |
| 335 | `0x61ef55` | **INT_ADD** | `(unique, 0x1000062d, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 336 | `0x61ef55` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 337 | `0x61ef55` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000062d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 338 | `0x61ef58` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 339 | `0x61ef5a` | **CBRANCH** | `` | `(ram, 0x61ef70, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 340 | `0x61ef5c` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 341 | `0x61ef66` | **CALL** | `` | `(ram, 0x5fdf90, 8), (unique, 0x6600, 4)` | Direct function call |
| 342 | `0x61ef66` | **INDIRECT** | `(ram, 0x8d2e70, 4)` | `(ram, 0x8d2e70, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x61ef66` | **INDIRECT** | `(ram, 0x8d2e74, 4)` | `(ram, 0x8d2e74, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x61ef66` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x61ef66` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x61ef66` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x61ef66` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 348 | `0x61ef6b` | **BRANCH** | `` | `(ram, 0x61f356, 1)` | Unconditional jump to target address |
| | | | | | |
| 349 | `0x61ef70` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 350 | `0x61ef7a` | **CALL** | `` | `(ram, 0x5fdf90, 8), (register, 0x0, 4)` | Direct function call |
| 351 | `0x61ef7a` | **INDIRECT** | `(ram, 0x8d2e70, 4)` | `(ram, 0x8d2e70, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x61ef7a` | **INDIRECT** | `(ram, 0x8d2e74, 4)` | `(ram, 0x8d2e74, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x61ef7a` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x61ef7a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x61ef7a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x61ef7a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 357 | `0x61ef7f` | **BRANCH** | `` | `(ram, 0x61f356, 1)` | Unconditional jump to target address |
| | | | | | |
| 358 | `0x61ef84` | **INT_ADD** | `(unique, 0x100005d9, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 359 | `0x61ef84` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 360 | `0x61ef84` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 361 | `0x61ef87` | **INT_ADD** | `(unique, 0x100005dd, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 362 | `0x61ef87` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 363 | `0x61ef87` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 364 | `0x61ef8b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 365 | `0x61ef99` | **CALL** | `` | `(ram, 0x5fde20, 8), (unique, 0x7600, 4), (unique, 0xa900, 4)` | Direct function call |
| 366 | `0x61ef99` | **INDIRECT** | `(ram, 0x8d2e70, 4)` | `(ram, 0x8d2e70, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x61ef99` | **INDIRECT** | `(ram, 0x8d2e74, 4)` | `(ram, 0x8d2e74, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x61ef99` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x61ef99` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x61ef99` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x61ef99` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 372 | `0x61ef9e` | **BRANCH** | `` | `(ram, 0x61f356, 1)` | Unconditional jump to target address |
| | | | | | |
| 373 | `0x61efa3` | **INT_ADD** | `(unique, 0x10000501, 4)` | `(stack, 0x4, 4), (const, 0x528, 4)` | Integer addition |
| 374 | `0x61efa3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 375 | `0x61efa3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000501, 4)` | Type cast without changing bit representation |
| | | | | | |
| 376 | `0x61efa9` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 377 | `0x61efac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001a1, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 378 | `0x61efac` | **INT_AND** | `(unique, 0x100001a1, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 379 | `0x61efae` | **CBRANCH** | `` | `(ram, 0x61f2d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 380 | `0x61efb4` | **INT_ADD** | `(unique, 0x10000535, 4)` | `(stack, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 381 | `0x61efb4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 382 | `0x61efb4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000535, 4)` | Type cast without changing bit representation |
| | | | | | |
| 383 | `0x61efba` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 384 | `0x61efbc` | **CBRANCH** | `` | `(ram, 0x61f132, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 385 | `0x61efc2` | **INT_ADD** | `(unique, 0x10000539, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 386 | `0x61efc2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 387 | `0x61efc2` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 388 | `0x61efc2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 389 | `0x61efc2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000539, 4)` | Type cast without changing bit representation |
| | | | | | |
| 390 | `0x61efc6` | **CBRANCH** | `` | `(ram, 0x61f132, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 391 | `0x61efcc` | **INT_ADD** | `(unique, 0x1000053d, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 392 | `0x61efcc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 393 | `0x61efcc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000053d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 394 | `0x61efcf` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 395 | `0x61efda` | **CBRANCH** | `` | `(ram, 0x61f132, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 396 | `0x61efe0` | **INT_ADD** | `(unique, 0x10000541, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 397 | `0x61efe0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 398 | `0x61efe0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000541, 4)` | Type cast without changing bit representation |
| | | | | | |
| 399 | `0x61efe3` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 400 | `0x61efee` | **CBRANCH** | `` | `(ram, 0x61f132, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 401 | `0x61effa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f1a8, 2), (const, 0x35, 2)` | Integer equality comparison (==) |
| | | | | | |
| 402 | `0x61effe` | **CBRANCH** | `` | `(ram, 0x61f00a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 403 | `0x61f000` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f1a8, 2), (const, 0x41, 2)` | Integer equality comparison (==) |
| | | | | | |
| 404 | `0x61f004` | **CBRANCH** | `` | `(ram, 0x61f132, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 405 | `0x61f00a` | **INT_ADD** | `(unique, 0x1000058d, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 406 | `0x61f00a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 407 | `0x61f00a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000058d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 408 | `0x61f00d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 409 | `0x61f00f` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 410 | `0x61f017` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 411 | `0x61f01f` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x3f333333, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 412 | `0x61f027` | **CBRANCH** | `` | `(ram, 0x61f02e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 413 | `0x61f029` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 414 | `0x61f02c` | **BRANCH** | `` | `(ram, 0x61f031, 1)` | Unconditional jump to target address |
| | | | | | |
| 415 | `0x61f02e` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 416 | `0x61f031` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x61f031` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 418 | `0x61f037` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 419 | `0x61f03c` | **CALL** | `(unique, 0x10000591, 4)` | `(ram, 0x40fe30, 8), (unique, 0x7600, 4), (register, 0x0, ...` | Direct function call |
| 420 | `0x61f03c` | **INDIRECT** | `(ram, 0x8d2e70, 4)` | `(ram, 0x8d2e70, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x61f03c` | **INDIRECT** | `(ram, 0x8d2e74, 4)` | `(ram, 0x8d2e74, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x61f03c` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x61f03c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x61f03c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x61f03c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x61f03c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000591, 4)` | Type cast without changing bit representation |
| | | | | | |
| 427 | `0x61f044` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 428 | `0x61f049` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 429 | `0x61f04e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 430 | `0x61f057` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 431 | `0x61f057` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 432 | `0x61f05a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 433 | `0x61f05a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 434 | `0x61f06d` | **CALL** | `` | `(ram, 0x514970, 8), (const, 0x41a00000, 4), (unique, 0x17...` | Direct function call |
| 435 | `0x61f06d` | **INDIRECT** | `(ram, 0x8d2e70, 4)` | `(ram, 0x8d2e70, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x61f06d` | **INDIRECT** | `(ram, 0x8d2e74, 4)` | `(ram, 0x8d2e74, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x61f06d` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x61f06d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x7600, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x61f06d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x61f06d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x61f06d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 442 | `0x61f072` | **INT_ADD** | `(unique, 0x10000595, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 443 | `0x61f072` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 444 | `0x61f072` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000595, 4)` | Type cast without changing bit representation |
| | | | | | |
| 445 | `0x61f075` | **INT_ADD** | `(unique, 0x10000599, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 446 | `0x61f075` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 447 | `0x61f075` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000599, 4)` | Type cast without changing bit representation |
| | | | | | |
| 448 | `0x61f080` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f7ae148, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 449 | `0x61f083` | **CBRANCH** | `` | `(ram, 0x61f0b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 450 | `0x61f095` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 451 | `0x61f0ae` | **CALL** | `` | `(ram, 0x618970, 8), (unique, 0x10000465, 4), (stack, 0x4,...` | Direct function call |
| 452 | `0x61f0ae` | **INDIRECT** | `(ram, 0x8d2e70, 4)` | `(ram, 0x8d2e70, 4), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x61f0ae` | **INDIRECT** | `(ram, 0x8d2e74, 4)` | `(ram, 0x8d2e74, 4), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x61f0ae` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x61f0ae` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x61f0ae` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x61f0ae` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x61f0ae` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x61f0ae` | **COPY** | `(unique, 0x10000465, 4)` | `(const, 0x86d760, 4)` | Direct copy/assignment of a value |
| 460 | `0x61f0ae` | **PTRSUB** | `(unique, 0x10000475, 4)` | `(const, 0x0, 4), (const, 0x98967f, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 461 | `0x61f0b3` | **INT_ADD** | `(unique, 0x1000059d, 4)` | `(register, 0x4, 4), (const, 0x3a, 4)` | Integer addition |
| 462 | `0x61f0b3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 463 | `0x61f0b3` | **INDIRECT** | `(ram, 0x8d2e70, 4)` | `(ram, 0x8d2e70, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x61f0b3` | **INDIRECT** | `(ram, 0x8d2e74, 4)` | `(ram, 0x8d2e74, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x61f0b3` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x61f0b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000059d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 467 | `0x61f0b7` | **MULTIEQUAL** | `(ram, 0x8d2e70, 4)` | `(ram, 0x8d2e70, 4), (ram, 0x8d2e70, 4)` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x61f0b7` | **MULTIEQUAL** | `(ram, 0x8d2e74, 4)` | `(ram, 0x8d2e74, 4), (ram, 0x8d2e74, 4)` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x61f0b7` | **MULTIEQUAL** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (ram, 0xb6f1a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x61f0b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x61f0b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x61f0b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x61f0b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 474 | `0x61f0c2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 475 | `0x61f0d8` | **CALL** | `` | `(ram, 0x618b60, 8), (unique, 0x1000044d, 4), (const, 0x0,...` | Direct function call |
| 476 | `0x61f0d8` | **INDIRECT** | `(ram, 0x8d2e70, 4)` | `(ram, 0x8d2e70, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x61f0d8` | **INDIRECT** | `(ram, 0x8d2e74, 4)` | `(ram, 0x8d2e74, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x61f0d8` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x520, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x61f0d8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x61f0d8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x61f0d8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x61f0d8` | **COPY** | `(unique, 0x1000044d, 4)` | `(const, 0x86d74c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 483 | `0x61f0dd` | **INT_ADD** | `(unique, 0x100005a1, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 484 | `0x61f0dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 485 | `0x61f0dd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 486 | `0x61f0e0` | **INT_ADD** | `(unique, 0x100005a5, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 487 | `0x61f0e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 488 | `0x61f0e0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 489 | `0x61f0e3` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 490 | `0x61f0e6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000241, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 491 | `0x61f0e6` | **INT_AND** | `(unique, 0x10000241, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 492 | `0x61f0e9` | **CBRANCH** | `` | `(ram, 0x61f119, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 493 | `0x61f0eb` | **INT_ADD** | `(unique, 0x100005a9, 4)` | `(stack, 0x4, 4), (const, 0x474, 4)` | Integer addition |
| 494 | `0x61f0eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 495 | `0x61f0eb` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x20000, 4)` | Bitwise AND |
| 496 | `0x61f0eb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 497 | `0x61f0eb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 498 | `0x61f0f5` | **CBRANCH** | `` | `(ram, 0x61f119, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 499 | `0x61f0fe` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 500 | `0x61f114` | **CALL** | `` | `(ram, 0x618b60, 8), (unique, 0x10000451, 4), (const, 0x1,...` | Direct function call |
| 501 | `0x61f114` | **INDIRECT** | `(ram, 0x8d2e70, 4)` | `(ram, 0x8d2e70, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x61f114` | **INDIRECT** | `(ram, 0x8d2e74, 4)` | `(ram, 0x8d2e74, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x61f114` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x61f114` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x61f114` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x61f114` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x61f114` | **COPY** | `(unique, 0x10000451, 4)` | `(const, 0x86d74c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 508 | `0x61f119` | **MULTIEQUAL** | `(ram, 0x8d2e70, 4)` | `(ram, 0x8d2e70, 4), (ram, 0x8d2e70, 4), (ram, 0x8d2e70, 4)` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x61f119` | **MULTIEQUAL** | `(ram, 0x8d2e74, 4)` | `(ram, 0x8d2e74, 4), (ram, 0x8d2e74, 4), (ram, 0x8d2e74, 4)` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x61f119` | **MULTIEQUAL** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (ram, 0xb6f1a8, 2), (ram, 0xb6f1a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x61f119` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x61f119` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x61f119` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x61f119` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 515 | `0x61f124` | **INT_ADD** | `(unique, 0x100005ad, 4)` | `(register, 0x4, 4), (const, 0x39, 4)` | Integer addition |
| 516 | `0x61f124` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 517 | `0x61f124` | **INDIRECT** | `(ram, 0x8d2e70, 4)` | `(ram, 0x8d2e70, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x61f124` | **INDIRECT** | `(ram, 0x8d2e74, 4)` | `(ram, 0x8d2e74, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x61f124` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x58d, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x61f124` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 521 | `0x61f128` | **CALL** | `` | `(ram, 0x5fdf90, 8), (unique, 0x7600, 4)` | Direct function call |
| 522 | `0x61f128` | **INDIRECT** | `(ram, 0x8d2e70, 4)` | `(ram, 0x8d2e70, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x61f128` | **INDIRECT** | `(ram, 0x8d2e74, 4)` | `(ram, 0x8d2e74, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x61f128` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x590, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x61f128` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x61f128` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x61f128` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 528 | `0x61f12d` | **BRANCH** | `` | `(ram, 0x61f356, 1)` | Unconditional jump to target address |
| | | | | | |
| 529 | `0x61f132` | **INT_ADD** | `(unique, 0x10000545, 4)` | `(register, 0x4, 4), (const, 0x39, 4)` | Integer addition |
| 530 | `0x61f132` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 531 | `0x61f132` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000545, 4)` | Type cast without changing bit representation |
| | | | | | |
| 532 | `0x61f135` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 533 | `0x61f137` | **CBRANCH** | `` | `(ram, 0x61f144, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 534 | `0x61f139` | **INT_ADD** | `(unique, 0x10000549, 4)` | `(register, 0x4, 4), (const, 0x3a, 4)` | Integer addition |
| 535 | `0x61f139` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 536 | `0x61f139` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000549, 4)` | Type cast without changing bit representation |
| | | | | | |
| 537 | `0x61f13c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 538 | `0x61f13e` | **CBRANCH** | `` | `(ram, 0x61f356, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 539 | `0x61f144` | **INT_ADD** | `(unique, 0x1000054d, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 540 | `0x61f144` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 541 | `0x61f144` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000054d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 542 | `0x61f147` | **INT_ADD** | `(unique, 0x10000551, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 543 | `0x61f147` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000551, 4)` | Type cast without changing bit representation |
| | | | | | |
| 544 | `0x61f14a` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 545 | `0x61f155` | **CBRANCH** | `` | `(ram, 0x61f205, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 546 | `0x61f15b` | **INT_ADD** | `(unique, 0x10000555, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 547 | `0x61f15b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 548 | `0x61f15b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000555, 4)` | Type cast without changing bit representation |
| | | | | | |
| 549 | `0x61f15e` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 550 | `0x61f169` | **CBRANCH** | `` | `(ram, 0x61f205, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 551 | `0x61f16f` | **INT_ADD** | `(unique, 0x10000575, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 552 | `0x61f16f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 553 | `0x61f16f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000575, 4)` | Type cast without changing bit representation |
| | | | | | |
| 554 | `0x61f172` | **INT_ADD** | `(unique, 0x10000579, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 555 | `0x61f172` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 556 | `0x61f172` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000579, 4)` | Type cast without changing bit representation |
| | | | | | |
| 557 | `0x61f17d` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f7ae148, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 558 | `0x61f180` | **CBRANCH** | `` | `(ram, 0x61f1ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 559 | `0x61f1a7` | **CALL** | `` | `(ram, 0x618970, 8), (unique, 0x10000469, 4), (stack, 0x4,...` | Direct function call |
| 560 | `0x61f1a7` | **INDIRECT** | `(ram, 0x8d2e70, 4)` | `(ram, 0x8d2e70, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x61f1a7` | **INDIRECT** | `(ram, 0x8d2e74, 4)` | `(ram, 0x8d2e74, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x61f1a7` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x677, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x61f1a7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x61f1a7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x61f1a7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x61f1a7` | **COPY** | `(unique, 0x10000469, 4)` | `(const, 0x86d760, 4)` | Direct copy/assignment of a value |
| 567 | `0x61f1a7` | **PTRSUB** | `(unique, 0x10000479, 4)` | `(const, 0x0, 4), (const, 0x98967f, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 568 | `0x61f1ac` | **MULTIEQUAL** | `(ram, 0x8d2e70, 4)` | `(ram, 0x8d2e70, 4), (ram, 0x8d2e70, 4)` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x61f1ac` | **MULTIEQUAL** | `(ram, 0x8d2e74, 4)` | `(ram, 0x8d2e74, 4), (ram, 0x8d2e74, 4)` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x61f1ac` | **MULTIEQUAL** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (ram, 0xb6f1a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x61f1ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x61f1ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x61f1ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 574 | `0x61f1c9` | **CALL** | `` | `(ram, 0x618b60, 8), (unique, 0x10000455, 4), (const, 0x0,...` | Direct function call |
| 575 | `0x61f1c9` | **INDIRECT** | `(ram, 0x8d2e70, 4)` | `(ram, 0x8d2e70, 4), (const, 0x699, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x61f1c9` | **INDIRECT** | `(ram, 0x8d2e74, 4)` | `(ram, 0x8d2e74, 4), (const, 0x699, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x61f1c9` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x699, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x61f1c9` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x699, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x61f1c9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x699, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x61f1c9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x699, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x61f1c9` | **COPY** | `(unique, 0x10000455, 4)` | `(const, 0x86d74c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 582 | `0x61f1ce` | **INT_ADD** | `(unique, 0x1000057d, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 583 | `0x61f1ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 584 | `0x61f1ce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000057d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 585 | `0x61f1d1` | **INT_ADD** | `(unique, 0x10000581, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 586 | `0x61f1d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 587 | `0x61f1d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000581, 4)` | Type cast without changing bit representation |
| | | | | | |
| 588 | `0x61f1d4` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 589 | `0x61f1d7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002e9, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 590 | `0x61f1d7` | **INT_AND** | `(unique, 0x100002e9, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 591 | `0x61f1da` | **CBRANCH** | `` | `(ram, 0x61f2c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 592 | `0x61f1e0` | **INT_ADD** | `(unique, 0x10000585, 4)` | `(stack, 0x4, 4), (const, 0x474, 4)` | Integer addition |
| 593 | `0x61f1e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 594 | `0x61f1e0` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x20000, 4)` | Bitwise AND |
| 595 | `0x61f1e0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 596 | `0x61f1e0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000585, 4)` | Type cast without changing bit representation |
| | | | | | |
| 597 | `0x61f1ea` | **CBRANCH** | `` | `(ram, 0x61f2c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 598 | `0x61f1fc` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 599 | `0x61f1fe` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 600 | `0x61f200` | **BRANCH** | `` | `(ram, 0x61f2b6, 1)` | Unconditional jump to target address |
| 601 | `0x61f200` | **COPY** | `(unique, 0x100004c9, 4)` | `(stack, 0xffffffffffffffac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 602 | `0x61f205` | **INT_ADD** | `(unique, 0x10000559, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 603 | `0x61f205` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 604 | `0x61f205` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000559, 4)` | Type cast without changing bit representation |
| | | | | | |
| 605 | `0x61f208` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 606 | `0x61f210` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 607 | `0x61f218` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 608 | `0x61f220` | **INT_ADD** | `(unique, 0x1000055d, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 609 | `0x61f220` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 610 | `0x61f220` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000055d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 611 | `0x61f22b` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f7ae148, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 612 | `0x61f22e` | **CBRANCH** | `` | `(ram, 0x61f268, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 613 | `0x61f230` | **INT_ADD** | `(unique, 0x10000561, 4)` | `(register, 0x4, 4), (const, 0x3a, 4)` | Integer addition |
| 614 | `0x61f230` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 615 | `0x61f230` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000561, 4)` | Type cast without changing bit representation |
| | | | | | |
| 616 | `0x61f233` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 617 | `0x61f235` | **CBRANCH** | `` | `(ram, 0x61f268, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 618 | `0x61f247` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 619 | `0x61f25f` | **CALL** | `` | `(ram, 0x618970, 8), (unique, 0x1000046d, 4), (stack, 0x4,...` | Direct function call |
| 620 | `0x61f25f` | **INDIRECT** | `(ram, 0x8d2e70, 4)` | `(ram, 0x8d2e70, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x61f25f` | **INDIRECT** | `(ram, 0x8d2e74, 4)` | `(ram, 0x8d2e74, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x61f25f` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x778, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x61f25f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x61f25f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x61f25f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x61f25f` | **COPY** | `(unique, 0x1000046d, 4)` | `(const, 0x86d760, 4)` | Direct copy/assignment of a value |
| 627 | `0x61f25f` | **PTRSUB** | `(unique, 0x1000047d, 4)` | `(const, 0x0, 4), (const, 0x98967f, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 628 | `0x61f264` | **INT_ADD** | `(unique, 0x10000565, 4)` | `(register, 0x4, 4), (const, 0x3a, 4)` | Integer addition |
| 629 | `0x61f264` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 630 | `0x61f264` | **INDIRECT** | `(ram, 0x8d2e70, 4)` | `(ram, 0x8d2e70, 4), (const, 0x77b, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x61f264` | **INDIRECT** | `(ram, 0x8d2e74, 4)` | `(ram, 0x8d2e74, 4), (const, 0x77b, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x61f264` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x77b, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x61f264` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000565, 4)` | Type cast without changing bit representation |
| | | | | | |
| 634 | `0x61f268` | **MULTIEQUAL** | `(ram, 0x8d2e70, 4)` | `(ram, 0x8d2e70, 4), (ram, 0x8d2e70, 4), (ram, 0x8d2e70, 4)` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x61f268` | **MULTIEQUAL** | `(ram, 0x8d2e74, 4)` | `(ram, 0x8d2e74, 4), (ram, 0x8d2e74, 4), (ram, 0x8d2e74, 4)` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x61f268` | **MULTIEQUAL** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (ram, 0xb6f1a8, 2), (ram, 0xb6f1a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x61f268` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x61f268` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x61f268` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 640 | `0x61f273` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 641 | `0x61f288` | **CALL** | `` | `(ram, 0x618b60, 8), (unique, 0x10000459, 4), (const, 0x0,...` | Direct function call |
| 642 | `0x61f288` | **INDIRECT** | `(ram, 0x8d2e70, 4)` | `(ram, 0x8d2e70, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x61f288` | **INDIRECT** | `(ram, 0x8d2e74, 4)` | `(ram, 0x8d2e74, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x61f288` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x79f, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x61f288` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x61f288` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x61f288` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x61f288` | **COPY** | `(unique, 0x10000459, 4)` | `(const, 0x86d74c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 649 | `0x61f28d` | **INT_ADD** | `(unique, 0x10000569, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 650 | `0x61f28d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 651 | `0x61f28d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000569, 4)` | Type cast without changing bit representation |
| | | | | | |
| 652 | `0x61f290` | **INT_ADD** | `(unique, 0x1000056d, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 653 | `0x61f290` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 654 | `0x61f290` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000056d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 655 | `0x61f293` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 656 | `0x61f296` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000369, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 657 | `0x61f296` | **INT_AND** | `(unique, 0x10000369, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 658 | `0x61f299` | **CBRANCH** | `` | `(ram, 0x61f2c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 659 | `0x61f29b` | **INT_ADD** | `(unique, 0x10000571, 4)` | `(stack, 0x4, 4), (const, 0x474, 4)` | Integer addition |
| 660 | `0x61f29b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 661 | `0x61f29b` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x20000, 4)` | Bitwise AND |
| 662 | `0x61f29b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 663 | `0x61f29b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000571, 4)` | Type cast without changing bit representation |
| | | | | | |
| 664 | `0x61f2a5` | **CBRANCH** | `` | `(ram, 0x61f2c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 665 | `0x61f2ae` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 666 | `0x61f2b3` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 667 | `0x61f2b5` | **COPY** | `(unique, 0x100004cd, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 668 | `0x61f2b6` | **MULTIEQUAL** | `(ram, 0x8d2e70, 4)` | `(ram, 0x8d2e70, 4), (ram, 0x8d2e70, 4)` | SSA phi-node: merge values from multiple contro... |
| 669 | `0x61f2b6` | **MULTIEQUAL** | `(ram, 0x8d2e74, 4)` | `(ram, 0x8d2e74, 4), (ram, 0x8d2e74, 4)` | SSA phi-node: merge values from multiple contro... |
| 670 | `0x61f2b6` | **MULTIEQUAL** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (ram, 0xb6f1a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 671 | `0x61f2b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x100004c9, 4), (unique, 0x100004cd, 4)` | SSA phi-node: merge values from multiple contro... |
| 672 | `0x61f2b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 673 | `0x61f2b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x6600, 4), (unique, 0x7600, 4)` | SSA phi-node: merge values from multiple contro... |
| 674 | `0x61f2b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 675 | `0x61f2b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x61f2b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 677 | `0x61f2c3` | **CALL** | `` | `(ram, 0x618b60, 8), (unique, 0x1000045d, 4), (const, 0x1,...` | Direct function call |
| 678 | `0x61f2c3` | **INDIRECT** | `(ram, 0x8d2e70, 4)` | `(ram, 0x8d2e70, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x61f2c3` | **INDIRECT** | `(ram, 0x8d2e74, 4)` | `(ram, 0x8d2e74, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x61f2c3` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x61f2c3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x61f2c3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x61f2c3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x61f2c3` | **COPY** | `(unique, 0x1000045d, 4)` | `(const, 0x86d74c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 685 | `0x61f2c8` | **INT_ADD** | `(unique, 0x10000589, 4)` | `(register, 0x4, 4), (const, 0x39, 4)` | Integer addition |
| 686 | `0x61f2c8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 687 | `0x61f2c8` | **INDIRECT** | `(ram, 0x8d2e70, 4)` | `(ram, 0x8d2e70, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x61f2c8` | **MULTIEQUAL** | `(ram, 0x8d2e70, 4)` | `(ram, 0x8d2e70, 4), (ram, 0x8d2e70, 4), (ram, 0x8d2e70, 4...` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x61f2c8` | **INDIRECT** | `(ram, 0x8d2e74, 4)` | `(ram, 0x8d2e74, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x61f2c8` | **MULTIEQUAL** | `(ram, 0x8d2e74, 4)` | `(ram, 0x8d2e74, 4), (ram, 0x8d2e74, 4), (ram, 0x8d2e74, 4...` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x61f2c8` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x701, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x61f2c8` | **MULTIEQUAL** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (ram, 0xb6f1a8, 2), (ram, 0xb6f1a8, 2...` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x61f2c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x61f2c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x61f2c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x61f2c8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000589, 4)` | Type cast without changing bit representation |
| | | | | | |
| 697 | `0x61f2cc` | **BRANCH** | `` | `(ram, 0x61f356, 1)` | Unconditional jump to target address |
| | | | | | |
| 698 | `0x61f2d1` | **INT_ADD** | `(unique, 0x10000505, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 699 | `0x61f2d1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 700 | `0x61f2d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000505, 4)` | Type cast without changing bit representation |
| | | | | | |
| 701 | `0x61f2d4` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| | | | | | |
| 702 | `0x61f2d7` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |

---

[Next part →](pcode_2.md)