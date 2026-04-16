# P-code Listing: `FUN_0082db26`

> **Function:** `FUN_0082db26` | **Entry:** `0x82db26` | **Total ops:** 78

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00833494` | `0x833494` | — | [method.md](../FUN_00833494_0x833494/method.md) | No |
| `?` | `0x858194` | — | — | No |
| `FUN_0082d9ba` | `0x82d9ba` | — | [method.md](../FUN_0082d9ba_0x82d9ba/method.md) | No |
| `_malloc` | `0x824257` | — | [method.md](../malloc_0x824257/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x82db30` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9d430, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x82db36` | **CBRANCH** | `` | `(ram, 0x82db3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2 | `0x82db36` | **COPY** | `(unique, 0x100000a8, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x82db38` | **CALL** | `` | `(ram, 0x833494, 8)` | Direct function call |
| 4 | `0x82db38` | **INDIRECT** | `(ram, 0xc9ac1c, 4)` | `(ram, 0xc9ac1c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x82db38` | **INDIRECT** | `(ram, 0xc9ac20, 4)` | `(ram, 0xc9ac20, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x82db38` | **INDIRECT** | `(ram, 0xc9ac38, 4)` | `(ram, 0xc9ac38, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x82db38` | **INDIRECT** | `(ram, 0xc9aedc, 1)` | `(ram, 0xc9aedc, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x82db38` | **INDIRECT** | `(ram, 0xc9c414, 4)` | `(ram, 0xc9c414, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x82db38` | **INDIRECT** | `(ram, 0xc9d430, 4)` | `(ram, 0xc9d430, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x82db38` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100000a8, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x82db3d` | **COPY** | `(ram, 0xc9aedc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 12 | `0x82db3d` | **MULTIEQUAL** | `(ram, 0xc9ac1c, 4)` | `(ram, 0xc9ac1c, 4), (ram, 0xc9ac1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x82db3d` | **MULTIEQUAL** | `(ram, 0xc9ac20, 4)` | `(ram, 0xc9ac20, 4), (ram, 0xc9ac20, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x82db3d` | **MULTIEQUAL** | `(ram, 0xc9ac38, 4)` | `(ram, 0xc9ac38, 4), (ram, 0xc9ac38, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x82db3d` | **MULTIEQUAL** | `(ram, 0xc9c414, 4)` | `(ram, 0xc9c414, 4), (ram, 0xc9c414, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x82db3d` | **MULTIEQUAL** | `(ram, 0xc9d430, 4)` | `(ram, 0xc9d430, 4), (ram, 0xc9d430, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x82db3d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100000a8, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x82db50` | **CALL** | `` | `(ram, 0x858194, 8), (const, 0x0, 4), (unique, 0x1000008f,...` | Direct function call |
| 19 | `0x82db50` | **INDIRECT** | `(ram, 0xc9ac1c, 4)` | `(ram, 0xc9ac1c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x82db50` | **INDIRECT** | `(ram, 0xc9ac20, 4)` | `(ram, 0xc9ac20, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x82db50` | **INDIRECT** | `(ram, 0xc9ac38, 4)` | `(ram, 0xc9ac38, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x82db50` | **INDIRECT** | `(ram, 0xc9aedc, 1)` | `(ram, 0xc9aedc, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x82db50` | **INDIRECT** | `(ram, 0xc9c414, 4)` | `(ram, 0xc9c414, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x82db50` | **INDIRECT** | `(ram, 0xc9d430, 4)` | `(ram, 0xc9d430, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x82db50` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x82db50` | **PTRSUB** | `(unique, 0x1000008f, 4)` | `(const, 0x0, 4), (const, 0xc9add8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 27 | `0x82db5d` | **PTRSUB** | `(ram, 0xc9ac38, 4)` | `(const, 0x0, 4), (const, 0xc9add8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x82db6e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 29 | `0x82db7a` | **CALL** | `` | `(ram, 0x82d9ba, 8), (const, 0x0, 4), (unique, 0x6600, 4)` | Direct function call |
| 30 | `0x82db7a` | **INDIRECT** | `(ram, 0xc9ac1c, 4)` | `(ram, 0xc9ac1c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x82db7a` | **INDIRECT** | `(ram, 0xc9ac20, 4)` | `(ram, 0xc9ac20, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x82db7a` | **INDIRECT** | `(ram, 0xc9ac38, 4)` | `(ram, 0xc9ac38, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x82db7a` | **INDIRECT** | `(ram, 0xc9aedc, 1)` | `(ram, 0xc9aedc, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x82db7a` | **INDIRECT** | `(ram, 0xc9c414, 4)` | `(ram, 0xc9c414, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x82db7a` | **INDIRECT** | `(ram, 0xc9d430, 4)` | `(ram, 0xc9d430, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x82db7a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x82db85` | **INT_MULT** | `(register, 0x18, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 38 | `0x82db88` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 39 | `0x82db8b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x824257, 8), (register, 0x0, 4)` | Direct function call |
| 40 | `0x82db8b` | **INDIRECT** | `(ram, 0xc9ac1c, 4)` | `(ram, 0xc9ac1c, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x82db8b` | **INDIRECT** | `(ram, 0xc9ac20, 4)` | `(ram, 0xc9ac20, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x82db8b` | **INDIRECT** | `(ram, 0xc9ac38, 4)` | `(ram, 0xc9ac38, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x82db8b` | **INDIRECT** | `(ram, 0xc9aedc, 1)` | `(ram, 0xc9aedc, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x82db8b` | **INDIRECT** | `(ram, 0xc9c414, 4)` | `(ram, 0xc9c414, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x82db8b` | **INDIRECT** | `(ram, 0xc9d430, 4)` | `(ram, 0xc9d430, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x82db8b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x82db95` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x82db97` | **CBRANCH** | `` | `(ram, 0x82db9e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x82db99` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x82db9c` | **BRANCH** | `` | `(ram, 0x82dbc3, 1)` | Unconditional jump to target address |
| 51 | `0x82db9c` | **COPY** | `(unique, 0x1000009c, 4)` | `(ram, 0xc9ac20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x82db9e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 53 | `0x82dbab` | **CALL** | `` | `(ram, 0x82d9ba, 8), (register, 0x0, 4), (unique, 0x6600, 4)` | Direct function call |
| 54 | `0x82dbab` | **INDIRECT** | `(ram, 0xc9ac1c, 4)` | `(ram, 0xc9ac1c, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x82dbab` | **INDIRECT** | `(ram, 0xc9ac20, 4)` | `(ram, 0xc9ac20, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x82dbab` | **INDIRECT** | `(ram, 0xc9ac38, 4)` | `(ram, 0xc9ac38, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x82dbab` | **INDIRECT** | `(ram, 0xc9aedc, 1)` | `(ram, 0xc9aedc, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x82dbab` | **INDIRECT** | `(ram, 0xc9c414, 4)` | `(ram, 0xc9c414, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x82dbab` | **INDIRECT** | `(ram, 0xc9d430, 4)` | `(ram, 0xc9d430, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x82dbab` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x82dbb3` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 62 | `0x82dbc1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 63 | `0x82dbc1` | **COPY** | `(unique, 0x100000a0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x82dbc3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x82dbc3` | **MULTIEQUAL** | `(ram, 0xc9ac1c, 4)` | `(ram, 0xc9ac1c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x82dbc3` | **MULTIEQUAL** | `(ram, 0xc9ac20, 4)` | `(unique, 0x1000009c, 4), (unique, 0x100000a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x82dbc3` | **MULTIEQUAL** | `(ram, 0xc9ac38, 4)` | `(ram, 0xc9ac38, 4), (ram, 0xc9ac38, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x82dbc3` | **MULTIEQUAL** | `(ram, 0xc9aedc, 1)` | `(ram, 0xc9aedc, 1), (ram, 0xc9aedc, 1)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x82dbc3` | **MULTIEQUAL** | `(ram, 0xc9c414, 4)` | `(ram, 0xc9c414, 4), (ram, 0xc9c414, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x82dbc3` | **MULTIEQUAL** | `(ram, 0xc9d430, 4)` | `(ram, 0xc9d430, 4), (ram, 0xc9d430, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 71 | `0x82dbc7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 72 | `0x82dbc7` | **COPY** | `(ram, 0xc9ac1c, 4)` | `(ram, 0xc9ac1c, 4)` | Direct copy/assignment of a value |
| 73 | `0x82dbc7` | **COPY** | `(ram, 0xc9ac20, 4)` | `(ram, 0xc9ac20, 4)` | Direct copy/assignment of a value |
| 74 | `0x82dbc7` | **COPY** | `(ram, 0xc9ac38, 4)` | `(ram, 0xc9ac38, 4)` | Direct copy/assignment of a value |
| 75 | `0x82dbc7` | **COPY** | `(ram, 0xc9aedc, 1)` | `(ram, 0xc9aedc, 1)` | Direct copy/assignment of a value |
| 76 | `0x82dbc7` | **COPY** | `(ram, 0xc9c414, 4)` | `(ram, 0xc9c414, 4)` | Direct copy/assignment of a value |
| 77 | `0x82dbc7` | **COPY** | `(ram, 0xc9d430, 4)` | `(ram, 0xc9d430, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |