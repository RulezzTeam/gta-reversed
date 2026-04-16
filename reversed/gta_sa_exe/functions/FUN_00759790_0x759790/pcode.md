_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00759790`

> **Function:** `FUN_00759790` | **Entry:** `0x759790` | **Total ops:** 1442

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0075a090` | `0x75a090` | — | [method.md](../FUN_0075a090_0x75a090/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0075a250` | `0x75a250` | — | [method.md](../FUN_0075a250_0x75a250/method.md) | No |
| `FUN_0075a370` | `0x75a370` | — | [method.md](../FUN_0075a370_0x75a370/method.md) | No |
| `FUN_00801b80` | `0x801b80` | — | [method.md](../FUN_00801b80_0x801b80/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| uint | uint | — |
| int[3] | int[3 | — |
| undefined2 * | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x75979f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x7597a4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x7597ad` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x7597b1` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x7597b5` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x7597b9` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x7597bd` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x7597c1` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x7597c5` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x7597c9` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x7597cd` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x7597d1` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x7597d5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x75a090, 8), (stack, 0x8, 4), (unique, 0x7600, 4),...` | Direct function call |
| 13 | `0x7597d5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x7597d5` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x7597d5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x7597d5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x7597d5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x7597d5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x7597d5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x7597d5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x7597d5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x7597df` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x7597e7` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 24 | `0x7597e7` | **CBRANCH** | `` | `(ram, 0x75981d, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x7597e9` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 26 | `0x7597e9` | **INT_ADD** | `(unique, 0x10000541, 4)` | `(register, 0x0, 4), (unique, 0x6a00, 4)` | Integer addition |
| 27 | `0x7597e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 28 | `0x7597e9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x7597e9` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x7597e9` | **MULTIEQUAL** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (ram, 0xc9b8c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x7597e9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x7597e9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x7597e9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x7597e9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x7597e9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000541, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x7597ee` | **INT_ADD** | `(unique, 0x10000545, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 37 | `0x7597ee` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x7597ee` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 39 | `0x7597ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000545, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x7597f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 41 | `0x7597f1` | **PTRSUB** | `(unique, 0x1000031b, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| 42 | `0x7597f1` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000031b, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x7597f5` | **INT_ADD** | `(unique, 0x10000549, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 44 | `0x7597f5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 45 | `0x7597f5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x7597f5` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x7597f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000549, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x7597f8` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 49 | `0x7597f8` | **INT_ADD** | `(unique, 0x1000054d, 4)` | `(register, 0x0, 4), (unique, 0x6a00, 4)` | Integer addition |
| 50 | `0x7597f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 51 | `0x7597f8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000054d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x7597fb` | **INT_ADD** | `(unique, 0x10000551, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 53 | `0x7597fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x7597fb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000551, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x7597fe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 56 | `0x759800` | **CBRANCH** | `` | `(ram, 0x759805, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x759802` | **INT_ADD** | `(unique, 0x10000555, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 58 | `0x759802` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 59 | `0x759802` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x759802` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x759802` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000555, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x759805` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 63 | `0x759805` | **INT_ADD** | `(unique, 0x10000559, 4)` | `(register, 0x0, 4), (unique, 0x6a00, 4)` | Integer addition |
| 64 | `0x759805` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 65 | `0x759805` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x759805` | **MULTIEQUAL** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (ram, 0xc9b8c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x759805` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000559, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x75980a` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 69 | `0x75980b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000055d, 4)` | Load value from memory address |
| 70 | `0x75980b` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 71 | `0x75980b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 72 | `0x75980b` | **CAST** | `(unique, 0x1000055d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x75980e` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 74 | `0x759810` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 75 | `0x759810` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x759810` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x759810` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x759810` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x759810` | **PTRSUB** | `(unique, 0x1000032b, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| 80 | `0x759810` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000032b, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x759814` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 82 | `0x759814` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 83 | `0x759814` | **INT_ADD** | `(unique, 0x10000561, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 84 | `0x759814` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 85 | `0x759814` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000561, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x759818` | **INT_ADD** | `(unique, 0x10000565, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 87 | `0x759818` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 88 | `0x759818` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x759818` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x759818` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000565, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x75981b` | **CBRANCH** | `` | `(ram, 0x7597e9, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x75981d` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x75981d` | **MULTIEQUAL** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (ram, 0xc9b8c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x75981d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x75981d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x75981d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x75981d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 98 | `0x75982d` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x4, 4)` | Integer addition |
| 99 | `0x75982d` | **INT_ADD** | `(unique, 0x10000569, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 100 | `0x75982d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 101 | `0x75982d` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000569, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x759832` | **INT_ADD** | `(unique, 0x1000056d, 4)` | `(ram, 0xc97b24, 4), (const, 0x144, 4)` | Integer addition |
| 103 | `0x759832` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 104 | `0x759832` | **CALLIND** | `(unique, 0x10000571, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (const, 0x105...` | Indirect (virtual/computed) function call |
| 105 | `0x759832` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x759832` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x759832` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x759832` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x759832` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x759832` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x759832` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x759832` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x759832` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x759832` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000056d, 4)` | Type cast without changing bit representation |
| 115 | `0x759832` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000571, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x759843` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x10000273, 4), (const, 0x2, 4)` | Integer addition |
| 117 | `0x759843` | **INT_MULT** | `(unique, 0x10000273, 4)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 118 | `0x759847` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 119 | `0x759847` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x759847` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x759847` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 122 | `0x75984e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x7100, 4)` | Store value to memory address |
| 123 | `0x75984e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x75984e` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x75984e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 126 | `0x759856` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x7100, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 127 | `0x75985e` | **INT_ADD** | `(unique, 0x10000575, 4)` | `(ram, 0xc97b24, 4), (const, 0x134, 4)` | Integer addition |
| 128 | `0x75985e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 129 | `0x75985e` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x6d00, 4), (const, 0x1050...` | Indirect (virtual/computed) function call |
| 130 | `0x75985e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x75985e` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x75985e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x75985e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x75985e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x75985e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x75985e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x75985e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x75985e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x75985e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000575, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x759864` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x0, 4)` | Store value to memory address |
| 141 | `0x759864` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x759864` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 143 | `0x759876` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x4, 4)` | Integer addition |
| 144 | `0x759876` | **INT_ADD** | `(unique, 0x10000579, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 145 | `0x759876` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 146 | `0x759876` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000579, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x75987b` | **INT_ADD** | `(unique, 0x1000057d, 4)` | `(ram, 0xc97b24, 4), (const, 0x144, 4)` | Integer addition |
| 148 | `0x75987b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 149 | `0x75987b` | **CALLIND** | `(unique, 0x10000581, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (const, 0x105...` | Indirect (virtual/computed) function call |
| 150 | `0x75987b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x75987b` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x75987b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x75987b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x75987b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x75987b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x75987b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x75987b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x75987b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x75987b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000057d, 4)` | Type cast without changing bit representation |
| 160 | `0x75987b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000581, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x75988d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x7100, 4)` | Store value to memory address |
| 162 | `0x75988d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x75988d` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x75988d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 165 | `0x759890` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 166 | `0x759890` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x759890` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x759890` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 169 | `0x75989c` | **INT_ADD** | `(unique, 0x10000585, 4)` | `(ram, 0xc97b24, 4), (const, 0x134, 4)` | Integer addition |
| 170 | `0x75989c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 171 | `0x75989c` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x6d00, 4), (const, 0x1050...` | Indirect (virtual/computed) function call |
| 172 | `0x75989c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x75989c` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x75989c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x75989c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x75989c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x75989c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x75989c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x75989c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x75989c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x75989c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000585, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x7598a2` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x0, 4)` | Store value to memory address |
| 183 | `0x7598a2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x7598a2` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 185 | `0x7598af` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 186 | `0x7598b1` | **CBRANCH** | `` | `(ram, 0x759f9c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 187 | `0x7598bb` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x7598bb` | **MULTIEQUAL** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (ram, 0xc9b8c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x7598bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x7598bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x7598bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x7598bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x7598bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x7598bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x7598bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x7598bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x7598bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x7598bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 199 | `0x7598bf` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 200 | `0x7598c1` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 201 | `0x7598c3` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 202 | `0x7598c3` | **INT_2COMP** | `(unique, 0x100000d7, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 203 | `0x7598c5` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 204 | `0x7598c9` | **INT_AND** | `(register, 0x14, 4)` | `(unique, 0x100000d7, 4), (const, 0xfffffffd, 4)` | Bitwise AND |
| | | | | | |
| 205 | `0x7598cc` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 206 | `0x7598cf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 207 | `0x7598d5` | **CBRANCH** | `` | `(ram, 0x759982, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 208 | `0x7598db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff0, 4)` | Load value from memory address |
| | | | | | |
| 209 | `0x7598ed` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x4, 4)` | Integer addition |
| 210 | `0x7598ed` | **INT_ADD** | `(unique, 0x10000701, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 211 | `0x7598ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 212 | `0x7598ed` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000701, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x7598f2` | **INT_ADD** | `(unique, 0x10000705, 4)` | `(ram, 0xc97b24, 4), (const, 0x144, 4)` | Integer addition |
| 214 | `0x7598f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 215 | `0x7598f2` | **CALLIND** | `(unique, 0x10000709, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (const, 0x305...` | Indirect (virtual/computed) function call |
| 216 | `0x7598f2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x7598f2` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x7598f2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x7598f2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x7598f2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x7598f2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x7598f2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x7598f2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x7598f2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x7598f2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000705, 4)` | Type cast without changing bit representation |
| 226 | `0x7598f2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000709, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x759905` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 228 | `0x759907` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 229 | `0x759907` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x759907` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x759907` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 232 | `0x75990a` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x1000070d, 4)` | Store value to memory address |
| 233 | `0x75990a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x75990a` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x75990a` | **CAST** | `(unique, 0x1000070d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x759911` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3, 4)` | Store value to memory address |
| 237 | `0x759911` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x759911` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x759911` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 240 | `0x759914` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3, 4)` | Store value to memory address |
| 241 | `0x759914` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x759914` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x759914` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 244 | `0x75991d` | **INT_ADD** | `(unique, 0x10000711, 4)` | `(ram, 0xc97b24, 4), (const, 0x134, 4)` | Integer addition |
| 245 | `0x75991d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 246 | `0x75991d` | **CALLIND** | `(unique, 0x10000715, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x30502, 4)` | Indirect (virtual/computed) function call |
| 247 | `0x75991d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x75991d` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x75991d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x75991d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x75991d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x75991d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x75991d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x75991d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x75991d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x75991d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000711, 4)` | Type cast without changing bit representation |
| 257 | `0x75991d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000715, 4)` | Type cast without changing bit representation |
| | | | | | |
| 258 | `0x75992a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000071...` | Store value to memory address |
| 259 | `0x75992a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x75992a` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x75992a` | **CAST** | `(unique, 0x10000719, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x75992f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer multiplication |
| 263 | `0x75992f` | **INT_ADD** | `(unique, 0x1000071d, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 264 | `0x75992f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000071d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x759932` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 266 | `0x759935` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 267 | `0x759935` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x759935` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 269 | `0x759938` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 270 | `0x75993a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 271 | `0x75993a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 272 | `0x75993e` | **INT_ADD** | `(unique, 0x10000721, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 273 | `0x75993e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 274 | `0x75993e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x75993e` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x75993e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000721, 4)` | Type cast without changing bit representation |
| | | | | | |
| 277 | `0x759942` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 278 | `0x759944` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 279 | `0x759944` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 280 | `0x759948` | **INT_ADD** | `(unique, 0x10000725, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 281 | `0x759948` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 282 | `0x759948` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x759948` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x759948` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000725, 4)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x759955` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 286 | `0x759955` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x759955` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x759955` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 289 | `0x75995c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 290 | `0x75995c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x75995c` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x75995c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 293 | `0x759963` | **LOAD** | `(unique, 0x10000729, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 294 | `0x759963` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 295 | `0x759963` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000729, 4)` | Type cast without changing bit representation |
| | | | | | |
| 296 | `0x759966` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 297 | `0x759968` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 298 | `0x75996c` | **CBRANCH** | `` | `(ram, 0x759979, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 299 | `0x75996e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 300 | `0x75996e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x75996e` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x75996e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 303 | `0x759979` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1, 4)` | Integer addition |
| 304 | `0x759979` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x759979` | **MULTIEQUAL** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (ram, 0xc9b8c0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 306 | `0x75997d` | **BRANCH** | `` | `(ram, 0x759f88, 1)` | Unconditional jump to target address |
| 307 | `0x75997d` | **COPY** | `(unique, 0x100004e9, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 308 | `0x759986` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 309 | `0x75998b` | **INT_EQUAL** | `(unique, 0x100002b9, 1)` | `(unique, 0x10000300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 310 | `0x75998d` | **CBRANCH** | `` | `(ram, 0x759998, 1), (unique, 0x100002b9, 1)` | Conditional branch based on boolean condition |
| 311 | `0x75998d` | **MULTIEQUAL** | `(unique, 0x100002b5, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x75998d` | **MULTIEQUAL** | `(unique, 0x10000300, 4)` | `(unique, 0x1000051d, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x75998d` | **COPY** | `(unique, 0x1000051d, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 314 | `0x75998f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 315 | `0x75998f` | **PTRSUB** | `(unique, 0x10000435, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 316 | `0x75998f` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000435, 4), (unique, 0x100002b5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 317 | `0x759993` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x100002b5, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 318 | `0x759998` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 319 | `0x759998` | **PTRSUB** | `(unique, 0x1000037f, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| 320 | `0x759998` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000037f, 4), (unique, 0x100002b5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 321 | `0x75999c` | **PTRSUB** | `(unique, 0x1000038f, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| 322 | `0x75999c` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000038f, 4), (unique, 0x100002b5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 323 | `0x7599a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 324 | `0x7599a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 325 | `0x7599a7` | **INT_ADD** | `(unique, 0x10000589, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 326 | `0x7599a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 327 | `0x7599a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000589, 4)` | Type cast without changing bit representation |
| | | | | | |
| 328 | `0x7599aa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 329 | `0x7599b0` | **CBRANCH** | `` | `(ram, 0x7599be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 330 | `0x7599b2` | **INT_ADD** | `(unique, 0x1000058d, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 331 | `0x7599b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 332 | `0x7599b2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 333 | `0x7599b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000058d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 334 | `0x7599b5` | **CBRANCH** | `` | `(ram, 0x7599be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 335 | `0x7599b7` | **COPY** | `(register, 0x8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 336 | `0x7599bc` | **BRANCH** | `` | `(ram, 0x7599c0, 1)` | Unconditional jump to target address |
| | | | | | |
| 337 | `0x7599be` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 338 | `0x7599c0` | **INT_ADD** | `(unique, 0x10000591, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 339 | `0x7599c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 340 | `0x7599c0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x7599c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000591, 4)` | Type cast without changing bit representation |
| | | | | | |
| 342 | `0x7599c3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 343 | `0x7599c9` | **CBRANCH** | `` | `(ram, 0x7599d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 344 | `0x7599cb` | **INT_ADD** | `(unique, 0x10000595, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 345 | `0x7599cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 346 | `0x7599cb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 347 | `0x7599cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000595, 4)` | Type cast without changing bit representation |
| | | | | | |
| 348 | `0x7599ce` | **CBRANCH** | `` | `(ram, 0x7599d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 349 | `0x7599d0` | **COPY** | `(register, 0x4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 350 | `0x7599d5` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer addition |
| 351 | `0x7599d5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 352 | `0x7599da` | **INT_LESS** | `(unique, 0x18700, 1)` | `(const, 0x1, 4), (unique, 0x10000599, 4)` | Unsigned integer less-than (<) |
| 353 | `0x7599da` | **CBRANCH** | `` | `(ram, 0x759a22, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 354 | `0x7599da` | **CAST** | `(unique, 0x10000599, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 355 | `0x7599dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 356 | `0x7599dc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 357 | `0x7599df` | **INT_ADD** | `(unique, 0x1000059d, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 358 | `0x7599df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 359 | `0x7599df` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000059d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 360 | `0x7599e2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 361 | `0x7599e4` | **CBRANCH** | `` | `(ram, 0x7599f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 362 | `0x7599e6` | **INT_ADD** | `(unique, 0x100005a1, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 363 | `0x7599e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 364 | `0x7599e6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 365 | `0x7599e9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 366 | `0x7599eb` | **CBRANCH** | `` | `(ram, 0x7599f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 367 | `0x7599ed` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 368 | `0x7599f2` | **BRANCH** | `` | `(ram, 0x7599f6, 1)` | Unconditional jump to target address |
| | | | | | |
| 369 | `0x7599f4` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 370 | `0x7599f6` | **INT_ADD** | `(unique, 0x100005a5, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 371 | `0x7599f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 372 | `0x7599f6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x7599f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 374 | `0x7599f9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 375 | `0x7599fb` | **CBRANCH** | `` | `(ram, 0x759a0b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 376 | `0x7599fd` | **INT_ADD** | `(unique, 0x100005a9, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 377 | `0x7599fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 378 | `0x7599fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 379 | `0x759a00` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 380 | `0x759a02` | **CBRANCH** | `` | `(ram, 0x759a0b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 381 | `0x759a04` | **COPY** | `(register, 0x4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 382 | `0x759a09` | **BRANCH** | `` | `(ram, 0x759a0d, 1)` | Unconditional jump to target address |
| | | | | | |
| 383 | `0x759a0b` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 384 | `0x759a0d` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x4, 4)` | Integer addition |
| 385 | `0x759a0d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 386 | `0x759a12` | **INT_LESS** | `(unique, 0x18700, 1)` | `(const, 0x1, 4), (unique, 0x100005ad, 4)` | Unsigned integer less-than (<) |
| 387 | `0x759a12` | **CBRANCH** | `` | `(ram, 0x759a1e, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 388 | `0x759a12` | **CAST** | `(unique, 0x100005ad, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 389 | `0x759a14` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 390 | `0x759a19` | **BRANCH** | `` | `(ram, 0x759c4a, 1)` | Unconditional jump to target address |
| 391 | `0x759a19` | **COPY** | `(unique, 0x10000481, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 392 | `0x759a19` | **COPY** | `(unique, 0x10000521, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 393 | `0x759a22` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 394 | `0x759a22` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 395 | `0x759a25` | **INT_ADD** | `(unique, 0x100005b1, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 396 | `0x759a25` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 397 | `0x759a25` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 398 | `0x759a28` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 399 | `0x759a2e` | **CBRANCH** | `` | `(ram, 0x759a3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 400 | `0x759a30` | **INT_ADD** | `(unique, 0x100005b5, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 401 | `0x759a30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 402 | `0x759a30` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 403 | `0x759a30` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 404 | `0x759a34` | **CBRANCH** | `` | `(ram, 0x759a3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 405 | `0x759a36` | **COPY** | `(register, 0x8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 406 | `0x759a3b` | **BRANCH** | `` | `(ram, 0x759a3f, 1)` | Unconditional jump to target address |
| | | | | | |
| 407 | `0x759a3d` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 408 | `0x759a3f` | **INT_ADD** | `(unique, 0x100005b9, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 409 | `0x759a3f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 410 | `0x759a3f` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x759a3f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 412 | `0x759a42` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 413 | `0x759a48` | **CBRANCH** | `` | `(ram, 0x759a57, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 414 | `0x759a4a` | **INT_ADD** | `(unique, 0x100005bd, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 415 | `0x759a4a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 416 | `0x759a4a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 417 | `0x759a4a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 418 | `0x759a4e` | **CBRANCH** | `` | `(ram, 0x759a57, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 419 | `0x759a50` | **COPY** | `(register, 0x4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 420 | `0x759a55` | **BRANCH** | `` | `(ram, 0x759a59, 1)` | Unconditional jump to target address |
| | | | | | |
| 421 | `0x759a57` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 422 | `0x759a59` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer addition |
| 423 | `0x759a59` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 424 | `0x759a5e` | **INT_LESS** | `(unique, 0x18700, 1)` | `(const, 0x1, 4), (unique, 0x100005c1, 4)` | Unsigned integer less-than (<) |
| 425 | `0x759a5e` | **CBRANCH** | `` | `(ram, 0x759a99, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 426 | `0x759a5e` | **CAST** | `(unique, 0x100005c1, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 427 | `0x759a60` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 428 | `0x759a62` | **CBRANCH** | `` | `(ram, 0x759a72, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 429 | `0x759a64` | **INT_ADD** | `(unique, 0x100005c5, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 430 | `0x759a64` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 431 | `0x759a64` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 432 | `0x759a67` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 433 | `0x759a69` | **CBRANCH** | `` | `(ram, 0x759a72, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 434 | `0x759a6b` | **COPY** | `(register, 0x8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 435 | `0x759a70` | **BRANCH** | `` | `(ram, 0x759a74, 1)` | Unconditional jump to target address |
| | | | | | |
| 436 | `0x759a72` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 437 | `0x759a74` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 438 | `0x759a74` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 439 | `0x759a76` | **CBRANCH** | `` | `(ram, 0x759a86, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 440 | `0x759a78` | **INT_ADD** | `(unique, 0x100005c9, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 441 | `0x759a78` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 442 | `0x759a78` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 443 | `0x759a7b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 444 | `0x759a7d` | **CBRANCH** | `` | `(ram, 0x759a86, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 445 | `0x759a7f` | **COPY** | `(register, 0x4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 446 | `0x759a84` | **BRANCH** | `` | `(ram, 0x759a88, 1)` | Unconditional jump to target address |
| | | | | | |
| 447 | `0x759a86` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 448 | `0x759a88` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer addition |
| 449 | `0x759a88` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 450 | `0x759a8d` | **INT_LESS** | `(unique, 0x18700, 1)` | `(const, 0x1, 4), (unique, 0x100005cd, 4)` | Unsigned integer less-than (<) |
| 451 | `0x759a8d` | **CBRANCH** | `` | `(ram, 0x759a99, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 452 | `0x759a8d` | **CAST** | `(unique, 0x100005cd, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 453 | `0x759a8f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 454 | `0x759a94` | **BRANCH** | `` | `(ram, 0x759c4a, 1)` | Unconditional jump to target address |
| 455 | `0x759a94` | **COPY** | `(unique, 0x10000485, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 456 | `0x759a94` | **COPY** | `(unique, 0x10000525, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 457 | `0x759a99` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 458 | `0x759a99` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 459 | `0x759a9c` | **INT_ADD** | `(unique, 0x100005d1, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 460 | `0x759a9c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 461 | `0x759a9c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 462 | `0x759a9f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 463 | `0x759aa1` | **CBRANCH** | `` | `(ram, 0x759ab1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 464 | `0x759aa3` | **INT_ADD** | `(unique, 0x100005d5, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 465 | `0x759aa3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 466 | `0x759aa3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 467 | `0x759aa6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 468 | `0x759aa8` | **CBRANCH** | `` | `(ram, 0x759ab1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 469 | `0x759aaa` | **COPY** | `(register, 0x8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 470 | `0x759aaf` | **BRANCH** | `` | `(ram, 0x759ab3, 1)` | Unconditional jump to target address |
| | | | | | |
| 471 | `0x759ab1` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 472 | `0x759ab3` | **INT_ADD** | `(unique, 0x100005d9, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 473 | `0x759ab3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 474 | `0x759ab3` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x759ab3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 476 | `0x759ab6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 477 | `0x759ab8` | **CBRANCH** | `` | `(ram, 0x759ac8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 478 | `0x759aba` | **INT_ADD** | `(unique, 0x100005dd, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 479 | `0x759aba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 480 | `0x759aba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 481 | `0x759abd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 482 | `0x759abf` | **CBRANCH** | `` | `(ram, 0x759ac8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 483 | `0x759ac1` | **COPY** | `(register, 0x4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 484 | `0x759ac6` | **BRANCH** | `` | `(ram, 0x759aca, 1)` | Unconditional jump to target address |
| | | | | | |
| 485 | `0x759ac8` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 486 | `0x759aca` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 487 | `0x759ace` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 488 | `0x759ad3` | **INT_LESS** | `(unique, 0x18700, 1)` | `(const, 0x1, 4), (unique, 0x100005e1, 4)` | Unsigned integer less-than (<) |
| 489 | `0x759ad3` | **CBRANCH** | `` | `(ram, 0x759b0f, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 490 | `0x759ad3` | **CAST** | `(unique, 0x100005e1, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 491 | `0x759ad5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 492 | `0x759ad7` | **CBRANCH** | `` | `(ram, 0x759ae7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 493 | `0x759ad9` | **INT_ADD** | `(unique, 0x100005e5, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 494 | `0x759ad9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 495 | `0x759ad9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 496 | `0x759adc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 497 | `0x759ade` | **CBRANCH** | `` | `(ram, 0x759ae7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 498 | `0x759ae0` | **COPY** | `(register, 0x8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 499 | `0x759ae5` | **BRANCH** | `` | `(ram, 0x759ae9, 1)` | Unconditional jump to target address |
| | | | | | |
| 500 | `0x759ae7` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 501 | `0x759ae9` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 502 | `0x759aed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 503 | `0x759aef` | **CBRANCH** | `` | `(ram, 0x759aff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 504 | `0x759af1` | **INT_ADD** | `(unique, 0x100005e9, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 505 | `0x759af1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 506 | `0x759af1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 507 | `0x759af4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 508 | `0x759af6` | **CBRANCH** | `` | `(ram, 0x759aff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 509 | `0x759af8` | **COPY** | `(register, 0x4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 510 | `0x759afd` | **BRANCH** | `` | `(ram, 0x759b01, 1)` | Unconditional jump to target address |
| | | | | | |
| 511 | `0x759aff` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 512 | `0x759b01` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer addition |
| 513 | `0x759b01` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 514 | `0x759b06` | **INT_LESS** | `(unique, 0x18700, 1)` | `(const, 0x1, 4), (unique, 0x100005ed, 4)` | Unsigned integer less-than (<) |
| 515 | `0x759b06` | **CBRANCH** | `` | `(ram, 0x759b13, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 516 | `0x759b06` | **CAST** | `(unique, 0x100005ed, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 517 | `0x759b08` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 518 | `0x759b0a` | **BRANCH** | `` | `(ram, 0x759c46, 1)` | Unconditional jump to target address |
| 519 | `0x759b0a` | **COPY** | `(unique, 0x10000489, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 520 | `0x759b0a` | **COPY** | `(unique, 0x10000529, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 521 | `0x759b13` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 522 | `0x759b15` | **CBRANCH** | `` | `(ram, 0x759b25, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 523 | `0x759b17` | **INT_ADD** | `(unique, 0x100005f1, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 524 | `0x759b17` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 525 | `0x759b17` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 526 | `0x759b1a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 527 | `0x759b1c` | **CBRANCH** | `` | `(ram, 0x759b25, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 528 | `0x759b1e` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 529 | `0x759b23` | **BRANCH** | `` | `(ram, 0x759b27, 1)` | Unconditional jump to target address |
| | | | | | |
| 530 | `0x759b25` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 531 | `0x759b27` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 532 | `0x759b27` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 533 | `0x759b29` | **CBRANCH** | `` | `(ram, 0x759b39, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 534 | `0x759b2b` | **INT_ADD** | `(unique, 0x100005f5, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 535 | `0x759b2b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 536 | `0x759b2b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 537 | `0x759b2e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 538 | `0x759b30` | **CBRANCH** | `` | `(ram, 0x759b39, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 539 | `0x759b32` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 540 | `0x759b37` | **BRANCH** | `` | `(ram, 0x759b3b, 1)` | Unconditional jump to target address |
| | | | | | |
| 541 | `0x759b39` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 542 | `0x759b3b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 543 | `0x759b3b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 544 | `0x759b3d` | **CBRANCH** | `` | `(ram, 0x759b4d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 545 | `0x759b3f` | **INT_ADD** | `(unique, 0x100005f9, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 546 | `0x759b3f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 547 | `0x759b3f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 548 | `0x759b42` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 549 | `0x759b44` | **CBRANCH** | `` | `(ram, 0x759b4d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 550 | `0x759b46` | **COPY** | `(register, 0x8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 551 | `0x759b4b` | **BRANCH** | `` | `(ram, 0x759b4f, 1)` | Unconditional jump to target address |
| | | | | | |
| 552 | `0x759b4d` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 553 | `0x759b4f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 554 | `0x759b4f` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 555 | `0x759b51` | **CBRANCH** | `` | `(ram, 0x759b61, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 556 | `0x759b53` | **INT_ADD** | `(unique, 0x100005fd, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 557 | `0x759b53` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 558 | `0x759b53` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 559 | `0x759b56` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 560 | `0x759b58` | **CBRANCH** | `` | `(ram, 0x759b61, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 561 | `0x759b5a` | **COPY** | `(register, 0x4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 562 | `0x759b5f` | **BRANCH** | `` | `(ram, 0x759b63, 1)` | Unconditional jump to target address |
| | | | | | |
| 563 | `0x759b61` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 564 | `0x759b63` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer addition |
| 565 | `0x759b63` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 566 | `0x759b65` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 567 | `0x759b69` | **INT_LESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000601, 4), (unique, 0x10000605, 4)` | Unsigned integer less-than (<) |
| 568 | `0x759b69` | **CBRANCH** | `` | `(ram, 0x759be3, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 569 | `0x759b69` | **CAST** | `(unique, 0x10000601, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 570 | `0x759b69` | **CAST** | `(unique, 0x10000605, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 571 | `0x759b6f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 572 | `0x759b71` | **CBRANCH** | `` | `(ram, 0x759b81, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 573 | `0x759b73` | **INT_ADD** | `(unique, 0x10000621, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 574 | `0x759b73` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 575 | `0x759b73` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000621, 4)` | Type cast without changing bit representation |
| | | | | | |
| 576 | `0x759b76` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 577 | `0x759b78` | **CBRANCH** | `` | `(ram, 0x759b81, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 578 | `0x759b7a` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 579 | `0x759b7f` | **BRANCH** | `` | `(ram, 0x759b83, 1)` | Unconditional jump to target address |
| | | | | | |
| 580 | `0x759b81` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 581 | `0x759b83` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 582 | `0x759b87` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 583 | `0x759b89` | **CBRANCH** | `` | `(ram, 0x759b99, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 584 | `0x759b8b` | **INT_ADD** | `(unique, 0x10000625, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 585 | `0x759b8b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 586 | `0x759b8b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000625, 4)` | Type cast without changing bit representation |
| | | | | | |
| 587 | `0x759b8e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 588 | `0x759b90` | **CBRANCH** | `` | `(ram, 0x759b99, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 589 | `0x759b92` | **COPY** | `(register, 0x8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 590 | `0x759b97` | **BRANCH** | `` | `(ram, 0x759b9b, 1)` | Unconditional jump to target address |
| | | | | | |
| 591 | `0x759b99` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 592 | `0x759b9b` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 593 | `0x759b9f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 594 | `0x759ba1` | **CBRANCH** | `` | `(ram, 0x759bb1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 595 | `0x759ba3` | **INT_ADD** | `(unique, 0x10000629, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 596 | `0x759ba3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 597 | `0x759ba3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000629, 4)` | Type cast without changing bit representation |
| | | | | | |
| 598 | `0x759ba6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 599 | `0x759ba8` | **CBRANCH** | `` | `(ram, 0x759bb1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 600 | `0x759baa` | **COPY** | `(register, 0x4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 601 | `0x759baf` | **BRANCH** | `` | `(ram, 0x759bb3, 1)` | Unconditional jump to target address |
| | | | | | |
| 602 | `0x759bb1` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 603 | `0x759bb3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 604 | `0x759bb7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 605 | `0x759bb9` | **CBRANCH** | `` | `(ram, 0x759bd5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 606 | `0x759bbb` | **INT_ADD** | `(unique, 0x1000062d, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 607 | `0x759bbb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 608 | `0x759bbb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000062d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 609 | `0x759bbe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 610 | `0x759bc0` | **CBRANCH** | `` | `(ram, 0x759bd5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 611 | `0x759bc7` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 612 | `0x759bc9` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 613 | `0x759bcf` | **INT_LESS** | `(unique, 0x19000, 1)` | `(register, 0x4, 4), (unique, 0x10000635, 4)` | Unsigned integer less-than (<) |
| 614 | `0x759bcf` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x19000, 1)` | Zero-extend integer to a larger bit-width |
| 615 | `0x759bcf` | **CAST** | `(unique, 0x10000635, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 616 | `0x759bd2` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 617 | `0x759bd3` | **BRANCH** | `` | `(ram, 0x759c46, 1)` | Unconditional jump to target address |
| 618 | `0x759bd3` | **COPY** | `(unique, 0x1000048d, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 619 | `0x759bd3` | **COPY** | `(unique, 0x1000052d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 620 | `0x759bd7` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 621 | `0x759bdd` | **INT_LESS** | `(unique, 0x19000, 1)` | `(register, 0x4, 4), (unique, 0x10000631, 4)` | Unsigned integer less-than (<) |
| 622 | `0x759bdd` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x19000, 1)` | Zero-extend integer to a larger bit-width |
| 623 | `0x759bdd` | **CAST** | `(unique, 0x10000631, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 624 | `0x759be0` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 625 | `0x759be1` | **BRANCH** | `` | `(ram, 0x759c46, 1)` | Unconditional jump to target address |
| 626 | `0x759be1` | **COPY** | `(unique, 0x10000491, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 627 | `0x759be1` | **COPY** | `(unique, 0x10000531, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 628 | `0x759be3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 629 | `0x759be5` | **CBRANCH** | `` | `(ram, 0x759bf5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 630 | `0x759be7` | **INT_ADD** | `(unique, 0x10000609, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 631 | `0x759be7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 632 | `0x759be7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000609, 4)` | Type cast without changing bit representation |
| | | | | | |
| 633 | `0x759bea` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 634 | `0x759bec` | **CBRANCH** | `` | `(ram, 0x759bf5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 635 | `0x759bee` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 636 | `0x759bf3` | **BRANCH** | `` | `(ram, 0x759bf7, 1)` | Unconditional jump to target address |
| | | | | | |
| 637 | `0x759bf5` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 638 | `0x759bf7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 639 | `0x759bf7` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 640 | `0x759bf9` | **CBRANCH** | `` | `(ram, 0x759c09, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 641 | `0x759bfb` | **INT_ADD** | `(unique, 0x1000060d, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 642 | `0x759bfb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 643 | `0x759bfb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000060d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 644 | `0x759bfe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 645 | `0x759c00` | **CBRANCH** | `` | `(ram, 0x759c09, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 646 | `0x759c02` | **COPY** | `(register, 0x8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 647 | `0x759c07` | **BRANCH** | `` | `(ram, 0x759c0b, 1)` | Unconditional jump to target address |
| | | | | | |
| 648 | `0x759c09` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 649 | `0x759c0b` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 650 | `0x759c0f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 651 | `0x759c11` | **CBRANCH** | `` | `(ram, 0x759c21, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 652 | `0x759c13` | **INT_ADD** | `(unique, 0x10000611, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |

---

[Next part →](pcode_2.md)