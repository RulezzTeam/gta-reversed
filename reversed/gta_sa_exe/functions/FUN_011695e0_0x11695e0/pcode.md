# P-code Listing: `FUN_011695e0`

> **Function:** `FUN_011695e0` | **Entry:** `0x11695e0` | **Total ops:** 22

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01169680` | `0x1169680` | — | [method.md](../FUN_01169680_0x1169680/method.md) | No |
| `FUN_01134cb0` | `0x1134cb0` | — | [method.md](../FUN_01134cb0_0x1134cb0/method.md) | No |
| `_strcmp` | `0x115ce50` | — | [method.md](../strcmp_0x115ce50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |
| char * | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x11695ef` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x11695f3` | **CBRANCH** | `` | `(ram, 0x11695fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x11695f8` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 3 | `0x1169607` | **CALL** | `(unique, 0x10000073, 4)` | `(ram, 0x1169680, 8), (stack, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 4 | `0x1169607` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000073, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x1169612` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x1169619` | **CBRANCH** | `` | `(ram, 0x1169668, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x1169620` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x1169629` | **CALL** | `(unique, 0x10000077, 4)` | `(ram, 0x1134cb0, 8), (unique, 0x1000006b, 4), (unique, 0x...` | Direct function call |
| 9 | `0x1169629` | **PTRSUB** | `(unique, 0x1000006b, 4)` | `(const, 0x0, 4), (const, 0x1547344, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x1169629` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000077, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x1169639` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115ce50, 8), (register, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 12 | `0x1169641` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x1169643` | **CBRANCH** | `` | `(ram, 0x1169668, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x1169645` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x1169649` | **CBRANCH** | `` | `(ram, 0x1169651, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x116964e` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x1, 1)` | Store value to memory address |
| | | | | | |
| 17 | `0x116965d` | **CALL** | `(unique, 0x1000007b, 4)` | `(ram, 0x1169680, 8), (stack, 0x4, 4), (const, 0x1, 4)` | Direct function call |
| 18 | `0x116965d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000007b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x1169668` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff78, 4)` | Direct copy/assignment of a value |
| 20 | `0x1169668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x1169671` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |