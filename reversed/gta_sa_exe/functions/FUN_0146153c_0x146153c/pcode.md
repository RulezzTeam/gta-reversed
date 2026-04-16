# P-code Listing: `FUN_0146153c`

> **Function:** `FUN_0146153c` | **Entry:** `0x146153c` | **Total ops:** 19

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_memset` | `0x1467f7c` | — | [method.md](../memset_0x1467f7c/method.md) | No |
| `FUN_0146372c` | `0x146372c` | — | [method.md](../FUN_0146372c_0x146372c/method.md) | No |
| `FUN_0146824c` | `0x146824c` | — | [method.md](../FUN_0146824c_0x146824c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1461549` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x146154d` | **CALL** | `` | `(ram, 0x1467f7c, 8), (unique, 0x6600, 4), (const, 0x0, 4)...` | Direct function call |
| | | | | | |
| 2 | `0x146155d` | **CALL** | `` | `(ram, 0x1467f7c, 8), (stack, 0x4, 4), (const, 0x0, 4), (c...` | Direct function call |
| | | | | | |
| 3 | `0x146156d` | **CALL** | `` | `(ram, 0x1467f7c, 8), (stack, 0x8, 4), (const, 0x0, 4), (c...` | Direct function call |
| | | | | | |
| 4 | `0x146157d` | **CALL** | `` | `(ram, 0x1467f7c, 8), (stack, 0xc, 4), (const, 0x0, 4), (c...` | Direct function call |
| | | | | | |
| 5 | `0x1461585` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x1461592` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146372c, 8), (const, 0x40adc0, 4), (register, 0x4...` | Direct function call |
| | | | | | |
| 7 | `0x146159a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x146159c` | **CBRANCH** | `` | `(ram, 0x14615d8, 1), (unique, 0x10000110, 1)` | Conditional branch based on boolean condition |
| 9 | `0x146159c` | **BOOL_NEGATE** | `(unique, 0x10000110, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 10 | `0x14615a0` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x14615a8` | **CALL** | `` | `(ram, 0x146824c, 8), (stack, 0x4, 4), (unique, 0x6600, 4)...` | Direct function call |
| | | | | | |
| 12 | `0x14615b2` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x14615ba` | **CALL** | `` | `(ram, 0x146824c, 8), (stack, 0x8, 4), (unique, 0x6600, 4)...` | Direct function call |
| | | | | | |
| 14 | `0x14615c4` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x14615cc` | **CALL** | `` | `(ram, 0x146824c, 8), (stack, 0xc, 4), (unique, 0x6600, 4)...` | Direct function call |
| | | | | | |
| 16 | `0x14615d6` | **BRANCH** | `` | `(ram, 0x14615dd, 1)` | Unconditional jump to target address |
| | | | | | |
| 17 | `0x14615dd` | **COPY** | `(register, 0x0, 1)` | `(register, 0x206, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x14615e0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |