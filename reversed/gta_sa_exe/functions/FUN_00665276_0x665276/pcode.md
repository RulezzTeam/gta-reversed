# P-code Listing: `FUN_00665276`

> **Function:** `FUN_00665276` | **Entry:** `0x665276` | **Total ops:** 374

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_00630f20` | `0x630f20` | — | [method.md](../FUN_00630f20_0x630f20/method.md) | No |
| `FUN_0062f310` | `0x62f310` | — | [method.md](../FUN_0062f310_0x62f310/method.md) | No |
| `FUN_00632bd0` | `0x632bd0` | — | [method.md](../FUN_00632bd0_0x632bd0/method.md) | No |
| `FUN_0066b890` | `0x66b890` | — | [method.md](../FUN_0066b890_0x66b890/method.md) | No |
| `FUN_00632d10` | `0x632d10` | — | [method.md](../FUN_00632d10_0x632d10/method.md) | No |
| `FUN_0063b8c0` | `0x63b8c0` | — | [method.md](../FUN_0063b8c0_0x63b8c0/method.md) | No |
| `FUN_0063c340` | `0x63c340` | — | [method.md](../FUN_0063c340_0x63c340/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0066ea30` | `0x66ea30` | — | [method.md](../FUN_0066ea30_0x66ea30/method.md) | No |
| `FUN_00668120` | `0x668120` | — | [method.md](../FUN_00668120_0x668120/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| void * | void | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x665276` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x665278` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x844cfe, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x66527d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x66527d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x66527d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x66527d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x66527d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x66527d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x66527d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x66527d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x665293` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x2cf, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x66529a` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(stack, 0x4, 4), (const, 0x2d0, 4)` | Signed integer less-than (<) |
| 12 | `0x66529a` | **CBRANCH** | `` | `(ram, 0x665488, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 13 | `0x66529a` | **COPY** | `(unique, 0x100002ad, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x6652a0` | **CBRANCH** | `` | `(ram, 0x66542f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x6652a6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xf4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x6652ab` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(stack, 0x4, 4), (const, 0xf5, 4)` | Signed integer less-than (<) |
| 17 | `0x6652ab` | **CBRANCH** | `` | `(ram, 0x6653ec, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x6652b1` | **CBRANCH** | `` | `(ram, 0x66532d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x6652b3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xcb, 4)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x6652b8` | **CBRANCH** | `` | `(ram, 0x6652f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x6652ba` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xdb, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x6652bd` | **CBRANCH** | `` | `(ram, 0x6655e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x6652c5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x1c, 4)` | Direct function call |
| 24 | `0x6652c5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000289, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x6652c5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100002ad, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x6652c5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x6652c5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x6652c5` | **COPY** | `(unique, 0x10000289, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x6652d1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x6652d3` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x6652db` | **CBRANCH** | `` | `(ram, 0x6652f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x6652e4` | **CALL** | `(unique, 0x1000032d, 4)` | `(ram, 0x630f20, 8), (const, 0x3e8, 4)` | Direct function call |
| 33 | `0x6652e4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x6652e4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x6652e4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x6652e4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x6652e4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000032d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x6652f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x6652fb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x20, 4)` | Direct function call |
| 40 | `0x6652fb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000285, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x6652fb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100002ad, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x6652fb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x6652fb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x6652fb` | **COPY** | `(unique, 0x10000285, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x665307` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x665309` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x665311` | **CBRANCH** | `` | `(ram, 0x6652f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x665321` | **CALL** | `(unique, 0x10000329, 4)` | `(ram, 0x62f310, 8), (const, 0x7d0, 4), (const, 0x0, 4), (...` | Direct function call |
| 49 | `0x665321` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x665321` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x665321` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x665321` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x665321` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000329, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x66532f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x40, 4)` | Direct function call |
| 55 | `0x66532f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000281, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x66532f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100002ad, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x66532f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x66532f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x66532f` | **COPY** | `(unique, 0x10000281, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x66533b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 61 | `0x66533d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x665345` | **CBRANCH** | `` | `(ram, 0x665352, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x665349` | **CALL** | `(unique, 0x1000031d, 4)` | `(ram, 0x632bd0, 8)` | Direct function call |
| 64 | `0x665349` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x665349` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x665349` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x665349` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x665349` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000031d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x665350` | **BRANCH** | `` | `(ram, 0x665354, 1)` | Unconditional jump to target address |
| | | | | | |
| 70 | `0x665352` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x665354` | **INT_ADD** | `(unique, 0x10000321, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 72 | `0x665354` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x665354` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 74 | `0x665354` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 75 | `0x665354` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x665354` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x665354` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x665354` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x665354` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000321, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x665358` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x665360` | **CBRANCH** | `` | `(ram, 0x6653a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x665364` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x28, 4)` | Direct function call |
| 83 | `0x665364` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x665364` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x665364` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x665364` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 87 | `0x665370` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 88 | `0x665372` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x66537a` | **CBRANCH** | `` | `(ram, 0x665397, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x665389` | **INT_ADD** | `(unique, 0x10000325, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 91 | `0x665389` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x665389` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000325, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x665390` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x66b890, 8), (unique, 0x17200, 4), (const, 0x3f000...` | Direct function call |
| 94 | `0x665390` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x665390` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x665390` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x665390` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 98 | `0x665395` | **BRANCH** | `` | `(ram, 0x665399, 1)` | Unconditional jump to target address |
| | | | | | |
| 99 | `0x665397` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x665399` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x665399` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x665399` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x665399` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 104 | `0x66539c` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x6653a4` | **CALL** | `` | `(ram, 0x632d10, 8), (register, 0x0, 4)` | Direct function call |
| 106 | `0x6653a4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x6653a4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x6653a4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x6653a4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 110 | `0x6653a9` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x6653a9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x6653a9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x6653a9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 114 | `0x6653ab` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x20, 4)` | Direct function call |
| 115 | `0x6653ab` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x6653ab` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x6653ab` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x6653ab` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 119 | `0x6653b7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 120 | `0x6653b9` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x6653c1` | **CBRANCH** | `` | `(ram, 0x6653d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x6653ce` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x62f310, 8), (const, 0x64, 4), (const, 0x0, 4), (c...` | Direct function call |
| 123 | `0x6653ce` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x6653ce` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x6653ce` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x6653ce` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 127 | `0x6653d3` | **BRANCH** | `` | `(ram, 0x6653d7, 1)` | Unconditional jump to target address |
| | | | | | |
| 128 | `0x6653d5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x6653d7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x6653d7` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x6653d7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x6653d7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 133 | `0x6653da` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x6653e2` | **CALL** | `` | `(ram, 0x632d10, 8), (register, 0x0, 4)` | Direct function call |
| 135 | `0x6653e2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x6653e2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x6653e2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x6653e2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 139 | `0x6653ec` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x2c0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 140 | `0x6653f1` | **CBRANCH** | `` | `(ram, 0x6655e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x6653f9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x34, 4)` | Direct function call |
| 142 | `0x6653f9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000027d, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x6653f9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100002ad, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x6653f9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x6653f9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x6653f9` | **COPY** | `(unique, 0x1000027d, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 147 | `0x665405` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 148 | `0x665407` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 149 | `0x66540b` | **CBRANCH** | `` | `(ram, 0x6652f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x665415` | **INT_ADD** | `(unique, 0x10000315, 4)` | `(stack, 0x8, 4), (const, 0x58c, 4)` | Integer addition |
| 151 | `0x665415` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 152 | `0x665415` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000315, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x665423` | **CALL** | `(unique, 0x10000319, 4)` | `(ram, 0x63b8c0, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 154 | `0x665423` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x665423` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x665423` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x665423` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x665423` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000319, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x665431` | **CALL** | `(unique, 0x10000301, 4)` | `(ram, 0x61a5a0, 8), (const, 0x70, 4)` | Direct function call |
| 160 | `0x665431` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000279, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x665431` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100002ad, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x665431` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x665431` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x665431` | **COPY** | `(unique, 0x10000279, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 165 | `0x665431` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000301, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x66543f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 167 | `0x665441` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 168 | `0x665449` | **CBRANCH** | `` | `(ram, 0x66547f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x66544f` | **INT_ADD** | `(unique, 0x10000305, 4)` | `(stack, 0x8, 4), (const, 0x58c, 4)` | Integer addition |
| 170 | `0x66544f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 171 | `0x66544f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000305, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x66545a` | **CALL** | `` | `(ram, 0x63c340, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 173 | `0x66545a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x66545a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x66545a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x66545a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 177 | `0x66545f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000022...` | Store value to memory address |
| 178 | `0x66545f` | **PTRSUB** | `(unique, 0x10000223, 4)` | `(const, 0x0, 4), (const, 0x859e50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 179 | `0x665465` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x7d0, 4)` | Store value to memory address |
| 180 | `0x665465` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 181 | `0x66546c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 182 | `0x66546c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x19, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 183 | `0x66546f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 184 | `0x66546f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 185 | `0x665472` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000309, 4), (const, 0x0, 1)` | Store value to memory address |
| 186 | `0x665472` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 187 | `0x665472` | **CAST** | `(unique, 0x10000309, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x665475` | **INT_ADD** | `(unique, 0x10000311, 4)` | `(unique, 0x1000030d, 4), (const, 0x6d, 4)` | Integer addition |
| 189 | `0x665475` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 190 | `0x665475` | **CAST** | `(unique, 0x1000030d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 191 | `0x665475` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000311, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x665488` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x398, 4)` | Integer equality comparison (==) |
| | | | | | |
| 193 | `0x66548d` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x398, 4), (stack, 0x4, 4)` | Signed integer less-than (<) |
| 194 | `0x66548d` | **CBRANCH** | `` | `(ram, 0x6655d8, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 195 | `0x665493` | **CBRANCH** | `` | `(ram, 0x66559d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 196 | `0x665499` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x387, 4)` | Integer equality comparison (==) |
| | | | | | |
| 197 | `0x66549e` | **CBRANCH** | `` | `(ram, 0x66551f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 198 | `0x6654a0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x38a, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 199 | `0x6654a3` | **CBRANCH** | `` | `(ram, 0x6655e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 200 | `0x6654ab` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x60, 4)` | Direct function call |
| 201 | `0x6654ab` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000275, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x6654ab` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100002ad, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x6654ab` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x6654ab` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x6654ab` | **COPY** | `(unique, 0x10000275, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 206 | `0x6654b9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 207 | `0x6654bb` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 208 | `0x6654c3` | **CBRANCH** | `` | `(ram, 0x6652f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 209 | `0x6654c9` | **INT_ADD** | `(unique, 0x100002e1, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 210 | `0x6654c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 211 | `0x6654c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x6654cc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 213 | `0x6654d1` | **INT_ADD** | `(unique, 0x100002e5, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 214 | `0x6654d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 215 | `0x6654d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x6654dd` | **LOAD** | `(unique, 0x100002e9, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 217 | `0x6654dd` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x8, 4), (unique, 0x17200, ...` | Indirect (virtual/computed) function call |
| 218 | `0x6654dd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x6654dd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x6654dd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x6654dd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x6654dd` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x6654f4` | **INT_ADD** | `(unique, 0x100002ed, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 224 | `0x6654f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 225 | `0x6654f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x6654fc` | **INT_ADD** | `(unique, 0x100002f1, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 227 | `0x6654fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 228 | `0x6654fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x665500` | **INT_ADD** | `(unique, 0x100002f5, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 230 | `0x665500` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 231 | `0x665500` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x665507` | **INT_ADD** | `(unique, 0x100002f9, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 233 | `0x665507` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 234 | `0x665507` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 235 | `0x66550b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 236 | `0x665513` | **CALL** | `(unique, 0x100002fd, 4)` | `(ram, 0x66ea30, 8), (unique, 0x17200, 4), (unique, 0x7600...` | Direct function call |
| 237 | `0x665513` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x665513` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x665513` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x665513` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x665513` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x665521` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x28, 4)` | Direct function call |
| 243 | `0x665521` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000271, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x665521` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x665521` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x665521` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x665521` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100002ad, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x665521` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x665521` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x665521` | **COPY** | `(unique, 0x10000271, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 251 | `0x66552f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 252 | `0x665531` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 253 | `0x665539` | **CBRANCH** | `` | `(ram, 0x665585, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 254 | `0x66553b` | **INT_ADD** | `(unique, 0x100002b9, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 255 | `0x66553b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 256 | `0x66553b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 257 | `0x66553e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 258 | `0x665543` | **INT_ADD** | `(unique, 0x100002bd, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 259 | `0x665543` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 260 | `0x665543` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 261 | `0x66554f` | **LOAD** | `(unique, 0x100002c1, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 262 | `0x66554f` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x8, 4), (unique, 0x17200, ...` | Indirect (virtual/computed) function call |
| 263 | `0x66554f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x66554f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x66554f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x66554f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x66554f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x66554f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x66554f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x66554f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 271 | `0x66555f` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 272 | `0x665563` | **INT_ADD** | `(unique, 0x100002c5, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 273 | `0x665563` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 274 | `0x665563` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x665567` | **INT_ADD** | `(unique, 0x100002c9, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 276 | `0x665567` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 277 | `0x665567` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 278 | `0x66556a` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 279 | `0x66556e` | **INT_ADD** | `(unique, 0x100002cd, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 280 | `0x66556e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 281 | `0x66556e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x665572` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 283 | `0x665576` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 284 | `0x66557e` | **CALL** | `(unique, 0x100002d1, 4)` | `(ram, 0x668120, 8), (unique, 0x17200, 4), (unique, 0x7600...` | Direct function call |
| 285 | `0x66557e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x66557e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x66557e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x66557e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x66557e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x66557e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x66557e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x66557e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 293 | `0x665583` | **BRANCH** | `` | `(ram, 0x665587, 1)` | Unconditional jump to target address |
| | | | | | |
| 294 | `0x665585` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 295 | `0x665587` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100002d5, 4)` | Load value from memory address |
| 296 | `0x665587` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x665587` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x665587` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 299 | `0x665587` | **CAST** | `(unique, 0x100002d5, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 300 | `0x66558a` | **INT_ADD** | `(unique, 0x100002d9, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 301 | `0x66558a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 302 | `0x66558a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 303 | `0x66558d` | **INT_XOR** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Bitwise exclusive OR |
| | | | | | |
| 304 | `0x66558f` | **INT_AND** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x8, 1)` | Bitwise AND |
| | | | | | |
| 305 | `0x665594` | **INT_XOR** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (register, 0x4, 1)` | Bitwise exclusive OR |
| | | | | | |
| 306 | `0x665598` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002dd, 4), (register, 0x...` | Store value to memory address |
| 307 | `0x665598` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 308 | `0x665598` | **CAST** | `(unique, 0x100002dd, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x66559f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x28, 4)` | Direct function call |
| 310 | `0x66559f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(register, 0x10, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x66559f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100002ad, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x66559f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x66559f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 314 | `0x6655ab` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 315 | `0x6655ad` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 316 | `0x6655b5` | **CBRANCH** | `` | `(ram, 0x6652f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 317 | `0x6655c8` | **INT_ADD** | `(unique, 0x100002b1, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 318 | `0x6655c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 319 | `0x6655c8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 320 | `0x6655cf` | **CALL** | `(unique, 0x100002b5, 4)` | `(ram, 0x66b890, 8), (unique, 0x17200, 4), (const, 0x3f000...` | Direct function call |
| 321 | `0x6655cf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x6655cf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x6655cf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x6655cf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x6655cf` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 326 | `0x6655d8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x516, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 327 | `0x6655dd` | **CBRANCH** | `` | `(ram, 0x6655e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 328 | `0x6655e5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 329 | `0x6655e5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 330 | `0x6655e5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 331 | `0x6655e5` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 332 | `0x6655e5` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 333 | `0x6655e5` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 334 | `0x6655e5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 335 | `0x6655e5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 336 | `0x6655e5` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 337 | `0x6655e5` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 338 | `0x6655e5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 339 | `0x6655e5` | **COPY** | `(register, 0x0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 340 | `0x6655e5` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 341 | `0x6655e5` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 342 | `0x6655e5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 343 | `0x6655ea` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 344 | `0x6655f4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 345 | `0x6655f4` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 346 | `0x6655f4` | **COPY** | `(ram, 0xffdff000, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 347 | `0x6655f4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 348 | `0x6655f4` | **COPY** | `(ram, 0xffdff000, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 349 | `0x6655f4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 350 | `0x6655f4` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 351 | `0x6655f4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 352 | `0x6655f4` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 353 | `0x6655f4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 354 | `0x6655f4` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 355 | `0x6655f4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 356 | `0x6655f4` | **COPY** | `(ram, 0xffdff000, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 357 | `0x6655f4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 358 | `0x6655f4` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 359 | `0x6655f4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 360 | `0x6655f4` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 361 | `0x6655f4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 362 | `0x6655f4` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 363 | `0x6655f4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 364 | `0x6655f4` | **COPY** | `(ram, 0xffdff000, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 365 | `0x6655f4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 366 | `0x6655f4` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 367 | `0x6655f4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 368 | `0x6655f4` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 369 | `0x6655f4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 370 | `0x6655f4` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 371 | `0x6655f4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 372 | `0x6655f4` | **COPY** | `(ram, 0xffdff000, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 373 | `0x6655f4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_XOR** | Bitwise exclusive OR |
| **RETURN** | Return from current function |