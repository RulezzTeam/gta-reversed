_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00535fa0`

> **Function:** `FUN_00535fa0` | **Entry:** `0x535fa0` | **Total ops:** 2426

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
| `FUN_006fc7a0` | `0x6fc7a0` | — | [method.md](../FUN_006fc7a0_0x6fc7a0/method.md) | No |
| `FUN_00811c30` | `0x811c30` | — | [method.md](../FUN_00811c30_0x811c30/method.md) | No |
| `FUN_0074c790` | `0x74c790` | — | [method.md](../FUN_0074c790_0x74c790/method.md) | No |
| `FUN_005d7200` | `0x5d7200` | — | [method.md](../FUN_005d7200_0x5d7200/method.md) | No |
| `FUN_005d72c0` | `0x5d72c0` | — | [method.md](../FUN_005d72c0_0x5d72c0/method.md) | No |
| `FUN_00534e90` | `0x534e90` | — | [method.md](../FUN_00534e90_0x534e90/method.md) | No |
| `FUN_00455e20` | `0x455e20` | — | [method.md](../FUN_00455e20_0x455e20/method.md) | No |
| `thunk_FUN_01569bf0` | `0x446f90` | — | [method.md](../thunk_FUN_01569bf0_0x446f90/method.md) | No |
| `FUN_007f0910` | `0x7f0910` | — | [method.md](../FUN_007f0910_0x7f0910/method.md) | No |
| `FUN_00454e80` | `0x454e80` | — | [method.md](../FUN_00454e80_0x454e80/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_00707390` | `0x707390` | — | [method.md](../FUN_00707390_0x707390/method.md) | No |
| `FUN_007000e0` | `0x7000e0` | — | [method.md](../FUN_007000e0_0x7000e0/method.md) | No |
| `FUN_006fc180` | `0x6fc180` | — | [method.md](../FUN_006fc180_0x6fc180/method.md) | No |
| `FUN_00420800` | `0x420800` | — | [method.md](../FUN_00420800_0x420800/method.md) | No |
| `FUN_0046a760` | `0x46a760` | — | [method.md](../FUN_0046a760_0x46a760/method.md) | No |
| `FUN_00533240` | `0x533240` | — | [method.md](../FUN_00533240_0x533240/method.md) | No |
| `FUN_00455720` | `0x455720` | — | [method.md](../FUN_00455720_0x455720/method.md) | No |
| `FUN_0040fec0` | `0x40fec0` | — | [method.md](../FUN_0040fec0_0x40fec0/method.md) | No |
| `FUN_0040fe60` | `0x40fe60` | — | [method.md](../FUN_0040fe60_0x40fe60/method.md) | No |
| `FUN_0040fe30` | `0x40fe30` | — | [method.md](../FUN_0040fe30_0x40fe30/method.md) | No |
| `FUN_00721dc0` | `0x721dc0` | — | [method.md](../FUN_00721dc0_0x721dc0/method.md) | No |
| `FUN_006e8580` | `0x6e8580` | — | [method.md](../FUN_006e8580_0x6e8580/method.md) | No |
| `FUN_004082c0` | `0x4082c0` | — | [method.md](../FUN_004082c0_0x4082c0/method.md) | No |
| `FUN_00532db0` | `0x532db0` | — | [method.md](../FUN_00532db0_0x532db0/method.md) | No |
| `FUN_004560e0` | `0x4560e0` | — | [method.md](../FUN_004560e0_0x4560e0/method.md) | No |
| `FUN_00532b00` | `0x532b00` | — | [method.md](../FUN_00532b00_0x532b00/method.md) | No |
| `FUN_0040a0bf` | `0x40a0bf` | — | [method.md](../FUN_0040a0bf_0x40a0bf/method.md) | No |
| `FUN_00533170` | `0x533170` | — | [method.md](../FUN_00533170_0x533170/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short | short | — |
| int * | int | — |
| float * | float | — |
| undefined4 | undefined4 | — |
| float10 | float10 | — |
| uint | uint | — |
| undefined1 | undefined1 | — |
| ushort | ushort | — |
| byte | byte | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x535fab` | **INT_ADD** | `(unique, 0x10000799, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 1 | `0x535fab` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x535fab` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 3 | `0x535fab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000799, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x535fb0` | **LOAD** | `(unique, 0x1000079d, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 5 | `0x535fb0` | **PTRSUB** | `(unique, 0x100006df, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x535fb0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100006df, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 7 | `0x535fb0` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000079d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x535fb7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 9 | `0x535fbb` | **INT_ADD** | `(unique, 0x100007a1, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 10 | `0x535fbb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x535fbb` | **CALLIND** | `(unique, 0x100007a5, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 12 | `0x535fbb` | **INDIRECT** | `(ram, 0x8cd598, 2)` | `(ram, 0x8cd598, 2), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x535fbb` | **INDIRECT** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x535fbb` | **INDIRECT** | `(ram, 0x8cd5a0, 2)` | `(ram, 0x8cd5a0, 2), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x535fbb` | **INDIRECT** | `(ram, 0x8cd5a4, 2)` | `(ram, 0x8cd5a4, 2), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x535fbb` | **INDIRECT** | `(ram, 0x8cd5ac, 2)` | `(ram, 0x8cd5ac, 2), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x535fbb` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x535fbb` | **INDIRECT** | `(ram, 0x8cd6e0, 2)` | `(ram, 0x8cd6e0, 2), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x535fbb` | **INDIRECT** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x535fbb` | **INDIRECT** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x535fbb` | **INDIRECT** | `(ram, 0x8cd718, 2)` | `(ram, 0x8cd718, 2), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x535fbb` | **INDIRECT** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x535fbb` | **INDIRECT** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x535fbb` | **INDIRECT** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x535fbb` | **INDIRECT** | `(ram, 0x8d0a20, 4)` | `(ram, 0x8d0a20, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x535fbb` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x535fbb` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x535fbb` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x535fbb` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x535fbb` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x535fbb` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x535fbb` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x535fbb` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x535fbb` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x535fbb` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x535fbb` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x535fbb` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x535fbb` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x535fbb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007a1, 4)` | Type cast without changing bit representation |
| 40 | `0x535fbb` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x535fc0` | **INT_ADD** | `(unique, 0x100007ad, 4)` | `(unique, 0x100007a9, 4), (const, 0xd, 4)` | Integer addition |
| 42 | `0x535fc0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x535fc0` | **CAST** | `(unique, 0x100007a9, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 44 | `0x535fc0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x535fc3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x535fc9` | **CBRANCH** | `` | `(ram, 0x535fd2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 47 | `0x535fc9` | **COPY** | `(unique, 0x10000795, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x535fcd` | **CALL** | `` | `(ram, 0x6fc7a0, 8)` | Direct function call |
| 49 | `0x535fcd` | **INDIRECT** | `(ram, 0x8cd598, 2)` | `(ram, 0x8cd598, 2), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x535fcd` | **INDIRECT** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x535fcd` | **INDIRECT** | `(ram, 0x8cd5a0, 2)` | `(ram, 0x8cd5a0, 2), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x535fcd` | **INDIRECT** | `(ram, 0x8cd5a4, 2)` | `(ram, 0x8cd5a4, 2), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x535fcd` | **INDIRECT** | `(ram, 0x8cd5ac, 2)` | `(ram, 0x8cd5ac, 2), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x535fcd` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x535fcd` | **INDIRECT** | `(ram, 0x8cd6e0, 2)` | `(ram, 0x8cd6e0, 2), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x535fcd` | **INDIRECT** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x535fcd` | **INDIRECT** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x535fcd` | **INDIRECT** | `(ram, 0x8cd718, 2)` | `(ram, 0x8cd718, 2), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x535fcd` | **INDIRECT** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x535fcd` | **INDIRECT** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x535fcd` | **INDIRECT** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x535fcd` | **INDIRECT** | `(ram, 0x8d0a20, 4)` | `(ram, 0x8d0a20, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x535fcd` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x535fcd` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x535fcd` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x535fcd` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x535fcd` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x535fcd` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x535fcd` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x535fcd` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x535fcd` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x535fcd` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000795, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x535fcd` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x535fcd` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x535fcd` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x535fcd` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 77 | `0x535fd2` | **MULTIEQUAL** | `(ram, 0x8cd598, 2)` | `(ram, 0x8cd598, 2), (ram, 0x8cd598, 2)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x535fd2` | **MULTIEQUAL** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (ram, 0x8cd59c, 2)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x535fd2` | **MULTIEQUAL** | `(ram, 0x8cd5a0, 2)` | `(ram, 0x8cd5a0, 2), (ram, 0x8cd5a0, 2)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x535fd2` | **MULTIEQUAL** | `(ram, 0x8cd5a4, 2)` | `(ram, 0x8cd5a4, 2), (ram, 0x8cd5a4, 2)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x535fd2` | **MULTIEQUAL** | `(ram, 0x8cd5ac, 2)` | `(ram, 0x8cd5ac, 2), (ram, 0x8cd5ac, 2)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x535fd2` | **MULTIEQUAL** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (ram, 0x8cd638, 2)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x535fd2` | **MULTIEQUAL** | `(ram, 0x8cd6e0, 2)` | `(ram, 0x8cd6e0, 2), (ram, 0x8cd6e0, 2)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x535fd2` | **MULTIEQUAL** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (ram, 0x8cd6fc, 2)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x535fd2` | **MULTIEQUAL** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (ram, 0x8cd700, 2)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x535fd2` | **MULTIEQUAL** | `(ram, 0x8cd718, 2)` | `(ram, 0x8cd718, 2), (ram, 0x8cd718, 2)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x535fd2` | **MULTIEQUAL** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (ram, 0x8cd71c, 2)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x535fd2` | **MULTIEQUAL** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (ram, 0x8cd740, 2)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x535fd2` | **MULTIEQUAL** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (ram, 0x8cd75c, 2)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x535fd2` | **MULTIEQUAL** | `(ram, 0x8d0a20, 4)` | `(ram, 0x8d0a20, 4), (ram, 0x8d0a20, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x535fd2` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x535fd2` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x535fd2` | **MULTIEQUAL** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (ram, 0xb7c4e8, 2)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x535fd2` | **MULTIEQUAL** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (ram, 0xc3e000, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x535fd2` | **MULTIEQUAL** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (ram, 0xc403e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x535fd2` | **MULTIEQUAL** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (ram, 0xc403f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x535fd2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x535fd2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x535fd2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x535fd2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000795, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x535fd2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x535fd2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x535fd2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x535fd2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 105 | `0x535fd4` | **INT_ADD** | `(unique, 0x100007b5, 4)` | `(unique, 0x100007b1, 4), (const, 0x12, 4)` | Integer addition |
| 106 | `0x535fd4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x535fd4` | **CAST** | `(unique, 0x100007b1, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 108 | `0x535fd4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x535fd8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000012f, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 110 | `0x535fd8` | **INT_AND** | `(unique, 0x1000012f, 2)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Bitwise AND |
| | | | | | |
| 111 | `0x535fda` | **CBRANCH** | `` | `(ram, 0x53604e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x535fdc` | **INT_OR** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Bitwise OR |
| | | | | | |
| 113 | `0x535fdf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 114 | `0x535fe1` | **INT_ADD** | `(unique, 0x100007bd, 4)` | `(unique, 0x100007b9, 4), (const, 0x12, 4)` | Integer addition |
| 115 | `0x535fe1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 116 | `0x535fe1` | **INDIRECT** | `(ram, 0x8cd598, 2)` | `(ram, 0x8cd598, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x535fe1` | **INDIRECT** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x535fe1` | **INDIRECT** | `(ram, 0x8cd5a0, 2)` | `(ram, 0x8cd5a0, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x535fe1` | **INDIRECT** | `(ram, 0x8cd5a4, 2)` | `(ram, 0x8cd5a4, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x535fe1` | **INDIRECT** | `(ram, 0x8cd5ac, 2)` | `(ram, 0x8cd5ac, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x535fe1` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x535fe1` | **INDIRECT** | `(ram, 0x8cd6e0, 2)` | `(ram, 0x8cd6e0, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x535fe1` | **INDIRECT** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x535fe1` | **INDIRECT** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x535fe1` | **INDIRECT** | `(ram, 0x8cd718, 2)` | `(ram, 0x8cd718, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x535fe1` | **INDIRECT** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x535fe1` | **INDIRECT** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x535fe1` | **INDIRECT** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x535fe1` | **INDIRECT** | `(ram, 0x8d0a20, 4)` | `(ram, 0x8d0a20, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x535fe1` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x535fe1` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x535fe1` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x535fe1` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x535fe1` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x535fe1` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x535fe1` | **CAST** | `(unique, 0x100007b9, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 137 | `0x535fe1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x535fe5` | **CBRANCH** | `` | `(ram, 0x536012, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x535fe7` | **INT_ADD** | `(unique, 0x100007c5, 4)` | `(unique, 0x100007c1, 4), (const, 0x1c, 4)` | Integer addition |
| 140 | `0x535fe7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x535fe7` | **CAST** | `(unique, 0x100007c1, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 142 | `0x535fe7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x535fea` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 144 | `0x535fec` | **CBRANCH** | `` | `(ram, 0x536012, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x535fef` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x811c30, 8), (unique, 0x17200, 4)` | Direct function call |
| 146 | `0x535fef` | **INDIRECT** | `(ram, 0x8cd598, 2)` | `(ram, 0x8cd598, 2), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x535fef` | **INDIRECT** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x535fef` | **INDIRECT** | `(ram, 0x8cd5a0, 2)` | `(ram, 0x8cd5a0, 2), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x535fef` | **INDIRECT** | `(ram, 0x8cd5a4, 2)` | `(ram, 0x8cd5a4, 2), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x535fef` | **INDIRECT** | `(ram, 0x8cd5ac, 2)` | `(ram, 0x8cd5ac, 2), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x535fef` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x535fef` | **INDIRECT** | `(ram, 0x8cd6e0, 2)` | `(ram, 0x8cd6e0, 2), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x535fef` | **INDIRECT** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x535fef` | **INDIRECT** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x535fef` | **INDIRECT** | `(ram, 0x8cd718, 2)` | `(ram, 0x8cd718, 2), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x535fef` | **INDIRECT** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x535fef` | **INDIRECT** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x535fef` | **INDIRECT** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x535fef` | **INDIRECT** | `(ram, 0x8d0a20, 4)` | `(ram, 0x8d0a20, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x535fef` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x535fef` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x535fef` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x535fef` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x535fef` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x535fef` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x535fef` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x535fef` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x535fef` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x535fef` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x535fef` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x535fef` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x535fef` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x535fef` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 174 | `0x535ff7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 175 | `0x535ff9` | **CBRANCH** | `` | `(ram, 0x536012, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 176 | `0x535ffb` | **INT_ADD** | `(unique, 0x100007c9, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 177 | `0x535ffb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 178 | `0x535ffb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x535ffe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 180 | `0x536000` | **CBRANCH** | `` | `(ram, 0x536012, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 181 | `0x53600a` | **CALL** | `` | `(ram, 0x74c790, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 182 | `0x53600a` | **INDIRECT** | `(ram, 0x8cd598, 2)` | `(ram, 0x8cd598, 2), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x53600a` | **INDIRECT** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x53600a` | **INDIRECT** | `(ram, 0x8cd5a0, 2)` | `(ram, 0x8cd5a0, 2), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x53600a` | **INDIRECT** | `(ram, 0x8cd5a4, 2)` | `(ram, 0x8cd5a4, 2), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x53600a` | **INDIRECT** | `(ram, 0x8cd5ac, 2)` | `(ram, 0x8cd5ac, 2), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x53600a` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x53600a` | **INDIRECT** | `(ram, 0x8cd6e0, 2)` | `(ram, 0x8cd6e0, 2), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x53600a` | **INDIRECT** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x53600a` | **INDIRECT** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x53600a` | **INDIRECT** | `(ram, 0x8cd718, 2)` | `(ram, 0x8cd718, 2), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x53600a` | **INDIRECT** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x53600a` | **INDIRECT** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x53600a` | **INDIRECT** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x53600a` | **INDIRECT** | `(ram, 0x8d0a20, 4)` | `(ram, 0x8d0a20, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x53600a` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x53600a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x53600a` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x53600a` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x53600a` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x53600a` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x53600a` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x53600a` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x53600a` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x53600a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x53600a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x53600a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x53600a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x53600a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x53600a` | **PTRSUB** | `(unique, 0x100006db, 4)` | `(const, 0x0, 4), (const, 0x532d70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 211 | `0x536012` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100007cd, 4)` | Load value from memory address |
| 212 | `0x536012` | **MULTIEQUAL** | `(ram, 0x8cd598, 2)` | `(ram, 0x8cd598, 2), (ram, 0x8cd598, 2), (ram, 0x8cd598, 2...` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x536012` | **MULTIEQUAL** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (ram, 0x8cd59c, 2), (ram, 0x8cd59c, 2...` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x536012` | **MULTIEQUAL** | `(ram, 0x8cd5a0, 2)` | `(ram, 0x8cd5a0, 2), (ram, 0x8cd5a0, 2), (ram, 0x8cd5a0, 2...` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x536012` | **MULTIEQUAL** | `(ram, 0x8cd5a4, 2)` | `(ram, 0x8cd5a4, 2), (ram, 0x8cd5a4, 2), (ram, 0x8cd5a4, 2...` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x536012` | **MULTIEQUAL** | `(ram, 0x8cd5ac, 2)` | `(ram, 0x8cd5ac, 2), (ram, 0x8cd5ac, 2), (ram, 0x8cd5ac, 2...` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x536012` | **MULTIEQUAL** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (ram, 0x8cd638, 2), (ram, 0x8cd638, 2...` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x536012` | **MULTIEQUAL** | `(ram, 0x8cd6e0, 2)` | `(ram, 0x8cd6e0, 2), (ram, 0x8cd6e0, 2), (ram, 0x8cd6e0, 2...` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x536012` | **MULTIEQUAL** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (ram, 0x8cd6fc, 2), (ram, 0x8cd6fc, 2...` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x536012` | **MULTIEQUAL** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (ram, 0x8cd700, 2), (ram, 0x8cd700, 2...` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x536012` | **MULTIEQUAL** | `(ram, 0x8cd718, 2)` | `(ram, 0x8cd718, 2), (ram, 0x8cd718, 2), (ram, 0x8cd718, 2...` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x536012` | **MULTIEQUAL** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (ram, 0x8cd71c, 2), (ram, 0x8cd71c, 2...` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x536012` | **MULTIEQUAL** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (ram, 0x8cd740, 2), (ram, 0x8cd740, 2...` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x536012` | **MULTIEQUAL** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (ram, 0x8cd75c, 2), (ram, 0x8cd75c, 2...` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x536012` | **MULTIEQUAL** | `(ram, 0x8d0a20, 4)` | `(ram, 0x8d0a20, 4), (ram, 0x8d0a20, 4), (ram, 0x8d0a20, 4...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x536012` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x536012` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x536012` | **MULTIEQUAL** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (ram, 0xb7c4e8, 2), (ram, 0xb7c4e8, 2...` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x536012` | **MULTIEQUAL** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (ram, 0xc3e000, 4), (ram, 0xc3e000, 4...` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x536012` | **MULTIEQUAL** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (ram, 0xc403e4, 4), (ram, 0xc403e4, 4...` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x536012` | **MULTIEQUAL** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (ram, 0xc403f4, 4), (ram, 0xc403f4, 4...` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x536012` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x536012` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x536012` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x536012` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x536012` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x536012` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x536012` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x536012` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x536012` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 241 | `0x536012` | **CAST** | `(unique, 0x100007cd, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x536015` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (const, 0xef, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 243 | `0x536017` | **CBRANCH** | `` | `(ram, 0x536020, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 244 | `0x536019` | **INT_ADD** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Integer addition |
| | | | | | |
| 245 | `0x53601b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100007d5, 4), (register, 0x...` | Store value to memory address |
| 246 | `0x53601b` | **INDIRECT** | `(ram, 0x8cd598, 2)` | `(ram, 0x8cd598, 2), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x53601b` | **INDIRECT** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x53601b` | **INDIRECT** | `(ram, 0x8cd5a0, 2)` | `(ram, 0x8cd5a0, 2), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x53601b` | **INDIRECT** | `(ram, 0x8cd5a4, 2)` | `(ram, 0x8cd5a4, 2), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x53601b` | **INDIRECT** | `(ram, 0x8cd5ac, 2)` | `(ram, 0x8cd5ac, 2), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x53601b` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x53601b` | **INDIRECT** | `(ram, 0x8cd6e0, 2)` | `(ram, 0x8cd6e0, 2), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x53601b` | **INDIRECT** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x53601b` | **INDIRECT** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x53601b` | **INDIRECT** | `(ram, 0x8cd718, 2)` | `(ram, 0x8cd718, 2), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x53601b` | **INDIRECT** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x53601b` | **INDIRECT** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x53601b` | **INDIRECT** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x53601b` | **INDIRECT** | `(ram, 0x8d0a20, 4)` | `(ram, 0x8d0a20, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x53601b` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x53601b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x53601b` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x53601b` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x53601b` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x53601b` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x53601b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 267 | `0x53601b` | **CAST** | `(unique, 0x100007d5, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 268 | `0x53601e` | **BRANCH** | `` | `(ram, 0x536024, 1)` | Unconditional jump to target address |
| | | | | | |
| 269 | `0x536020` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100007d1, 4), (const, 0xff, 1)` | Store value to memory address |
| 270 | `0x536020` | **INDIRECT** | `(ram, 0x8cd598, 2)` | `(ram, 0x8cd598, 2), (const, 0xd28, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x536020` | **INDIRECT** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (const, 0xd28, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x536020` | **INDIRECT** | `(ram, 0x8cd5a0, 2)` | `(ram, 0x8cd5a0, 2), (const, 0xd28, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x536020` | **INDIRECT** | `(ram, 0x8cd5a4, 2)` | `(ram, 0x8cd5a4, 2), (const, 0xd28, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x536020` | **INDIRECT** | `(ram, 0x8cd5ac, 2)` | `(ram, 0x8cd5ac, 2), (const, 0xd28, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x536020` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0xd28, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x536020` | **INDIRECT** | `(ram, 0x8cd6e0, 2)` | `(ram, 0x8cd6e0, 2), (const, 0xd28, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x536020` | **INDIRECT** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (const, 0xd28, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x536020` | **INDIRECT** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (const, 0xd28, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x536020` | **INDIRECT** | `(ram, 0x8cd718, 2)` | `(ram, 0x8cd718, 2), (const, 0xd28, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x536020` | **INDIRECT** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (const, 0xd28, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x536020` | **INDIRECT** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (const, 0xd28, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x536020` | **INDIRECT** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (const, 0xd28, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x536020` | **INDIRECT** | `(ram, 0x8d0a20, 4)` | `(ram, 0x8d0a20, 4), (const, 0xd28, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x536020` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xd28, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x536020` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xd28, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x536020` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0xd28, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x536020` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0xd28, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x536020` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0xd28, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x536020` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0xd28, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x536020` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 291 | `0x536020` | **CAST** | `(unique, 0x100007d1, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 292 | `0x536024` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 293 | `0x536024` | **MULTIEQUAL** | `(ram, 0x8cd598, 2)` | `(ram, 0x8cd598, 2), (ram, 0x8cd598, 2)` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x536024` | **MULTIEQUAL** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (ram, 0x8cd59c, 2)` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x536024` | **MULTIEQUAL** | `(ram, 0x8cd5a0, 2)` | `(ram, 0x8cd5a0, 2), (ram, 0x8cd5a0, 2)` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x536024` | **MULTIEQUAL** | `(ram, 0x8cd5a4, 2)` | `(ram, 0x8cd5a4, 2), (ram, 0x8cd5a4, 2)` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x536024` | **MULTIEQUAL** | `(ram, 0x8cd5ac, 2)` | `(ram, 0x8cd5ac, 2), (ram, 0x8cd5ac, 2)` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x536024` | **MULTIEQUAL** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (ram, 0x8cd638, 2)` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x536024` | **MULTIEQUAL** | `(ram, 0x8cd6e0, 2)` | `(ram, 0x8cd6e0, 2), (ram, 0x8cd6e0, 2)` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x536024` | **MULTIEQUAL** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (ram, 0x8cd6fc, 2)` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x536024` | **MULTIEQUAL** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (ram, 0x8cd700, 2)` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x536024` | **MULTIEQUAL** | `(ram, 0x8cd718, 2)` | `(ram, 0x8cd718, 2), (ram, 0x8cd718, 2)` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x536024` | **MULTIEQUAL** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (ram, 0x8cd71c, 2)` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x536024` | **MULTIEQUAL** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (ram, 0x8cd740, 2)` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x536024` | **MULTIEQUAL** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (ram, 0x8cd75c, 2)` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x536024` | **MULTIEQUAL** | `(ram, 0x8d0a20, 4)` | `(ram, 0x8d0a20, 4), (ram, 0x8d0a20, 4)` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x536024` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x536024` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x536024` | **MULTIEQUAL** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (ram, 0xb7c4e8, 2)` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x536024` | **MULTIEQUAL** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (ram, 0xc3e000, 4)` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x536024` | **MULTIEQUAL** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (ram, 0xc403e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x536024` | **MULTIEQUAL** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (ram, 0xc403f4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 313 | `0x536026` | **CBRANCH** | `` | `(ram, 0x536035, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 314 | `0x536028` | **INT_ADD** | `(unique, 0x100007e1, 4)` | `(unique, 0x100007dd, 4), (const, 0x1c, 4)` | Integer addition |
| 315 | `0x536028` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 316 | `0x536028` | **CAST** | `(unique, 0x100007dd, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 317 | `0x536028` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 318 | `0x53602e` | **CALL** | `` | `(ram, 0x5d7200, 8), (unique, 0x17200, 4), (const, 0x0, 4)` | Direct function call |
| 319 | `0x53602e` | **INDIRECT** | `(ram, 0x8cd598, 2)` | `(ram, 0x8cd598, 2), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x53602e` | **INDIRECT** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x53602e` | **INDIRECT** | `(ram, 0x8cd5a0, 2)` | `(ram, 0x8cd5a0, 2), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x53602e` | **INDIRECT** | `(ram, 0x8cd5a4, 2)` | `(ram, 0x8cd5a4, 2), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x53602e` | **INDIRECT** | `(ram, 0x8cd5ac, 2)` | `(ram, 0x8cd5ac, 2), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x53602e` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x53602e` | **INDIRECT** | `(ram, 0x8cd6e0, 2)` | `(ram, 0x8cd6e0, 2), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x53602e` | **INDIRECT** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x53602e` | **INDIRECT** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x53602e` | **INDIRECT** | `(ram, 0x8cd718, 2)` | `(ram, 0x8cd718, 2), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x53602e` | **INDIRECT** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x53602e` | **INDIRECT** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x53602e` | **INDIRECT** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x53602e` | **INDIRECT** | `(ram, 0x8d0a20, 4)` | `(ram, 0x8d0a20, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x53602e` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x53602e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x53602e` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x53602e` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x53602e` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x53602e` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x53602e` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x53602e` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x53602e` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x53602e` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x53602e` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x53602e` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x53602e` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x53602e` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 347 | `0x536033` | **BRANCH** | `` | `(ram, 0x53604b, 1)` | Unconditional jump to target address |
| | | | | | |
| 348 | `0x536035` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 349 | `0x536039` | **INT_ADD** | `(unique, 0x100007d9, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 350 | `0x536039` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 351 | `0x536039` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 352 | `0x536039` | **INDIRECT** | `(ram, 0x8cd598, 2)` | `(ram, 0x8cd598, 2), (const, 0xd0e, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x536039` | **INDIRECT** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (const, 0xd0e, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x536039` | **INDIRECT** | `(ram, 0x8cd5a0, 2)` | `(ram, 0x8cd5a0, 2), (const, 0xd0e, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x536039` | **INDIRECT** | `(ram, 0x8cd5a4, 2)` | `(ram, 0x8cd5a4, 2), (const, 0xd0e, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x536039` | **INDIRECT** | `(ram, 0x8cd5ac, 2)` | `(ram, 0x8cd5ac, 2), (const, 0xd0e, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x536039` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0xd0e, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x536039` | **INDIRECT** | `(ram, 0x8cd6e0, 2)` | `(ram, 0x8cd6e0, 2), (const, 0xd0e, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x536039` | **INDIRECT** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (const, 0xd0e, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x536039` | **INDIRECT** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (const, 0xd0e, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x536039` | **INDIRECT** | `(ram, 0x8cd718, 2)` | `(ram, 0x8cd718, 2), (const, 0xd0e, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x536039` | **INDIRECT** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (const, 0xd0e, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x536039` | **INDIRECT** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (const, 0xd0e, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x536039` | **INDIRECT** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (const, 0xd0e, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x536039` | **INDIRECT** | `(ram, 0x8d0a20, 4)` | `(ram, 0x8d0a20, 4), (const, 0xd0e, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x536039` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xd0e, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x536039` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xd0e, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x536039` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0xd0e, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x536039` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0xd0e, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x536039` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0xd0e, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x536039` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0xd0e, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x536039` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xd0e, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x536039` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xd0e, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x536039` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xd0e, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x536039` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xd0e, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x536039` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xd0e, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x536039` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xd0e, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x536039` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xd0e, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x536039` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xd0e, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x536039` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 381 | `0x53603c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| | | | | | |
| 382 | `0x53603e` | **CBRANCH** | `` | `(ram, 0x53604e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 383 | `0x536040` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 384 | `0x536040` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 385 | `0x536046` | **CALL** | `` | `(ram, 0x5d72c0, 8), (unique, 0x17200, 4), (const, 0x0, 4)` | Direct function call |
| 386 | `0x536046` | **INDIRECT** | `(ram, 0x8cd598, 2)` | `(ram, 0x8cd598, 2), (const, 0xd25, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x536046` | **INDIRECT** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (const, 0xd25, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x536046` | **INDIRECT** | `(ram, 0x8cd5a0, 2)` | `(ram, 0x8cd5a0, 2), (const, 0xd25, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x536046` | **INDIRECT** | `(ram, 0x8cd5a4, 2)` | `(ram, 0x8cd5a4, 2), (const, 0xd25, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x536046` | **INDIRECT** | `(ram, 0x8cd5ac, 2)` | `(ram, 0x8cd5ac, 2), (const, 0xd25, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x536046` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0xd25, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x536046` | **INDIRECT** | `(ram, 0x8cd6e0, 2)` | `(ram, 0x8cd6e0, 2), (const, 0xd25, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x536046` | **INDIRECT** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (const, 0xd25, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x536046` | **INDIRECT** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (const, 0xd25, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x536046` | **INDIRECT** | `(ram, 0x8cd718, 2)` | `(ram, 0x8cd718, 2), (const, 0xd25, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x536046` | **INDIRECT** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (const, 0xd25, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x536046` | **INDIRECT** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (const, 0xd25, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x536046` | **INDIRECT** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (const, 0xd25, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x536046` | **INDIRECT** | `(ram, 0x8d0a20, 4)` | `(ram, 0x8d0a20, 4), (const, 0xd25, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x536046` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xd25, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x536046` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xd25, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x536046` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0xd25, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x536046` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0xd25, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x536046` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0xd25, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x536046` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0xd25, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x536046` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xd25, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x536046` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xd25, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x536046` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xd25, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x536046` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xd25, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x536046` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xd25, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x536046` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xd25, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x536046` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xd25, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x536046` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xd25, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 414 | `0x53604e` | **INT_ADD** | `(unique, 0x100007e5, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 415 | `0x53604e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 416 | `0x53604e` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x200000, 4)` | Bitwise AND |
| 417 | `0x53604e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 418 | `0x53604e` | **MULTIEQUAL** | `(ram, 0x8cd598, 2)` | `(ram, 0x8cd598, 2), (ram, 0x8cd598, 2), (ram, 0x8cd598, 2...` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x53604e` | **MULTIEQUAL** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (ram, 0x8cd59c, 2), (ram, 0x8cd59c, 2...` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x53604e` | **MULTIEQUAL** | `(ram, 0x8cd5a0, 2)` | `(ram, 0x8cd5a0, 2), (ram, 0x8cd5a0, 2), (ram, 0x8cd5a0, 2...` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x53604e` | **MULTIEQUAL** | `(ram, 0x8cd5a4, 2)` | `(ram, 0x8cd5a4, 2), (ram, 0x8cd5a4, 2), (ram, 0x8cd5a4, 2...` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x53604e` | **MULTIEQUAL** | `(ram, 0x8cd5ac, 2)` | `(ram, 0x8cd5ac, 2), (ram, 0x8cd5ac, 2), (ram, 0x8cd5ac, 2...` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x53604e` | **MULTIEQUAL** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (ram, 0x8cd638, 2), (ram, 0x8cd638, 2...` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x53604e` | **MULTIEQUAL** | `(ram, 0x8cd6e0, 2)` | `(ram, 0x8cd6e0, 2), (ram, 0x8cd6e0, 2), (ram, 0x8cd6e0, 2...` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x53604e` | **MULTIEQUAL** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (ram, 0x8cd6fc, 2), (ram, 0x8cd6fc, 2...` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x53604e` | **MULTIEQUAL** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (ram, 0x8cd700, 2), (ram, 0x8cd700, 2...` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x53604e` | **MULTIEQUAL** | `(ram, 0x8cd718, 2)` | `(ram, 0x8cd718, 2), (ram, 0x8cd718, 2), (ram, 0x8cd718, 2...` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x53604e` | **MULTIEQUAL** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (ram, 0x8cd71c, 2), (ram, 0x8cd71c, 2...` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x53604e` | **MULTIEQUAL** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (ram, 0x8cd740, 2), (ram, 0x8cd740, 2...` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x53604e` | **MULTIEQUAL** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (ram, 0x8cd75c, 2), (ram, 0x8cd75c, 2...` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x53604e` | **MULTIEQUAL** | `(ram, 0x8d0a20, 4)` | `(ram, 0x8d0a20, 4), (ram, 0x8d0a20, 4), (ram, 0x8d0a20, 4...` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x53604e` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x53604e` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x53604e` | **MULTIEQUAL** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (ram, 0xb7c4e8, 2), (ram, 0xb7c4e8, 2...` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x53604e` | **MULTIEQUAL** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (ram, 0xc3e000, 4), (ram, 0xc3e000, 4...` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x53604e` | **MULTIEQUAL** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (ram, 0xc403e4, 4), (ram, 0xc403e4, 4...` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x53604e` | **MULTIEQUAL** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (ram, 0xc403f4, 4), (ram, 0xc403f4, 4...` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x53604e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x53604e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x53604e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x53604e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x53604e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x53604e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x53604e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x53604e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x53604e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 447 | `0x536055` | **CBRANCH** | `` | `(ram, 0x536baa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 448 | `0x53605b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 449 | `0x53605d` | **CBRANCH** | `` | `(ram, 0x53614e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 450 | `0x53605d` | **COPY** | `(unique, 0x1000077d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 451 | `0x536063` | **INT_ADD** | `(unique, 0x100007ed, 4)` | `(unique, 0x100007e9, 4), (const, 0x12, 4)` | Integer addition |
| 452 | `0x536063` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 453 | `0x536063` | **CAST** | `(unique, 0x100007e9, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 454 | `0x536063` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 455 | `0x536067` | **INT_AND** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (const, 0x7800, 2)` | Bitwise AND |
| | | | | | |
| 456 | `0x53606b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x800, 2)` | Integer equality comparison (==) |
| | | | | | |
| 457 | `0x53606f` | **CBRANCH** | `` | `(ram, 0x53607b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 458 | `0x536071` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x1000, 2)` | Integer equality comparison (==) |
| | | | | | |
| 459 | `0x536075` | **CBRANCH** | `` | `(ram, 0x53614e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 460 | `0x536075` | **COPY** | `(unique, 0x10000781, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 461 | `0x53607b` | **INT_ADD** | `(unique, 0x100007f1, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 462 | `0x53607b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 463 | `0x53607b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 464 | `0x53607e` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 465 | `0x536081` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 466 | `0x536084` | **CBRANCH** | `` | `(ram, 0x536093, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 467 | `0x536086` | **INT_ADD** | `(unique, 0x100007f5, 4)` | `(register, 0x4, 4), (const, 0x140, 4)` | Integer addition |
| 468 | `0x536086` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 469 | `0x536086` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 470 | `0x536086` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 471 | `0x536086` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 472 | `0x53608d` | **CBRANCH** | `` | `(ram, 0x53614e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 473 | `0x53608d` | **COPY** | `(unique, 0x10000785, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 474 | `0x536099` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 475 | `0x53609b` | **CBRANCH** | `` | `(ram, 0x5360a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 476 | `0x53609d` | **INT_ADD** | `(unique, 0x100007fd, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 477 | `0x53609d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 478 | `0x5360a4` | **BRANCH** | `` | `(ram, 0x5360ae, 1)` | Unconditional jump to target address |
| | | | | | |
| 479 | `0x5360a6` | **PTRSUB** | `(unique, 0x100007f9, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 480 | `0x5360a6` | **CAST** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x100007f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 481 | `0x5360ae` | **INT_ADD** | `(unique, 0x10000801, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 482 | `0x5360ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 483 | `0x5360ae` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x6600, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x5360ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000801, 4)` | Type cast without changing bit representation |
| | | | | | |
| 485 | `0x5360b1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 486 | `0x5360b3` | **INT_ADD** | `(unique, 0x10000805, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 487 | `0x5360b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000805, 4)` | Type cast without changing bit representation |
| | | | | | |
| 488 | `0x5360b6` | **CBRANCH** | `` | `(ram, 0x5360bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 489 | `0x5360b8` | **INT_ADD** | `(unique, 0x10000809, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 490 | `0x5360b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000809, 4)` | Type cast without changing bit representation |
| | | | | | |
| 491 | `0x5360bb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 492 | `0x5360bb` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 493 | `0x5360c1` | **INT_ADD** | `(unique, 0x1000080d, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 494 | `0x5360c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000080d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 495 | `0x5360c4` | **CBRANCH** | `` | `(ram, 0x5360cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 496 | `0x5360c6` | **PTRSUB** | `(unique, 0x10000811, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 497 | `0x5360c6` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x10000811, 4)` | Type cast without changing bit representation |
| | | | | | |
| 498 | `0x5360cb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 499 | `0x5360cb` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6600, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 500 | `0x5360cd` | **INT_ADD** | `(unique, 0x10000815, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 501 | `0x5360cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000815, 4)` | Type cast without changing bit representation |
| | | | | | |
| 502 | `0x5360d0` | **CBRANCH** | `` | `(ram, 0x5360d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 503 | `0x5360d2` | **INT_ADD** | `(unique, 0x10000819, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 504 | `0x5360d2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000819, 4)` | Type cast without changing bit representation |
| | | | | | |
| 505 | `0x5360d5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 506 | `0x5360d5` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 507 | `0x5360d7` | **INT_ADD** | `(unique, 0x1000081d, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 508 | `0x5360d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000081d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 509 | `0x5360da` | **CBRANCH** | `` | `(ram, 0x5360e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 510 | `0x5360dc` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 511 | `0x5360e1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 512 | `0x5360e1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 513 | `0x5360e3` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 514 | `0x5360e6` | **CBRANCH** | `` | `(ram, 0x5360eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 515 | `0x5360e8` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 516 | `0x5360eb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 517 | `0x5360eb` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 518 | `0x5360ed` | **CBRANCH** | `` | `(ram, 0x5360f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 519 | `0x5360ef` | **INT_ADD** | `(unique, 0x10000821, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 520 | `0x5360ef` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000821, 4)` | Type cast without changing bit representation |
| | | | | | |
| 521 | `0x5360f2` | **BRANCH** | `` | `(ram, 0x5360f9, 1)` | Unconditional jump to target address |
| | | | | | |
| 522 | `0x5360f4` | **PTRSUB** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 523 | `0x5360f9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 524 | `0x5360f9` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 525 | `0x5360fb` | **CBRANCH** | `` | `(ram, 0x536102, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 526 | `0x5360fd` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 527 | `0x536100` | **BRANCH** | `` | `(ram, 0x536105, 1)` | Unconditional jump to target address |
| | | | | | |
| 528 | `0x536102` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 529 | `0x536105` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 530 | `0x536105` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x536105` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 532 | `0x53610c` | **INT_ADD** | `(unique, 0x10000825, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 533 | `0x53610c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 534 | `0x53610c` | **FLOAT_SUB** | `(unique, 0x10000685, 4)` | `(unique, 0x10000829, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 535 | `0x53610c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000825, 4)` | Type cast without changing bit representation |
| 536 | `0x53610c` | **CAST** | `(unique, 0x10000829, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 537 | `0x536113` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 538 | `0x536113` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 539 | `0x536116` | **INT_ADD** | `(unique, 0x1000082d, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 540 | `0x536116` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 541 | `0x536116` | **FLOAT_SUB** | `(unique, 0x100006b5, 4)` | `(unique, 0x10000831, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 542 | `0x536116` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000082d, 4)` | Type cast without changing bit representation |
| 543 | `0x536116` | **CAST** | `(unique, 0x10000831, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 544 | `0x536119` | **FLOAT_MULT** | `(unique, 0x10000689, 4)` | `(unique, 0x100006b5, 4), (unique, 0x10000685, 4)` | Floating-point multiplication |
| | | | | | |
| 545 | `0x53611b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 546 | `0x53611d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 547 | `0x53611d` | **FLOAT_SUB** | `(unique, 0x1000069d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 548 | `0x536120` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffff64, 4)` | Load value from memory address |
| | | | | | |
| 549 | `0x536122` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 550 | `0x536122` | **FLOAT_SUB** | `(unique, 0x100006a9, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 551 | `0x536124` | **FLOAT_MULT** | `(unique, 0x10000699, 4)` | `(unique, 0x100006a9, 4), (unique, 0x1000069d, 4)` | Floating-point multiplication |
| | | | | | |
| 552 | `0x536126` | **FLOAT_ADD** | `(unique, 0x1000068d, 4)` | `(unique, 0x10000699, 4), (unique, 0x10000689, 4)` | Floating-point addition |
| | | | | | |
| 553 | `0x536128` | **FLOAT_SQRT** | `(unique, 0x10000691, 4)` | `(unique, 0x1000068d, 4)` | Floating-point square root |
| | | | | | |
| 554 | `0x536130` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000691, 4), (ram, 0x8d0a20, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 555 | `0x536137` | **CBRANCH** | `` | `(ram, 0x536141, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 556 | `0x53613f` | **BRANCH** | `` | `(ram, 0x536143, 1)` | Unconditional jump to target address |
| 557 | `0x53613f` | **COPY** | `(unique, 0x1000078d, 4)` | `(unique, 0x10000691, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 558 | `0x536143` | **MULTIEQUAL** | `(ram, 0x8d0a20, 4)` | `(unique, 0x1000078d, 4), (ram, 0x8d0a20, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 559 | `0x536145` | **CALL** | `` | `(ram, 0x534e90, 8)` | Direct function call |
| 560 | `0x536145` | **INDIRECT** | `(ram, 0x8cd598, 2)` | `(ram, 0x8cd598, 2), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x536145` | **INDIRECT** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x536145` | **INDIRECT** | `(ram, 0x8cd5a0, 2)` | `(ram, 0x8cd5a0, 2), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x536145` | **INDIRECT** | `(ram, 0x8cd5a4, 2)` | `(ram, 0x8cd5a4, 2), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x536145` | **INDIRECT** | `(ram, 0x8cd5ac, 2)` | `(ram, 0x8cd5ac, 2), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x536145` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x536145` | **INDIRECT** | `(ram, 0x8cd6e0, 2)` | `(ram, 0x8cd6e0, 2), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x536145` | **INDIRECT** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x536145` | **INDIRECT** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x536145` | **INDIRECT** | `(ram, 0x8cd718, 2)` | `(ram, 0x8cd718, 2), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x536145` | **INDIRECT** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x536145` | **INDIRECT** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x536145` | **INDIRECT** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x536145` | **INDIRECT** | `(ram, 0x8d0a20, 4)` | `(ram, 0x8d0a20, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x536145` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x536145` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x536145` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x536145` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x536145` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x536145` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x536145` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x536145` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x536145` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x536145` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x536145` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x536145` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x536145` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x536145` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x8, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 588 | `0x53614a` | **COPY** | `(unique, 0x10000789, 4)` | `(stack, 0xffffffffffffff74, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 589 | `0x53614e` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x1000077d, 4), (unique, 0x10000781, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x53614e` | **MULTIEQUAL** | `(ram, 0x8cd598, 2)` | `(ram, 0x8cd598, 2), (ram, 0x8cd598, 2), (ram, 0x8cd598, 2...` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x53614e` | **MULTIEQUAL** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (ram, 0x8cd59c, 2), (ram, 0x8cd59c, 2...` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x53614e` | **MULTIEQUAL** | `(ram, 0x8cd5a0, 2)` | `(ram, 0x8cd5a0, 2), (ram, 0x8cd5a0, 2), (ram, 0x8cd5a0, 2...` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x53614e` | **MULTIEQUAL** | `(ram, 0x8cd5a4, 2)` | `(ram, 0x8cd5a4, 2), (ram, 0x8cd5a4, 2), (ram, 0x8cd5a4, 2...` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x53614e` | **MULTIEQUAL** | `(ram, 0x8cd5ac, 2)` | `(ram, 0x8cd5ac, 2), (ram, 0x8cd5ac, 2), (ram, 0x8cd5ac, 2...` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x53614e` | **MULTIEQUAL** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (ram, 0x8cd638, 2), (ram, 0x8cd638, 2...` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x53614e` | **MULTIEQUAL** | `(ram, 0x8cd6e0, 2)` | `(ram, 0x8cd6e0, 2), (ram, 0x8cd6e0, 2), (ram, 0x8cd6e0, 2...` | SSA phi-node: merge values from multiple contro... |
| 597 | `0x53614e` | **MULTIEQUAL** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (ram, 0x8cd6fc, 2), (ram, 0x8cd6fc, 2...` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x53614e` | **MULTIEQUAL** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (ram, 0x8cd700, 2), (ram, 0x8cd700, 2...` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x53614e` | **MULTIEQUAL** | `(ram, 0x8cd718, 2)` | `(ram, 0x8cd718, 2), (ram, 0x8cd718, 2), (ram, 0x8cd718, 2...` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x53614e` | **MULTIEQUAL** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (ram, 0x8cd71c, 2), (ram, 0x8cd71c, 2...` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x53614e` | **MULTIEQUAL** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (ram, 0x8cd740, 2), (ram, 0x8cd740, 2...` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x53614e` | **MULTIEQUAL** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (ram, 0x8cd75c, 2), (ram, 0x8cd75c, 2...` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x53614e` | **MULTIEQUAL** | `(ram, 0x8d0a20, 4)` | `(ram, 0x8d0a20, 4), (ram, 0x8d0a20, 4), (ram, 0x8d0a20, 4...` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x53614e` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x53614e` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x53614e` | **MULTIEQUAL** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (ram, 0xb7c4e8, 2), (ram, 0xb7c4e8, 2...` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x53614e` | **MULTIEQUAL** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (ram, 0xc3e000, 4), (ram, 0xc3e000, 4...` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x53614e` | **MULTIEQUAL** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (ram, 0xc403e4, 4), (ram, 0xc403e4, 4...` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x53614e` | **MULTIEQUAL** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (ram, 0xc403f4, 4), (ram, 0xc403f4, 4...` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x53614e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x53614e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x53614e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 613 | `0x53614e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x53614e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 615 | `0x53614e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x53614e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x53614e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 618 | `0x536150` | **INT_ADD** | `(unique, 0x10000835, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 619 | `0x536150` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 620 | `0x536150` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000835, 4)` | Type cast without changing bit representation |
| | | | | | |
| 621 | `0x536153` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 622 | `0x536156` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 623 | `0x536157` | **CBRANCH** | `` | `(ram, 0x536b8b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 624 | `0x53615d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 625 | `0x536160` | **CBRANCH** | `` | `(ram, 0x536174, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 626 | `0x536162` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x5, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 627 | `0x536163` | **CBRANCH** | `` | `(ram, 0x536977, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 628 | `0x536173` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 629 | `0x536173` | **COPY** | `(ram, 0x8cd598, 2)` | `(ram, 0x8cd598, 2)` | Direct copy/assignment of a value |
| 630 | `0x536173` | **COPY** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2)` | Direct copy/assignment of a value |
| 631 | `0x536173` | **COPY** | `(ram, 0x8cd5a0, 2)` | `(ram, 0x8cd5a0, 2)` | Direct copy/assignment of a value |
| 632 | `0x536173` | **COPY** | `(ram, 0x8cd5a4, 2)` | `(ram, 0x8cd5a4, 2)` | Direct copy/assignment of a value |
| 633 | `0x536173` | **COPY** | `(ram, 0x8cd5ac, 2)` | `(ram, 0x8cd5ac, 2)` | Direct copy/assignment of a value |
| 634 | `0x536173` | **COPY** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2)` | Direct copy/assignment of a value |
| 635 | `0x536173` | **COPY** | `(ram, 0x8cd6e0, 2)` | `(ram, 0x8cd6e0, 2)` | Direct copy/assignment of a value |
| 636 | `0x536173` | **COPY** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2)` | Direct copy/assignment of a value |
| 637 | `0x536173` | **COPY** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2)` | Direct copy/assignment of a value |
| 638 | `0x536173` | **COPY** | `(ram, 0x8cd718, 2)` | `(ram, 0x8cd718, 2)` | Direct copy/assignment of a value |
| 639 | `0x536173` | **COPY** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2)` | Direct copy/assignment of a value |
| 640 | `0x536173` | **COPY** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2)` | Direct copy/assignment of a value |
| 641 | `0x536173` | **COPY** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2)` | Direct copy/assignment of a value |
| 642 | `0x536173` | **COPY** | `(ram, 0x8d0a20, 4)` | `(ram, 0x8d0a20, 4)` | Direct copy/assignment of a value |
| 643 | `0x536173` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 644 | `0x536173` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 645 | `0x536173` | **COPY** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2)` | Direct copy/assignment of a value |
| 646 | `0x536173` | **COPY** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4)` | Direct copy/assignment of a value |
| 647 | `0x536173` | **COPY** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4)` | Direct copy/assignment of a value |
| 648 | `0x536173` | **COPY** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 649 | `0x536174` | **INT_ADD** | `(unique, 0x10000839, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 650 | `0x536174` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 651 | `0x536174` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000839, 4)` | Type cast without changing bit representation |
| | | | | | |
| 652 | `0x536178` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd598, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 653 | `0x53617f` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 654 | `0x536182` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 655 | `0x536184` | **CBRANCH** | `` | `(ram, 0x5361b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 656 | `0x536187` | **CALL** | `` | `(ram, 0x455e20, 8)` | Direct function call |
| 657 | `0x536187` | **INDIRECT** | `(ram, 0x8cd598, 2)` | `(ram, 0x8cd598, 2), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x536187` | **INDIRECT** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x536187` | **INDIRECT** | `(ram, 0x8cd5a0, 2)` | `(ram, 0x8cd5a0, 2), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x536187` | **INDIRECT** | `(ram, 0x8cd5a4, 2)` | `(ram, 0x8cd5a4, 2), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x536187` | **INDIRECT** | `(ram, 0x8cd5ac, 2)` | `(ram, 0x8cd5ac, 2), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x536187` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x536187` | **INDIRECT** | `(ram, 0x8cd6e0, 2)` | `(ram, 0x8cd6e0, 2), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x536187` | **INDIRECT** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x536187` | **INDIRECT** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x536187` | **INDIRECT** | `(ram, 0x8cd718, 2)` | `(ram, 0x8cd718, 2), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x536187` | **INDIRECT** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x536187` | **INDIRECT** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x536187` | **INDIRECT** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x536187` | **INDIRECT** | `(ram, 0x8d0a20, 4)` | `(ram, 0x8d0a20, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x536187` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x536187` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x536187` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x536187` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x536187` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x536187` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x536187` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x536187` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x536187` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x536187` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x536187` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x536187` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x536187` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x536187` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 685 | `0x536191` | **CALL** | `` | `(ram, 0x446f90, 8)` | Direct function call |
| 686 | `0x536191` | **INDIRECT** | `(ram, 0x8cd598, 2)` | `(ram, 0x8cd598, 2), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x536191` | **INDIRECT** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x536191` | **INDIRECT** | `(ram, 0x8cd5a0, 2)` | `(ram, 0x8cd5a0, 2), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x536191` | **INDIRECT** | `(ram, 0x8cd5a4, 2)` | `(ram, 0x8cd5a4, 2), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x536191` | **INDIRECT** | `(ram, 0x8cd5ac, 2)` | `(ram, 0x8cd5ac, 2), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x536191` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x536191` | **INDIRECT** | `(ram, 0x8cd6e0, 2)` | `(ram, 0x8cd6e0, 2), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x536191` | **INDIRECT** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x536191` | **INDIRECT** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x536191` | **INDIRECT** | `(ram, 0x8cd718, 2)` | `(ram, 0x8cd718, 2), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x536191` | **INDIRECT** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x536191` | **INDIRECT** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x536191` | **INDIRECT** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x536191` | **INDIRECT** | `(ram, 0x8d0a20, 4)` | `(ram, 0x8d0a20, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x536191` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x536191` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x536191` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x536191` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x536191` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x536191` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x536191` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x536191` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x536191` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x536191` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x536191` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x536191` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x536191` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x536191` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 714 | `0x536196` | **INT_ADD** | `(unique, 0x100008ef, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 715 | `0x536196` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 716 | `0x536196` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 717 | `0x536199` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 718 | `0x53619b` | **CBRANCH** | `` | `(ram, 0x536977, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 719 | `0x5361a1` | **INT_ADD** | `(unique, 0x100008f3, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 720 | `0x5361a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 721 | `0x5361a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 722 | `0x5361a5` | **CALL** | `` | `(ram, 0x7f0910, 8), (unique, 0x17200, 4)` | Direct function call |
| 723 | `0x5361a5` | **INDIRECT** | `(ram, 0x8cd598, 2)` | `(ram, 0x8cd598, 2), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x5361a5` | **INDIRECT** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x5361a5` | **INDIRECT** | `(ram, 0x8cd5a0, 2)` | `(ram, 0x8cd5a0, 2), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x5361a5` | **INDIRECT** | `(ram, 0x8cd5a4, 2)` | `(ram, 0x8cd5a4, 2), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x5361a5` | **INDIRECT** | `(ram, 0x8cd5ac, 2)` | `(ram, 0x8cd5ac, 2), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x5361a5` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x5361a5` | **INDIRECT** | `(ram, 0x8cd6e0, 2)` | `(ram, 0x8cd6e0, 2), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x5361a5` | **INDIRECT** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x5361a5` | **INDIRECT** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x5361a5` | **INDIRECT** | `(ram, 0x8cd718, 2)` | `(ram, 0x8cd718, 2), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x5361a5` | **INDIRECT** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x5361a5` | **INDIRECT** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x5361a5` | **INDIRECT** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x5361a5` | **INDIRECT** | `(ram, 0x8d0a20, 4)` | `(ram, 0x8d0a20, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x5361a5` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x5361a5` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x5361a5` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x5361a5` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x5361a5` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x5361a5` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x5361a5` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x5361a5` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x5361a5` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x5361a5` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x5361a5` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x5361a5` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x5361a5` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x5361a5` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 751 | `0x5361ad` | **BRANCH** | `` | `(ram, 0x536977, 1)` | Unconditional jump to target address |
| | | | | | |
| 752 | `0x5361b2` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd59c, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 753 | `0x5361b9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 754 | `0x5361bb` | **CBRANCH** | `` | `(ram, 0x5361c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 755 | `0x5361be` | **CALL** | `` | `(ram, 0x454e80, 8)` | Direct function call |
| 756 | `0x5361be` | **INDIRECT** | `(ram, 0x8cd598, 2)` | `(ram, 0x8cd598, 2), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x5361be` | **INDIRECT** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x5361be` | **INDIRECT** | `(ram, 0x8cd5a0, 2)` | `(ram, 0x8cd5a0, 2), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x5361be` | **INDIRECT** | `(ram, 0x8cd5a4, 2)` | `(ram, 0x8cd5a4, 2), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x5361be` | **INDIRECT** | `(ram, 0x8cd5ac, 2)` | `(ram, 0x8cd5ac, 2), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x5361be` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x5361be` | **INDIRECT** | `(ram, 0x8cd6e0, 2)` | `(ram, 0x8cd6e0, 2), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x5361be` | **INDIRECT** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x5361be` | **INDIRECT** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x5361be` | **INDIRECT** | `(ram, 0x8cd718, 2)` | `(ram, 0x8cd718, 2), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x5361be` | **INDIRECT** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x5361be` | **INDIRECT** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x5361be` | **INDIRECT** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x5361be` | **INDIRECT** | `(ram, 0x8d0a20, 4)` | `(ram, 0x8d0a20, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x5361be` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x5361be` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x5361be` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x5361be` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x5361be` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x5361be` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x5361be` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x5361be` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x5361be` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x5361be` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x5361be` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x5361be` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x5361be` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x5361be` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 784 | `0x5361c3` | **BRANCH** | `` | `(ram, 0x536966, 1)` | Unconditional jump to target address |
| | | | | | |
| 785 | `0x5361c8` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd5a0, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 786 | `0x5361cf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 787 | `0x5361d1` | **CBRANCH** | `` | `(ram, 0x536957, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |

---

[Next part →](pcode_2.md)