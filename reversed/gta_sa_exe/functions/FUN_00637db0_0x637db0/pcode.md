# P-code Listing: `FUN_00637db0`

> **Function:** `FUN_00637db0` | **Entry:** `0x637db0` | **Total ops:** 139

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_0062f310` | `0x62f310` | — | [method.md](../FUN_0062f310_0x62f310/method.md) | No |
| `FUN_00631160` | `0x631160` | — | [method.md](../FUN_00631160_0x631160/method.md) | No |
| `FUN_00631550` | `0x631550` | — | [method.md](../FUN_00631550_0x631550/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| undefined1 * | undefined1 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x637db0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x637db2` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x84109c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x637dbd` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x637dbd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x637dc9` | **INT_ADD** | `(unique, 0x100000ba, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 5 | `0x637dc9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x637dc9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x637dcc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 8 | `0x637dcf` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x637dd1` | **INT_ADD** | `(unique, 0x100000be, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 10 | `0x637dd1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x637dd1` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 12 | `0x637dd1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100000b6, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x637dd1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x637dd1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x637dd1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x637dd1` | **COPY** | `(unique, 0x100000b6, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 17 | `0x637dd1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x637de9` | **BRANCHIND** | `` | `(register, 0x0, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 19 | `0x637df0` | **INT_ADD** | `(unique, 0x100000ca, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 20 | `0x637df0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x637df0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x637df3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x637df5` | **CBRANCH** | `` | `(ram, 0x637e60, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x637df7` | **INT_ADD** | `(unique, 0x100000d2, 4)` | `(register, 0x4, 4), (const, 0x12, 4)` | Integer addition |
| 25 | `0x637df7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x637df7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x637dfa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x637dfc` | **CBRANCH** | `` | `(ram, 0x637e21, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x637dfe` | **INT_ADD** | `(unique, 0x100000d6, 4)` | `(register, 0x4, 4), (const, 0x11, 4)` | Integer addition |
| 30 | `0x637dfe` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x637dfe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x637e01` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x637e03` | **CBRANCH** | `` | `(ram, 0x637eba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x637e0b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x20, 4)` | Direct function call |
| 35 | `0x637e0b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x637e0b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x637e0b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x637e0b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x637e17` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x637e1f` | **BRANCH** | `` | `(ram, 0x637e7d, 1)` | Unconditional jump to target address |
| | | | | | |
| 41 | `0x637e23` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x20, 4)` | Direct function call |
| 42 | `0x637e23` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x637e23` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x637e23` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x637e23` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x637e2f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 47 | `0x637e31` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x637e39` | **CBRANCH** | `` | `(ram, 0x637ea5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x637e48` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x62f310, 8), (const, 0x64, 4), (const, 0x0, 4), (c...` | Direct function call |
| 50 | `0x637e48` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x637e48` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x637e48` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x637e48` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x637e53` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x637e5d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 56 | `0x637e5d` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x637e60` | **INT_ADD** | `(unique, 0x100000ce, 4)` | `(register, 0x4, 4), (const, 0x11, 4)` | Integer addition |
| 58 | `0x637e60` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x637e60` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x637e63` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 61 | `0x637e65` | **CBRANCH** | `` | `(ram, 0x637eba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x637e69` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x20, 4)` | Direct function call |
| 63 | `0x637e69` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x637e69` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x637e69` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x637e69` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x637e75` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x637e7d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 69 | `0x637e7d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x637e7d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x637e7d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x637e7d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x637e7d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 74 | `0x637e7f` | **CBRANCH** | `` | `(ram, 0x637ea5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x637e81` | **INT_ADD** | `(unique, 0x100000da, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 76 | `0x637e81` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x637e81` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x637e86` | **INT_ADD** | `(unique, 0x100000de, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 79 | `0x637e86` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x637e86` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x637e8d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x631160, 8), (unique, 0x17200, 4), (unique, 0x1700...` | Direct function call |
| 82 | `0x637e8d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x637e8d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x637e8d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x637e8d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x637e98` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x637ea2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 88 | `0x637ea2` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x637ea6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 90 | `0x637ea6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x637ead` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x637eb7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 93 | `0x637eb7` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 94 | `0x637eb7` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 95 | `0x637eb7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 96 | `0x637ec1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x631550, 8), (const, 0xdc, 4)` | Direct function call |
| 97 | `0x637ec1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x637ec1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x637ec1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x637ec1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 101 | `0x637ecc` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x637ed6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 103 | `0x637ed6` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x637edb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x20, 4)` | Direct function call |
| 105 | `0x637edb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x637edb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x637edb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x637edb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 109 | `0x637ee7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 110 | `0x637ee9` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x637ef1` | **CBRANCH** | `` | `(ram, 0x637f08, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x637ef3` | **INT_ADD** | `(unique, 0x100000c2, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 113 | `0x637ef3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x637ef3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x637ef8` | **INT_ADD** | `(unique, 0x100000c6, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 116 | `0x637ef8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 117 | `0x637ef8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x637eff` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x631160, 8), (unique, 0x17200, 4), (unique, 0x1700...` | Direct function call |
| 119 | `0x637eff` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x637eff` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x637eff` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x637eff` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 123 | `0x637f06` | **BRANCH** | `` | `(ram, 0x637f20, 1)` | Unconditional jump to target address |
| | | | | | |
| 124 | `0x637f0a` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x637f0c` | **BRANCH** | `` | `(ram, 0x637f20, 1)` | Unconditional jump to target address |
| | | | | | |
| 126 | `0x637f15` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x631550, 8), (const, 0xde, 4)` | Direct function call |
| 127 | `0x637f15` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x637f15` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x637f15` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x637f15` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 131 | `0x637f1c` | **BRANCH** | `` | `(ram, 0x637f20, 1)` | Unconditional jump to target address |
| | | | | | |
| 132 | `0x637f1e` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x637f20` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x0,...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x637f20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 135 | `0x637f24` | **COPY** | `(register, 0x0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x637f28` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x637f32` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 138 | `0x637f32` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |