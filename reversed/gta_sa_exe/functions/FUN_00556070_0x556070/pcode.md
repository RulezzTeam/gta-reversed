# P-code Listing: `FUN_00556070`

> **Function:** `FUN_00556070` | **Entry:** `0x556070` | **Total ops:** 217

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005a1ee0` | `0x5a1ee0` | — | [method.md](../FUN_005a1ee0_0x5a1ee0/method.md) | No |
| `FUN_005a1d70` | `0x5a1d70` | — | [method.md](../FUN_005a1d70_0x5a1d70/method.md) | No |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00563220` | `0x563220` | — | [method.md](../FUN_00563220_0x563220/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined2 | undefined2 | — |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x556070` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x556072` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83cc6b, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x55607d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x55607d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x55608a` | **INT_ADD** | `(unique, 0x100000ab, 4)` | `(register, 0x4, 4), (const, 0x314, 4)` | Integer addition |
| 5 | `0x55608a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6 | `0x55608a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x556090` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x556092` | **INT_ADD** | `(unique, 0x100000af, 4)` | `(register, 0x4, 4), (const, 0x314, 4)` | Integer addition |
| 9 | `0x556092` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x556098` | **CBRANCH** | `` | `(ram, 0x556183, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x55609e` | **INT_ADD** | `(unique, 0x100000b3, 4)` | `(register, 0x4, 4), (const, 0x325, 4)` | Integer addition |
| 12 | `0x55609e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 13 | `0x55609e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x5560b0` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 15 | `0x5560be` | **BRANCH** | `` | `(ram, 0x5560d9, 1)` | Unconditional jump to target address |
| 16 | `0x5560be` | **COPY** | `(unique, 0x100000a9, 2)` | `(ram, 0x8cd700, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x5560c7` | **BRANCH** | `` | `(ram, 0x5560d9, 1)` | Unconditional jump to target address |
| 18 | `0x5560c7` | **COPY** | `(unique, 0x100000a7, 2)` | `(ram, 0x8cd6fc, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x5560d0` | **BRANCH** | `` | `(ram, 0x5560d9, 1)` | Unconditional jump to target address |
| 20 | `0x5560d0` | **COPY** | `(unique, 0x100000a3, 2)` | `(ram, 0x8cd71c, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x5560d2` | **COPY** | `(unique, 0x100000a5, 2)` | `(ram, 0x8cd740, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x5560d9` | **MULTIEQUAL** | `(register, 0x14, 2)` | `(unique, 0x100000a9, 2), (unique, 0x100000a3, 2), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x5560de` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5a1ee0, 8), (const, 0x17c, 4)` | Direct function call |
| 24 | `0x5560de` | **INDIRECT** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5560de` | **INDIRECT** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5560de` | **INDIRECT** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5560de` | **INDIRECT** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x5560de` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000009f, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x5560de` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x5560de` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x5560de` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x5560de` | **COPY** | `(unique, 0x1000009f, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x5560ea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x5560ec` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x5560f4` | **CBRANCH** | `` | `(ram, 0x556102, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x5560fb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5a1d70, 8), (register, 0x14, 2), (const, 0x1, 4)` | Direct function call |
| 37 | `0x5560fb` | **INDIRECT** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5560fb` | **INDIRECT** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5560fb` | **INDIRECT** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x5560fb` | **INDIRECT** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x5560fb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x5560fb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x5560fb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5560fb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x556100` | **BRANCH** | `` | `(ram, 0x556104, 1)` | Unconditional jump to target address |
| | | | | | |
| 46 | `0x556102` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x556104` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x556104` | **MULTIEQUAL** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (ram, 0x8cd6fc, 2)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x556104` | **MULTIEQUAL** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (ram, 0x8cd700, 2)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x556104` | **MULTIEQUAL** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (ram, 0x8cd71c, 2)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x556104` | **MULTIEQUAL** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (ram, 0x8cd740, 2)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x556104` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x556104` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x556104` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 55 | `0x556107` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x55610f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 57 | `0x55610f` | **INDIRECT** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x55610f` | **INDIRECT** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x55610f` | **INDIRECT** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x55610f` | **INDIRECT** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x55610f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x556111` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x6800, 4)` | Direct function call |
| 63 | `0x556111` | **INDIRECT** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x556111` | **INDIRECT** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x556111` | **INDIRECT** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x556111` | **INDIRECT** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x556111` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x556111` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x556111` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x556111` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x556116` | **INT_ADD** | `(unique, 0x100000b7, 4)` | `(register, 0x4, 4), (const, 0x17c, 4)` | Integer addition |
| 72 | `0x556116` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 73 | `0x556116` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x55611c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 75 | `0x55611e` | **INT_ADD** | `(unique, 0x100000bb, 4)` | `(register, 0x4, 4), (const, 0x178, 4)` | Integer addition |
| 76 | `0x55611e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 77 | `0x55611e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x556124` | **INT_ADD** | `(unique, 0x100000bf, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 79 | `0x556124` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x556124` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x556127` | **INT_ADD** | `(unique, 0x100000c3, 4)` | `(register, 0x4, 4), (const, 0x174, 4)` | Integer addition |
| 82 | `0x556127` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 83 | `0x556127` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x55612d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 85 | `0x55612f` | **CBRANCH** | `` | `(ram, 0x556142, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x556131` | **INT_ADD** | `(unique, 0x100000d3, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 87 | `0x556131` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 88 | `0x556131` | **INDIRECT** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x556131` | **INDIRECT** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x556131` | **INDIRECT** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x556131` | **INDIRECT** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x556131` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x556131` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x556134` | **INT_ADD** | `(unique, 0x100000d7, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 95 | `0x556134` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x556134` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x556137` | **INT_ADD** | `(unique, 0x100000db, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 98 | `0x556137` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 99 | `0x556137` | **INDIRECT** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x556137` | **INDIRECT** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x556137` | **INDIRECT** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x556137` | **INDIRECT** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x556137` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x556137` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x55613a` | **INT_ADD** | `(unique, 0x100000df, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 106 | `0x55613a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x55613a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x55613d` | **INT_ADD** | `(unique, 0x100000e3, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 109 | `0x55613d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 110 | `0x55613d` | **INDIRECT** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x55613d` | **INDIRECT** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x55613d` | **INDIRECT** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x55613d` | **INDIRECT** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x55613d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x55613d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x556140` | **BRANCH** | `` | `(ram, 0x55614b, 1)` | Unconditional jump to target address |
| | | | | | |
| 117 | `0x556142` | **INT_ADD** | `(unique, 0x100000c7, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 118 | `0x556142` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 119 | `0x556142` | **INDIRECT** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x556142` | **INDIRECT** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x556142` | **INDIRECT** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x556142` | **INDIRECT** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x556142` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x556142` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x556145` | **INT_ADD** | `(unique, 0x100000cb, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 126 | `0x556145` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 127 | `0x556145` | **INDIRECT** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x556145` | **INDIRECT** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x556145` | **INDIRECT** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x556145` | **INDIRECT** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x556145` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x556145` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x556148` | **INT_ADD** | `(unique, 0x100000cf, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 134 | `0x556148` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 135 | `0x556148` | **INDIRECT** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x556148` | **INDIRECT** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x556148` | **INDIRECT** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x556148` | **INDIRECT** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x556148` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x556148` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x55614b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 142 | `0x55614b` | **MULTIEQUAL** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (ram, 0x8cd6fc, 2)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x55614b` | **MULTIEQUAL** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (ram, 0x8cd700, 2)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x55614b` | **MULTIEQUAL** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (ram, 0x8cd71c, 2)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x55614b` | **MULTIEQUAL** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (ram, 0x8cd740, 2)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x55614b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 147 | `0x55614d` | **INT_ADD** | `(unique, 0x100000e7, 4)` | `(unique, 0x17200, 4), (const, 0x13c, 4)` | Integer addition |
| 148 | `0x55614d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x5, 1)` | Store value to memory address |
| 149 | `0x55614d` | **INDIRECT** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x55614d` | **INDIRECT** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x55614d` | **INDIRECT** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x55614d` | **INDIRECT** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x55614d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x55614d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x556154` | **LOAD** | `(unique, 0x100000eb, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 156 | `0x556154` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x556156` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 158 | `0x55615a` | **INT_ADD** | `(unique, 0x100000ef, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 159 | `0x55615a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 160 | `0x55615a` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 161 | `0x55615a` | **INDIRECT** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x55615a` | **INDIRECT** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x55615a` | **INDIRECT** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x55615a` | **INDIRECT** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x55615a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x55615a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x55615a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x55615a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x55615a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x55615d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 171 | `0x55615f` | **INT_ADD** | `(unique, 0x100000f3, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 172 | `0x55615f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 173 | `0x55615f` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x2000000, 4)` | Bitwise OR |
| 174 | `0x55615f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 175 | `0x55615f` | **INDIRECT** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x55615f` | **INDIRECT** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x55615f` | **INDIRECT** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x55615f` | **INDIRECT** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x55615f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x55615f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x556166` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 182 | `0x556169` | **CALL** | `` | `(ram, 0x563220, 8), (unique, 0x17200, 4)` | Direct function call |
| 183 | `0x556169` | **INDIRECT** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x556169` | **INDIRECT** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x556169` | **INDIRECT** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x556169` | **INDIRECT** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x556169` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x556169` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x556169` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x556169` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 191 | `0x556171` | **INT_ADD** | `(unique, 0x100000f7, 4)` | `(register, 0x4, 4), (const, 0x318, 4)` | Integer addition |
| 192 | `0x556171` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 193 | `0x556171` | **INDIRECT** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x556171` | **INDIRECT** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x556171` | **INDIRECT** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x556171` | **INDIRECT** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x556171` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x55617b` | **INT_ADD** | `(unique, 0x100000fb, 4)` | `(register, 0x4, 4), (const, 0x326, 4)` | Integer addition |
| 199 | `0x55617b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 200 | `0x55617b` | **INDIRECT** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x55617b` | **INDIRECT** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x55617b` | **INDIRECT** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x55617b` | **INDIRECT** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x55617b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x556183` | **MULTIEQUAL** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (ram, 0x8cd6fc, 2), (ram, 0x8cd6fc, 2)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x556183` | **MULTIEQUAL** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (ram, 0x8cd700, 2), (ram, 0x8cd700, 2)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x556183` | **MULTIEQUAL** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (ram, 0x8cd71c, 2), (ram, 0x8cd71c, 2)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x556183` | **MULTIEQUAL** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (ram, 0x8cd740, 2), (ram, 0x8cd740, 2)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x556183` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 210 | `0x556189` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 211 | `0x556193` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 212 | `0x556193` | **COPY** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2)` | Direct copy/assignment of a value |
| 213 | `0x556193` | **COPY** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2)` | Direct copy/assignment of a value |
| 214 | `0x556193` | **COPY** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2)` | Direct copy/assignment of a value |
| 215 | `0x556193` | **COPY** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2)` | Direct copy/assignment of a value |
| 216 | `0x556193` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |