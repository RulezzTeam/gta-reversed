# P-code Listing: `FUN_004d97a0`

> **Function:** `FUN_004d97a0` | **Entry:** `0x4d97a0` | **Total ops:** 67

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004f1590` | `0x4f1590` | — | [method.md](../FUN_004f1590_0x4f1590/method.md) | No |
| `FUN_004eea30` | `0x4eea30` | — | [method.md](../FUN_004eea30_0x4eea30/method.md) | No |
| `FUN_004f1220` | `0x4f1220` | — | [method.md](../FUN_004f1220_0x4f1220/method.md) | No |
| `FUN_004eea40` | `0x4eea40` | — | [method.md](../FUN_004eea40_0x4eea40/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_004dfb20` | `0x4dfb20` | — | [method.md](../FUN_004dfb20_0x4dfb20/method.md) | No |
| `_free` | `0x8214bd` | — | [method.md](../free_0x8214bd/method.md) | No |
| `FUN_004e0940` | `0x4e0940` | — | [method.md](../FUN_004e0940_0x4e0940/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| undefined1 * | undefined1 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d97b0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 1 | `0x4d97b2` | **CALL** | `` | `(ram, 0x4f1590, 8)` | Direct function call |
| | | | | | |
| 2 | `0x4d97bc` | **CALL** | `` | `(ram, 0x4eea30, 8)` | Direct function call |
| | | | | | |
| 3 | `0x4d97c3` | **CALL** | `` | `(ram, 0x4f1220, 8)` | Direct function call |
| | | | | | |
| 4 | `0x4d97cd` | **CALL** | `` | `(ram, 0x4eea40, 8)` | Direct function call |
| | | | | | |
| 5 | `0x4d97d2` | **PTRADD** | `(unique, 0x100000ae, 4)` | `(register, 0x4, 4), (const, 0xe64, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 6 | `0x4d97d2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x4d97d8` | **COPY** | `(register, 0x14, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x4d97e0` | **LOAD** | `(unique, 0x100000b2, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 9 | `0x4d97e0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x4d97e0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6800, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x4d97e0` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x4d97e2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x4d97e4` | **CBRANCH** | `` | `(ram, 0x4d97ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x4d97e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000b6, 4)` | Load value from memory address |
| 15 | `0x4d97e6` | **CAST** | `(unique, 0x100000b6, 4)` | `(unique, 0x100000b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x4d97ea` | **LOAD** | `(unique, 0x100000ba, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 17 | `0x4d97ea` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 18 | `0x4d97ea` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x4d97ec` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 20 | `0x4d97ee` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x4d97f1` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| 22 | `0x4d97f1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x4d97f2` | **CBRANCH** | `` | `(ram, 0x4d97e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x4d97f4` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xd98, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 25 | `0x4d97f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000be, 4)` | Load value from memory address |
| 26 | `0x4d97f4` | **CAST** | `(unique, 0x100000be, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x4d97fa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x4d97fc` | **CBRANCH** | `` | `(ram, 0x4d9814, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x4d9800` | **CALL** | `` | `(ram, 0x4dfb20, 8)` | Direct function call |
| | | | | | |
| 30 | `0x4d9806` | **CALL** | `` | `(ram, 0x8214bd, 8), (unique, 0x17200, 4)` | Direct function call |
| 31 | `0x4d9806` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| | | | | | |
| 32 | `0x4d9814` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xd9c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 33 | `0x4d9814` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000c2, 4)` | Load value from memory address |
| 34 | `0x4d9814` | **CAST** | `(unique, 0x100000c2, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x4d981a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x4d981c` | **CBRANCH** | `` | `(ram, 0x4d9834, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x4d9820` | **CALL** | `` | `(ram, 0x4e0940, 8)` | Direct function call |
| | | | | | |
| 38 | `0x4d9826` | **CALL** | `` | `(ram, 0x8214bd, 8), (unique, 0x17200, 4)` | Direct function call |
| 39 | `0x4d9826` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| | | | | | |
| 40 | `0x4d9834` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe0c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 41 | `0x4d9834` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000c6, 4)` | Load value from memory address |
| 42 | `0x4d9834` | **CAST** | `(unique, 0x100000c6, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x4d983a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 44 | `0x4d983c` | **CBRANCH** | `` | `(ram, 0x4d9844, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x4d983e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 46 | `0x4d9841` | **INT_ADD** | `(unique, 0x100000ca, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 47 | `0x4d9841` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x4d9841` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 49 | `0x4d9841` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x4d9844` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xda0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 51 | `0x4d9844` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000ce, 4)` | Load value from memory address |
| 52 | `0x4d9844` | **CAST** | `(unique, 0x100000ce, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x4d984a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 54 | `0x4d984c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe0c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 55 | `0x4d984c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000d2, 4), (const, 0x0, 4)` | Store value to memory address |
| 56 | `0x4d984c` | **CAST** | `(unique, 0x100000d2, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x4d9852` | **CBRANCH** | `` | `(ram, 0x4d985a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x4d9854` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 59 | `0x4d9857` | **INT_ADD** | `(unique, 0x100000d6, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 60 | `0x4d9857` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x4d9857` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 62 | `0x4d9857` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x4d985b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xda0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 64 | `0x4d985b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000da, 4), (const, 0x0, 4)` | Store value to memory address |
| 65 | `0x4d985b` | **CAST** | `(unique, 0x100000da, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x4d9864` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **STORE** | Store value to memory address |
| **CALL** | Direct function call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |