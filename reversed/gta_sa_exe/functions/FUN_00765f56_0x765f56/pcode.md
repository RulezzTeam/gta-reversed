# P-code Listing: `FUN_00765f56`

> **Function:** `FUN_00765f56` | **Entry:** `0x765f56` | **Total ops:** 112

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007656e0` | `0x7656e0` | — | [method.md](../FUN_007656e0_0x7656e0/method.md) | No |
| `FUN_00780b47` | `0x780b47` | — | [method.md](../FUN_00780b47_0x780b47/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x765f56` | **COPY** | `(unique, 0x1000009a, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 1 | `0x765f56` | **COPY** | `(unique, 0x1000009e, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x765f60` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x765f63` | **CBRANCH** | `` | `(ram, 0x765f68, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x765f65` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 5 | `0x765f6b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x765f6d` | **CBRANCH** | `` | `(ram, 0x765f73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x765f6f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x765f71` | **CBRANCH** | `` | `(ram, 0x765f7a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x765f73` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8876086c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x765f78` | **BRANCH** | `` | `(ram, 0x765feb, 1)` | Unconditional jump to target address |
| | | | | | |
| 11 | `0x765f7a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x765f7e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x765f88` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7656e0, 8), (stack, 0x4, 4), (const, 0x42415443, ...` | Direct function call |
| 14 | `0x765f88` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x765f88` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x765f88` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x765f88` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x765f88` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x765f88` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x765f88` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x765f88` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x765f8d` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 23 | `0x765f8f` | **CBRANCH** | `` | `(ram, 0x765feb, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x765f91` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x765f95` | **CBRANCH** | `` | `(ram, 0x765fb4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 26 | `0x765f95` | **COPY** | `(unique, 0x100000b6, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x765f97` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000009a, 4)` | Load value from memory address |
| | | | | | |
| 28 | `0x765f9f` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x765fa1` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x765fa2` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x765fa6` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x765fac` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 33 | `0x765faf` | **PTRSUB** | `(unique, 0x100000ca, 4)` | `(const, 0x0, 4), (const, 0x14, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x765faf` | **CAST** | `(stack, 0x8, 4)` | `(unique, 0x100000ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x765fb2` | **BRANCH** | `` | `(ram, 0x765fb7, 1)` | Unconditional jump to target address |
| 36 | `0x765fb2` | **COPY** | `(unique, 0x100000b2, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x765fb7` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000b2, 4), (unique, 0x100000b6, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x765fb7` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x765fb7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x765fb7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x765fb7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x765fb7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x765fb7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x765fb7` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 45 | `0x765fbe` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x780b47, 8), (stack, 0x8, 4), (unique, 0x6600, 4)` | Direct function call |
| 46 | `0x765fbe` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x765fbe` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x765fbe` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x765fbe` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x765fbe` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x765fbe` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x765fbe` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x765fc3` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 54 | `0x765fc5` | **CBRANCH** | `` | `(ram, 0x765fea, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x765fca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 56 | `0x765fcd` | **INT_ADD** | `(unique, 0x100000ce, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 57 | `0x765fcd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x765fcd` | **CALLIND** | `(unique, 0x100000d2, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 59 | `0x765fcd` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x765fcd` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x765fcd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x765fcd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x765fcd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x765fcd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x765fcd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x765fcd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ce, 4)` | Type cast without changing bit representation |
| 67 | `0x765fcd` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x765fd7` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x100000d6, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 69 | `0x765fd7` | **COPY** | `(unique, 0x100000aa, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 70 | `0x765fd7` | **COPY** | `(unique, 0x100000c2, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 71 | `0x765fd7` | **CAST** | `(unique, 0x100000d6, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x765fda` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 73 | `0x765fda` | **CBRANCH** | `` | `(ram, 0x765fdc, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 74 | `0x765fda` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 75 | `0x765fda` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 76 | `0x765fda` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 77 | `0x765fda` | **BRANCH** | `` | `(ram, 0x765fda, 1)` | Unconditional jump to target address |
| 78 | `0x765fda` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x765fda` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000aa, 4), (unique, 0x100000ae, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x765fda` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000c2, 4), (unique, 0x100000c6, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x765fda` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 82 | `0x765fda` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 83 | `0x765fda` | **COPY** | `(unique, 0x100000ae, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 84 | `0x765fda` | **COPY** | `(unique, 0x100000c6, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x765fde` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x100000da, 4), (const, 0x3, 4)` | Bitwise AND |
| 86 | `0x765fde` | **COPY** | `(unique, 0x100000a2, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 87 | `0x765fde` | **COPY** | `(unique, 0x100000ba, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 88 | `0x765fde` | **CAST** | `(unique, 0x100000da, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x765fe1` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 90 | `0x765fe1` | **CBRANCH** | `` | `(ram, 0x765fe3, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 91 | `0x765fe1` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 92 | `0x765fe1` | **INT_ADD** | `(unique, 0x100000e2, 4)` | `(unique, 0x100000de, 4), (const, 0x1, 4)` | Integer addition |
| 93 | `0x765fe1` | **INT_ADD** | `(unique, 0x100000ea, 4)` | `(unique, 0x100000e6, 4), (const, 0x1, 4)` | Integer addition |
| 94 | `0x765fe1` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x100000ee, 4)` | Load value from memory address |
| 95 | `0x765fe1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000f2, 4), (unique, 0x12...` | Store value to memory address |
| 96 | `0x765fe1` | **BRANCH** | `` | `(ram, 0x765fe1, 1)` | Unconditional jump to target address |
| 97 | `0x765fe1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x765fe1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000a2, 4), (unique, 0x100000a6, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x765fe1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000ba, 4), (unique, 0x100000be, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x765fe1` | **COPY** | `(unique, 0x100000a6, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 101 | `0x765fe1` | **COPY** | `(unique, 0x100000be, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 102 | `0x765fe1` | **CAST** | `(unique, 0x100000de, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 103 | `0x765fe1` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100000e2, 4)` | Type cast without changing bit representation |
| 104 | `0x765fe1` | **CAST** | `(unique, 0x100000e6, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 105 | `0x765fe1` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x100000ea, 4)` | Type cast without changing bit representation |
| 106 | `0x765fe1` | **CAST** | `(unique, 0x100000ee, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 107 | `0x765fe1` | **CAST** | `(unique, 0x100000f2, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x765fe6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000009e, 4), (stack, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 109 | `0x765fe8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x765feb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 111 | `0x765fee` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_SUB** | Integer subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |