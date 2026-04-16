_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00424f80`

> **Function:** `FUN_00424f80` | **Entry:** `0x424f80` | **Total ops:** 895

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006d1180` | `0x6d1180` | — | [method.md](../FUN_006d1180_0x6d1180/method.md) | No |
| `FUN_006f4000` | `0x6f4000` | — | [method.md](../FUN_006f4000_0x6f4000/method.md) | No |
| `FUN_00732b20` | `0x732b20` | — | [method.md](../FUN_00732b20_0x732b20/method.md) | No |
| `FUN_0056e250` | `0x56e250` | — | [method.md](../FUN_0056e250_0x56e250/method.md) | No |
| `FUN_00534540` | `0x534540` | — | [method.md](../FUN_00534540_0x534540/method.md) | No |
| `FUN_0050ae90` | `0x50ae90` | — | [method.md](../FUN_0050ae90_0x50ae90/method.md) | No |
| `FUN_00420800` | `0x420800` | — | [method.md](../FUN_00420800_0x420800/method.md) | No |
| `FUN_00448900` | `0x448900` | — | [method.md](../FUN_00448900_0x448900/method.md) | No |
| `FUN_00423ea0` | `0x423ea0` | — | [method.md](../FUN_00423ea0_0x423ea0/method.md) | No |
| `FUN_00563280` | `0x563280` | — | [method.md](../FUN_00563280_0x563280/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0040fe60` | `0x40fe60` | — | [method.md](../FUN_0040fe60_0x40fe60/method.md) | No |
| `FUN_0049d610` | `0x49d610` | — | [method.md](../FUN_0049d610_0x49d610/method.md) | No |
| `FUN_0049d420` | `0x49d420` | — | [method.md](../FUN_0049d420_0x49d420/method.md) | No |
| `FUN_00406da0` | `0x406da0` | — | [method.md](../FUN_00406da0_0x406da0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| byte | byte | — |
| undefined4 * | undefined4 | — |
| float * | float | — |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x424f80` | **COPY** | `(unique, 0x100003a0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x424f88` | **INT_ADD** | `(unique, 0x100003a8, 4)` | `(unique, 0x100003a4, 4), (const, 0x485, 4)` | Integer addition |
| 2 | `0x424f88` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3 | `0x424f88` | **CAST** | `(unique, 0x100003a4, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 4 | `0x424f88` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x424f8e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x424f90` | **CBRANCH** | `` | `(ram, 0x42542f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x424f96` | **INT_ADD** | `(unique, 0x100003b0, 4)` | `(unique, 0x100003ac, 4), (const, 0x42b, 4)` | Integer addition |
| 8 | `0x424f96` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9 | `0x424f96` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 10 | `0x424f96` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 11 | `0x424f96` | **CAST** | `(unique, 0x100003ac, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 12 | `0x424f96` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x424f9d` | **CBRANCH** | `` | `(ram, 0x424fad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x424f9f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 15 | `0x424f9f` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x107, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x424fa5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x424fa7` | **CBRANCH** | `` | `(ram, 0x42542f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x424fad` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100003b4, 4)` | Load value from memory address |
| 19 | `0x424fad` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 20 | `0x424fad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 21 | `0x424fad` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x10a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 22 | `0x424fad` | **CAST** | `(unique, 0x100003b4, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x424fb4` | **CBRANCH** | `` | `(ram, 0x425236, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x424fbc` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6d1180, 8)` | Direct function call |
| 25 | `0x424fbc` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x424fbc` | **INDIRECT** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x424fbc` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x424fbc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x424fbc` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x424fbc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x424fbc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x424fbc` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x424fbc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x424fbc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x424fbc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x424fc1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0x424fc3` | **CBRANCH** | `` | `(ram, 0x425236, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x424fca` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6f4000, 8), (stack, 0x4, 4)` | Direct function call |
| 39 | `0x424fca` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x424fca` | **INDIRECT** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x424fca` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x424fca` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x424fca` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x424fca` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x424fca` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x424fca` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x424fca` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x424fca` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x424fca` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x424fd2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 51 | `0x424fd4` | **CBRANCH** | `` | `(ram, 0x425236, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x424fda` | **INT_ADD** | `(unique, 0x100003bc, 4)` | `(unique, 0x100003b8, 4), (const, 0x42a, 4)` | Integer addition |
| 53 | `0x424fda` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 54 | `0x424fda` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 55 | `0x424fda` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 56 | `0x424fda` | **CAST** | `(unique, 0x100003b8, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 57 | `0x424fda` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x424fe1` | **CBRANCH** | `` | `(ram, 0x424ff7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x424fe3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x424fe3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x424fe7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x732b20, 8), (unique, 0x17200, 4)` | Direct function call |
| 62 | `0x424fe7` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x424fe7` | **INDIRECT** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x424fe7` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x424fe7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x424fe7` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x424fe7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x424fe7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x424fe7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x424fe7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x424fe7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x424fe7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0x424fef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 74 | `0x424ff1` | **CBRANCH** | `` | `(ram, 0x4251e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x424ff7` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x424ff7` | **MULTIEQUAL** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (ram, 0xb6f11c, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x424ff7` | **MULTIEQUAL** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x424ff7` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x424ff7` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x424ff7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x424ff7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x424ff7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 83 | `0x424fff` | **CALL** | `(unique, 0x100003c0, 4)` | `(ram, 0x56e250, 8), (ram, 0xb7cd74, 1)` | Direct function call |
| 84 | `0x424fff` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x424fff` | **INDIRECT** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x424fff` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x424fff` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x424fff` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x424fff` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x424fff` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x424fff` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x424fff` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x425004` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 94 | `0x425006` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x425006` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 96 | `0x42500d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 97 | `0x42500d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 98 | `0x425010` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x425010` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 100 | `0x425016` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 101 | `0x425020` | **INT_ADD** | `(unique, 0x100003c4, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 102 | `0x425020` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x425023` | **CBRANCH** | `` | `(ram, 0x425028, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x425025` | **PTRADD** | `(unique, 0x100003c8, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 105 | `0x425025` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x425028` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 107 | `0x425028` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 108 | `0x42502a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 109 | `0x42502c` | **FLOAT_SUB** | `(unique, 0x100000b1, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 110 | `0x425030` | **CBRANCH** | `` | `(ram, 0x425037, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x425032` | **INT_ADD** | `(unique, 0x100003cc, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 112 | `0x425032` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x425035` | **BRANCH** | `` | `(ram, 0x42503a, 1)` | Unconditional jump to target address |
| | | | | | |
| 114 | `0x425037` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 115 | `0x42503a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 116 | `0x42503a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x42503a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 118 | `0x42503f` | **FLOAT_SUB** | `(unique, 0x100000ed, 4)` | `(unique, 0x100003d0, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| 119 | `0x42503f` | **CAST** | `(unique, 0x100003d0, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x425045` | **FLOAT_MULT** | `(unique, 0x100000e5, 4)` | `(unique, 0x100000ed, 4), (unique, 0x100000ed, 4)` | Floating-point multiplication |
| | | | | | |
| 121 | `0x425049` | **FLOAT_MULT** | `(unique, 0x100000c5, 4)` | `(unique, 0x100000b1, 4), (unique, 0x100000b1, 4)` | Floating-point multiplication |
| | | | | | |
| 122 | `0x42504b` | **FLOAT_ADD** | `(unique, 0x100000c9, 4)` | `(unique, 0x100000c5, 4), (unique, 0x100000e5, 4)` | Floating-point addition |
| | | | | | |
| 123 | `0x42504d` | **FLOAT_SQRT** | `(unique, 0x100000d1, 4)` | `(unique, 0x100000c9, 4)` | Floating-point square root |
| | | | | | |
| 124 | `0x425057` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x534540, 8)` | Direct function call |
| 125 | `0x425057` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x425057` | **INDIRECT** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x425057` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x425057` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x425057` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x425057` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x425057` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x425057` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x425057` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x425057` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x425057` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 136 | `0x42505c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 137 | `0x42505e` | **CBRANCH** | `` | `(ram, 0x4250e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x425064` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb6f081, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 139 | `0x42506b` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 140 | `0x425071` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002c7, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 141 | `0x425071` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 142 | `0x425071` | **PTRSUB** | `(unique, 0x100002c7, 4)` | `(const, 0x0, 4), (const, 0xb6f1a4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 143 | `0x425077` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 144 | `0x425079` | **CBRANCH** | `` | `(ram, 0x4250e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x42507b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002cb, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 146 | `0x42507b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 147 | `0x42507b` | **PTRSUB** | `(unique, 0x100002cb, 4)` | `(const, 0x0, 4), (const, 0xb6f1a5, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 148 | `0x425081` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 149 | `0x425083` | **CBRANCH** | `` | `(ram, 0x4250e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x425085` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002c3, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 151 | `0x425085` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 152 | `0x425085` | **PTRSUB** | `(unique, 0x100002c3, 4)` | `(const, 0x0, 4), (const, 0xb6f1a3, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 153 | `0x42508b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 154 | `0x42508d` | **CBRANCH** | `` | `(ram, 0x4250e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x425094` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x50ae90, 8)` | Direct function call |
| 156 | `0x425094` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x425094` | **INDIRECT** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x425094` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x425094` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x425094` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x425094` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x425094` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x425094` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x425094` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x425094` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x425094` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 167 | `0x425099` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 168 | `0x42509b` | **CBRANCH** | `` | `(ram, 0x4250e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x42509d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100003d4, 4)` | Load value from memory address |
| 170 | `0x42509d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 171 | `0x42509d` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x129, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 172 | `0x42509d` | **CAST** | `(unique, 0x100003d4, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x4250a4` | **CBRANCH** | `` | `(ram, 0x4250e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x4250a6` | **INT_ADD** | `(unique, 0x100003dc, 4)` | `(unique, 0x100003d8, 4), (const, 0x22, 4)` | Integer addition |
| 175 | `0x4250a6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 176 | `0x4250a6` | **CAST** | `(unique, 0x100003d8, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 177 | `0x4250a6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x4250aa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1a0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 179 | `0x4250ae` | **CBRANCH** | `` | `(ram, 0x4250e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x4250b0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x197, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 181 | `0x4250b4` | **CBRANCH** | `` | `(ram, 0x4250e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x4250b6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100003e0, 4)` | Load value from memory address |
| 183 | `0x4250b6` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 184 | `0x4250b6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 185 | `0x4250b6` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x10a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 186 | `0x4250b6` | **CAST** | `(unique, 0x100003e0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x4250bd` | **CBRANCH** | `` | `(ram, 0x4250e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 188 | `0x4250bf` | **INT_ADD** | `(unique, 0x100003e8, 4)` | `(unique, 0x100003e4, 4), (const, 0x42b, 4)` | Integer addition |
| 189 | `0x4250bf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 190 | `0x4250bf` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 191 | `0x4250bf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 192 | `0x4250bf` | **CAST** | `(unique, 0x100003e4, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 193 | `0x4250bf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x4250c6` | **CBRANCH** | `` | `(ram, 0x4250e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 195 | `0x4250cd` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 196 | `0x4250cd` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x100003ec, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than-or-equal (<=) |
| 197 | `0x4250cd` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x134, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 198 | `0x4250cd` | **CAST** | `(unique, 0x100003ec, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x4250d3` | **CBRANCH** | `` | `(ram, 0x4250e8, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 200 | `0x4250d5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100003f0, 4)` | Load value from memory address |
| 201 | `0x4250d5` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 202 | `0x4250d5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 203 | `0x4250d5` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x10b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 204 | `0x4250d5` | **CAST** | `(unique, 0x100003f0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x4250dc` | **CBRANCH** | `` | `(ram, 0x4250e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 206 | `0x4250de` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x42340000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 207 | `0x4250e6` | **BRANCH** | `` | `(ram, 0x4250f8, 1)` | Unconditional jump to target address |
| | | | | | |
| 208 | `0x4250e8` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x4250e8` | **MULTIEQUAL** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (ram, 0xb6f11c, 4), (ram, 0xb6f11c, 4...` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x4250e8` | **MULTIEQUAL** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x4250e8` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x4250e8` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x4250e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x4250e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x4250e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x4250e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x4250e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x4250e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 219 | `0x4250ee` | **FLOAT_MULT** | `(unique, 0x100003f4, 4)` | `(ram, 0xb6f11c, 4), (const, 0x432a0000, 4)` | Floating-point multiplication |
| 220 | `0x4250ee` | **CAST** | `(unique, 0x1000029b, 4)` | `(unique, 0x100003f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x4250f8` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x4250f8` | **MULTIEQUAL** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (ram, 0xb6f11c, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x4250f8` | **MULTIEQUAL** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x4250f8` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x4250f8` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x4250f8` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0x1000029b, 4)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x4250f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x4250f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x4250f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x4250f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x4250f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x4250f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 233 | `0x4250fe` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(ram, 0xb6f9b4, 4), (const, 0xbf666666, 4)` | Floating-point less-than |
| | | | | | |
| 234 | `0x425109` | **CBRANCH** | `` | `(ram, 0x425113, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 235 | `0x42510b` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x428c0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 236 | `0x425113` | **INT_ADD** | `(unique, 0x100003fc, 4)` | `(unique, 0x100003f8, 4), (const, 0x4a6, 4)` | Integer addition |
| 237 | `0x425113` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 238 | `0x425113` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 239 | `0x425113` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x425113` | **CAST** | `(unique, 0x100003f8, 4)` | `(unique, 0x100003a0, 4)` | Type cast without changing bit representation |
| 241 | `0x425113` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x425124` | **INT2FLOAT** | `(unique, 0x10000126, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 243 | `0x42512b` | **CALL** | `(unique, 0x10000400, 10)` | `(ram, 0x420800, 8), (unique, 0x10000126, 4), (const, 0x43...` | Direct function call |
| 244 | `0x42512b` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x42512b` | **INDIRECT** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x42512b` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x42512b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x42512b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x42512b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x42512b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x42512b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x42512b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x42512b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x42512b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x42512b` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000400, 10)` | Type cast without changing bit representation |
| | | | | | |
| 256 | `0x425130` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x1000040a, 4)` | P-code operation |
| 257 | `0x425130` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 258 | `0x425130` | **CAST** | `(unique, 0x1000040a, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 259 | `0x425137` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3bc0c0c1, 4)` | P-code operation |
| 260 | `0x425137` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 261 | `0x42513d` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(unique, 0x100000d1, 4)` | P-code operation |
| 262 | `0x42513d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 263 | `0x425146` | **CBRANCH** | `` | `(ram, 0x4251b5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 264 | `0x425148` | **INT_ADD** | `(unique, 0x10000412, 4)` | `(unique, 0x1000040e, 4), (const, 0x3ba, 4)` | Integer addition |
| 265 | `0x425148` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 266 | `0x425148` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3b, 1)` | Integer inequality comparison (!=) |
| 267 | `0x425148` | **CAST** | `(unique, 0x1000040e, 4)` | `(unique, 0x100003a0, 4)` | Type cast without changing bit representation |
| 268 | `0x425148` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000412, 4)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0x42514f` | **CBRANCH** | `` | `(ram, 0x4251b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 270 | `0x425151` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 271 | `0x425151` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003a0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 272 | `0x425154` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 273 | `0x425156` | **CBRANCH** | `` | `(ram, 0x42515d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 274 | `0x425158` | **INT_ADD** | `(unique, 0x10000416, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 275 | `0x425158` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000416, 4)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x42515b` | **BRANCH** | `` | `(ram, 0x425160, 1)` | Unconditional jump to target address |
| | | | | | |
| 277 | `0x42515d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003a0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 278 | `0x425160` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 279 | `0x425160` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 280 | `0x425166` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 281 | `0x425166` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 282 | `0x42516d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 283 | `0x42516d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 284 | `0x425170` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 285 | `0x425179` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x448900, 8), (unique, 0x7600, 4)` | Direct function call |
| 286 | `0x425179` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x425179` | **INDIRECT** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x425179` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x425179` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x425179` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x425179` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x425179` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x425179` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x425179` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x425179` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x425179` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 297 | `0x425181` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 298 | `0x425183` | **CBRANCH** | `` | `(ram, 0x4251b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 299 | `0x425186` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x423ea0, 8), (unique, 0x100003a0, 4)` | Direct function call |
| 300 | `0x425186` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x425186` | **INDIRECT** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x425186` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x425186` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x425186` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x425186` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x425186` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x425186` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x425186` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x425186` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x425186` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 311 | `0x42518e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 312 | `0x425190` | **CBRANCH** | `` | `(ram, 0x42519e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 313 | `0x425192` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000041a, 4), (const, 0xa, 1)` | Store value to memory address |
| 314 | `0x425192` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x425192` | **INDIRECT** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x425192` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x425192` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x425192` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x425192` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003a0, 4), (const, 0x2e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 320 | `0x425192` | **CAST** | `(unique, 0x1000041a, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 321 | `0x42519d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 322 | `0x42519d` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 323 | `0x42519d` | **COPY** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4)` | Direct copy/assignment of a value |
| 324 | `0x42519d` | **COPY** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4)` | Direct copy/assignment of a value |
| 325 | `0x42519d` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 326 | `0x42519d` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 327 | `0x4251a0` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x534540, 8)` | Direct function call |
| 328 | `0x4251a0` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x4251a0` | **INDIRECT** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x4251a0` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x4251a0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x4251a0` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x4251a0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x4251a0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x4251a0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x4251a0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x4251a0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x4251a0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 339 | `0x4251a5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 340 | `0x4251a7` | **CBRANCH** | `` | `(ram, 0x425220, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 341 | `0x4251a9` | **INT_ADD** | `(unique, 0x10000422, 4)` | `(unique, 0x1000041e, 4), (const, 0x42a, 4)` | Integer addition |
| 342 | `0x4251a9` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 343 | `0x4251a9` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x4, 1)` | Bitwise OR |
| 344 | `0x4251a9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 345 | `0x4251a9` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x4251a9` | **INDIRECT** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x4251a9` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x4251a9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x4251a9` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x4251a9` | **CAST** | `(unique, 0x1000041e, 4)` | `(unique, 0x100003a0, 4)` | Type cast without changing bit representation |
| 351 | `0x4251a9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000422, 4)` | Type cast without changing bit representation |
| | | | | | |
| 352 | `0x4251b4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 353 | `0x4251b4` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 354 | `0x4251b4` | **COPY** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4)` | Direct copy/assignment of a value |
| 355 | `0x4251b4` | **COPY** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4)` | Direct copy/assignment of a value |
| 356 | `0x4251b4` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 357 | `0x4251b4` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 358 | `0x4251b5` | **INT_ADD** | `(unique, 0x1000042a, 4)` | `(unique, 0x10000426, 4), (const, 0x36, 4)` | Integer addition |
| 359 | `0x4251b5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 360 | `0x4251b5` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x4251b5` | **MULTIEQUAL** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (ram, 0xb6f11c, 4), (ram, 0xb6f11c, 4)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x4251b5` | **MULTIEQUAL** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x4251b5` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x4251b5` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x4251b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x4251b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x4251b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x4251b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x4251b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x4251b5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x4251b5` | **CAST** | `(unique, 0x10000426, 4)` | `(unique, 0x100003a0, 4)` | Type cast without changing bit representation |
| 372 | `0x4251b5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000042a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 373 | `0x4251b8` | **INT_RIGHT** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 374 | `0x4251bb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 375 | `0x4251be` | **CBRANCH** | `` | `(ram, 0x4251fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 376 | `0x4251c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 377 | `0x4251c0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003a0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 378 | `0x4251c3` | **INT_ADD** | `(unique, 0x1000042e, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 379 | `0x4251c3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 380 | `0x4251c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000042e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 381 | `0x4251c6` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 382 | `0x4251cc` | **INT_ADD** | `(unique, 0x10000432, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 383 | `0x4251cc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 384 | `0x4251cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000432, 4)` | Type cast without changing bit representation |
| | | | | | |
| 385 | `0x4251d4` | **CBRANCH** | `` | `(ram, 0x4251d8, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 386 | `0x4251d6` | **FLOAT_NEG** | `(unique, 0x10000154, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 387 | `0x4251d8` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000150, 4), (const, 0x3f3d70a4, 4)` | Floating-point less-than |
| 388 | `0x4251d8` | **MULTIEQUAL** | `(unique, 0x10000150, 4)` | `(unique, 0xa900, 4), (unique, 0x10000154, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 389 | `0x4251e3` | **CBRANCH** | `` | `(ram, 0x4251fb, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 390 | `0x4251e5` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x4251e5` | **MULTIEQUAL** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (ram, 0xb6f11c, 4)` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x4251e5` | **MULTIEQUAL** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x4251e5` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x4251e5` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x4251e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x4251e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x4251e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x4251e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x4251e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x4251e5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 401 | `0x4251e6` | **CALL** | `` | `(ram, 0x563280, 8), (unique, 0x100003a0, 4)` | Direct function call |
| 402 | `0x4251e6` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x4251e6` | **INDIRECT** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x4251e6` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x4251e6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x4251e6` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x4251e6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x4251e6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x4251e6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x4251e6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x4251e6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x4251e6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 413 | `0x4251eb` | **LOAD** | `(unique, 0x10000436, 4)` | `(const, 0x1a1, 4), (unique, 0x100003a0, 4)` | Load value from memory address |
| 414 | `0x4251eb` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000436, 4)` | Type cast without changing bit representation |
| | | | | | |
| 415 | `0x4251f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 416 | `0x4251f4` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 417 | `0x4251f4` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x4251f4` | **INDIRECT** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x4251f4` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x4251f4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x4251f4` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x4251f4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x4251f4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x4251f4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x4251f4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x4251f4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x4251f4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 428 | `0x4251fa` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 429 | `0x4251fa` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 430 | `0x4251fa` | **COPY** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4)` | Direct copy/assignment of a value |
| 431 | `0x4251fa` | **COPY** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4)` | Direct copy/assignment of a value |
| 432 | `0x4251fa` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 433 | `0x4251fa` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 434 | `0x4251fb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 435 | `0x4251fe` | **CBRANCH** | `` | `(ram, 0x425205, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 436 | `0x425200` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| | | | | | |
| 437 | `0x425203` | **CBRANCH** | `` | `(ram, 0x425236, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 438 | `0x425205` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 439 | `0x425205` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003a0, 4), (const, 0x165, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 440 | `0x42520b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 441 | `0x42520e` | **CBRANCH** | `` | `(ram, 0x425215, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 442 | `0x425210` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 443 | `0x425213` | **CBRANCH** | `` | `(ram, 0x425236, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 444 | `0x425215` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 445 | `0x425215` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003a0, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 446 | `0x425218` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x1000043a, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 447 | `0x425218` | **CAST** | `(unique, 0x1000043a, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 448 | `0x42521b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000176, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 449 | `0x42521b` | **INT_AND** | `(unique, 0x10000176, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 450 | `0x42521e` | **CBRANCH** | `` | `(ram, 0x425236, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 451 | `0x425220` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x425220` | **MULTIEQUAL** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (ram, 0xb6f11c, 4)` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x425220` | **MULTIEQUAL** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x425220` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x425220` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x425220` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x425220` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x425220` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x425220` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x425220` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x425220` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 462 | `0x425221` | **CALL** | `` | `(ram, 0x563280, 8), (unique, 0x100003a0, 4)` | Direct function call |
| 463 | `0x425221` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x425221` | **INDIRECT** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x425221` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x425221` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x425221` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x425221` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x425221` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x425221` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x425221` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x425221` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x425221` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 474 | `0x425226` | **LOAD** | `(unique, 0x1000043e, 4)` | `(const, 0x1a1, 4), (unique, 0x100003a0, 4)` | Load value from memory address |
| 475 | `0x425226` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000043e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 476 | `0x42522f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 477 | `0x42522f` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 478 | `0x42522f` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x42522f` | **INDIRECT** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x42522f` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x42522f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x42522f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x42522f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x42522f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x42522f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x42522f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x42522f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x42522f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 489 | `0x425235` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 490 | `0x425235` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 491 | `0x425235` | **COPY** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4)` | Direct copy/assignment of a value |
| 492 | `0x425235` | **COPY** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4)` | Direct copy/assignment of a value |
| 493 | `0x425235` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 494 | `0x425235` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 495 | `0x425236` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 496 | `0x425236` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x425236` | **MULTIEQUAL** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (ram, 0xb6f11c, 4), (ram, 0xb6f11c, 4...` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x425236` | **MULTIEQUAL** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x425236` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x425236` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x425236` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x425236` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x425236` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x425236` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x425236` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x425236` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x425236` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003a0, 4), (const, 0x165, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 508 | `0x42523c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 509 | `0x425240` | **CBRANCH** | `` | `(ram, 0x425379, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 510 | `0x425246` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 511 | `0x425249` | **CBRANCH** | `` | `(ram, 0x425379, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 512 | `0x42524f` | **INT_ADD** | `(unique, 0x10000446, 4)` | `(unique, 0x10000442, 4), (const, 0x3bb, 4)` | Integer addition |
| 513 | `0x42524f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 514 | `0x42524f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xc, 1)` | Integer inequality comparison (!=) |
| 515 | `0x42524f` | **CAST** | `(unique, 0x10000442, 4)` | `(unique, 0x100003a0, 4)` | Type cast without changing bit representation |
| 516 | `0x42524f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000446, 4)` | Type cast without changing bit representation |
| | | | | | |
| 517 | `0x425256` | **CBRANCH** | `` | `(ram, 0x425379, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 518 | `0x42525c` | **INT_ADD** | `(unique, 0x1000044e, 4)` | `(unique, 0x1000044a, 4), (const, 0x36, 4)` | Integer addition |
| 519 | `0x42525c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 520 | `0x42525c` | **CAST** | `(unique, 0x1000044a, 4)` | `(unique, 0x100003a0, 4)` | Type cast without changing bit representation |
| 521 | `0x42525c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000044e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 522 | `0x42525f` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 523 | `0x425262` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 524 | `0x425264` | **CBRANCH** | `` | `(ram, 0x425280, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 525 | `0x425266` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 526 | `0x425268` | **CBRANCH** | `` | `(ram, 0x425379, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 527 | `0x42526e` | **INT_ADD** | `(unique, 0x10000456, 4)` | `(unique, 0x10000452, 4), (const, 0x3b9, 4)` | Integer addition |
| 528 | `0x42526e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 529 | `0x42526e` | **CAST** | `(unique, 0x10000452, 4)` | `(unique, 0x100003a0, 4)` | Type cast without changing bit representation |
| 530 | `0x42526e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000456, 4)` | Type cast without changing bit representation |
| | | | | | |
| 531 | `0x425274` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 532 | `0x425276` | **CBRANCH** | `` | `(ram, 0x425280, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 533 | `0x425278` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 534 | `0x42527a` | **CBRANCH** | `` | `(ram, 0x425379, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 535 | `0x425285` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 536 | `0x425285` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003a0, 4), (const, 0xec, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 537 | `0x42528d` | **INT_SUB** | `(register, 0x4, 4)` | `(ram, 0xb7cb84, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 538 | `0x425295` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1388, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| 539 | `0x425295` | **CBRANCH** | `` | `(ram, 0x425379, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 540 | `0x42529b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 541 | `0x42529b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003a0, 4), (const, 0x134, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 542 | `0x4252a1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 543 | `0x4252a3` | **CBRANCH** | `` | `(ram, 0x425379, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 544 | `0x4252a9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cb84, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 545 | `0x4252ab` | **CBRANCH** | `` | `(ram, 0x425379, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 546 | `0x4252b3` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x534540, 8)` | Direct function call |
| 547 | `0x4252b3` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x4252b3` | **INDIRECT** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x4252b3` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x4252b3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x4252b3` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x4252b3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x4252b3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x4252b3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x4252b3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x4252b3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x4252b3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 558 | `0x4252b8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 559 | `0x4252ba` | **CBRANCH** | `` | `(ram, 0x425379, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 560 | `0x4252c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 561 | `0x4252c0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003a0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 562 | `0x4252c3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 563 | `0x4252c5` | **CBRANCH** | `` | `(ram, 0x4252cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 564 | `0x4252c7` | **INT_ADD** | `(unique, 0x1000045a, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 565 | `0x4252c7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000045a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 566 | `0x4252ca` | **BRANCH** | `` | `(ram, 0x4252cf, 1)` | Unconditional jump to target address |
| | | | | | |
| 567 | `0x4252cc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003a0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 568 | `0x4252cf` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x4252cf` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 570 | `0x4252d5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 571 | `0x4252da` | **CALL** | `(unique, 0x1000045e, 4)` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (register, 0x0, ...` | Direct function call |
| 572 | `0x4252da` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x4252da` | **INDIRECT** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x4252da` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x4252da` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x4252da` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x4252da` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x4252da` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x4252da` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x4252da` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x4252da` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x4252da` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x4252da` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000045e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 584 | `0x4252df` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 585 | `0x4252df` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 586 | `0x4252e2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 587 | `0x4252e9` | **FLOAT_MULT** | `(unique, 0x100001ee, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 588 | `0x4252ed` | **FLOAT_MULT** | `(unique, 0x100001ca, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 589 | `0x4252ef` | **FLOAT_ADD** | `(unique, 0x100001ce, 4)` | `(unique, 0x100001ca, 4), (unique, 0x100001ee, 4)` | Floating-point addition |
| | | | | | |
| 590 | `0x4252f1` | **FLOAT_SQRT** | `(unique, 0x100001d6, 4)` | `(unique, 0x100001ce, 4)` | Floating-point square root |
| | | | | | |
| 591 | `0x4252ff` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x41b00000, 4), (unique, 0x100001d6, 4)` | Floating-point less-than |
| | | | | | |
| 592 | `0x425302` | **CBRANCH** | `` | `(ram, 0x425379, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 593 | `0x425305` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x423ea0, 8), (unique, 0x100003a0, 4)` | Direct function call |
| 594 | `0x425305` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x425305` | **INDIRECT** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x425305` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x425305` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x425305` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x425305` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x425305` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x425305` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x425305` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x425305` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x425305` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 605 | `0x42530d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 606 | `0x42530f` | **CBRANCH** | `` | `(ram, 0x425379, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 607 | `0x425311` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000462, 4)` | Load value from memory address |
| 608 | `0x425311` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 609 | `0x425311` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 610 | `0x425311` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003a0, 4), (const, 0x10a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 611 | `0x425311` | **CAST** | `(unique, 0x10000462, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 612 | `0x425318` | **CBRANCH** | `` | `(ram, 0x425379, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 613 | `0x42531c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6d1180, 8)` | Direct function call |
| 614 | `0x42531c` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x60f, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x42531c` | **INDIRECT** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x42531c` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x42531c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x42531c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x60f, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x42531c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x42531c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x42531c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x42531c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x42531c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x42531c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 625 | `0x425321` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 626 | `0x425323` | **CBRANCH** | `` | `(ram, 0x425379, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 627 | `0x425328` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x49d610, 8), (unique, 0x100003a0, 4), (const, 0x1, 4)` | Direct function call |
| 628 | `0x425328` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x622, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x425328` | **INDIRECT** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x425328` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x425328` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x425328` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x622, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x425328` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x425328` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x425328` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x425328` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x425328` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x425328` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 639 | `0x425330` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 640 | `0x425332` | **CBRANCH** | `` | `(ram, 0x425379, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 641 | `0x425335` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x49d420, 8), (unique, 0x100003a0, 4)` | Direct function call |
| 642 | `0x425335` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x63c, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x425335` | **INDIRECT** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x425335` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x425335` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x425335` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x63c, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x425335` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x425335` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x425335` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x425335` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x425335` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x425335` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 653 | `0x42533d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 654 | `0x42533f` | **CBRANCH** | `` | `(ram, 0x425379, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 655 | `0x425341` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 656 | `0x425341` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003a0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 657 | `0x425344` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 658 | `0x425346` | **CBRANCH** | `` | `(ram, 0x42534d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 659 | `0x425348` | **INT_ADD** | `(unique, 0x10000466, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 660 | `0x425348` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000466, 4)` | Type cast without changing bit representation |
| | | | | | |
| 661 | `0x42534b` | **BRANCH** | `` | `(ram, 0x425350, 1)` | Unconditional jump to target address |
| | | | | | |
| 662 | `0x42534d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003a0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 663 | `0x425350` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 664 | `0x425350` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 665 | `0x425356` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 666 | `0x425356` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 667 | `0x42535d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 668 | `0x42535d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 669 | `0x425360` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 670 | `0x425369` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x448900, 8), (unique, 0x7600, 4)` | Direct function call |
| 671 | `0x425369` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x680, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x425369` | **INDIRECT** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x425369` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x425369` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x425369` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x680, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x425369` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x425369` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x425369` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x425369` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x425369` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x425369` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 682 | `0x425371` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 683 | `0x425373` | **CBRANCH** | `` | `(ram, 0x42541d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 684 | `0x425379` | **INT_ADD** | `(unique, 0x1000046e, 4)` | `(unique, 0x1000046a, 4), (const, 0x36, 4)` | Integer addition |
| 685 | `0x425379` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 686 | `0x425379` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x425379` | **MULTIEQUAL** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (ram, 0xb6f11c, 4), (ram, 0xb6f11c, 4...` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x425379` | **MULTIEQUAL** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x425379` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x425379` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x425379` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x425379` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x425379` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x425379` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x425379` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x425379` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x425379` | **CAST** | `(unique, 0x1000046a, 4)` | `(unique, 0x100003a0, 4)` | Type cast without changing bit representation |
| 698 | `0x425379` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000046e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 699 | `0x42537c` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 700 | `0x42537e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x28, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 701 | `0x425380` | **CBRANCH** | `` | `(ram, 0x42542e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 702 | `0x425386` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 703 | `0x425386` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003a0, 4), (const, 0x136, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 704 | `0x42538c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 705 | `0x42538e` | **CBRANCH** | `` | `(ram, 0x42542e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 706 | `0x425394` | **INT_ADD** | `(unique, 0x6800, 4)` | `(unique, 0x17200, 4), (const, 0xea60, 4)` | Integer addition |
| | | | | | |
| 707 | `0x4253a1` | **INT_LESSEQUAL** | `(unique, 0x17e00, 1)` | `(ram, 0xb7cb84, 4), (unique, 0x6800, 4)` | Unsigned integer less-than-or-equal (<=) |
| 708 | `0x4253a1` | **CBRANCH** | `` | `(ram, 0x42542e, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 709 | `0x4253a7` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 710 | `0x4253a7` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003a0, 4), (const, 0x134, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 711 | `0x4253ad` | **INT_LESSEQUAL** | `(unique, 0x17e00, 1)` | `(ram, 0xb7cb84, 4), (unique, 0x10000472, 4)` | Unsigned integer less-than-or-equal (<=) |
| 712 | `0x4253ad` | **CBRANCH** | `` | `(ram, 0x42542e, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 713 | `0x4253ad` | **CAST** | `(unique, 0x10000472, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 714 | `0x4253b1` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x534540, 8)` | Direct function call |

---

[Next part →](pcode_2.md)