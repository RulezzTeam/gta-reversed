# P-code Listing: `FUN_0076534d`

> **Function:** `FUN_0076534d` | **Entry:** `0x76534d` | **Total ops:** 27

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0076b89b` | `0x76b89b` | — | [method.md](../FUN_0076b89b_0x76b89b/method.md) | No |
| `FUN_0076df03` | `0x76df03` | — | [method.md](../FUN_0076df03_0x76df03/method.md) | No |
| `FUN_00773022` | `0x773022` | — | [method.md](../FUN_00773022_0x773022/method.md) | No |
| `FUN_0077ee77` | `0x77ee77` | — | [method.md](../FUN_0077ee77_0x77ee77/method.md) | No |
| `FUN_0077303b` | `0x77303b` | — | [method.md](../FUN_0077303b_0x77303b/method.md) | No |
| `FUN_0076e664` | `0x76e664` | — | [method.md](../FUN_0076e664_0x76e664/method.md) | No |
| `FUN_0076e5fb` | `0x76e5fb` | — | [method.md](../FUN_0076e5fb_0x76e5fb/method.md) | No |
| `FUN_0076b940` | `0x76b940` | — | [method.md](../FUN_0076b940_0x76b940/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76535d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x765360` | **CBRANCH** | `` | `(ram, 0x765364, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x765362` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 3 | `0x765367` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x24, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x765369` | **CBRANCH** | `` | `(ram, 0x76536d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x76536b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x24, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 6 | `0x765373` | **CALL** | `` | `(ram, 0x76b89b, 8)` | Direct function call |
| | | | | | |
| 7 | `0x765388` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76df03, 8), (stack, 0x4, 4), (const, 0x0, 4), (st...` | Direct function call |
| | | | | | |
| 8 | `0x76538f` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 9 | `0x765391` | **CBRANCH** | `` | `(ram, 0x7653db, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x765396` | **CALL** | `` | `(ram, 0x773022, 8)` | Direct function call |
| | | | | | |
| 11 | `0x76539f` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x7653b4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x77ee77, 8), (unique, 0x6800, 4), (const, 0x0, 4),...` | Direct function call |
| | | | | | |
| 13 | `0x7653be` | **CALL** | `` | `(ram, 0x77303b, 8)` | Direct function call |
| | | | | | |
| 14 | `0x7653c3` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 15 | `0x7653c5` | **CBRANCH** | `` | `(ram, 0x7653db, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x7653cd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76e664, 8)` | Direct function call |
| | | | | | |
| 17 | `0x7653d2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x7653d4` | **CBRANCH** | `` | `(ram, 0x7653db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x7653d6` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x88760b59, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x7653db` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x20, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 21 | `0x7653db` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 22 | `0x7653de` | **CBRANCH** | `` | `(ram, 0x7653ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x7653e9` | **CALL** | `` | `(ram, 0x76e5fb, 8), (stack, 0x20, 4)` | Direct function call |
| | | | | | |
| 24 | `0x7653f4` | **CALL** | `` | `(ram, 0x76b940, 8)` | Direct function call |
| | | | | | |
| 25 | `0x7653f9` | **COPY** | `(register, 0x0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x7653ff` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |