# P-code Listing: `FUN_0148603c`

> **Function:** `FUN_0148603c` | **Entry:** `0x148603c` | **Total ops:** 342

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x1001103c, 4)` | — | — | Yes |
| `FUN_0148626c` | `0x148626c` | — | [method.md](../FUN_0148626c_0x148626c/method.md) | No |
| `FUN_014862cc` | `0x14862cc` | — | [method.md](../FUN_014862cc_0x14862cc/method.md) | No |
| `?` | `(ram, 0x1001119c, 4)` | — | — | Yes |
| `FUN_014862ec` | `0x14862ec` | — | [method.md](../FUN_014862ec_0x14862ec/method.md) | No |
| `FUN_0148655c` | `0x148655c` | — | [method.md](../FUN_0148655c_0x148655c/method.md) | No |
| `FUN_01485cec` | `0x1485cec` | — | [method.md](../FUN_01485cec_0x1485cec/method.md) | No |
| `?` | `(ram, 0x1001106c, 4)` | — | — | Yes |
| `FUN_0148651c` | `0x148651c` | — | [method.md](../FUN_0148651c_0x148651c/method.md) | No |
| `FUN_014863cc` | `0x14863cc` | — | [method.md](../FUN_014863cc_0x14863cc/method.md) | No |
| `FUN_014864dc` | `0x14864dc` | — | [method.md](../FUN_014864dc_0x14864dc/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| void * | void | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148603f` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1486041` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x10010a48, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x148604c` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x148604c` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x148605a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x148605e` | **CBRANCH** | `` | `(ram, 0x1486066, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x1486060` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x1486064` | **CBRANCH** | `` | `(ram, 0x1486070, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x1486066` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004003, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x148606b` | **BRANCH** | `` | `(ram, 0x1486257, 1)` | Unconditional jump to target address |
| | | | | | |
| 10 | `0x1486073` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x1486073` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x1486073` | **INDIRECT** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x1486073` | **INDIRECT** | `(ram, 0x1001119c, 4)` | `(ram, 0x1001119c, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x1486073` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000012e, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x1486073` | **COPY** | `(unique, 0x1000012e, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x148607d` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1001103c, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 17 | `0x148607d` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x148607d` | **INDIRECT** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x148607d` | **INDIRECT** | `(ram, 0x1001119c, 4)` | `(ram, 0x1001119c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x148607d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x148607d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x148607d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x148607d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x148607d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x148607d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x1486083` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 27 | `0x148608f` | **CALL** | `` | `(ram, 0x148626c, 8), (register, 0x0, 4)` | Direct function call |
| 28 | `0x148608f` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x148608f` | **INDIRECT** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x148608f` | **INDIRECT** | `(ram, 0x1001119c, 4)` | `(ram, 0x1001119c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x148608f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x148608f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x148608f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x148608f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x148608f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x148608f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x148608f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x1486094` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x148609b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 40 | `0x148609f` | **CBRANCH** | `` | `(ram, 0x14860bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x14860a8` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x14860b2` | **CALL** | `` | `(ram, 0x14862cc, 8)` | Direct function call |
| 43 | `0x14860b2` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x14860b2` | **INDIRECT** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x14860b2` | **INDIRECT** | `(ram, 0x1001119c, 4)` | `(ram, 0x1001119c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x14860b2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x14860b2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x14860b2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x14860b2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x14860b2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x14860b7` | **COPY** | `(unique, 0x17200, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x14860ba` | **BRANCH** | `` | `(ram, 0x1486257, 1)` | Unconditional jump to target address |
| | | | | | |
| 53 | `0x14860c5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (stack, 0x4, 4)` | Store value to memory address |
| 54 | `0x14860c5` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x14860c5` | **INDIRECT** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x14860c5` | **INDIRECT** | `(ram, 0x1001119c, 4)` | `(ram, 0x1001119c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x14860c5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x14860c7` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x14860ce` | **MULTIEQUAL** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (ram, 0x1001103c, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x14860ce` | **MULTIEQUAL** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4), (ram, 0x1001106c, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x14860ce` | **MULTIEQUAL** | `(ram, 0x1001119c, 4)` | `(ram, 0x1001119c, 4), (ram, 0x1001119c, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x14860ce` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x14860ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x14860ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x14860ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x14860ce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x14860ce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x14860ce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 69 | `0x14860d1` | **LOAD** | `(unique, 0x10000132, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 70 | `0x14860d1` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000132, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x14860d3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 72 | `0x14860d6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 73 | `0x14860d8` | **CBRANCH** | `` | `(ram, 0x148622c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x14860e1` | **LOAD** | `(unique, 0x10000136, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 75 | `0x14860e1` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000136, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x14860e3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 77 | `0x14860e6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x25, 1)` | Integer equality comparison (==) |
| | | | | | |
| 78 | `0x14860e9` | **CBRANCH** | `` | `(ram, 0x14861fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x14860f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 80 | `0x14860f5` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1001119c, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 81 | `0x14860f5` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x14860f5` | **INDIRECT** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x14860f5` | **INDIRECT** | `(ram, 0x1001119c, 4)` | `(ram, 0x1001119c, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x14860f5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x14860f5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x14860f5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x14860f5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x14860f5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x14860f5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x14860f5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x14860fe` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (register, 0x0, 4)` | Store value to memory address |
| 92 | `0x14860fe` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x14860fe` | **INDIRECT** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x14860fe` | **INDIRECT** | `(ram, 0x1001119c, 4)` | `(ram, 0x1001119c, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x14860fe` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x1486103` | **LOAD** | `(unique, 0x1000013a, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 97 | `0x1486103` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000013a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x1486105` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 99 | `0x1486108` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x25, 1)` | Integer equality comparison (==) |
| | | | | | |
| 100 | `0x148610b` | **CBRANCH** | `` | `(ram, 0x1486130, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x1486110` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 102 | `0x1486116` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14862ec, 8), (unique, 0x17200, 4)` | Direct function call |
| 103 | `0x1486116` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x1486116` | **INDIRECT** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x1486116` | **INDIRECT** | `(ram, 0x1001119c, 4)` | `(ram, 0x1001119c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x1486116` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x1486116` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x1486116` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x1486116` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x1486116` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x1486116` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x1486116` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 113 | `0x148611b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 114 | `0x148611d` | **CBRANCH** | `` | `(ram, 0x148612b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x148611f` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x1486126` | **BRANCH** | `` | `(ram, 0x148622c, 1)` | Unconditional jump to target address |
| | | | | | |
| 117 | `0x1486135` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 118 | `0x1486138` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148655c, 8), (unique, 0x17200, 4), (const, 0x25, 4)` | Direct function call |
| 119 | `0x1486138` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x1486138` | **INDIRECT** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x1486138` | **INDIRECT** | `(ram, 0x1001119c, 4)` | `(ram, 0x1001119c, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x1486138` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x1486138` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x1486138` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x1486138` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x1486138` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x1486138` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x1486138` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 129 | `0x1486143` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 130 | `0x1486147` | **CBRANCH** | `` | `(ram, 0x148615e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x1486151` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1485cec, 8), (const, 0x203, 4)` | Direct function call |
| 132 | `0x1486151` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x1486151` | **INDIRECT** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x1486151` | **INDIRECT** | `(ram, 0x1001119c, 4)` | `(ram, 0x1001119c, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x1486151` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x1486151` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x1486151` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x1486151` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x1486151` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x1486151` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x1486151` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 142 | `0x1486159` | **BRANCH** | `` | `(ram, 0x148622c, 1)` | Unconditional jump to target address |
| | | | | | |
| 143 | `0x1486164` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 144 | `0x1486164` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 145 | `0x1486169` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x1f, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 146 | `0x1486169` | **CBRANCH** | `` | `(ram, 0x1486177, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x148616b` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x1486172` | **BRANCH** | `` | `(ram, 0x148622c, 1)` | Unconditional jump to target address |
| | | | | | |
| 149 | `0x148617d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 150 | `0x148617d` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 151 | `0x1486185` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 152 | `0x148618c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 153 | `0x148618f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 154 | `0x1486193` | **CALLIND** | `` | `(ram, 0x1001106c, 4), (unique, 0x6600, 4), (unique, 0x172...` | Indirect (virtual/computed) function call |
| 155 | `0x1486193` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x1486193` | **INDIRECT** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x1486193` | **INDIRECT** | `(ram, 0x1001119c, 4)` | `(ram, 0x1001119c, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x1486193` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x1486193` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x1486193` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x1486193` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x1486193` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x1486193` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x1486193` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 165 | `0x1486199` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 166 | `0x14861a3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148651c, 8), (unique, 0x6600, 4)` | Direct function call |
| 167 | `0x14861a3` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x14861a3` | **INDIRECT** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x14861a3` | **INDIRECT** | `(ram, 0x1001119c, 4)` | `(ram, 0x1001119c, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x14861a3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x14861a3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x14861a3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x14861a3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x14861a3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x14861a3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x14861a3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 177 | `0x14861ab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 178 | `0x14861af` | **CBRANCH** | `` | `(ram, 0x14861c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x14861b9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1485cec, 8), (const, 0x202, 4)` | Direct function call |
| 180 | `0x14861b9` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x14861b9` | **INDIRECT** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x14861b9` | **INDIRECT** | `(ram, 0x1001119c, 4)` | `(ram, 0x1001119c, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x14861b9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x14861b9` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x0, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x14861b9` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x14861b9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x14861b9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x14861b9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x14861b9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 190 | `0x14861c1` | **BRANCH** | `` | `(ram, 0x148622c, 1)` | Unconditional jump to target address |
| | | | | | |
| 191 | `0x14861ca` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14863cc, 8), (register, 0x0, 4)` | Direct function call |
| 192 | `0x14861ca` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x14861ca` | **INDIRECT** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x14861ca` | **INDIRECT** | `(ram, 0x1001119c, 4)` | `(ram, 0x1001119c, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x14861ca` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x14861ca` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x0, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x14861ca` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x14861ca` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x14861ca` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x14861ca` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x14861ca` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 202 | `0x14861cf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 203 | `0x14861d1` | **CBRANCH** | `` | `(ram, 0x14861dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 204 | `0x14861d3` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 205 | `0x14861da` | **BRANCH** | `` | `(ram, 0x148622c, 1)` | Unconditional jump to target address |
| | | | | | |
| 206 | `0x14861dc` | **MULTIEQUAL** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (ram, 0x1001103c, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x14861dc` | **MULTIEQUAL** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4), (ram, 0x1001106c, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x14861dc` | **MULTIEQUAL** | `(ram, 0x1001119c, 4)` | `(ram, 0x1001119c, 4), (ram, 0x1001119c, 4)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x14861dc` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x14861dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x14861dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x14861dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x14861dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x14861dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x14861dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 216 | `0x14861df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 217 | `0x14861e1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 218 | `0x14861e4` | **CBRANCH** | `` | `(ram, 0x14861f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 219 | `0x14861e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 220 | `0x14861ec` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1001119c, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 221 | `0x14861ec` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x14861ec` | **INDIRECT** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x14861ec` | **INDIRECT** | `(ram, 0x1001119c, 4)` | `(ram, 0x1001119c, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x14861ec` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x14861ec` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x14861ec` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x14861ec` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x14861ec` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x14861ec` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x14861ec` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 231 | `0x14861f5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (register, 0x0, 4)` | Store value to memory address |
| 232 | `0x14861f5` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x14861f5` | **INDIRECT** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x14861f5` | **INDIRECT** | `(ram, 0x1001119c, 4)` | `(ram, 0x1001119c, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x14861f5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 236 | `0x14861f7` | **BRANCH** | `` | `(ram, 0x14861dc, 1)` | Unconditional jump to target address |
| | | | | | |
| 237 | `0x14861fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 238 | `0x1486204` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14862ec, 8), (unique, 0x17200, 4)` | Direct function call |
| 239 | `0x1486204` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x1486204` | **INDIRECT** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x1486204` | **INDIRECT** | `(ram, 0x1001119c, 4)` | `(ram, 0x1001119c, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x1486204` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x1486204` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x1486204` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x1486204` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x1486204` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x1486204` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x1486204` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 249 | `0x1486209` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 250 | `0x148620b` | **CBRANCH** | `` | `(ram, 0x1486216, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 251 | `0x148620d` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 252 | `0x1486214` | **BRANCH** | `` | `(ram, 0x148622c, 1)` | Unconditional jump to target address |
| | | | | | |
| 253 | `0x1486216` | **MULTIEQUAL** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (ram, 0x1001103c, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x1486216` | **MULTIEQUAL** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4), (ram, 0x1001106c, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x1486216` | **MULTIEQUAL** | `(ram, 0x1001119c, 4)` | `(ram, 0x1001119c, 4), (ram, 0x1001119c, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x1486216` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x1486216` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x1486216` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x1486216` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x1486216` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x1486216` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x1486216` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 263 | `0x1486219` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 264 | `0x148621c` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1001119c, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 265 | `0x148621c` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x148621c` | **INDIRECT** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x148621c` | **INDIRECT** | `(ram, 0x1001119c, 4)` | `(ram, 0x1001119c, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x148621c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x148621c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x148621c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x148621c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x148621c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x148621c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x148621c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 275 | `0x1486225` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (register, 0x0, 4)` | Store value to memory address |
| 276 | `0x1486225` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x1486225` | **INDIRECT** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x1486225` | **INDIRECT** | `(ram, 0x1001119c, 4)` | `(ram, 0x1001119c, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x1486225` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 280 | `0x1486227` | **BRANCH** | `` | `(ram, 0x14860ce, 1)` | Unconditional jump to target address |
| | | | | | |
| 281 | `0x148622c` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (stack, 0xffffffffffffffdc, 4)` | Signed integer less-than (<) |
| 282 | `0x148622c` | **MULTIEQUAL** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (ram, 0x1001103c, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x148622c` | **MULTIEQUAL** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4), (ram, 0x1001106c, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x148622c` | **MULTIEQUAL** | `(ram, 0x1001119c, 4)` | `(ram, 0x1001119c, 4), (ram, 0x1001119c, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x148622c` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x148622c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x148622c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x148622c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x148622c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x148622c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x148622c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 292 | `0x1486230` | **CBRANCH** | `` | `(ram, 0x148623f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 293 | `0x1486235` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14864dc, 8)` | Direct function call |
| 294 | `0x1486235` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x1486235` | **INDIRECT** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x1486235` | **INDIRECT** | `(ram, 0x1001119c, 4)` | `(ram, 0x1001119c, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x1486235` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x1486235` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x1486235` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x1486235` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x1486235` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x1486235` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x1486235` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 304 | `0x148623d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (register, 0x0, 4)` | Store value to memory address |
| 305 | `0x148623d` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x148623d` | **INDIRECT** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x148623d` | **INDIRECT** | `(ram, 0x1001119c, 4)` | `(ram, 0x1001119c, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x148623d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 309 | `0x148623f` | **MULTIEQUAL** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (ram, 0x1001103c, 4)` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x148623f` | **MULTIEQUAL** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4), (ram, 0x1001106c, 4)` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x148623f` | **MULTIEQUAL** | `(ram, 0x1001119c, 4)` | `(ram, 0x1001119c, 4), (ram, 0x1001119c, 4)` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x148623f` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x148623f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x148623f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x148623f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x148623f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x148623f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x148623f` | **COPY** | `(unique, 0x1000012a, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 319 | `0x1486245` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 320 | `0x148624f` | **CALL** | `` | `(ram, 0x14862cc, 8)` | Direct function call |
| 321 | `0x148624f` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x148624f` | **INDIRECT** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x148624f` | **INDIRECT** | `(ram, 0x1001119c, 4)` | `(ram, 0x1001119c, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x148624f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x148624f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x148624f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x148624f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x148624f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x148624f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x148624f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 331 | `0x1486257` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4), (unique, 0x1000...` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x1486257` | **MULTIEQUAL** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (ram, 0x1001103c, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x1486257` | **MULTIEQUAL** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4), (ram, 0x1001106c, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x1486257` | **MULTIEQUAL** | `(ram, 0x1001119c, 4)` | `(ram, 0x1001119c, 4), (ram, 0x1001119c, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x1486257` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 336 | `0x148625a` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 337 | `0x1486264` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 338 | `0x1486264` | **COPY** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4)` | Direct copy/assignment of a value |
| 339 | `0x1486264` | **COPY** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4)` | Direct copy/assignment of a value |
| 340 | `0x1486264` | **COPY** | `(ram, 0x1001119c, 4)` | `(ram, 0x1001119c, 4)` | Direct copy/assignment of a value |
| 341 | `0x1486264` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_LEFT** | Left bit shift |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SUB** | Integer subtraction |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |