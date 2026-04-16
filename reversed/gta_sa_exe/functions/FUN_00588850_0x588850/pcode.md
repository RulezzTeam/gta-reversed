# P-code Listing: `FUN_00588850`

> **Function:** `FUN_00588850` | **Entry:** `0x588850` | **Total ops:** 11

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00727240` | `0x727240` | — | [method.md](../FUN_00727240_0x727240/method.md) | No |
| `FUN_00731850` | `0x731850` | — | [method.md](../FUN_00731850_0x731850/method.md) | No |
| `FUN_00731cd0` | `0x731cd0` | — | [method.md](../FUN_00731cd0_0x731cd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x588851` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xbab1fc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x588856` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2 | `0x588858` | **CALL** | `` | `(ram, 0x727240, 8)` | Direct function call |
| | | | | | |
| 3 | `0x58885d` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x588866` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000002f, 4), (const, 0xbab214, 4)` | Signed integer less-than (<) |
| 5 | `0x588866` | **CBRANCH** | `` | `(ram, 0x588856, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 6 | `0x588866` | **CAST** | `(unique, 0x1000002f, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x58886d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x731850, 8), (unique, 0x1000002b, 4)` | Direct function call |
| 8 | `0x58886d` | **PTRSUB** | `(unique, 0x1000002b, 4)` | `(const, 0x0, 4), (const, 0x86696c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x588873` | **CALL** | `` | `(ram, 0x731cd0, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 10 | `0x58887c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |