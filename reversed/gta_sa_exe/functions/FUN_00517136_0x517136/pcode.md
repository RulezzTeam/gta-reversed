# P-code Listing: `FUN_00517136`

> **Function:** `FUN_00517136` | **Entry:** `0x517136` | **Total ops:** 320

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `FUN_00534250` | `0x534250` | — | [method.md](../FUN_00534250_0x534250/method.md) | No |
| `FUN_0040fd10` | `0x40fd10` | — | [method.md](../FUN_0040fd10_0x40fd10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| float | float | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x51713a` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x4, 4)` | Store value to memory address |
| 1 | `0x51713a` | **INDIRECT** | `(ram, 0xb6fe8c, 4)` | `(ram, 0xb6fe8c, 4), (const, 0x4, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x51713a` | **INDIRECT** | `(ram, 0xb6fe90, 4)` | `(ram, 0xb6fe90, 4), (const, 0x4, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x51713a` | **INDIRECT** | `(ram, 0xb6fe94, 4)` | `(ram, 0xb6fe94, 4), (const, 0x4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x517140` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (register, 0x4, 4)` | Store value to memory address |
| 5 | `0x517140` | **INDIRECT** | `(ram, 0xb6fe8c, 4)` | `(ram, 0xb6fe8c, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x517140` | **INDIRECT** | `(ram, 0xb6fe90, 4)` | `(ram, 0xb6fe90, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x517140` | **INDIRECT** | `(ram, 0xb6fe94, 4)` | `(ram, 0xb6fe94, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x517142` | **INT_ADD** | `(unique, 0x100001c2, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 9 | `0x517142` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x517142` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x517148` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x51714a` | **CBRANCH** | `` | `(ram, 0x517151, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x51714c` | **INT_ADD** | `(unique, 0x100001ca, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 14 | `0x51714c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x51714f` | **BRANCH** | `` | `(ram, 0x517154, 1)` | Unconditional jump to target address |
| | | | | | |
| 16 | `0x517151` | **INT_ADD** | `(unique, 0x100001c6, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 17 | `0x517151` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100001c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x517154` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x517159` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 20 | `0x51715b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 21 | `0x51715b` | **INDIRECT** | `(ram, 0xb6fe8c, 4)` | `(ram, 0xb6fe8c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x51715b` | **INDIRECT** | `(ram, 0xb6fe90, 4)` | `(ram, 0xb6fe90, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x51715b` | **INDIRECT** | `(ram, 0xb6fe94, 4)` | `(ram, 0xb6fe94, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x51715d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x51715d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x517160` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 27 | `0x517160` | **INDIRECT** | `(ram, 0xb6fe8c, 4)` | `(ram, 0xb6fe8c, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x517160` | **INDIRECT** | `(ram, 0xb6fe90, 4)` | `(ram, 0xb6fe90, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x517160` | **INDIRECT** | `(ram, 0xb6fe94, 4)` | `(ram, 0xb6fe94, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x517160` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x517163` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x517163` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x517166` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 34 | `0x517166` | **INDIRECT** | `(ram, 0xb6fe8c, 4)` | `(ram, 0xb6fe8c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x517166` | **INDIRECT** | `(ram, 0xb6fe90, 4)` | `(ram, 0xb6fe90, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x517166` | **INDIRECT** | `(ram, 0xb6fe94, 4)` | `(ram, 0xb6fe94, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x517166` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x517173` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (ram, 0xb6fe8c, 4)` | Store value to memory address |
| 39 | `0x517173` | **INDIRECT** | `(ram, 0xb6fe8c, 4)` | `(ram, 0xb6fe8c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x517173` | **INDIRECT** | `(ram, 0xb6fe90, 4)` | `(ram, 0xb6fe90, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x517173` | **INDIRECT** | `(ram, 0xb6fe94, 4)` | `(ram, 0xb6fe94, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x51717b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb6fe90, 4)` | Store value to memory address |
| 43 | `0x51717b` | **INDIRECT** | `(ram, 0xb6fe8c, 4)` | `(ram, 0xb6fe8c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x51717b` | **INDIRECT** | `(ram, 0xb6fe90, 4)` | `(ram, 0xb6fe90, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x51717b` | **INDIRECT** | `(ram, 0xb6fe94, 4)` | `(ram, 0xb6fe94, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x51717b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x517184` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb6fe94, 4)` | Store value to memory address |
| 48 | `0x517184` | **INDIRECT** | `(ram, 0xb6fe8c, 4)` | `(ram, 0xb6fe8c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x517184` | **INDIRECT** | `(ram, 0xb6fe90, 4)` | `(ram, 0xb6fe90, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x517184` | **INDIRECT** | `(ram, 0xb6fe94, 4)` | `(ram, 0xb6fe94, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x517184` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x517187` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 53 | `0x517189` | **INT_ADD** | `(unique, 0x100001ce, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 54 | `0x517189` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x517189` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x51718c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 57 | `0x51718f` | **CBRANCH** | `` | `(ram, 0x5171a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x517191` | **INT_ADD** | `(unique, 0x100001d2, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 59 | `0x517191` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100001d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x517196` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 61 | `0x517198` | **INT_ADD** | `(unique, 0x100001d6, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 62 | `0x517198` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x517198` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x51719b` | **INT_ADD** | `(unique, 0x100001da, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 65 | `0x51719b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x51719b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x51719e` | **BRANCH** | `` | `(ram, 0x5171c4, 1)` | Unconditional jump to target address |
| | | | | | |
| 68 | `0x5171a0` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x5171a8` | **COPY** | `(unique, 0x17200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x5171ac` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x5171b4` | **COPY** | `(unique, 0x17200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x5171b8` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x5171c0` | **COPY** | `(unique, 0x17200, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x5171c4` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x5171c4` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x5171c4` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x5171c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x5171c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x5171c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 80 | `0x5171c8` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (register, 0x8, 4)` | Store value to memory address |
| 81 | `0x5171c8` | **INDIRECT** | `(ram, 0xb6fe8c, 4)` | `(ram, 0xb6fe8c, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x5171c8` | **INDIRECT** | `(ram, 0xb6fe90, 4)` | `(ram, 0xb6fe90, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x5171c8` | **INDIRECT** | `(ram, 0xb6fe94, 4)` | `(ram, 0xb6fe94, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x5171ca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 85 | `0x5171ca` | **INDIRECT** | `(ram, 0xb6fe8c, 4)` | `(ram, 0xb6fe8c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5171ca` | **INDIRECT** | `(ram, 0xb6fe90, 4)` | `(ram, 0xb6fe90, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5171ca` | **INDIRECT** | `(ram, 0xb6fe94, 4)` | `(ram, 0xb6fe94, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5171ca` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x5171cd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x18, 4)` | Store value to memory address |
| 90 | `0x5171cd` | **INDIRECT** | `(ram, 0xb6fe8c, 4)` | `(ram, 0xb6fe8c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x5171cd` | **INDIRECT** | `(ram, 0xb6fe90, 4)` | `(ram, 0xb6fe90, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x5171cd` | **INDIRECT** | `(ram, 0xb6fe94, 4)` | `(ram, 0xb6fe94, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5171cd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 94 | `0x5171d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 95 | `0x5171d2` | **INT_ADD** | `(unique, 0x100001de, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 96 | `0x5171d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 97 | `0x5171d2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x5171d5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 99 | `0x5171d7` | **CBRANCH** | `` | `(ram, 0x5171e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x5171d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 101 | `0x5171db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x5171db` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 103 | `0x5171de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x5171de` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 105 | `0x5171e1` | **BRANCH** | `` | `(ram, 0x517209, 1)` | Unconditional jump to target address |
| 106 | `0x5171e1` | **COPY** | `(unique, 0x100001aa, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 107 | `0x5171e1` | **COPY** | `(unique, 0x100001ba, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x5171e3` | **INT_ADD** | `(unique, 0x100001e2, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 109 | `0x5171e3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x5171e3` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 111 | `0x5171e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x5171e6` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x5171ee` | **CALLOTHER** | `(unique, 0x100001e6, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 114 | `0x5171ee` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001e6, 10)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x5171f0` | **COPY** | `(unique, 0x17200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x5171f4` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 117 | `0x5171f8` | **INT_ADD** | `(unique, 0x100001f0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 118 | `0x5171f8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 119 | `0x5171f8` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 120 | `0x5171f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x5171ff` | **CALLOTHER** | `(unique, 0x100001f4, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 122 | `0x5171ff` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001f4, 10)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x517201` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 124 | `0x517205` | **COPY** | `(unique, 0x100001ae, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| 125 | `0x517205` | **COPY** | `(unique, 0x100001be, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x517209` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x517209` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x517209` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x517209` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100001aa, 4), (unique, 0x100001ae, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x517209` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100001ba, 4), (unique, 0x100001be, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x517209` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 132 | `0x51720d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (register, 0x18, 4)` | Store value to memory address |
| 133 | `0x51720d` | **INDIRECT** | `(ram, 0xb6fe8c, 4)` | `(ram, 0xb6fe8c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x51720d` | **INDIRECT** | `(ram, 0xb6fe90, 4)` | `(ram, 0xb6fe90, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x51720d` | **INDIRECT** | `(ram, 0xb6fe94, 4)` | `(ram, 0xb6fe94, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 136 | `0x51720f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 137 | `0x51720f` | **INDIRECT** | `(ram, 0xb6fe8c, 4)` | `(ram, 0xb6fe8c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x51720f` | **INDIRECT** | `(ram, 0xb6fe90, 4)` | `(ram, 0xb6fe90, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x51720f` | **INDIRECT** | `(ram, 0xb6fe94, 4)` | `(ram, 0xb6fe94, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x51720f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 141 | `0x517212` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 142 | `0x517212` | **INDIRECT** | `(ram, 0xb6fe8c, 4)` | `(ram, 0xb6fe8c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x517212` | **INDIRECT** | `(ram, 0xb6fe90, 4)` | `(ram, 0xb6fe90, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x517212` | **INDIRECT** | `(ram, 0xb6fe94, 4)` | `(ram, 0xb6fe94, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x517212` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 146 | `0x517215` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 147 | `0x517217` | **INT_ADD** | `(unique, 0x100001fe, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 148 | `0x517217` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 149 | `0x517217` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x51721a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 151 | `0x51721c` | **CBRANCH** | `` | `(ram, 0x51722d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x51721e` | **INT_ADD** | `(unique, 0x1000021e, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 153 | `0x51721e` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000021e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x517223` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 155 | `0x517225` | **INT_ADD** | `(unique, 0x10000222, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 156 | `0x517225` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 157 | `0x517225` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000222, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x517228` | **INT_ADD** | `(unique, 0x10000226, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 159 | `0x517228` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 160 | `0x517228` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000226, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x51722b` | **BRANCH** | `` | `(ram, 0x517255, 1)` | Unconditional jump to target address |
| 162 | `0x51722b` | **COPY** | `(unique, 0x100001a2, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 163 | `0x51722b` | **COPY** | `(unique, 0x100001b2, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 164 | `0x51722d` | **INT_ADD** | `(unique, 0x10000202, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 165 | `0x51722d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 166 | `0x51722d` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 167 | `0x51722d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000202, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x517230` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 169 | `0x517238` | **CALLOTHER** | `(unique, 0x10000206, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 170 | `0x517238` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000206, 10)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x51723a` | **COPY** | `(unique, 0x17200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 172 | `0x51723e` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 173 | `0x517240` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 174 | `0x517248` | **INT_ADD** | `(unique, 0x10000210, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 175 | `0x517248` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 176 | `0x517248` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 177 | `0x517248` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000210, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x51724b` | **CALLOTHER** | `(unique, 0x10000214, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 179 | `0x51724b` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000214, 10)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x51724d` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 181 | `0x517251` | **COPY** | `(unique, 0x100001a6, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| 182 | `0x517251` | **COPY** | `(unique, 0x100001b6, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 183 | `0x517255` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x517255` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x517255` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x517255` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100001a2, 4), (unique, 0x100001a6, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x517255` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100001b2, 4), (unique, 0x100001b6, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x517255` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 189 | `0x517259` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x1c, 4), (register, 0x8, 4)` | Store value to memory address |
| 190 | `0x517259` | **INDIRECT** | `(ram, 0xb6fe8c, 4)` | `(ram, 0xb6fe8c, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x517259` | **INDIRECT** | `(ram, 0xb6fe90, 4)` | `(ram, 0xb6fe90, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x517259` | **INDIRECT** | `(ram, 0xb6fe94, 4)` | `(ram, 0xb6fe94, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 193 | `0x51725b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 194 | `0x51725b` | **INDIRECT** | `(ram, 0xb6fe8c, 4)` | `(ram, 0xb6fe8c, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x51725b` | **INDIRECT** | `(ram, 0xb6fe90, 4)` | `(ram, 0xb6fe90, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x51725b` | **INDIRECT** | `(ram, 0xb6fe94, 4)` | `(ram, 0xb6fe94, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x51725b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 198 | `0x517262` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x18, 4)` | Store value to memory address |
| 199 | `0x517262` | **INDIRECT** | `(ram, 0xb6fe8c, 4)` | `(ram, 0xb6fe8c, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x517262` | **INDIRECT** | `(ram, 0xb6fe90, 4)` | `(ram, 0xb6fe90, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x517262` | **INDIRECT** | `(ram, 0xb6fe94, 4)` | `(ram, 0xb6fe94, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x517262` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 203 | `0x517265` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 204 | `0x517267` | **INT_ADD** | `(unique, 0x1000022a, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 205 | `0x517267` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000022a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x51726a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 207 | `0x51726e` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x20, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 208 | `0x51726e` | **INDIRECT** | `(ram, 0xb6fe8c, 4)` | `(ram, 0xb6fe8c, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x51726e` | **INDIRECT** | `(ram, 0xb6fe90, 4)` | `(ram, 0xb6fe90, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x51726e` | **INDIRECT** | `(ram, 0xb6fe94, 4)` | `(ram, 0xb6fe94, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 211 | `0x517270` | **INT_ADD** | `(unique, 0x1000022e, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 212 | `0x517270` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 213 | `0x517270` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x517273` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 215 | `0x517273` | **INDIRECT** | `(ram, 0xb6fe8c, 4)` | `(ram, 0xb6fe8c, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x517273` | **INDIRECT** | `(ram, 0xb6fe90, 4)` | `(ram, 0xb6fe90, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x517273` | **INDIRECT** | `(ram, 0xb6fe94, 4)` | `(ram, 0xb6fe94, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x517273` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x20, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 219 | `0x517276` | **INT_ADD** | `(unique, 0x10000232, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 220 | `0x517276` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 221 | `0x517276` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000232, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x517279` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 223 | `0x517279` | **INDIRECT** | `(ram, 0xb6fe8c, 4)` | `(ram, 0xb6fe8c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x517279` | **INDIRECT** | `(ram, 0xb6fe90, 4)` | `(ram, 0xb6fe90, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x517279` | **INDIRECT** | `(ram, 0xb6fe94, 4)` | `(ram, 0xb6fe94, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x517279` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x20, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 227 | `0x51727c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 228 | `0x51727c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x20, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 229 | `0x51727f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 230 | `0x51727f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x20, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 231 | `0x517282` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 232 | `0x517287` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x20, 4)` | Load value from memory address |
| | | | | | |
| 233 | `0x51728f` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 234 | `0x517291` | **FLOAT_MULT** | `(unique, 0x10000066, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 235 | `0x517293` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 236 | `0x517297` | **FLOAT_MULT** | `(unique, 0x1000007a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 237 | `0x517299` | **FLOAT_ADD** | `(unique, 0x1000005e, 4)` | `(unique, 0x1000007a, 4), (unique, 0x10000066, 4)` | Floating-point addition |
| | | | | | |
| 238 | `0x51729d` | **FLOAT_MULT** | `(unique, 0x10000036, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 239 | `0x51729f` | **FLOAT_ADD** | `(unique, 0x1000003a, 4)` | `(unique, 0x10000036, 4), (unique, 0x1000005e, 4)` | Floating-point addition |
| | | | | | |
| 240 | `0x5172a1` | **FLOAT_SQRT** | `(unique, 0x10000042, 4)` | `(unique, 0x1000003a, 4)` | Floating-point square root |
| | | | | | |
| 241 | `0x5172a9` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x24, 4), (unique, 0x10000042, 4)` | Store value to memory address |
| 242 | `0x5172a9` | **INDIRECT** | `(ram, 0xb6fe8c, 4)` | `(ram, 0xb6fe8c, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x5172a9` | **INDIRECT** | `(ram, 0xb6fe90, 4)` | `(ram, 0xb6fe90, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x5172a9` | **INDIRECT** | `(ram, 0xb6fe94, 4)` | `(ram, 0xb6fe94, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 245 | `0x5172ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 246 | `0x5172b1` | **INT_ADD** | `(unique, 0x10000236, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 247 | `0x5172b1` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000236, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x5172b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 249 | `0x5172b8` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x28, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 250 | `0x5172b8` | **INDIRECT** | `(ram, 0xb6fe8c, 4)` | `(ram, 0xb6fe8c, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x5172b8` | **INDIRECT** | `(ram, 0xb6fe90, 4)` | `(ram, 0xb6fe90, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x5172b8` | **INDIRECT** | `(ram, 0xb6fe94, 4)` | `(ram, 0xb6fe94, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 253 | `0x5172ba` | **INT_ADD** | `(unique, 0x1000023a, 4)` | `(unique, 0x17200, 4), (const, 0x54, 4)` | Integer addition |
| 254 | `0x5172ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 255 | `0x5172ba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 256 | `0x5172bd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 257 | `0x5172bd` | **INDIRECT** | `(ram, 0xb6fe8c, 4)` | `(ram, 0xb6fe8c, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x5172bd` | **INDIRECT** | `(ram, 0xb6fe90, 4)` | `(ram, 0xb6fe90, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x5172bd` | **INDIRECT** | `(ram, 0xb6fe94, 4)` | `(ram, 0xb6fe94, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x5172bd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x28, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 261 | `0x5172c0` | **INT_ADD** | `(unique, 0x1000023e, 4)` | `(unique, 0x17200, 4), (const, 0x58, 4)` | Integer addition |
| 262 | `0x5172c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 263 | `0x5172c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x5172c3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 265 | `0x5172c3` | **INDIRECT** | `(ram, 0xb6fe8c, 4)` | `(ram, 0xb6fe8c, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x5172c3` | **INDIRECT** | `(ram, 0xb6fe90, 4)` | `(ram, 0xb6fe90, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x5172c3` | **INDIRECT** | `(ram, 0xb6fe94, 4)` | `(ram, 0xb6fe94, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x5172c3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x28, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 269 | `0x5172c6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 270 | `0x5172c6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x28, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 271 | `0x5172c9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 272 | `0x5172c9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x28, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 273 | `0x5172cc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x28, 4)` | Load value from memory address |
| | | | | | |
| 274 | `0x5172d4` | **FLOAT_MULT** | `(unique, 0x100000f6, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 275 | `0x5172d8` | **FLOAT_MULT** | `(unique, 0x1000010a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 276 | `0x5172da` | **FLOAT_ADD** | `(unique, 0x100000ee, 4)` | `(unique, 0x1000010a, 4), (unique, 0x100000f6, 4)` | Floating-point addition |
| | | | | | |
| 277 | `0x5172de` | **FLOAT_MULT** | `(unique, 0x100000c6, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 278 | `0x5172e0` | **FLOAT_ADD** | `(unique, 0x100000ca, 4)` | `(unique, 0x100000c6, 4), (unique, 0x100000ee, 4)` | Floating-point addition |
| | | | | | |
| 279 | `0x5172e2` | **FLOAT_SQRT** | `(unique, 0x100000d2, 4)` | `(unique, 0x100000ca, 4)` | Floating-point square root |
| | | | | | |
| 280 | `0x5172ea` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x2c, 4), (unique, 0x100000d2, 4)` | Store value to memory address |
| 281 | `0x5172ea` | **INDIRECT** | `(ram, 0xb6fe8c, 4)` | `(ram, 0xb6fe8c, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x5172ea` | **INDIRECT** | `(ram, 0xb6fe90, 4)` | `(ram, 0xb6fe90, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x5172ea` | **INDIRECT** | `(ram, 0xb6fe94, 4)` | `(ram, 0xb6fe94, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 284 | `0x5172ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 285 | `0x5172ee` | **INT_ADD** | `(unique, 0x10000242, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 286 | `0x5172ee` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 287 | `0x5172ee` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 288 | `0x5172ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000242, 4)` | Type cast without changing bit representation |
| | | | | | |
| 289 | `0x5172f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 290 | `0x5172f2` | **PTRSUB** | `(unique, 0x1000013e, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 291 | `0x5172f2` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000013e, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 292 | `0x5172f9` | **INT_ADD** | `(unique, 0x10000246, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 293 | `0x5172f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 294 | `0x5172f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000246, 4)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0x5172fc` | **INT_ADD** | `(unique, 0x1000024a, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 296 | `0x5172fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 297 | `0x5172fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 298 | `0x5172ff` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 299 | `0x51730a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x534250, 8), (unique, 0x7600, 4)` | Direct function call |
| 300 | `0x51730a` | **INDIRECT** | `(ram, 0xb6fe8c, 4)` | `(ram, 0xb6fe8c, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x51730a` | **INDIRECT** | `(ram, 0xb6fe90, 4)` | `(ram, 0xb6fe90, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x51730a` | **INDIRECT** | `(ram, 0xb6fe94, 4)` | `(ram, 0xb6fe94, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x51730a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x51730a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x51730a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x51730a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x51730a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x51730a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 309 | `0x517319` | **CALL** | `` | `(ram, 0x40fd10, 8), (unique, 0x17200, 4), (register, 0x0,...` | Direct function call |
| 310 | `0x517319` | **INDIRECT** | `(ram, 0xb6fe8c, 4)` | `(ram, 0xb6fe8c, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x517319` | **INDIRECT** | `(ram, 0xb6fe90, 4)` | `(ram, 0xb6fe90, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x517319` | **INDIRECT** | `(ram, 0xb6fe94, 4)` | `(ram, 0xb6fe94, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x517319` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x517319` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x517319` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 316 | `0x517323` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 317 | `0x517323` | **COPY** | `(ram, 0xb6fe8c, 4)` | `(ram, 0xb6fe8c, 4)` | Direct copy/assignment of a value |
| 318 | `0x517323` | **COPY** | `(ram, 0xb6fe90, 4)` | `(ram, 0xb6fe90, 4)` | Direct copy/assignment of a value |
| 319 | `0x517323` | **COPY** | `(ram, 0xb6fe94, 4)` | `(ram, 0xb6fe94, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT2FLOAT** | P-code operation |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |