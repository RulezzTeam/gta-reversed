_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00520e40`

> **Function:** `FUN_00520e40` | **Entry:** `0x520e40` | **Total ops:** 856

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004012b0` | `0x4012b0` | — | [method.md](../FUN_004012b0_0x4012b0/method.md) | No |
| `FUN_007ee1d0` | `0x7ee1d0` | — | [method.md](../FUN_007ee1d0_0x7ee1d0/method.md) | No |
| `FUN_005df910` | `0x5df910` | — | [method.md](../FUN_005df910_0x5df910/method.md) | No |
| `thunk_FUN_01569bf0` | `0x446f90` | — | [method.md](../thunk_FUN_01569bf0_0x446f90/method.md) | No |
| `FUN_00532b00` | `0x532b00` | — | [method.md](../FUN_00532b00_0x532b00/method.md) | No |
| `FUN_00532b20` | `0x532b20` | — | [method.md](../FUN_00532b20_0x532b20/method.md) | No |
| `FUN_005e4280` | `0x5e4280` | — | [method.md](../FUN_005e4280_0x5e4280/method.md) | No |
| `FUN_00411990` | `0x411990` | — | [method.md](../FUN_00411990_0x411990/method.md) | No |
| `FUN_0040fe90` | `0x40fe90` | — | [method.md](../FUN_0040fe90_0x40fe90/method.md) | No |
| `FUN_00411a00` | `0x411a00` | — | [method.md](../FUN_00411a00_0x411a00/method.md) | No |
| `FUN_0054f560` | `0x54f560` | — | [method.md](../FUN_0054f560_0x54f560/method.md) | No |
| `FUN_0054f1b0` | `0x54f1b0` | — | [method.md](../FUN_0054f1b0_0x54f1b0/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_0059c730` | `0x59c730` | — | [method.md](../FUN_0059c730_0x59c730/method.md) | No |
| `FUN_006d1080` | `0x6d1080` | — | [method.md](../FUN_006d1080_0x6d1080/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 * | undefined4 | — |
| char | char | — |
| bool | bool | — |
| short | short | — |
| byte | byte | — |
| undefined1 | undefined1 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x520e48` | **INT_ADD** | `(unique, 0x1000049a, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 1 | `0x520e48` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x520e48` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000049a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x520e4c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x12, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x520e51` | **CBRANCH** | `` | `(ram, 0x520e5f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x520e53` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x16, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x520e57` | **CBRANCH** | `` | `(ram, 0x520e5f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x520e59` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x3, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x520e5d` | **CBRANCH** | `` | `(ram, 0x520e75, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x520e60` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4012b0, 8)` | Direct function call |
| 10 | `0x520e60` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 1)` | Return from current function |
| 11 | `0x520e60` | **INDIRECT** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x520e60` | **COPY** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4)` | Direct copy/assignment of a value |
| 13 | `0x520e60` | **INDIRECT** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x520e60` | **COPY** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4)` | Direct copy/assignment of a value |
| 15 | `0x520e60` | **INDIRECT** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x520e60` | **COPY** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4)` | Direct copy/assignment of a value |
| 17 | `0x520e60` | **INDIRECT** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x520e60` | **COPY** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4)` | Direct copy/assignment of a value |
| 19 | `0x520e60` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x520e60` | **COPY** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4)` | Direct copy/assignment of a value |
| 21 | `0x520e60` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x520e60` | **COPY** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |
| 23 | `0x520e60` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x520e60` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x520e7a` | **INT_ADD** | `(unique, 0x1000049e, 4)` | `(register, 0x4, 4), (const, 0x21c, 4)` | Integer addition |
| 26 | `0x520e7a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 27 | `0x520e7a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000049e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x520e80` | **INT_ADD** | `(unique, 0x100004a2, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 29 | `0x520e80` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x520e80` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x520e83` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 32 | `0x520e85` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 33 | `0x520e8a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x10, 2)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x520e8e` | **CBRANCH** | `` | `(ram, 0x520e98, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x520e90` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x520e92` | **CBRANCH** | `` | `(ram, 0x520e98, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x520e94` | **COPY** | `(unique, 0x10000491, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x520e96` | **BRANCH** | `` | `(ram, 0x520e9a, 1)` | Unconditional jump to target address |
| | | | | | |
| 39 | `0x520e98` | **COPY** | `(unique, 0x10000490, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x520e9a` | **MULTIEQUAL** | `(unique, 0x1000048f, 1)` | `(unique, 0x10000491, 1), (unique, 0x10000490, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 41 | `0x520e9e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 42 | `0x520ea8` | **CBRANCH** | `` | `(ram, 0x520eb8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x520eaa` | **INT_ADD** | `(unique, 0x100004aa, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 44 | `0x520eaa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 45 | `0x520eaa` | **INDIRECT** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x520eaa` | **INDIRECT** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x520eaa` | **INDIRECT** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x520eaa` | **INDIRECT** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x520eaa` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x520eaa` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x520eaa` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x520eaa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x520eb6` | **BRANCH** | `` | `(ram, 0x520ebc, 1)` | Unconditional jump to target address |
| | | | | | |
| 54 | `0x520eb8` | **INT_ADD** | `(unique, 0x100004a6, 4)` | `(register, 0x4, 4), (const, 0x9, 4)` | Integer addition |
| 55 | `0x520eb8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 56 | `0x520eb8` | **INDIRECT** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x520eb8` | **INDIRECT** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x520eb8` | **INDIRECT** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x520eb8` | **INDIRECT** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x520eb8` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x520eb8` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x520eb8` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x520eb8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x520ebc` | **MULTIEQUAL** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (ram, 0x8cc494, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x520ebc` | **MULTIEQUAL** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (ram, 0x8cc498, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x520ebc` | **MULTIEQUAL** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (ram, 0x8cc49c, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x520ebc` | **MULTIEQUAL** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (ram, 0x8cce50, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x520ebc` | **MULTIEQUAL** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (ram, 0xb6fc70, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x520ebc` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x520ebc` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 71 | `0x520ec6` | **CBRANCH** | `` | `(ram, 0x5211f1, 1), (unique, 0x1000048f, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x520ece` | **CBRANCH** | `` | `(ram, 0x5214ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x520edb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 74 | `0x520edb` | **COPY** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4)` | Direct copy/assignment of a value |
| 75 | `0x520edb` | **COPY** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4)` | Direct copy/assignment of a value |
| 76 | `0x520edb` | **COPY** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4)` | Direct copy/assignment of a value |
| 77 | `0x520edb` | **COPY** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4)` | Direct copy/assignment of a value |
| 78 | `0x520edb` | **COPY** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4)` | Direct copy/assignment of a value |
| 79 | `0x520edb` | **COPY** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |
| 80 | `0x520edb` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 81 | `0x520edb` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x5211f5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 83 | `0x5211f7` | **CBRANCH** | `` | `(ram, 0x5211ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x5211f9` | **INT_ADD** | `(unique, 0x100004b2, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 85 | `0x5211f9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 86 | `0x5211f9` | **INDIRECT** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5211f9` | **INDIRECT** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5211f9` | **INDIRECT** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5211f9` | **INDIRECT** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5211f9` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x5211f9` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x5211f9` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5211f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x5211fd` | **BRANCH** | `` | `(ram, 0x521203, 1)` | Unconditional jump to target address |
| | | | | | |
| 95 | `0x5211ff` | **INT_ADD** | `(unique, 0x100004ae, 4)` | `(register, 0x4, 4), (const, 0x9, 4)` | Integer addition |
| 96 | `0x5211ff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 97 | `0x5211ff` | **INDIRECT** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x5211ff` | **INDIRECT** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5211ff` | **INDIRECT** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x5211ff` | **INDIRECT** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5211ff` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5211ff` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5211ff` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5211ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x521203` | **MULTIEQUAL** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (ram, 0x8cc494, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x521203` | **MULTIEQUAL** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (ram, 0x8cc498, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x521203` | **MULTIEQUAL** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (ram, 0x8cc49c, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x521203` | **MULTIEQUAL** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (ram, 0x8cce50, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x521203` | **MULTIEQUAL** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (ram, 0xb6fc70, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x521203` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x521203` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 112 | `0x521210` | **CALL** | `` | `(ram, 0x7ee1d0, 8), (ram, 0xc1703c, 4), (ram, 0x8cce50, 4)` | Direct function call |
| 113 | `0x521210` | **INDIRECT** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x521210` | **INDIRECT** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x521210` | **INDIRECT** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x521210` | **INDIRECT** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x521210` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x521210` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x521210` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x521210` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x521210` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x521210` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x521210` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 124 | `0x521215` | **INT_ADD** | `(unique, 0x100004b6, 4)` | `(register, 0x4, 4), (const, 0x21c, 4)` | Integer addition |
| 125 | `0x521215` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 126 | `0x521215` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x52121b` | **INT_ADD** | `(unique, 0x100004ba, 4)` | `(unique, 0x17200, 4), (const, 0x590, 4)` | Integer addition |
| 128 | `0x52121b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 129 | `0x52121b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x521224` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 131 | `0x521227` | **CBRANCH** | `` | `(ram, 0x52133d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x52122d` | **INT_ADD** | `(unique, 0x100004be, 4)` | `(unique, 0x17200, 4), (const, 0x460, 4)` | Integer addition |
| 133 | `0x52122d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 134 | `0x52122d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x521233` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 136 | `0x521235` | **CBRANCH** | `` | `(ram, 0x52132b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x52123b` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 138 | `0x521243` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 139 | `0x52124b` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x521255` | **CALL** | `` | `(ram, 0x5df910, 8)` | Direct function call |
| 141 | `0x521255` | **INDIRECT** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x521255` | **INDIRECT** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x521255` | **INDIRECT** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x521255` | **INDIRECT** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x521255` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x521255` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x521255` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x521255` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x521255` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x521255` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 151 | `0x52125c` | **CALL** | `` | `(ram, 0x446f90, 8)` | Direct function call |
| 152 | `0x52125c` | **INDIRECT** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x52125c` | **INDIRECT** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x52125c` | **INDIRECT** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x52125c` | **INDIRECT** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x52125c` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x52125c` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x52125c` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x52125c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x52125c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x52125c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 162 | `0x521263` | **CALL** | `` | `(ram, 0x532b00, 8)` | Direct function call |
| 163 | `0x521263` | **INDIRECT** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x521263` | **INDIRECT** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x521263` | **INDIRECT** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x521263` | **INDIRECT** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x521263` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x521263` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x521263` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x521263` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x521263` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x521263` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 173 | `0x52126a` | **CALL** | `` | `(ram, 0x532b20, 8)` | Direct function call |
| 174 | `0x52126a` | **INDIRECT** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x52126a` | **INDIRECT** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x52126a` | **INDIRECT** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x52126a` | **INDIRECT** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x52126a` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x52126a` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x52126a` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x52126a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x52126a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x52126a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 184 | `0x521273` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 185 | `0x52127a` | **CALL** | `` | `(ram, 0x5e4280, 8), (unique, 0x7600, 4), (const, 0x4, 4),...` | Direct function call |
| 186 | `0x52127a` | **INDIRECT** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x52127a` | **INDIRECT** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x52127a` | **INDIRECT** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x52127a` | **INDIRECT** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x52127a` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x52127a` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x52127a` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x52127a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x52127a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x52127a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 196 | `0x521283` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 197 | `0x52128b` | **CBRANCH** | `` | `(ram, 0x5212a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 198 | `0x52128d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x411990, 8)` | Direct function call |
| 199 | `0x52128d` | **INDIRECT** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x52128d` | **INDIRECT** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x52128d` | **INDIRECT** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x52128d` | **INDIRECT** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x52128d` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x52128d` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x52128d` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x52128d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x52128d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x52128d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 209 | `0x521299` | **PTRSUB** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 210 | `0x52129e` | **BRANCH** | `` | `(ram, 0x5212b2, 1)` | Unconditional jump to target address |
| 211 | `0x52129e` | **COPY** | `(unique, 0x10000496, 4)` | `(ram, 0x8cc498, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 212 | `0x5212a0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x411990, 8)` | Direct function call |
| 213 | `0x5212a0` | **INDIRECT** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x5212a0` | **INDIRECT** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x5212a0` | **INDIRECT** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x5212a0` | **INDIRECT** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x5212a0` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x5212a0` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x5212a0` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x5212a0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x5212a0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x5212a0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 223 | `0x5212b1` | **COPY** | `(unique, 0x10000492, 4)` | `(ram, 0x8cc49c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 224 | `0x5212b2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fe90, 8), (stack, 0xffffffffffffffb0, 4), (stac...` | Direct function call |
| 225 | `0x5212b2` | **INDIRECT** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x5212b2` | **MULTIEQUAL** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (ram, 0x8cc494, 4)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x5212b2` | **INDIRECT** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x5212b2` | **MULTIEQUAL** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (ram, 0x8cc498, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x5212b2` | **INDIRECT** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x5212b2` | **MULTIEQUAL** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (ram, 0x8cc49c, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x5212b2` | **INDIRECT** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x5212b2` | **MULTIEQUAL** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (ram, 0x8cce50, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x5212b2` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x5212b2` | **MULTIEQUAL** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (ram, 0xb6fc70, 4)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x5212b2` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x5212b2` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x5212b2` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x5212b2` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x5212b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000496, 4), (unique, 0x10000492, 4)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x5212b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x5212b2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x5212b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x5212b2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x5212b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x5212b2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x5212b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 247 | `0x5212bf` | **CALL** | `` | `(ram, 0x411a00, 8), (register, 0x0, 4)` | Direct function call |
| 248 | `0x5212bf` | **INDIRECT** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x5212bf` | **INDIRECT** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x5212bf` | **INDIRECT** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x5212bf` | **INDIRECT** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x5212bf` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x5212bf` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x5212bf` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x5212bf` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x5212bf` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x5212bf` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 258 | `0x5212ca` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x411990, 8)` | Direct function call |
| 259 | `0x5212ca` | **INDIRECT** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x5212ca` | **INDIRECT** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x5212ca` | **INDIRECT** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x5212ca` | **INDIRECT** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x5212ca` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x5212ca` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x5212ca` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x5212ca` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x5212ca` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x5212ca` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 269 | `0x5212d5` | **INT_ADD** | `(unique, 0x100004ca, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer addition |
| 270 | `0x5212d5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 271 | `0x5212d5` | **FLOAT_MULT** | `(unique, 0x1000042f, 4)` | `(ram, 0x8cc494, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 272 | `0x5212d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 273 | `0x5212e1` | **INT_ADD** | `(unique, 0x100004ce, 4)` | `(register, 0x4, 4), (const, 0x19c, 4)` | Integer addition |
| 274 | `0x5212e1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x5212e7` | **INT_ADD** | `(unique, 0x100004d2, 4)` | `(register, 0x0, 4), (const, 0x24, 4)` | Integer addition |
| 276 | `0x5212e7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 277 | `0x5212e7` | **FLOAT_MULT** | `(unique, 0x10000443, 4)` | `(ram, 0x8cc494, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 278 | `0x5212e7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 279 | `0x5212f0` | **INT_ADD** | `(unique, 0x100004d6, 4)` | `(register, 0x0, 4), (const, 0x28, 4)` | Integer addition |
| 280 | `0x5212f0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 281 | `0x5212f0` | **FLOAT_MULT** | `(unique, 0x10000457, 4)` | `(ram, 0x8cc494, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 282 | `0x5212f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 283 | `0x5212f9` | **FLOAT_ADD** | `(unique, 0x10000433, 4)` | `(unique, 0x1000042f, 4), (stack, 0xffffffffffffffdc, 4)` | Floating-point addition |
| | | | | | |
| 284 | `0x521305` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100004...` | Store value to memory address |
| 285 | `0x521305` | **INDIRECT** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x521305` | **INDIRECT** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x521305` | **INDIRECT** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x521305` | **INDIRECT** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x521305` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x521305` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x521305` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 292 | `0x521307` | **FLOAT_ADD** | `(unique, 0x10000447, 4)` | `(unique, 0x10000443, 4), (stack, 0xffffffffffffffe0, 4)` | Floating-point addition |
| | | | | | |
| 293 | `0x521317` | **INT_ADD** | `(unique, 0x100004da, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 294 | `0x521317` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 295 | `0x521317` | **INDIRECT** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x521317` | **INDIRECT** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x521317` | **INDIRECT** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x521317` | **INDIRECT** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x521317` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x521317` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x521317` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x521317` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 303 | `0x52131a` | **FLOAT_ADD** | `(unique, 0x100002cd, 4)` | `(unique, 0x10000457, 4), (stack, 0xffffffffffffffe4, 4)` | Floating-point addition |
| | | | | | |
| 304 | `0x521326` | **INT_ADD** | `(unique, 0x100004de, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 305 | `0x521326` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 306 | `0x521326` | **INDIRECT** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x521326` | **INDIRECT** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x521326` | **INDIRECT** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x521326` | **INDIRECT** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x521326` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x521326` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x521326` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x521326` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 314 | `0x521329` | **BRANCH** | `` | `(ram, 0x52133d, 1)` | Unconditional jump to target address |
| | | | | | |
| 315 | `0x52132b` | **INT_ADD** | `(unique, 0x100004c2, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 316 | `0x52132b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 317 | `0x52132b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 318 | `0x521331` | **FLOAT_SUB** | `(unique, 0x100002d9, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point subtraction |
| | | | | | |
| 319 | `0x521337` | **INT_ADD** | `(unique, 0x100004c6, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 320 | `0x521337` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 321 | `0x521337` | **INDIRECT** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x521337` | **INDIRECT** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x521337` | **INDIRECT** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x521337` | **INDIRECT** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x521337` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x521337` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x521337` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x521337` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 329 | `0x52133d` | **INT_ADD** | `(unique, 0x100004e2, 4)` | `(register, 0x4, 4), (const, 0x21c, 4)` | Integer addition |
| 330 | `0x52133d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 331 | `0x52133d` | **MULTIEQUAL** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (ram, 0x8cc494, 4), (ram, 0x8cc494, 4)` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x52133d` | **MULTIEQUAL** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (ram, 0x8cc498, 4), (ram, 0x8cc498, 4)` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x52133d` | **MULTIEQUAL** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (ram, 0x8cc49c, 4), (ram, 0x8cc49c, 4)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x52133d` | **MULTIEQUAL** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (ram, 0x8cce50, 4), (ram, 0x8cce50, 4)` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x52133d` | **MULTIEQUAL** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (ram, 0xb6fc70, 4), (ram, 0xb6fc70, 4)` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x52133d` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x52133d` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x52133d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x10000433, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x52133d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x10000447, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x52133d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x100002cd, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x52133d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0x10000457, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x52133d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 343 | `0x521343` | **INT_ADD** | `(unique, 0x100004e6, 4)` | `(unique, 0x17200, 4), (const, 0x590, 4)` | Integer addition |
| 344 | `0x521343` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 345 | `0x521343` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 346 | `0x521343` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 347 | `0x52134a` | **CBRANCH** | `` | `(ram, 0x5213b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 348 | `0x52134c` | **INT_ADD** | `(unique, 0x100004ea, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 349 | `0x52134c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 350 | `0x52134c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 351 | `0x52134f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 352 | `0x521351` | **CBRANCH** | `` | `(ram, 0x521366, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 353 | `0x521355` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 354 | `0x521355` | **INDIRECT** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x521355` | **INDIRECT** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x521355` | **INDIRECT** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x521355` | **INDIRECT** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x521355` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x521355` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x521355` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x521355` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x521355` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x521355` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x521355` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 365 | `0x52135a` | **INT_ADD** | `(unique, 0x100004ee, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 366 | `0x52135a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 367 | `0x52135a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 368 | `0x521361` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 369 | `0x521361` | **INDIRECT** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x521361` | **INDIRECT** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x521361` | **INDIRECT** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x521361` | **INDIRECT** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x521361` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x521361` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x521361` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x521361` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x521361` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x521361` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x521361` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 380 | `0x521366` | **INT_ADD** | `(unique, 0x100004f2, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 381 | `0x521366` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 382 | `0x521366` | **MULTIEQUAL** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (ram, 0x8cc494, 4)` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x521366` | **MULTIEQUAL** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (ram, 0x8cc498, 4)` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x521366` | **MULTIEQUAL** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (ram, 0x8cc49c, 4)` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x521366` | **MULTIEQUAL** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (ram, 0x8cce50, 4)` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x521366` | **MULTIEQUAL** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (ram, 0xb6fc70, 4)` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x521366` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x521366` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x521366` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x521366` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x521366` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x521366` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 393 | `0x521369` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 394 | `0x52136b` | **FLOAT_MULT** | `(unique, 0x100002f5, 4)` | `(unique, 0xa900, 4), (const, 0x3eb33333, 4)` | Floating-point multiplication |
| | | | | | |
| 395 | `0x521371` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 396 | `0x521371` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 397 | `0x521374` | **FLOAT_MULT** | `(unique, 0x10000319, 4)` | `(unique, 0xa900, 4), (const, 0x3eb33333, 4)` | Floating-point multiplication |
| | | | | | |
| 398 | `0x52137a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 399 | `0x52137a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 400 | `0x52137d` | **FLOAT_MULT** | `(unique, 0x10000341, 4)` | `(unique, 0xa900, 4), (const, 0x3eb33333, 4)` | Floating-point multiplication |
| | | | | | |
| 401 | `0x521387` | **INT_ADD** | `(unique, 0x100004f6, 4)` | `(register, 0x4, 4), (const, 0x19c, 4)` | Integer addition |
| 402 | `0x521387` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 403 | `0x521387` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 404 | `0x52138d` | **FLOAT_SUB** | `(unique, 0x10000309, 4)` | `(unique, 0xa900, 4), (unique, 0x100002f5, 4)` | Floating-point subtraction |
| | | | | | |
| 405 | `0x52138f` | **INT_ADD** | `(unique, 0x100004fa, 4)` | `(register, 0x4, 4), (const, 0x19c, 4)` | Integer addition |
| 406 | `0x52138f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 407 | `0x52138f` | **INDIRECT** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x52138f` | **INDIRECT** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x52138f` | **INDIRECT** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x52138f` | **INDIRECT** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x52138f` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x52138f` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x52138f` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x52138f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 415 | `0x521395` | **INT_ADD** | `(unique, 0x100004fe, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 416 | `0x521395` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 417 | `0x521395` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 418 | `0x52139b` | **FLOAT_SUB** | `(unique, 0x10000331, 4)` | `(unique, 0xa900, 4), (unique, 0x10000319, 4)` | Floating-point subtraction |
| | | | | | |
| 419 | `0x52139d` | **INT_ADD** | `(unique, 0x10000502, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 420 | `0x52139d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 421 | `0x52139d` | **INDIRECT** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x52139d` | **INDIRECT** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x52139d` | **INDIRECT** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x52139d` | **INDIRECT** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x52139d` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x52139d` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x52139d` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x52139d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000502, 4)` | Type cast without changing bit representation |
| | | | | | |
| 429 | `0x5213a7` | **INT_ADD** | `(unique, 0x10000506, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 430 | `0x5213a7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 431 | `0x5213a7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000506, 4)` | Type cast without changing bit representation |
| | | | | | |
| 432 | `0x5213ad` | **FLOAT_SUB** | `(unique, 0x1000034d, 4)` | `(unique, 0xa900, 4), (unique, 0x10000341, 4)` | Floating-point subtraction |
| | | | | | |
| 433 | `0x5213b1` | **INT_ADD** | `(unique, 0x1000050a, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 434 | `0x5213b1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 435 | `0x5213b1` | **INDIRECT** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x5213b1` | **INDIRECT** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x5213b1` | **INDIRECT** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x5213b1` | **INDIRECT** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x5213b1` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x5213b1` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x5213b1` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x5213b1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000050a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 443 | `0x5213b7` | **INT_ADD** | `(unique, 0x1000050e, 4)` | `(register, 0x4, 4), (const, 0x21c, 4)` | Integer addition |
| 444 | `0x5213b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 445 | `0x5213b7` | **MULTIEQUAL** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (ram, 0x8cc494, 4)` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x5213b7` | **MULTIEQUAL** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (ram, 0x8cc498, 4)` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x5213b7` | **MULTIEQUAL** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (ram, 0x8cc49c, 4)` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x5213b7` | **MULTIEQUAL** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (ram, 0x8cce50, 4)` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x5213b7` | **MULTIEQUAL** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (ram, 0xb6fc70, 4)` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x5213b7` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x5213b7` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x5213b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x5213b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x5213b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x5213b7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0x10000341, 4)` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x5213b7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000050e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 457 | `0x5213bd` | **INT_ADD** | `(unique, 0x10000512, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 458 | `0x5213bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 459 | `0x5213bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000512, 4)` | Type cast without changing bit representation |
| | | | | | |
| 460 | `0x5213c0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 461 | `0x5213c2` | **CBRANCH** | `` | `(ram, 0x5213d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 462 | `0x5213c6` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 463 | `0x5213c6` | **INDIRECT** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x5213c6` | **INDIRECT** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x5213c6` | **INDIRECT** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x5213c6` | **INDIRECT** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x5213c6` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x5213c6` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x5213c6` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x5213c6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x5213c6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x5213c6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x5213c6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 474 | `0x5213cb` | **INT_ADD** | `(unique, 0x10000516, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 475 | `0x5213cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 476 | `0x5213cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000516, 4)` | Type cast without changing bit representation |
| | | | | | |
| 477 | `0x5213d2` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 478 | `0x5213d2` | **INDIRECT** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x5213d2` | **INDIRECT** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x5213d2` | **INDIRECT** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x5213d2` | **INDIRECT** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x5213d2` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x5213d2` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x5213d2` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x5213d2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x5213d2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x5213d2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x5213d2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 489 | `0x5213d7` | **INT_ADD** | `(unique, 0x1000051a, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 490 | `0x5213d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 491 | `0x5213d7` | **MULTIEQUAL** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (ram, 0x8cc494, 4)` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x5213d7` | **MULTIEQUAL** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (ram, 0x8cc498, 4)` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x5213d7` | **MULTIEQUAL** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (ram, 0x8cc49c, 4)` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x5213d7` | **MULTIEQUAL** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (ram, 0x8cce50, 4)` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x5213d7` | **MULTIEQUAL** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (ram, 0xb6fc70, 4)` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x5213d7` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x5213d7` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x5213d7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x5213d7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x5213d7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x5213d7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x5213d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000051a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 503 | `0x5213da` | **INT_ADD** | `(unique, 0x1000051e, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 504 | `0x5213da` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000051e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 505 | `0x5213dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 506 | `0x5213df` | **INT_ADD** | `(unique, 0x10000522, 4)` | `(register, 0x4, 4), (const, 0x1b4, 4)` | Integer addition |
| 507 | `0x5213df` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000522, 4)` | Type cast without changing bit representation |
| | | | | | |
| 508 | `0x5213e7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 509 | `0x5213e7` | **INDIRECT** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x5213e7` | **INDIRECT** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x5213e7` | **INDIRECT** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x5213e7` | **INDIRECT** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x5213e7` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x5213e7` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x5213e7` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 516 | `0x5213e9` | **INT_ADD** | `(unique, 0x10000526, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 517 | `0x5213e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 518 | `0x5213e9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000526, 4)` | Type cast without changing bit representation |
| | | | | | |
| 519 | `0x5213ec` | **INT_ADD** | `(unique, 0x1000052a, 4)` | `(register, 0x4, 4), (const, 0x1b8, 4)` | Integer addition |
| 520 | `0x5213ec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 521 | `0x5213ec` | **INDIRECT** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x5213ec` | **INDIRECT** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x5213ec` | **INDIRECT** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x5213ec` | **INDIRECT** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x5213ec` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x5213ec` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x5213ec` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x5213ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000052a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 529 | `0x5213ef` | **INT_ADD** | `(unique, 0x1000052e, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 530 | `0x5213ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 531 | `0x5213ef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000052e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 532 | `0x5213f4` | **INT_ADD** | `(unique, 0x10000532, 4)` | `(register, 0x4, 4), (const, 0x1bc, 4)` | Integer addition |
| 533 | `0x5213f4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 534 | `0x5213f4` | **INDIRECT** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x5213f4` | **INDIRECT** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x5213f4` | **INDIRECT** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x5213f4` | **INDIRECT** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x5213f4` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x5213f4` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x5213f4` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x5213f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000532, 4)` | Type cast without changing bit representation |
| | | | | | |
| 542 | `0x5213f7` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 543 | `0x5213f7` | **INDIRECT** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x5213f7` | **INDIRECT** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x5213f7` | **INDIRECT** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x5213f7` | **INDIRECT** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x5213f7` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x5213f7` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x5213f7` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x5213f7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x5213f7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x5213f7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x5213f7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 554 | `0x5213fc` | **INT_ADD** | `(unique, 0x10000536, 4)` | `(register, 0x4, 4), (const, 0x21c, 4)` | Integer addition |
| 555 | `0x5213fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 556 | `0x5213fc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000536, 4)` | Type cast without changing bit representation |
| | | | | | |
| 557 | `0x521402` | **INT_ADD** | `(unique, 0x1000053a, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 558 | `0x521402` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 559 | `0x521402` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000053a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 560 | `0x521405` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 561 | `0x521407` | **CBRANCH** | `` | `(ram, 0x52141c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 562 | `0x52140b` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 563 | `0x52140b` | **INDIRECT** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x52140b` | **INDIRECT** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x52140b` | **INDIRECT** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x52140b` | **INDIRECT** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x52140b` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x52140b` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x52140b` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x52140b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x52140b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x52140b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x52140b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 574 | `0x521410` | **INT_ADD** | `(unique, 0x1000053e, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 575 | `0x521410` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 576 | `0x521410` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000053e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 577 | `0x521417` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 578 | `0x521417` | **INDIRECT** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x521417` | **INDIRECT** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x521417` | **INDIRECT** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x521417` | **INDIRECT** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x521417` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x521417` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x521417` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x521417` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x521417` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x521417` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x521417` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 589 | `0x52141c` | **INT_ADD** | `(unique, 0x10000542, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 590 | `0x52141c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 591 | `0x52141c` | **MULTIEQUAL** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (ram, 0x8cc494, 4)` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x52141c` | **MULTIEQUAL** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (ram, 0x8cc498, 4)` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x52141c` | **MULTIEQUAL** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (ram, 0x8cc49c, 4)` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x52141c` | **MULTIEQUAL** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (ram, 0x8cce50, 4)` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x52141c` | **MULTIEQUAL** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (ram, 0xb6fc70, 4)` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x52141c` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 597 | `0x52141c` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x52141c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x52141c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x52141c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x52141c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x52141c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000542, 4)` | Type cast without changing bit representation |
| | | | | | |
| 603 | `0x52141f` | **INT_ADD** | `(unique, 0x10000546, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 604 | `0x52141f` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000546, 4)` | Type cast without changing bit representation |
| | | | | | |
| 605 | `0x521422` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 606 | `0x521424` | **INT_ADD** | `(unique, 0x1000054a, 4)` | `(register, 0x4, 4), (const, 0x190, 4)` | Integer addition |
| 607 | `0x521424` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000054a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 608 | `0x52142c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 609 | `0x52142c` | **INDIRECT** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x52142c` | **INDIRECT** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x52142c` | **INDIRECT** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x52142c` | **INDIRECT** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x52142c` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x52142c` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x52142c` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 616 | `0x52142e` | **INT_ADD** | `(unique, 0x1000054e, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 617 | `0x52142e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 618 | `0x52142e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000054e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 619 | `0x521431` | **INT_ADD** | `(unique, 0x10000552, 4)` | `(register, 0x4, 4), (const, 0x194, 4)` | Integer addition |
| 620 | `0x521431` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 621 | `0x521431` | **INDIRECT** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x521431` | **INDIRECT** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x521431` | **INDIRECT** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x521431` | **INDIRECT** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x521431` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x521431` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x521431` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x521431` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000552, 4)` | Type cast without changing bit representation |
| | | | | | |
| 629 | `0x521434` | **INT_ADD** | `(unique, 0x10000556, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 630 | `0x521434` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 631 | `0x521434` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000556, 4)` | Type cast without changing bit representation |
| | | | | | |
| 632 | `0x521437` | **INT_ADD** | `(unique, 0x1000055a, 4)` | `(register, 0x4, 4), (const, 0x198, 4)` | Integer addition |
| 633 | `0x521437` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 634 | `0x521437` | **INDIRECT** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x521437` | **INDIRECT** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x521437` | **INDIRECT** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x521437` | **INDIRECT** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x521437` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x521437` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x521437` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x521437` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000055a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 642 | `0x52143c` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 643 | `0x52143c` | **INDIRECT** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x52143c` | **INDIRECT** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x52143c` | **INDIRECT** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x52143c` | **INDIRECT** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x52143c` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x52143c` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x52143c` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x52143c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x52143c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x52143c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x52143c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 654 | `0x521445` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 655 | `0x521447` | **CBRANCH** | `` | `(ram, 0x521469, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 656 | `0x52144a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 657 | `0x521450` | **CALL** | `(unique, 0x1000056a, 4)` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (unique, 0x6800,...` | Direct function call |
| 658 | `0x521450` | **INDIRECT** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x521450` | **INDIRECT** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x521450` | **INDIRECT** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x521450` | **INDIRECT** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x521450` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x521450` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x521450` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x521450` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x521450` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x521450` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x521450` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x521450` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000056a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 670 | `0x521455` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 671 | `0x521459` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 672 | `0x521459` | **INDIRECT** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x521459` | **INDIRECT** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x521459` | **INDIRECT** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x521459` | **INDIRECT** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x521459` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x521459` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x521459` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 679 | `0x52145b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 680 | `0x52145b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 681 | `0x52145e` | **INT_ADD** | `(unique, 0x1000056e, 4)` | `(register, 0x4, 4), (const, 0x194, 4)` | Integer addition |
| 682 | `0x52145e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 683 | `0x52145e` | **INDIRECT** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x52145e` | **INDIRECT** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x52145e` | **INDIRECT** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x52145e` | **INDIRECT** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x52145e` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x52145e` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x52145e` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x52145e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000056e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 691 | `0x521461` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 692 | `0x521461` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 693 | `0x521464` | **INT_ADD** | `(unique, 0x10000572, 4)` | `(register, 0x4, 4), (const, 0x198, 4)` | Integer addition |
| 694 | `0x521464` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 695 | `0x521464` | **INDIRECT** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x521464` | **INDIRECT** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x521464` | **INDIRECT** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x521464` | **INDIRECT** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x521464` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x521464` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x521464` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x521464` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000572, 4)` | Type cast without changing bit representation |
| | | | | | |
| 703 | `0x521467` | **BRANCH** | `` | `(ram, 0x521487, 1)` | Unconditional jump to target address |
| | | | | | |
| 704 | `0x52146a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 705 | `0x521470` | **CALL** | `(unique, 0x1000055e, 4)` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (unique, 0x6800,...` | Direct function call |
| 706 | `0x521470` | **INDIRECT** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x521470` | **INDIRECT** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x521470` | **INDIRECT** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x521470` | **INDIRECT** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x521470` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x521470` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x521470` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x521470` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x521470` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x521470` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x521470` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x521470` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000055e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 718 | `0x521475` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 719 | `0x521479` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 720 | `0x521479` | **INDIRECT** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x521479` | **INDIRECT** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x521479` | **INDIRECT** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x521479` | **INDIRECT** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x521479` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x521479` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x521479` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 727 | `0x52147b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 728 | `0x52147b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 729 | `0x52147e` | **INT_ADD** | `(unique, 0x10000562, 4)` | `(register, 0x4, 4), (const, 0x194, 4)` | Integer addition |
| 730 | `0x52147e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 731 | `0x52147e` | **INDIRECT** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x52147e` | **INDIRECT** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x52147e` | **INDIRECT** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x52147e` | **INDIRECT** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x52147e` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x52147e` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x52147e` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x52147e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000562, 4)` | Type cast without changing bit representation |
| | | | | | |
| 739 | `0x521481` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 740 | `0x521481` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 741 | `0x521484` | **INT_ADD** | `(unique, 0x10000566, 4)` | `(register, 0x4, 4), (const, 0x198, 4)` | Integer addition |
| 742 | `0x521484` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 743 | `0x521484` | **INDIRECT** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x521484` | **INDIRECT** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x521484` | **INDIRECT** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x521484` | **INDIRECT** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x521484` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x521484` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x521484` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x521484` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000566, 4)` | Type cast without changing bit representation |
| | | | | | |
| 751 | `0x521487` | **MULTIEQUAL** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (ram, 0x8cc494, 4)` | SSA phi-node: merge values from multiple contro... |
| 752 | `0x521487` | **MULTIEQUAL** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (ram, 0x8cc498, 4)` | SSA phi-node: merge values from multiple contro... |
| 753 | `0x521487` | **MULTIEQUAL** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (ram, 0x8cc49c, 4)` | SSA phi-node: merge values from multiple contro... |
| 754 | `0x521487` | **MULTIEQUAL** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (ram, 0x8cce50, 4)` | SSA phi-node: merge values from multiple contro... |
| 755 | `0x521487` | **MULTIEQUAL** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (ram, 0xb6fc70, 4)` | SSA phi-node: merge values from multiple contro... |
| 756 | `0x521487` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 757 | `0x521487` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 758 | `0x521487` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 759 | `0x521487` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 760 | `0x521487` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 761 | `0x521487` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 762 | `0x52148c` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 763 | `0x52148c` | **INDIRECT** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x52148c` | **INDIRECT** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x52148c` | **INDIRECT** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x52148c` | **INDIRECT** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x52148c` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x52148c` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x52148c` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x52148c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x52148c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x52148c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x52148c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 774 | `0x521497` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6d1080, 8)` | Direct function call |
| 775 | `0x521497` | **INDIRECT** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x521497` | **INDIRECT** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x521497` | **INDIRECT** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x521497` | **INDIRECT** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x521497` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x521497` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x521497` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x521497` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x521497` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x521497` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x521497` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 786 | `0x52149c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 787 | `0x52149f` | **CBRANCH** | `` | `(ram, 0x5214ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 788 | `0x5214a1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 789 | `0x5214a3` | **FLOAT_MULT** | `(unique, 0x100003a5, 4)` | `(unique, 0xa900, 4), (const, 0x3fb9999a, 4)` | Floating-point multiplication |

---

[Next part →](pcode_2.md)