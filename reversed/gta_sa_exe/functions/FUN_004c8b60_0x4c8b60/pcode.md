# P-code Listing: `FUN_004c8b60`

> **Function:** `FUN_004c8b60` | **Entry:** `0x4c8b60` | **Total ops:** 48

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00732370` | `0x732370` | — | [method.md](../FUN_00732370_0x732370/method.md) | No |
| `FUN_0074e350` | `0x74e350` | — | [method.md](../FUN_0074e350_0x74e350/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c8b66` | **INT_ADD** | `(unique, 0x10000043, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1 | `0x4c8b66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4c8b66` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000043, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4c8b6a` | **INT_ADD** | `(unique, 0x10000047, 4)` | `(unique, 0x17200, 4), (const, 0x54, 4)` | Integer addition |
| 4 | `0x4c8b6a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x4c8b6a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000047, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x4c8b71` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x732370, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 7 | `0x4c8b79` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000001e, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 8 | `0x4c8b79` | **INT_AND** | `(unique, 0x1000001e, 4)` | `(register, 0x0, 4), (const, 0x2000, 4)` | Bitwise AND |
| | | | | | |
| 9 | `0x4c8b7c` | **CBRANCH** | `` | `(ram, 0x4c8bc4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x4c8b7e` | **INT_ADD** | `(unique, 0x1000004b, 4)` | `(unique, 0x17200, 4), (const, 0x54, 4)` | Integer addition |
| 11 | `0x4c8b7e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x4c8b7e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x4c8b82` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x4c8b84` | **INT_ADD** | `(unique, 0x1000004f, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 15 | `0x4c8b84` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x4c8b84` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x4c8b88` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 18 | `0x4c8b88` | **CBRANCH** | `` | `(ram, 0x4c8bc3, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x4c8b8e` | **INT_ADD** | `(unique, 0x10000053, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 20 | `0x4c8b8e` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000053, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x4c8b91` | **INT_ADD** | `(unique, 0x10000057, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 22 | `0x4c8b91` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x4c8b91` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x4c8b91` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x4c8b91` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000057, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x4c8b96` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 27 | `0x4c8b98` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 28 | `0x4c8b98` | **CBRANCH** | `` | `(ram, 0x4c8ba6, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x4c8ba0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 30 | `0x4c8ba3` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 31 | `0x4c8ba3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x4c8ba4` | **CBRANCH** | `` | `(ram, 0x4c8ba0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x4c8ba8` | **CALL** | `` | `(ram, 0x74e350, 8), (stack, 0x8, 4), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 34 | `0x4c8bad` | **INT_ADD** | `(unique, 0x1000005b, 4)` | `(unique, 0x17200, 4), (const, 0x54, 4)` | Integer addition |
| 35 | `0x4c8bad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x4c8bad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x4c8bb0` | **INT_ADD** | `(unique, 0x1000005f, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 38 | `0x4c8bb0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x4c8bb0` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 40 | `0x4c8bb0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x4c8bb7` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x4c8bba` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 43 | `0x4c8bbd` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (unique, 0x10000063, 4)` | Signed integer less-than (<) |
| 44 | `0x4c8bbd` | **CBRANCH** | `` | `(ram, 0x4c8b91, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 45 | `0x4c8bbd` | **CAST** | `(unique, 0x10000063, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x4c8bc5` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x4c8bc9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |