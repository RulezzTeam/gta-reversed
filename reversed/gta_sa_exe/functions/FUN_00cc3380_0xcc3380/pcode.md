# P-code Listing: `FUN_00cc3380`

> **Function:** `FUN_00cc3380` | **Entry:** `0xcc3380` | **Total ops:** 30

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0115c9b8` | `0x115c9b8` | — | [method.md](../FUN_0115c9b8_0x115c9b8/method.md) | No |
| `_fseek` | `0x115c900` | — | [method.md](../fseek_0x115c900/method.md) | No |
| `_ftell` | `0x115c7a7` | — | [method.md](../ftell_0x115c7a7/method.md) | No |
| `_malloc` | `0x115b447` | — | [method.md](../malloc_0x115b447/method.md) | No |
| `FUN_0115c6be` | `0x115c6be` | — | [method.md](../FUN_0115c6be_0x115c6be/method.md) | No |
| `_free` | `0x115b39d` | — | [method.md](../free_0x115b39d/method.md) | No |
| `_fclose` | `0x115c668` | — | [method.md](../fclose_0x115c668/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| size_t * | size_t | — |
| FILE * | FILE | — |
| void * | void | — |
| typedef size_t uint | typedef size_t uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xcc3386` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0xcc338a` | **CBRANCH** | `` | `(ram, 0xcc3395, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0xcc338f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 3 | `0xcc339e` | **CALL** | `(unique, 0x100000dc, 4)` | `(ram, 0x115c9b8, 8), (stack, 0x4, 4), (unique, 0x100000d8...` | Direct function call |
| 4 | `0xcc339e` | **PTRSUB** | `(unique, 0x100000d8, 4)` | `(const, 0x0, 4), (const, 0x1536a9c, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0xcc339e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0xcc33a9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0xcc33ad` | **CBRANCH** | `` | `(ram, 0xcc33b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0xcc33af` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0xcc33b1` | **BRANCH** | `` | `(ram, 0xcc3446, 1)` | Unconditional jump to target address |
| | | | | | |
| 10 | `0xcc33be` | **CALL** | `` | `(ram, 0x115c900, 8), (register, 0x0, 4), (const, 0x0, 4),...` | Direct function call |
| | | | | | |
| 11 | `0xcc33ca` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115c7a7, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 12 | `0xcc33d5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0xcc33d9` | **CBRANCH** | `` | `(ram, 0xcc33e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0xcc33e1` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 15 | `0xcc33eb` | **CALL** | `` | `(ram, 0x115c900, 8), (register, 0x0, 4), (const, 0x0, 4),...` | Direct function call |
| | | | | | |
| 16 | `0xcc33f7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b447, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 17 | `0xcc3402` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0xcc3406` | **CBRANCH** | `` | `(ram, 0xcc340c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0xcc3408` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0xcc340a` | **BRANCH** | `` | `(ram, 0xcc3446, 1)` | Unconditional jump to target address |
| | | | | | |
| 21 | `0xcc341a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115c6be, 8), (register, 0x0, 4), (register, 0x0, ...` | Direct function call |
| | | | | | |
| 22 | `0xcc3422` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0xcc3425` | **CBRANCH** | `` | `(ram, 0xcc3437, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0xcc342b` | **CALL** | `` | `(ram, 0x115b39d, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 25 | `0xcc3433` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0xcc3435` | **BRANCH** | `` | `(ram, 0xcc3446, 1)` | Unconditional jump to target address |
| | | | | | |
| 27 | `0xcc343b` | **CALL** | `` | `(ram, 0x115c668, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 28 | `0xcc3446` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0xcc3449` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |