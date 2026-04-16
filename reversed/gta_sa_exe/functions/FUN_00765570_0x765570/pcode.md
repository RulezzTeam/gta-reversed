# P-code Listing: `FUN_00765570`

> **Function:** `FUN_00765570` | **Entry:** `0x765570` | **Total ops:** 27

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
| `FUN_0076df6c` | `0x76df6c` | — | [method.md](../FUN_0076df6c_0x76df6c/method.md) | No |
| `FUN_00773022` | `0x773022` | — | [method.md](../FUN_00773022_0x773022/method.md) | No |
| `FUN_0077ee77` | `0x77ee77` | — | [method.md](../FUN_0077ee77_0x77ee77/method.md) | No |
| `FUN_0077303b` | `0x77303b` | — | [method.md](../FUN_0077303b_0x77303b/method.md) | No |
| `FUN_0076e664` | `0x76e664` | — | [method.md](../FUN_0076e664_0x76e664/method.md) | No |
| `FUN_0076e5fb` | `0x76e5fb` | — | [method.md](../FUN_0076e5fb_0x76e5fb/method.md) | No |
| `FUN_0076b940` | `0x76b940` | — | [method.md](../FUN_0076b940_0x76b940/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x765581` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x20, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x765583` | **CBRANCH** | `` | `(ram, 0x765587, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x765585` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x20, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 3 | `0x76558a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x28, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x76558c` | **CBRANCH** | `` | `(ram, 0x765590, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x76558e` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x28, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 6 | `0x765596` | **CALL** | `` | `(ram, 0x76b89b, 8)` | Direct function call |
| | | | | | |
| 7 | `0x7655af` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76df6c, 8), (stack, 0x4, 4), (stack, 0x8, 4), (co...` | Direct function call |
| | | | | | |
| 8 | `0x7655b6` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 9 | `0x7655b8` | **CBRANCH** | `` | `(ram, 0x765602, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x7655bd` | **CALL** | `` | `(ram, 0x773022, 8)` | Direct function call |
| | | | | | |
| 11 | `0x7655c6` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x7655db` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x77ee77, 8), (unique, 0x6800, 4), (const, 0x0, 4),...` | Direct function call |
| | | | | | |
| 13 | `0x7655e5` | **CALL** | `` | `(ram, 0x77303b, 8)` | Direct function call |
| | | | | | |
| 14 | `0x7655ea` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 15 | `0x7655ec` | **CBRANCH** | `` | `(ram, 0x765602, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x7655f4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76e664, 8)` | Direct function call |
| | | | | | |
| 17 | `0x7655f9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x7655fb` | **CBRANCH** | `` | `(ram, 0x765602, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x7655fd` | **COPY** | `(register, 0x18, 4)` | `(const, 0x88760b59, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x765602` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x24, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 21 | `0x765602` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 22 | `0x765605` | **CBRANCH** | `` | `(ram, 0x765615, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x765610` | **CALL** | `` | `(ram, 0x76e5fb, 8), (stack, 0x24, 4)` | Direct function call |
| | | | | | |
| 24 | `0x76561b` | **CALL** | `` | `(ram, 0x76b940, 8)` | Direct function call |
| | | | | | |
| 25 | `0x765621` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x765626` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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