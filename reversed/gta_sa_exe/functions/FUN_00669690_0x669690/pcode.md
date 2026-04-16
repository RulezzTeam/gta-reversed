# P-code Listing: `FUN_00669690`

> **Function:** `FUN_00669690` | **Entry:** `0x669690` | **Total ops:** 202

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
| `FUN_00667cd0` | `0x667cd0` | — | [method.md](../FUN_00667cd0_0x667cd0/method.md) | No |
| `FUN_0063b8c0` | `0x63b8c0` | — | [method.md](../FUN_0063b8c0_0x63b8c0/method.md) | No |
| `FUN_0062f310` | `0x62f310` | — | [method.md](../FUN_0062f310_0x62f310/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00668120` | `0x668120` | — | [method.md](../FUN_00668120_0x668120/method.md) | No |
| `FUN_0065ef30` | `0x65ef30` | — | [method.md](../FUN_0065ef30_0x65ef30/method.md) | No |
| `FUN_0065eeb0` | `0x65eeb0` | — | [method.md](../FUN_0065eeb0_0x65eeb0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| undefined4 * | undefined4 | — |
| float10 | float10 | — |
| void * | void | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x669696` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x669698` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x845017, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x66969d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x66969d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x66969d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x66969d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x66969d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x66969d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x6696af` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x387, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x6696b6` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(stack, 0x4, 4), (const, 0x388, 4)` | Signed integer less-than (<) |
| 10 | `0x6696b6` | **CBRANCH** | `` | `(ram, 0x66984a, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x6696bc` | **CBRANCH** | `` | `(ram, 0x6697f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x6696c2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xcb, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x6696c8` | **CBRANCH** | `` | `(ram, 0x669784, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x6696ce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x2c0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x6696d4` | **CBRANCH** | `` | `(ram, 0x669738, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x6696d6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x384, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x6696dc` | **CBRANCH** | `` | `(ram, 0x66985c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x6696e4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x30, 4)` | Direct function call |
| 19 | `0x6696e4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000159, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x6696e4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x6696e4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x6696e4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x6696e4` | **COPY** | `(unique, 0x10000159, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x6696f0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x6696f2` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x6696fa` | **CBRANCH** | `` | `(ram, 0x66985a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x669706` | **INT_ADD** | `(unique, 0x1000019b, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 28 | `0x669706` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x669706` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x66970e` | **INT_ADD** | `(unique, 0x1000019f, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 31 | `0x66970e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x66970e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x669714` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 34 | `0x669714` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer multiplication |
| 35 | `0x669714` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| | | | | | |
| 36 | `0x669718` | **INT_ADD** | `(unique, 0x100001a3, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 37 | `0x669718` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x669718` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x66971f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x667cd0, 8), (unique, 0x17200, 4), (unique, 0x7400...` | Direct function call |
| 40 | `0x66971f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x66971f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x66971f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x66971f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x669728` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x669735` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 46 | `0x669735` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x66973a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x34, 4)` | Direct function call |
| 48 | `0x66973a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000155, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x66973a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x66973a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x66973a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x66973a` | **COPY** | `(unique, 0x10000155, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x669746` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 54 | `0x669748` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x669750` | **CBRANCH** | `` | `(ram, 0x66985a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x66975a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 57 | `0x66975a` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x8, 4), (const, 0x163, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x66976b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x63b8c0, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 59 | `0x66976b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x66976b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x66976b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x66976b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x669774` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x669781` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 65 | `0x669781` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x669786` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x20, 4)` | Direct function call |
| 67 | `0x669786` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000151, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x669786` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x669786` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x669786` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x669786` | **COPY** | `(unique, 0x10000151, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x669792` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 73 | `0x669794` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x66979c` | **CBRANCH** | `` | `(ram, 0x6697b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x6697ab` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x62f310, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 76 | `0x6697ab` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x6697ab` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x6697ab` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x6697ab` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x6697b2` | **BRANCH** | `` | `(ram, 0x6697b6, 1)` | Unconditional jump to target address |
| | | | | | |
| 81 | `0x6697b4` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x6697b6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x6697b6` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x6697b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x6697b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 86 | `0x6697ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 87 | `0x6697bc` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x6697be` | **INT_ADD** | `(unique, 0x1000018b, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 89 | `0x6697be` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x1000018b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x6697c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 91 | `0x6697ca` | **INT_ADD** | `(unique, 0x1000018f, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 92 | `0x6697ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x6697ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x6697cd` | **INT_ADD** | `(unique, 0x10000193, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 95 | `0x6697cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x6697cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000193, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x6697d3` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x6697de` | **INT_ADD** | `(unique, 0x10000197, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 99 | `0x6697de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x6697de` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | Indirect (virtual/computed) function call |
| 101 | `0x6697de` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x6697de` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x6697de` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x6697de` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x6697de` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x6697de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000197, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x6697e1` | **COPY** | `(register, 0x0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x6697e7` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x6697f4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 110 | `0x6697f4` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x6697f9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x28, 4)` | Direct function call |
| 112 | `0x6697f9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000014d, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x6697f9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x6697f9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x6697f9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x6697f9` | **COPY** | `(unique, 0x1000014d, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x669805` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 118 | `0x669807` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x66980f` | **CBRANCH** | `` | `(ram, 0x66985a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x669811` | **INT_ADD** | `(unique, 0x10000177, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 121 | `0x669811` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x669811` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000177, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x669814` | **INT_ADD** | `(unique, 0x1000017b, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 124 | `0x669814` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x669814` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x66981d` | **INT_ADD** | `(unique, 0x1000017f, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 127 | `0x66981d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 128 | `0x66981d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x669823` | **INT_ADD** | `(unique, 0x10000183, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 130 | `0x669823` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x669823` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000183, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x669826` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 133 | `0x669826` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer multiplication |
| 134 | `0x669826` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| | | | | | |
| 135 | `0x66982a` | **INT_ADD** | `(unique, 0x10000187, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 136 | `0x66982a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 137 | `0x66982a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000187, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x669831` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x668120, 8), (unique, 0x17200, 4), (unique, 0x7400...` | Direct function call |
| 139 | `0x669831` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x669831` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x669831` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x669831` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 143 | `0x66983a` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x669847` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 145 | `0x669847` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 146 | `0x66984a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x39e, 4)` | Integer equality comparison (==) |
| | | | | | |
| 147 | `0x669850` | **CBRANCH** | `` | `(ram, 0x669870, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x66985c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 149 | `0x66985c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 150 | `0x669860` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 151 | `0x66986d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 152 | `0x66986d` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 153 | `0x669872` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x24, 4)` | Direct function call |
| 154 | `0x669872` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000149, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x669872` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x669872` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x669872` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x669872` | **COPY** | `(unique, 0x10000149, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x669880` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 160 | `0x669882` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 161 | `0x66988a` | **CBRANCH** | `` | `(ram, 0x66985a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x669891` | **INT_ADD** | `(unique, 0x1000015d, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 163 | `0x669891` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 164 | `0x669891` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x669894` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 166 | `0x669896` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 167 | `0x669897` | **INT_ADD** | `(unique, 0x10000161, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 168 | `0x669897` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 169 | `0x669897` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000161, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x66989d` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 171 | `0x66989d` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer multiplication |
| 172 | `0x66989d` | **INT_ADD** | `(unique, 0x10000165, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 173 | `0x66989d` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000165, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x6698a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 175 | `0x6698aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 176 | `0x6698aa` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 177 | `0x6698ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 178 | `0x6698ad` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 179 | `0x6698b6` | **INT_ADD** | `(unique, 0x10000169, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 180 | `0x6698b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 181 | `0x6698b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000169, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x6698ba` | **CALL** | `(unique, 0x1000016d, 10)` | `(ram, 0x65ef30, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 183 | `0x6698ba` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x6698ba` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x17200, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x6698ba` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x17200, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x6698ba` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x6698ba` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x6698ba` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x6698ba` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x6698ba` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x6698ba` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x6698ba` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000016d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x6698bf` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 194 | `0x6698c4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x65eeb0, 8), (unique, 0xa900, 4), (stack, 0xffffff...` | Direct function call |
| 195 | `0x6698c4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x6698c4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x6698c4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x6698c4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 199 | `0x6698cf` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 200 | `0x6698da` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 201 | `0x6698da` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALLIND** | Indirect (virtual/computed) function call |
| **FLOAT2FLOAT** | P-code operation |