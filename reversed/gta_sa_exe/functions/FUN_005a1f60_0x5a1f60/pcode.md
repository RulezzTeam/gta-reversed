# P-code Listing: `FUN_005a1f60`

> **Function:** `FUN_005a1f60` | **Entry:** `0x5a1f60` | **Total ops:** 126

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005a1c20` | `0x5a1c20` | — | [method.md](../FUN_005a1c20_0x5a1c20/method.md) | No |
| `FUN_00542260` | `0x542260` | — | [method.md](../FUN_00542260_0x542260/method.md) | No |
| `FUN_00533700` | `0x533700` | — | [method.md](../FUN_00533700_0x533700/method.md) | No |
| `FUN_0059f840` | `0x59f840` | — | [method.md](../FUN_0059f840_0x59f840/method.md) | No |
| `FUN_005a1840` | `0x5a1840` | — | [method.md](../FUN_005a1840_0x5a1840/method.md) | No |
| `FUN_006e40e0` | `0x6e40e0` | — | [method.md](../FUN_006e40e0_0x6e40e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| void * | void | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5a1f60` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5a1f62` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83d326, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x5a1f6d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x5a1f6d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x5a1f7d` | **INT_ADD** | `(unique, 0x100000ac, 4)` | `(ram, 0xb7449c, 4), (const, 0x11, 4)` | Integer addition |
| 5 | `0x5a1f7d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 6 | `0x5a1f7d` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5a1f7d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100000a8, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5a1f7d` | **COPY** | `(unique, 0x100000a8, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 9 | `0x5a1f7d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x5a1f88` | **CALL** | `(unique, 0x100000b0, 4)` | `(ram, 0x5a1c20, 8)` | Direct function call |
| 11 | `0x5a1f88` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x5a1f88` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5a1f88` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5a1f88` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x5a1f88` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x5a1f88` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x5a1f99` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x5a1f9b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x5a1f9f` | **CBRANCH** | `` | `(ram, 0x5a1fcc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x5a1fa3` | **CALL** | `` | `(ram, 0x542260, 8)` | Direct function call |
| 21 | `0x5a1fa3` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5a1fa3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5a1fa3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5a1fa3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5a1fa3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x5a1fab` | **SUBPIECE** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 27 | `0x5a1fab` | **PIECE** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 28 | `0x5a1fb0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000009...` | Store value to memory address |
| 29 | `0x5a1fb0` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x5a1fb0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x5a1fb0` | **PTRSUB** | `(unique, 0x10000094, 4)` | `(const, 0x0, 4), (const, 0x866f60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 32 | `0x5a1fb6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 33 | `0x5a1fb6` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5a1fb6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5a1fb6` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x5c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x5a1fbc` | **CALL** | `` | `(ram, 0x533700, 8), (stack, 0x4, 4)` | Direct function call |
| 37 | `0x5a1fbc` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5a1fbc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5a1fbc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x5a1fbc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x5a1fbc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x5a1fc3` | **CALL** | `` | `(ram, 0x59f840, 8)` | Direct function call |
| 43 | `0x5a1fc3` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5a1fc3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5a1fc3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5a1fc3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x5a1fc3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x5a1fca` | **BRANCH** | `` | `(ram, 0x5a1fce, 1)` | Unconditional jump to target address |
| | | | | | |
| 49 | `0x5a1fcc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x5a1fce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 51 | `0x5a1fce` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x5a1fce` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x5a1fce` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x5a1fce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x5a1fce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 56 | `0x5a1fd6` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x5a1fde` | **INT_ADD** | `(unique, 0x100000b4, 4)` | `(ram, 0xb7449c, 4), (const, 0x11, 4)` | Integer addition |
| 58 | `0x5a1fde` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 59 | `0x5a1fde` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x5a1fde` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5a1fde` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x5a1fe1` | **CBRANCH** | `` | `(ram, 0x5a2053, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x5a1fe5` | **CALL** | `` | `(ram, 0x5a1840, 8), (const, 0x5, 4)` | Direct function call |
| 64 | `0x5a1fe5` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5a1fe5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5a1fe5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5a1fe5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5a1fe5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x5a1ff4` | **CALL** | `` | `(ram, 0x6e40e0, 8), (const, 0x5, 4)` | Direct function call |
| 70 | `0x5a1ff4` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5a1ff4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5a1ff4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5a1ff4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5a1ff4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x5a1fff` | **CALL** | `(unique, 0x100000b8, 4)` | `(ram, 0x5a1c20, 8)` | Direct function call |
| 76 | `0x5a1fff` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5a1fff` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5a1fff` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5a1fff` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5a1fff` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5a1fff` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x5a200a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 83 | `0x5a200c` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x5a2014` | **CBRANCH** | `` | `(ram, 0x5a2051, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x5a2018` | **CALL** | `` | `(ram, 0x542260, 8)` | Direct function call |
| 86 | `0x5a2018` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5a2018` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5a2018` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5a2018` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5a2018` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x5a2020` | **SUBPIECE** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 92 | `0x5a2020` | **PIECE** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x3, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 93 | `0x5a2025` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000009...` | Store value to memory address |
| 94 | `0x5a2025` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x5a2025` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x5a2025` | **PTRSUB** | `(unique, 0x10000098, 4)` | `(const, 0x0, 4), (const, 0x866f60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 97 | `0x5a202b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 98 | `0x5a202b` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5a202b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x5a202b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x5c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 101 | `0x5a2031` | **CALL** | `` | `(ram, 0x533700, 8), (stack, 0x4, 4)` | Direct function call |
| 102 | `0x5a2031` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5a2031` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5a2031` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5a2031` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x5a2031` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 107 | `0x5a2038` | **CALL** | `` | `(ram, 0x59f840, 8)` | Direct function call |
| 108 | `0x5a2038` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5a2038` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5a2038` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5a2038` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x5a2038` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 113 | `0x5a203e` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x5a2046` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x5a2050` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 116 | `0x5a2050` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| 117 | `0x5a2050` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x5a2051` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x5a2053` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x5a2053` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x5a2053` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 122 | `0x5a205a` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x5a2064` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 124 | `0x5a2064` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| 125 | `0x5a2064` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |