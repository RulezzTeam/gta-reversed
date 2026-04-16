# P-code Listing: `FUN_007652ae`

> **Function:** `FUN_007652ae` | **Entry:** `0x7652ae` | **Total ops:** 24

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
| `FUN_0076dfd1` | `0x76dfd1` | — | [method.md](../FUN_0076dfd1_0x76dfd1/method.md) | No |
| `FUN_0076faeb` | `0x76faeb` | — | [method.md](../FUN_0076faeb_0x76faeb/method.md) | No |
| `FUN_00772bb1` | `0x772bb1` | — | [method.md](../FUN_00772bb1_0x772bb1/method.md) | No |
| `FUN_00771f63` | `0x771f63` | — | [method.md](../FUN_00771f63_0x771f63/method.md) | No |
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
| 0 | `0x7652be` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x7652c0` | **CBRANCH** | `` | `(ram, 0x7652c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7652c2` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 3 | `0x7652c8` | **CALL** | `` | `(ram, 0x76b89b, 8)` | Direct function call |
| | | | | | |
| 4 | `0x7652dc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76dfd1, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| | | | | | |
| 5 | `0x7652e3` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 6 | `0x7652e5` | **CBRANCH** | `` | `(ram, 0x765329, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x7652ed` | **CALL** | `` | `(ram, 0x76faeb, 8)` | Direct function call |
| | | | | | |
| 8 | `0x7652f8` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x765302` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x772bb1, 8), (unique, 0x6600, 4), (stack, 0x14, 4)...` | Direct function call |
| | | | | | |
| 10 | `0x76530f` | **CALL** | `` | `(ram, 0x771f63, 8)` | Direct function call |
| | | | | | |
| 11 | `0x765314` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 12 | `0x765316` | **CBRANCH** | `` | `(ram, 0x765329, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x76531b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76e664, 8)` | Direct function call |
| | | | | | |
| 14 | `0x765320` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x765322` | **CBRANCH** | `` | `(ram, 0x765329, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x765324` | **COPY** | `(register, 0x18, 4)` | `(const, 0x88760b59, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x765329` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 18 | `0x765329` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x76532d` | **CBRANCH** | `` | `(ram, 0x76533a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x765335` | **CALL** | `` | `(ram, 0x76e5fb, 8), (stack, 0x1c, 4)` | Direct function call |
| | | | | | |
| 21 | `0x76533d` | **CALL** | `` | `(ram, 0x76b940, 8)` | Direct function call |
| | | | | | |
| 22 | `0x765343` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x76534a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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