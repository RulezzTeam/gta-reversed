# P-code Listing: `FUN_007abda5`

> **Function:** `FUN_007abda5` | **Entry:** `0x7abda5` | **Total ops:** 537

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0079092d` | `0x79092d` | — | [method.md](../FUN_0079092d_0x79092d/method.md) | No |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_007b25ab` | `0x7b25ab` | — | [method.md](../FUN_007b25ab_0x7b25ab/method.md) | No |
| `FUN_007b25d6` | `0x7b25d6` | — | [method.md](../FUN_007b25d6_0x7b25d6/method.md) | No |
| `FUN_007abb88` | `0x7abb88` | — | [method.md](../FUN_007abb88_0x7abb88/method.md) | No |
| `FUN_007aba8f` | `0x7aba8f` | — | [method.md](../FUN_007aba8f_0x7aba8f/method.md) | No |
| `FUN_007abaf3` | `0x7abaf3` | — | [method.md](../FUN_007abaf3_0x7abaf3/method.md) | No |
| `FUN_00780e8c` | `0x780e8c` | — | [method.md](../FUN_00780e8c_0x780e8c/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `_free` | `0x8214bd` | — | [method.md](../free_0x8214bd/method.md) | No |
| `FUN_007899a1` | `0x7899a1` | — | [method.md](../FUN_007899a1_0x7899a1/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| uint * | uint | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7abdb8` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7abdbb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x79092d, 8), (stack, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| 2 | `0x7abdbb` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x7abdc2` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 4 | `0x7abdc4` | **CBRANCH** | `` | `(ram, 0x7ac269, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x7abdca` | **INT_ADD** | `(unique, 0x10000418, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 6 | `0x7abdca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x7abdca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000418, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x7abdcf` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x7abdd2` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x7abdd5` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 11 | `0x7abdd5` | **CBRANCH** | `` | `(ram, 0x7abe0d, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x7abdd7` | **INT_ADD** | `(unique, 0x1000041c, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 13 | `0x7abdd7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x7abdd7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000041c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x7abddd` | **LOAD** | `(unique, 0x10000420, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 16 | `0x7abddd` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x7abddd` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x7abddd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x7abddd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x7abddd` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000420, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x7abddf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 22 | `0x7abde1` | **INT_ADD** | `(unique, 0x10000424, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 23 | `0x7abde1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x7abde1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| 25 | `0x7abde1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000424, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x7abde4` | **CBRANCH** | `` | `(ram, 0x7abdf4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x7abde6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x7abde6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x7abde9` | **INT_ADD** | `(unique, 0x10000428, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| 30 | `0x7abde9` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000428, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x7abded` | **INT_LESSEQUAL** | `(unique, 0x17e00, 1)` | `(register, 0x4, 4), (stack, 0x8, 4)` | Unsigned integer less-than-or-equal (<=) |
| 32 | `0x7abded` | **CBRANCH** | `` | `(ram, 0x7abdf4, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 33 | `0x7abded` | **COPY** | `(unique, 0x10000404, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x7abdf4` | **INT_ADD** | `(unique, 0x1000042c, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 35 | `0x7abdf4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x7abdf4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 37 | `0x7abdf4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000042c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x7abdf7` | **CBRANCH** | `` | `(ram, 0x7abe05, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 39 | `0x7abdf7` | **COPY** | `(unique, 0x100003f8, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 40 | `0x7abdf7` | **COPY** | `(unique, 0x1000040c, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x7abdf9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x7abdf9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x7abdfc` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 44 | `0x7abe00` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 45 | `0x7abe00` | **CBRANCH** | `` | `(ram, 0x7abe05, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 46 | `0x7abe00` | **COPY** | `(unique, 0x10000410, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x7abe02` | **COPY** | `(unique, 0x10000414, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x7abe05` | **MULTIEQUAL** | `(unique, 0x10000408, 4)` | `(unique, 0x100003f8, 4), (unique, 0x100003f8, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x7abe05` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000040c, 4), (unique, 0x10000410, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x7abe05` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 51 | `0x7abe05` | **COPY** | `(stack, 0x8, 4)` | `(unique, 0x10000408, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x7abe08` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 53 | `0x7abe08` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 54 | `0x7abe0b` | **CBRANCH** | `` | `(ram, 0x7abddd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x7abe0d` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x7abe0d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 57 | `0x7abe10` | **INT_LEFT** | `(register, 0x1c, 4)` | `(unique, 0x10000430, 4), (const, 0x5, 4)` | Left bit shift |
| 58 | `0x7abe10` | **CAST** | `(unique, 0x10000430, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x7abe14` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (register, 0x1c, 4)` | Direct function call |
| 60 | `0x7abe14` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x7abe19` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 62 | `0x7abe1f` | **CBRANCH** | `` | `(ram, 0x7abe2b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x7abe2f` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x41, 4)` | Unsigned integer less-than (<) |
| 64 | `0x7abe2f` | **CBRANCH** | `` | `(ram, 0x7ac269, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x7abe3c` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 66 | `0x7abe3f` | **COPY** | `(unique, 0x100003f0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x7abe41` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 68 | `0x7abe41` | **CBRANCH** | `` | `(ram, 0x7abe43, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 69 | `0x7abe41` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 70 | `0x7abe41` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 71 | `0x7abe41` | **BRANCH** | `` | `(ram, 0x7abe41, 1)` | Unconditional jump to target address |
| 72 | `0x7abe41` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x7abe41` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100003f0, 4), (unique, 0x100003f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x7abe41` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 75 | `0x7abe41` | **COPY** | `(unique, 0x100003f4, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x7abe45` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 77 | `0x7abe45` | **COPY** | `(unique, 0x100003e8, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x7abe48` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 79 | `0x7abe48` | **CBRANCH** | `` | `(ram, 0x7abe4a, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 80 | `0x7abe48` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 81 | `0x7abe48` | **INT_ADD** | `(unique, 0x10000438, 4)` | `(unique, 0x10000434, 4), (const, 0x1, 4)` | Integer addition |
| 82 | `0x7abe48` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000043c, 4), (const, 0x0, 1)` | Store value to memory address |
| 83 | `0x7abe48` | **BRANCH** | `` | `(ram, 0x7abe48, 1)` | Unconditional jump to target address |
| 84 | `0x7abe48` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x7abe48` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100003e8, 4), (unique, 0x100003ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x7abe48` | **COPY** | `(unique, 0x100003ec, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 87 | `0x7abe48` | **CAST** | `(unique, 0x10000434, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 88 | `0x7abe48` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000438, 4)` | Type cast without changing bit representation |
| 89 | `0x7abe48` | **CAST** | `(unique, 0x1000043c, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x7abe4a` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x7abe4c` | **INT_ADD** | `(unique, 0x10000440, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 92 | `0x7abe4c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x7abe4c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000440, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x7abe4f` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 95 | `0x7abe4f` | **CBRANCH** | `` | `(ram, 0x7abec5, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x7abe51` | **INT_ADD** | `(unique, 0x10000444, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 97 | `0x7abe51` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x7abe51` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x7abe51` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000444, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x7abe54` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 101 | `0x7abe54` | **INT_ADD** | `(unique, 0x10000448, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 102 | `0x7abe54` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 103 | `0x7abe54` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000448, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x7abe57` | **INT_ADD** | `(unique, 0x1000044c, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 105 | `0x7abe57` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x7abe57` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000044c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x7abe5a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 108 | `0x7abe5a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 109 | `0x7abe5c` | **CBRANCH** | `` | `(ram, 0x7abe76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x7abe5e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x7abe5e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 112 | `0x7abe5e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 113 | `0x7abe62` | **CBRANCH** | `` | `(ram, 0x7abe76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x7abe64` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x7abe64` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 116 | `0x7abe67` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x10000450, 4)` | Load value from memory address |
| 117 | `0x7abe67` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 118 | `0x7abe67` | **CAST** | `(unique, 0x10000450, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x7abe6a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x7abe6a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 121 | `0x7abe6d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 122 | `0x7abe6d` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 123 | `0x7abe73` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000454, 4), (unique, 0xaa...` | Store value to memory address |
| 124 | `0x7abe73` | **INT_MULT** | `(unique, 0x10000393, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4)` | Integer multiplication |
| 125 | `0x7abe73` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x10000393, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 126 | `0x7abe73` | **CAST** | `(unique, 0x10000454, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x7abe76` | **INT_ADD** | `(unique, 0x10000458, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 128 | `0x7abe76` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x7abe76` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x54580100, 4)` | Integer equality comparison (==) |
| 130 | `0x7abe76` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000458, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x7abe7d` | **CBRANCH** | `` | `(ram, 0x7abebf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x7abe7f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 133 | `0x7abe81` | **INT_ADD** | `(unique, 0x1000045c, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 134 | `0x7abe81` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 135 | `0x7abe81` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 136 | `0x7abe81` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000045c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x7abe84` | **CBRANCH** | `` | `(ram, 0x7abeb0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x7abe86` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 139 | `0x7abe86` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 140 | `0x7abe8a` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(unique, 0x10000460, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 141 | `0x7abe8a` | **CBRANCH** | `` | `(ram, 0x7ac27b, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| 142 | `0x7abe8a` | **CAST** | `(unique, 0x10000460, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x7abe90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 144 | `0x7abe90` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 145 | `0x7abe93` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 146 | `0x7abe99` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 147 | `0x7abe9c` | **CBRANCH** | `` | `(ram, 0x7abea4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x7abe9e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 149 | `0x7abe9e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 150 | `0x7abea2` | **BRANCH** | `` | `(ram, 0x7abeb0, 1)` | Unconditional jump to target address |
| | | | | | |
| 151 | `0x7abea4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 152 | `0x7abea7` | **CBRANCH** | `` | `(ram, 0x7abeb0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x7abea9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 154 | `0x7abea9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 155 | `0x7abeb0` | **INT_ADD** | `(unique, 0x10000464, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 156 | `0x7abeb0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 157 | `0x7abeb0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| 158 | `0x7abeb0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000464, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x7abeb3` | **CBRANCH** | `` | `(ram, 0x7abebf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x7abeb5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 161 | `0x7abeb5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 162 | `0x7abeb5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 163 | `0x7abeb9` | **CBRANCH** | `` | `(ram, 0x7ac292, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x7abebf` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 165 | `0x7abec0` | **INT_ADD** | `(unique, 0x10000468, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 166 | `0x7abec0` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 167 | `0x7abec0` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 168 | `0x7abec0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000468, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x7abec3` | **CBRANCH** | `` | `(ram, 0x7abe51, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x7abeca` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b25ab, 8)` | Direct function call |
| 171 | `0x7abeca` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 172 | `0x7abed1` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 173 | `0x7abed3` | **CBRANCH** | `` | `(ram, 0x7ac269, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x7abedb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b25d6, 8)` | Direct function call |
| 175 | `0x7abedb` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x7abedb` | **COPY** | `(unique, 0x100003c4, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 177 | `0x7abee2` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 178 | `0x7abee4` | **CBRANCH** | `` | `(ram, 0x7ac269, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x7abf04` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b25ab, 8)` | Direct function call |
| 180 | `0x7abf04` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 181 | `0x7abf0b` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 182 | `0x7abf0d` | **CBRANCH** | `` | `(ram, 0x7ac269, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 183 | `0x7abf1a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b25ab, 8)` | Direct function call |
| 184 | `0x7abf1a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 185 | `0x7abf21` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 186 | `0x7abf23` | **CBRANCH** | `` | `(ram, 0x7ac269, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 187 | `0x7abf2b` | **INT_LEFT** | `(unique, 0x10000470, 4)` | `(unique, 0x1000046c, 4), (const, 0x2, 4)` | Left bit shift |
| 188 | `0x7abf2b` | **CAST** | `(unique, 0x1000046c, 4)` | `(unique, 0x100003c4, 4)` | Type cast without changing bit representation |
| 189 | `0x7abf2b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000470, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x7abf34` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b25ab, 8)` | Direct function call |
| 191 | `0x7abf34` | **INDIRECT** | `(stack, 0x8, 4)` | `(register, 0x0, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 192 | `0x7abf3b` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 193 | `0x7abf3d` | **CBRANCH** | `` | `(ram, 0x7ac269, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x7abf43` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 195 | `0x7abf48` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 196 | `0x7abf48` | **CBRANCH** | `` | `(ram, 0x7abf6c, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 197 | `0x7abf4a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x7abf4a` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 199 | `0x7abf4d` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x10000478, 4)` | Load value from memory address |
| 200 | `0x7abf4d` | **INT_MULT** | `(unique, 0x100003af, 4)` | `(unique, 0x10000474, 4), (const, 0x2, 4)` | Integer multiplication |
| 201 | `0x7abf4d` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x100003af, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 202 | `0x7abf4d` | **CAST** | `(unique, 0x10000474, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 203 | `0x7abf4d` | **CAST** | `(unique, 0x10000478, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x7abf57` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7abb88, 8), (unique, 0xaa00, 8)` | Direct function call |
| 205 | `0x7abf57` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 206 | `0x7abf5e` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 207 | `0x7abf60` | **CBRANCH** | `` | `(ram, 0x7ac269, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 208 | `0x7abf66` | **INT_ADD** | `(unique, 0x10000480, 4)` | `(unique, 0x1000047c, 4), (const, 0x1, 4)` | Integer addition |
| 209 | `0x7abf66` | **CAST** | `(unique, 0x1000047c, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 210 | `0x7abf66` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000480, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x7abf67` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 212 | `0x7abf6a` | **CBRANCH** | `` | `(ram, 0x7abf4a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 213 | `0x7abf6c` | **INT_ADD** | `(unique, 0x10000484, 4)` | `(register, 0x4, 4), (const, 0xa4, 4)` | Integer addition |
| 214 | `0x7abf6c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 215 | `0x7abf6c` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x7abf6c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000484, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x7abf79` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b25ab, 8)` | Direct function call |
| 218 | `0x7abf79` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 219 | `0x7abf80` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 220 | `0x7abf82` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 221 | `0x7abf84` | **CBRANCH** | `` | `(ram, 0x7ac269, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 222 | `0x7abf91` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b25ab, 8)` | Direct function call |
| 223 | `0x7abf91` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 224 | `0x7abf98` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 225 | `0x7abf9a` | **CBRANCH** | `` | `(ram, 0x7ac269, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 226 | `0x7abfa5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b25ab, 8)` | Direct function call |
| 227 | `0x7abfa5` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 228 | `0x7abfac` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 229 | `0x7abfae` | **CBRANCH** | `` | `(ram, 0x7ac269, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 230 | `0x7abfb4` | **INT_ADD** | `(unique, 0x10000488, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 231 | `0x7abfb4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 232 | `0x7abfb4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000488, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x7abfb7` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 234 | `0x7abfba` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 235 | `0x7abfba` | **CBRANCH** | `` | `(ram, 0x7ac1b6, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 236 | `0x7abfc0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x7abfc0` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x7abfc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 239 | `0x7abfca` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b25ab, 8)` | Direct function call |
| 240 | `0x7abfca` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 241 | `0x7abfd1` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 242 | `0x7abfd3` | **CBRANCH** | `` | `(ram, 0x7ac269, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 243 | `0x7abfe4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b25ab, 8)` | Direct function call |
| 244 | `0x7abfe4` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 245 | `0x7abfeb` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 246 | `0x7abfed` | **CBRANCH** | `` | `(ram, 0x7ac269, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 247 | `0x7abffe` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b25ab, 8)` | Direct function call |
| 248 | `0x7abffe` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 249 | `0x7ac005` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 250 | `0x7ac007` | **CBRANCH** | `` | `(ram, 0x7ac269, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 251 | `0x7ac00d` | **INT_ADD** | `(unique, 0x1000048c, 4)` | `(register, 0x4, 4), (const, 0xa0, 4)` | Integer addition |
| 252 | `0x7ac00d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 253 | `0x7ac00d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000048c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x7ac016` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 255 | `0x7ac01a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 256 | `0x7ac01a` | **INT_ADD** | `(unique, 0x10000490, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 257 | `0x7ac01a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000490, 4)` | Type cast without changing bit representation |
| | | | | | |
| 258 | `0x7ac01d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 259 | `0x7ac01d` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x3, 4)` | Integer addition |
| 260 | `0x7ac01d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 261 | `0x7ac020` | **INT_ADD** | `(unique, 0x10000494, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 262 | `0x7ac020` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 263 | `0x7ac020` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000494, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x7ac023` | **INT_ADD** | `(unique, 0x10000498, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 265 | `0x7ac023` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 266 | `0x7ac023` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000498, 4)` | Type cast without changing bit representation |
| | | | | | |
| 267 | `0x7ac026` | **INT_ADD** | `(unique, 0x1000049c, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 268 | `0x7ac026` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 269 | `0x7ac026` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 270 | `0x7ac026` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000049c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 271 | `0x7ac02a` | **CBRANCH** | `` | `(ram, 0x7ac0e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 272 | `0x7ac030` | **INT_ADD** | `(unique, 0x100004a0, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Integer addition |
| 273 | `0x7ac030` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 274 | `0x7ac030` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x7ac030` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x7ac030` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 277 | `0x7ac033` | **INT_ADD** | `(unique, 0x100004a4, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 278 | `0x7ac033` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 279 | `0x7ac033` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 280 | `0x7ac039` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x100004a8, 4), (const, 0x4, 4)` | Integer multiplication |
| 281 | `0x7ac039` | **INT_ADD** | `(unique, 0x100004ac, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 282 | `0x7ac039` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 283 | `0x7ac039` | **CAST** | `(unique, 0x100004a8, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 284 | `0x7ac039` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x7ac03c` | **INT_ADD** | `(unique, 0x100004b0, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 286 | `0x7ac03c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 287 | `0x7ac03c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 288 | `0x7ac03f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 289 | `0x7ac03f` | **INT_ADD** | `(unique, 0x100004b4, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 290 | `0x7ac03f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 291 | `0x7ac03f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 292 | `0x7ac045` | **INT_ADD** | `(unique, 0x100004b8, 4)` | `(register, 0x4, 4), (const, 0xa4, 4)` | Integer addition |
| 293 | `0x7ac045` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 294 | `0x7ac045` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0x7ac052` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b25ab, 8)` | Direct function call |
| 296 | `0x7ac052` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 297 | `0x7ac059` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 298 | `0x7ac05b` | **CBRANCH** | `` | `(ram, 0x7ac269, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 299 | `0x7ac064` | **INT_ADD** | `(unique, 0x100004bc, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 300 | `0x7ac064` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 301 | `0x7ac064` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 302 | `0x7ac067` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 303 | `0x7ac06a` | **CBRANCH** | `` | `(ram, 0x7ac081, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 304 | `0x7ac072` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7aba8f, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 305 | `0x7ac072` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 306 | `0x7ac079` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 307 | `0x7ac07b` | **CBRANCH** | `` | `(ram, 0x7ac269, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 308 | `0x7ac081` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 309 | `0x7ac086` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7abaf3, 8)` | Direct function call |
| 310 | `0x7ac086` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 311 | `0x7ac08d` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 312 | `0x7ac08f` | **CBRANCH** | `` | `(ram, 0x7ac269, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 313 | `0x7ac0a4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b25ab, 8)` | Direct function call |
| 314 | `0x7ac0a4` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 315 | `0x7ac0ab` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 316 | `0x7ac0ad` | **CBRANCH** | `` | `(ram, 0x7ac269, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 317 | `0x7ac0b3` | **INT_ADD** | `(unique, 0x100004c0, 4)` | `(register, 0x4, 4), (const, 0xa0, 4)` | Integer addition |
| 318 | `0x7ac0b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 319 | `0x7ac0b3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 320 | `0x7ac0bf` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 321 | `0x7ac0bf` | **INT_ADD** | `(unique, 0x100004c4, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 322 | `0x7ac0bf` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 323 | `0x7ac0c2` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 324 | `0x7ac0c2` | **INT_ADD** | `(unique, 0x100004c8, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 325 | `0x7ac0c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 326 | `0x7ac0c2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 327 | `0x7ac0c5` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x10000265, 4), (const, 0x3, 4)` | Integer addition |
| 328 | `0x7ac0c5` | **INT_MULT** | `(unique, 0x10000265, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 329 | `0x7ac0c9` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 330 | `0x7ac0c9` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (unique, 0x7100, 4)` | Integer addition |
| 331 | `0x7ac0c9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 332 | `0x7ac0cb` | **INT_ADD** | `(unique, 0x100004d0, 4)` | `(unique, 0x100004cc, 4), (const, 0x1, 4)` | Integer addition |
| 333 | `0x7ac0cb` | **CAST** | `(unique, 0x100004cc, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 334 | `0x7ac0cb` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100004d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 335 | `0x7ac0ce` | **INT_ADD** | `(unique, 0x100004d4, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 336 | `0x7ac0ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 337 | `0x7ac0ce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 338 | `0x7ac0d1` | **INT_ADD** | `(unique, 0x100004d8, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 339 | `0x7ac0d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 340 | `0x7ac0d1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 341 | `0x7ac0d7` | **INT_ADD** | `(unique, 0x100004dc, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 342 | `0x7ac0d7` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 343 | `0x7ac0d7` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 344 | `0x7ac0d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 345 | `0x7ac0da` | **CBRANCH** | `` | `(ram, 0x7ac030, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 346 | `0x7ac0e0` | **INT_ADD** | `(unique, 0x100004e0, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 347 | `0x7ac0e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 348 | `0x7ac0e0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 349 | `0x7ac0e3` | **INT_ADD** | `(unique, 0x100004e4, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 350 | `0x7ac0e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 351 | `0x7ac0e3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 352 | `0x7ac0e6` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 353 | `0x7ac0ea` | **INT_ADD** | `(unique, 0x100004e8, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 354 | `0x7ac0ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 355 | `0x7ac0ea` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 356 | `0x7ac0ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 357 | `0x7ac0ee` | **CBRANCH** | `` | `(ram, 0x7ac1a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 358 | `0x7ac0f4` | **INT_ADD** | `(unique, 0x100004ec, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Integer addition |
| 359 | `0x7ac0f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 360 | `0x7ac0f4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x7ac0f4` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x7ac0f4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 363 | `0x7ac0f7` | **INT_ADD** | `(unique, 0x100004f0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 364 | `0x7ac0f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 365 | `0x7ac0f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 366 | `0x7ac0fd` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x100004f4, 4), (const, 0x4, 4)` | Integer multiplication |
| 367 | `0x7ac0fd` | **INT_ADD** | `(unique, 0x100004f8, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 368 | `0x7ac0fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 369 | `0x7ac0fd` | **CAST** | `(unique, 0x100004f4, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 370 | `0x7ac0fd` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 371 | `0x7ac100` | **INT_ADD** | `(unique, 0x100004fc, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 372 | `0x7ac100` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 373 | `0x7ac100` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 374 | `0x7ac103` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 375 | `0x7ac103` | **INT_ADD** | `(unique, 0x10000500, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 376 | `0x7ac103` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 377 | `0x7ac103` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000500, 4)` | Type cast without changing bit representation |
| | | | | | |
| 378 | `0x7ac109` | **INT_ADD** | `(unique, 0x10000504, 4)` | `(register, 0x4, 4), (const, 0xa4, 4)` | Integer addition |
| 379 | `0x7ac109` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 380 | `0x7ac109` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000504, 4)` | Type cast without changing bit representation |
| | | | | | |
| 381 | `0x7ac116` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b25ab, 8)` | Direct function call |
| 382 | `0x7ac116` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 383 | `0x7ac11d` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 384 | `0x7ac11f` | **CBRANCH** | `` | `(ram, 0x7ac269, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 385 | `0x7ac128` | **INT_ADD** | `(unique, 0x10000508, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 386 | `0x7ac128` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 387 | `0x7ac128` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000508, 4)` | Type cast without changing bit representation |
| | | | | | |
| 388 | `0x7ac12b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 389 | `0x7ac12e` | **CBRANCH** | `` | `(ram, 0x7ac145, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 390 | `0x7ac136` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7aba8f, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 391 | `0x7ac136` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 392 | `0x7ac13d` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 393 | `0x7ac13f` | **CBRANCH** | `` | `(ram, 0x7ac269, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 394 | `0x7ac145` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 395 | `0x7ac14a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7abaf3, 8)` | Direct function call |
| 396 | `0x7ac14a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 397 | `0x7ac151` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 398 | `0x7ac153` | **CBRANCH** | `` | `(ram, 0x7ac269, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 399 | `0x7ac168` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b25ab, 8)` | Direct function call |
| 400 | `0x7ac168` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 401 | `0x7ac16f` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 402 | `0x7ac171` | **CBRANCH** | `` | `(ram, 0x7ac269, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 403 | `0x7ac177` | **INT_ADD** | `(unique, 0x1000050c, 4)` | `(register, 0x4, 4), (const, 0xa0, 4)` | Integer addition |
| 404 | `0x7ac177` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 405 | `0x7ac177` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000050c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 406 | `0x7ac183` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 407 | `0x7ac183` | **INT_ADD** | `(unique, 0x10000510, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 408 | `0x7ac183` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000510, 4)` | Type cast without changing bit representation |
| | | | | | |
| 409 | `0x7ac186` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 410 | `0x7ac186` | **INT_ADD** | `(unique, 0x10000514, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 411 | `0x7ac186` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 412 | `0x7ac186` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000514, 4)` | Type cast without changing bit representation |
| | | | | | |
| 413 | `0x7ac189` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x10000269, 4), (const, 0x3, 4)` | Integer addition |
| 414 | `0x7ac189` | **INT_MULT** | `(unique, 0x10000269, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 415 | `0x7ac18d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 416 | `0x7ac18d` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (unique, 0x7100, 4)` | Integer addition |
| 417 | `0x7ac18d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 418 | `0x7ac18f` | **INT_ADD** | `(unique, 0x1000051c, 4)` | `(unique, 0x10000518, 4), (const, 0x1, 4)` | Integer addition |
| 419 | `0x7ac18f` | **CAST** | `(unique, 0x10000518, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 420 | `0x7ac18f` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x1000051c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 421 | `0x7ac192` | **INT_ADD** | `(unique, 0x10000520, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 422 | `0x7ac192` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 423 | `0x7ac192` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000520, 4)` | Type cast without changing bit representation |
| | | | | | |
| 424 | `0x7ac195` | **INT_ADD** | `(unique, 0x10000524, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 425 | `0x7ac195` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 426 | `0x7ac195` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000524, 4)` | Type cast without changing bit representation |
| | | | | | |
| 427 | `0x7ac19b` | **INT_ADD** | `(unique, 0x10000528, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 428 | `0x7ac19b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 429 | `0x7ac19b` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 430 | `0x7ac19b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000528, 4)` | Type cast without changing bit representation |
| | | | | | |
| 431 | `0x7ac19e` | **CBRANCH** | `` | `(ram, 0x7ac0f4, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 432 | `0x7ac1a4` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1, 4)` | Integer addition |
| 433 | `0x7ac1a4` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 434 | `0x7ac1aa` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 435 | `0x7ac1ad` | **INT_ADD** | `(unique, 0x1000052c, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 436 | `0x7ac1ad` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 437 | `0x7ac1ad` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 438 | `0x7ac1ad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000052c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 439 | `0x7ac1b0` | **CBRANCH** | `` | `(ram, 0x7abfc0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 440 | `0x7ac1b6` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 441 | `0x7ac1bd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b25ab, 8)` | Direct function call |
| 442 | `0x7ac1bd` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x64f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 443 | `0x7ac1c4` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 444 | `0x7ac1c6` | **CBRANCH** | `` | `(ram, 0x7ac269, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 445 | `0x7ac1d3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b25ab, 8)` | Direct function call |
| 446 | `0x7ac1d3` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 447 | `0x7ac1da` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 448 | `0x7ac1dc` | **CBRANCH** | `` | `(ram, 0x7ac269, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 449 | `0x7ac1e2` | **INT_ADD** | `(unique, 0x10000530, 4)` | `(register, 0x4, 4), (const, 0xa0, 4)` | Integer addition |
| 450 | `0x7ac1e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 451 | `0x7ac1e2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000530, 4)` | Type cast without changing bit representation |
| | | | | | |
| 452 | `0x7ac1eb` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 453 | `0x7ac1eb` | **INT_ADD** | `(unique, 0x10000534, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 454 | `0x7ac1eb` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000534, 4)` | Type cast without changing bit representation |
| | | | | | |
| 455 | `0x7ac1ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 456 | `0x7ac1f0` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 457 | `0x7ac1f6` | **INT_LEFT** | `(register, 0x4, 4)` | `(unique, 0x10000209, 4), (const, 0x10, 4)` | Left bit shift |
| 458 | `0x7ac1f6` | **INT_AND** | `(unique, 0x10000209, 4)` | `(register, 0x4, 4), (const, 0x7fff, 4)` | Bitwise AND |
| | | | | | |
| 459 | `0x7ac1fc` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xfffe, 4)` | Bitwise OR |
| | | | | | |
| 460 | `0x7ac202` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 461 | `0x7ac20b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b25ab, 8)` | Direct function call |
| 462 | `0x7ac20b` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 463 | `0x7ac212` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 464 | `0x7ac214` | **CBRANCH** | `` | `(ram, 0x7ac269, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 465 | `0x7ac216` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 466 | `0x7ac21a` | **CBRANCH** | `` | `(ram, 0x7ac267, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 467 | `0x7ac21c` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 468 | `0x7ac220` | **INT_ADD** | `(unique, 0x10000538, 4)` | `(register, 0x4, 4), (const, 0xa4, 4)` | Integer addition |
| 469 | `0x7ac220` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 470 | `0x7ac220` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000538, 4)` | Type cast without changing bit representation |
| | | | | | |
| 471 | `0x7ac226` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 472 | `0x7ac22a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x780e8c, 8), (register, 0x0, 4), (unique, 0x6600, 4)` | Direct function call |
| 473 | `0x7ac22a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 474 | `0x7ac231` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 475 | `0x7ac233` | **CBRANCH** | `` | `(ram, 0x7ac269, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 476 | `0x7ac238` | **INT_ADD** | `(unique, 0x1000053c, 4)` | `(register, 0x4, 4), (const, 0xa4, 4)` | Integer addition |
| 477 | `0x7ac238` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 478 | `0x7ac238` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000053c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 479 | `0x7ac23e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 480 | `0x7ac240` | **INT_ADD** | `(unique, 0x10000540, 4)` | `(register, 0x4, 4), (const, 0xa0, 4)` | Integer addition |
| 481 | `0x7ac240` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 482 | `0x7ac240` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000540, 4)` | Type cast without changing bit representation |
| | | | | | |
| 483 | `0x7ac24a` | **INT_ADD** | `(unique, 0x10000544, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 484 | `0x7ac24a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 485 | `0x7ac24a` | **CALLIND** | `(unique, 0x10000548, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 486 | `0x7ac24a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x7ac24a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000544, 4)` | Type cast without changing bit representation |
| 488 | `0x7ac24a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000548, 4)` | Type cast without changing bit representation |
| | | | | | |
| 489 | `0x7ac253` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| 490 | `0x7ac253` | **COPY** | `(unique, 0x100003d0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 491 | `0x7ac253` | **COPY** | `(unique, 0x100003e0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 492 | `0x7ac256` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 493 | `0x7ac256` | **CBRANCH** | `` | `(ram, 0x7ac258, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 494 | `0x7ac256` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 495 | `0x7ac256` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 496 | `0x7ac256` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 497 | `0x7ac256` | **BRANCH** | `` | `(ram, 0x7ac256, 1)` | Unconditional jump to target address |
| 498 | `0x7ac256` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x7ac256` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100003d0, 4), (unique, 0x100003d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x7ac256` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100003e0, 4), (unique, 0x100003e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x7ac256` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 502 | `0x7ac256` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 503 | `0x7ac256` | **COPY** | `(unique, 0x100003d4, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 504 | `0x7ac256` | **COPY** | `(unique, 0x100003e4, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 505 | `0x7ac25a` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 506 | `0x7ac25a` | **COPY** | `(unique, 0x100003c8, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 507 | `0x7ac25a` | **COPY** | `(unique, 0x100003d8, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 508 | `0x7ac25d` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 509 | `0x7ac25d` | **CBRANCH** | `` | `(ram, 0x7ac25f, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 510 | `0x7ac25d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 511 | `0x7ac25d` | **INT_ADD** | `(unique, 0x10000550, 4)` | `(unique, 0x1000054c, 4), (const, 0x1, 4)` | Integer addition |
| 512 | `0x7ac25d` | **INT_ADD** | `(unique, 0x10000558, 4)` | `(unique, 0x10000554, 4), (const, 0x1, 4)` | Integer addition |
| 513 | `0x7ac25d` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x1000055c, 4)` | Load value from memory address |
| 514 | `0x7ac25d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000560, 4), (unique, 0x12...` | Store value to memory address |
| 515 | `0x7ac25d` | **BRANCH** | `` | `(ram, 0x7ac25d, 1)` | Unconditional jump to target address |
| 516 | `0x7ac25d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x7ac25d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100003c8, 4), (unique, 0x100003cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x7ac25d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100003d8, 4), (unique, 0x100003dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x7ac25d` | **COPY** | `(unique, 0x100003cc, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 520 | `0x7ac25d` | **COPY** | `(unique, 0x100003dc, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 521 | `0x7ac25d` | **CAST** | `(unique, 0x1000054c, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 522 | `0x7ac25d` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000550, 4)` | Type cast without changing bit representation |
| 523 | `0x7ac25d` | **CAST** | `(unique, 0x10000554, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 524 | `0x7ac25d` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000558, 4)` | Type cast without changing bit representation |
| 525 | `0x7ac25d` | **CAST** | `(unique, 0x1000055c, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 526 | `0x7ac25d` | **CAST** | `(unique, 0x10000560, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 527 | `0x7ac265` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x10000564, 4)` | Store value to memory address |
| 528 | `0x7ac265` | **CAST** | `(unique, 0x10000564, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 529 | `0x7ac269` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x7ac269` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x0, 4), (regi...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 531 | `0x7ac26c` | **CALL** | `` | `(ram, 0x8214bd, 8), (stack, 0xfffffffffffffff4, 4)` | Direct function call |
| 532 | `0x7ac26c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 533 | `0x7ac26c` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 534 | `0x7ac288` | **CALL** | `` | `(ram, 0x7899a1, 8)` | Direct function call |
| 535 | `0x7ac288` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 536 | `0x7ac290` | **BRANCH** | `` | `(ram, 0x7ac269, 1)` | Unconditional jump to target address |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_LEFT** | Left bit shift |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **INT_MULT** | Integer multiplication |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |