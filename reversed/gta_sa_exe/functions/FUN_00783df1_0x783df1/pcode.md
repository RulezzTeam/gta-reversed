# P-code Listing: `FUN_00783df1`

> **Function:** `FUN_00783df1` | **Entry:** `0x783df1` | **Total ops:** 100

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_00783a03` | `0x783a03` | — | [method.md](../FUN_00783a03_0x783a03/method.md) | No |
| `_free` | `0x8214bd` | — | [method.md](../free_0x8214bd/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| uint | uint | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x783dfc` | **INT_ADD** | `(unique, 0x100000d0, 4)` | `(stack, 0x10, 4), (const, 0x4, 4)` | Integer addition |
| 1 | `0x783dfc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x783dfc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer equality comparison (==) |
| 3 | `0x783dfc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x783e00` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x783e03` | **CBRANCH** | `` | `(ram, 0x783e0a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 6 | `0x783e03` | **COPY** | `(unique, 0x10000098, 4)` | `(unique, 0x100000d4, 4)` | Direct copy/assignment of a value |
| 7 | `0x783e03` | **CAST** | `(unique, 0x100000d4, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x783e05` | **INT_ADD** | `(unique, 0x100000d8, 4)` | `(stack, 0x10, 4), (const, 0x20, 4)` | Integer addition |
| 9 | `0x783e05` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x783e05` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x783e08` | **BRANCH** | `` | `(ram, 0x783e0d, 1)` | Unconditional jump to target address |
| 12 | `0x783e08` | **COPY** | `(unique, 0x10000094, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x783e0d` | **INT_ADD** | `(unique, 0x100000dc, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 14 | `0x783e0d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x783e0d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 16 | `0x783e0d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000094, 4), (unique, 0x10000098, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x783e0d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x783e11` | **CBRANCH** | `` | `(ram, 0x783e9e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x783e1b` | **INT_LEFT** | `(register, 0xc, 4)` | `(unique, 0x100000e0, 4), (const, 0x4, 4)` | Left bit shift |
| 20 | `0x783e1b` | **CAST** | `(unique, 0x100000e0, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x783e1f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (register, 0xc, 4)` | Direct function call |
| | | | | | |
| 22 | `0x783e26` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x783e2c` | **CBRANCH** | `` | `(ram, 0x783e35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x783e39` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0xc, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 25 | `0x783e3c` | **COPY** | `(unique, 0x100000a4, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x783e3e` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 27 | `0x783e3e` | **CBRANCH** | `` | `(ram, 0x783e40, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 28 | `0x783e3e` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 29 | `0x783e3e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 30 | `0x783e3e` | **BRANCH** | `` | `(ram, 0x783e3e, 1)` | Unconditional jump to target address |
| 31 | `0x783e3e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x783e3e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000a4, 4), (unique, 0x100000a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x783e3e` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 34 | `0x783e3e` | **COPY** | `(unique, 0x100000a8, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x783e42` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 36 | `0x783e42` | **COPY** | `(unique, 0x1000009c, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x783e45` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 38 | `0x783e45` | **CBRANCH** | `` | `(ram, 0x783e47, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 39 | `0x783e45` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 40 | `0x783e45` | **INT_ADD** | `(unique, 0x100000e8, 4)` | `(unique, 0x100000e4, 4), (const, 0x1, 4)` | Integer addition |
| 41 | `0x783e45` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000ec, 4), (const, 0x0, 1)` | Store value to memory address |
| 42 | `0x783e45` | **BRANCH** | `` | `(ram, 0x783e45, 1)` | Unconditional jump to target address |
| 43 | `0x783e45` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x783e45` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000009c, 4), (unique, 0x100000a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x783e45` | **COPY** | `(unique, 0x100000a0, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 46 | `0x783e45` | **CAST** | `(unique, 0x100000e4, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 47 | `0x783e45` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100000e8, 4)` | Type cast without changing bit representation |
| 48 | `0x783e45` | **CAST** | `(unique, 0x100000ec, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x783e4a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 50 | `0x783e4c` | **CBRANCH** | `` | `(ram, 0x783e8a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x783e54` | **COPY** | `(stack, 0x10, 4)` | `(unique, 0x100000f0, 4)` | Direct copy/assignment of a value |
| 52 | `0x783e54` | **COPY** | `(unique, 0x100000b0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 53 | `0x783e54` | **COPY** | `(unique, 0x100000b8, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 54 | `0x783e54` | **COPY** | `(unique, 0x100000c0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 55 | `0x783e54` | **COPY** | `(unique, 0x100000c8, 4)` | `(unique, 0x100000c0, 4)` | Direct copy/assignment of a value |
| 56 | `0x783e54` | **CAST** | `(unique, 0x100000f0, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x783e5a` | **INT_NOTEQUAL** | `(unique, 0x10000086, 1)` | `(unique, 0x1000008f, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 58 | `0x783e5c` | **CBRANCH** | `` | `(ram, 0x783e81, 1), (unique, 0x10000086, 1)` | Conditional branch based on boolean condition |
| 59 | `0x783e5c` | **MULTIEQUAL** | `(unique, 0x10000087, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4), (unique, 0x100...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x783e5c` | **MULTIEQUAL** | `(unique, 0x1000008b, 4)` | `(unique, 0x100000ac, 4), (unique, 0x100000b0, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x783e5c` | **MULTIEQUAL** | `(unique, 0x1000008f, 4)` | `(unique, 0x100000b4, 4), (unique, 0x100000b8, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x783e5c` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x783e5c` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x100000c4, 4), (unique, 0x100000c8, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 64 | `0x783e61` | **INT_ADD** | `(unique, 0x100000f4, 4)` | `(unique, 0x10000087, 4), (const, 0x8, 4)` | Integer addition |
| 65 | `0x783e61` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x783e61` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x783e64` | **INT_ADD** | `(unique, 0x100000f8, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 68 | `0x783e64` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x783e64` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x783e67` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 71 | `0x783e6a` | **CBRANCH** | `` | `(ram, 0x783e73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x783e6c` | **INT_ADD** | `(unique, 0x10000100, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 73 | `0x783e6c` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x783e6c` | **FLOAT2FLOAT** | `(unique, 0x1000004d, 4)` | `(unique, 0xaa00, 8)` | P-code operation |
| 75 | `0x783e6c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000100, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x783e6f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000008b, 4), (unique, 0x10...` | Store value to memory address |
| | | | | | |
| 77 | `0x783e71` | **BRANCH** | `` | `(ram, 0x783e78, 1)` | Unconditional jump to target address |
| | | | | | |
| 78 | `0x783e73` | **INT_ADD** | `(unique, 0x100000fc, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 79 | `0x783e73` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x783e73` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x783e76` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000008b, 4), (unique, 0x17...` | Store value to memory address |
| | | | | | |
| 82 | `0x783e78` | **INT_ADD** | `(unique, 0x10000104, 4)` | `(unique, 0x10000087, 4), (const, 0xc, 4)` | Integer addition |
| 83 | `0x783e78` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x783e78` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000104, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x783e7b` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x1000008b, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x783e7e` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x1000008f, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 87 | `0x783e7f` | **COPY** | `(unique, 0x100000ac, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 88 | `0x783e7f` | **COPY** | `(unique, 0x100000b4, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 89 | `0x783e7f` | **COPY** | `(unique, 0x100000c4, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x783e81` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x783e85` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0x10, 4), (const, 0xffffffff, 4)` | Integer addition |
| 92 | `0x783e85` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 93 | `0x783e88` | **CBRANCH** | `` | `(ram, 0x783e57, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 94 | `0x783e88` | **COPY** | `(unique, 0x100000bc, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 95 | `0x783e88` | **COPY** | `(unique, 0x100000cc, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x783e96` | **CALL** | `` | `(ram, 0x783a03, 8), (register, 0x0, 4), (register, 0xc, 4...` | Direct function call |
| | | | | | |
| 97 | `0x783e9e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4), (regi...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 98 | `0x783ea1` | **CALL** | `` | `(ram, 0x8214bd, 8), (stack, 0xfffffffffffffff8, 4)` | Direct function call |
| 99 | `0x783ea1` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LEFT** | Left bit shift |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |