_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00520e65`

> **Function:** `FUN_00520e65` | **Entry:** `0x520e65` | **Total ops:** 1948

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00509ca0` | `0x509ca0` | — | [method.md](../FUN_00509ca0_0x509ca0/method.md) | No |
| `FUN_0072dd40` | `0x72dd40` | — | [method.md](../FUN_0072dd40_0x72dd40/method.md) | No |
| `FUN_0054f560` | `0x54f560` | — | [method.md](../FUN_0054f560_0x54f560/method.md) | No |
| `FUN_0054f1b0` | `0x54f1b0` | — | [method.md](../FUN_0054f1b0_0x54f1b0/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_0053cc70` | `0x53cc70` | — | [method.md](../FUN_0053cc70_0x53cc70/method.md) | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `FUN_00535300` | `0x535300` | — | [method.md](../FUN_00535300_0x535300/method.md) | No |
| `FUN_0050cde0` | `0x50cde0` | — | [method.md](../FUN_0050cde0_0x50cde0/method.md) | No |
| `FUN_00520190` | `0x520190` | — | [method.md](../FUN_00520190_0x520190/method.md) | No |
| `FUN_00509ce0` | `0x509ce0` | — | [method.md](../FUN_00509ce0_0x509ce0/method.md) | No |
| `FUN_007ee1d0` | `0x7ee1d0` | — | [method.md](../FUN_007ee1d0_0x7ee1d0/method.md) | No |
| `FUN_005df910` | `0x5df910` | — | [method.md](../FUN_005df910_0x5df910/method.md) | No |
| `thunk_FUN_01569bf0` | `0x446f90` | — | [method.md](../thunk_FUN_01569bf0_0x446f90/method.md) | No |
| `FUN_00532b00` | `0x532b00` | — | [method.md](../FUN_00532b00_0x532b00/method.md) | No |
| `FUN_00532b20` | `0x532b20` | — | [method.md](../FUN_00532b20_0x532b20/method.md) | No |
| `FUN_005e4280` | `0x5e4280` | — | [method.md](../FUN_005e4280_0x5e4280/method.md) | No |
| `FUN_00411990` | `0x411990` | — | [method.md](../FUN_00411990_0x411990/method.md) | No |
| `FUN_0040fe90` | `0x40fe90` | — | [method.md](../FUN_0040fe90_0x40fe90/method.md) | No |
| `FUN_00411a00` | `0x411a00` | — | [method.md](../FUN_00411a00_0x411a00/method.md) | No |
| `FUN_0059c730` | `0x59c730` | — | [method.md](../FUN_0059c730_0x59c730/method.md) | No |
| `FUN_006d1080` | `0x6d1080` | — | [method.md](../FUN_006d1080_0x6d1080/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| short | short | — |
| float * | float | — |
| undefined4 | undefined4 | — |
| char | char | — |
| byte | byte | — |
| bool | bool | — |
| undefined1 | undefined1 | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x520e65` | **INT_ADD** | `(unique, 0x100004cd, 4)` | `(register, 0x0, 4), (const, 0x36, 4)` | Integer addition |
| 1 | `0x520e65` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x520e65` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x520e68` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 4 | `0x520e6b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x520e7a` | **INT_ADD** | `(unique, 0x100004d1, 4)` | `(register, 0x18, 4), (const, 0x21c, 4)` | Integer addition |
| 6 | `0x520e7a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x520e7a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x520e80` | **INT_ADD** | `(unique, 0x100004d5, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 9 | `0x520e80` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x520e80` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x520e83` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 12 | `0x520e85` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x520e8a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 2), (const, 0x10, 2)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x520e8e` | **CBRANCH** | `` | `(ram, 0x520e98, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x520e90` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x520e92` | **CBRANCH** | `` | `(ram, 0x520e98, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x520e94` | **COPY** | `(unique, 0x1000049f, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x520e96` | **BRANCH** | `` | `(ram, 0x520e9a, 1)` | Unconditional jump to target address |
| | | | | | |
| 19 | `0x520e98` | **COPY** | `(unique, 0x1000049e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x520e9a` | **MULTIEQUAL** | `(unique, 0x1000049d, 1)` | `(unique, 0x1000049f, 1), (unique, 0x1000049e, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x520e9e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x48, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x520ea0` | **COPY** | `(stack, 0x1c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x520ea8` | **CBRANCH** | `` | `(ram, 0x520eb8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x520eaa` | **INT_ADD** | `(unique, 0x100004dd, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| 25 | `0x520eaa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 26 | `0x520eaa` | **INDIRECT** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x520eaa` | **INDIRECT** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x520eaa` | **INDIRECT** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x520eaa` | **INDIRECT** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x520eaa` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x520eaa` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x520eaa` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x520eaa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x520eae` | **COPY** | `(stack, 0x1c, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x520eb6` | **BRANCH** | `` | `(ram, 0x520ebc, 1)` | Unconditional jump to target address |
| | | | | | |
| 36 | `0x520eb8` | **INT_ADD** | `(unique, 0x100004d9, 4)` | `(register, 0x18, 4), (const, 0x9, 4)` | Integer addition |
| 37 | `0x520eb8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 38 | `0x520eb8` | **INDIRECT** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x520eb8` | **INDIRECT** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x520eb8` | **INDIRECT** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x520eb8` | **INDIRECT** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x520eb8` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x520eb8` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x520eb8` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x520eb8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x520ebc` | **MULTIEQUAL** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (ram, 0x8cc494, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x520ebc` | **MULTIEQUAL** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (ram, 0x8cc498, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x520ebc` | **MULTIEQUAL** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (ram, 0x8cc49c, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x520ebc` | **MULTIEQUAL** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (ram, 0x8cce50, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x520ebc` | **MULTIEQUAL** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (ram, 0xb6fc70, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x520ebc` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x520ebc` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x520ebc` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 54 | `0x520ec2` | **CBRANCH** | `` | `(ram, 0x520ede, 1), (unique, 0x100004e1, 1)` | Conditional branch based on boolean condition |
| 55 | `0x520ec2` | **CAST** | `(unique, 0x100004e1, 1)` | `(register, 0x206, 1)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x520ec6` | **CBRANCH** | `` | `(ram, 0x5211f1, 1), (unique, 0x1000049d, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x520ece` | **CBRANCH** | `` | `(ram, 0x5214ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x520edb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 59 | `0x520edb` | **COPY** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4)` | Direct copy/assignment of a value |
| 60 | `0x520edb` | **COPY** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4)` | Direct copy/assignment of a value |
| 61 | `0x520edb` | **COPY** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4)` | Direct copy/assignment of a value |
| 62 | `0x520edb` | **COPY** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4)` | Direct copy/assignment of a value |
| 63 | `0x520edb` | **COPY** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4)` | Direct copy/assignment of a value |
| 64 | `0x520edb` | **COPY** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |
| 65 | `0x520edb` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 66 | `0x520edb` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x520ede` | **INT_ADD** | `(unique, 0x100005ca, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 68 | `0x520ede` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x520ede` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x520ee1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 71 | `0x520ee3` | **CBRANCH** | `` | `(ram, 0x520eea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x520ee5` | **INT_ADD** | `(unique, 0x100005d2, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 73 | `0x520ee5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100005d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x520ee8` | **BRANCH** | `` | `(ram, 0x520eed, 1)` | Unconditional jump to target address |
| | | | | | |
| 75 | `0x520eea` | **INT_ADD** | `(unique, 0x100005ce, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 76 | `0x520eea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x520eed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 2), (const, 0x12, 2)` | Integer equality comparison (==) |
| 78 | `0x520eed` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 79 | `0x520ef1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 80 | `0x520ef3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x520ef3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 82 | `0x520ef6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x520ef6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 84 | `0x520f05` | **CBRANCH** | `` | `(ram, 0x520f13, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 85 | `0x520f05` | **COPY** | `(unique, 0x100004c9, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x520f07` | **INT_ADD** | `(unique, 0x100005da, 4)` | `(register, 0x18, 4), (const, 0xd0, 4)` | Integer addition |
| 87 | `0x520f07` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 88 | `0x520f07` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x520f11` | **BRANCH** | `` | `(ram, 0x520f50, 1)` | Unconditional jump to target address |
| | | | | | |
| 90 | `0x520f13` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 2), (const, 0x16, 2)` | Integer equality comparison (==) |
| | | | | | |
| 91 | `0x520f17` | **COPY** | `(stack, 0x14, 4)` | `(const, 0x41100000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x520f1f` | **CBRANCH** | `` | `(ram, 0x520f50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x520f21` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 94 | `0x520f28` | **COPY** | `(stack, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x520f30` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x509ca0, 8), (unique, 0x7600, 4)` | Direct function call |
| 96 | `0x520f30` | **INDIRECT** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (const, 0x8e2, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x520f30` | **INDIRECT** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (const, 0x8e2, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x520f30` | **INDIRECT** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (const, 0x8e2, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x520f30` | **INDIRECT** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (const, 0x8e2, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x520f30` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x8e2, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x520f30` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x8e2, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x520f30` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x8e2, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x520f30` | **INDIRECT** | `(stack, 0x13, 1)` | `(register, 0x206, 1), (const, 0x8e2, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x520f30` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x8e2, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x520f30` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x8e2, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x520f30` | **INDIRECT** | `(stack, 0x20, 4)` | `(unique, 0x100004c9, 4), (const, 0x8e2, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x520f30` | **INDIRECT** | `(stack, 0x24, 4)` | `(unique, 0x17200, 4), (const, 0x8e2, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x520f30` | **INDIRECT** | `(stack, 0x28, 4)` | `(unique, 0x17200, 4), (const, 0x8e2, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x520f30` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x8e2, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x520f30` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x8e2, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x520f30` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x8e2, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x520f30` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x8e2, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x520f30` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x8e2, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x520f30` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x8e2, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x520f30` | **INDIRECT** | `(stack, 0x48, 1)` | `(stack, 0x48, 1), (const, 0x8e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 116 | `0x520f35` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 117 | `0x520f37` | **CBRANCH** | `` | `(ram, 0x520f50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x520f39` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x72dd40, 8)` | Direct function call |
| 119 | `0x520f39` | **INDIRECT** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x520f39` | **INDIRECT** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x520f39` | **INDIRECT** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x520f39` | **INDIRECT** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x520f39` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x520f39` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x520f39` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x520f39` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x520f39` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x520f39` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x520f39` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x520f39` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x520f39` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x520f39` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x520f39` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x520f39` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x520f39` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x520f39` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x520f39` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x520f39` | **INDIRECT** | `(stack, 0x48, 1)` | `(stack, 0x48, 1), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 139 | `0x520f3e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 140 | `0x520f40` | **CBRANCH** | `` | `(ram, 0x520f50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x520f46` | **FLOAT_ADD** | `(unique, 0x100000ed, 4)` | `(stack, 0x28, 4), (stack, 0x18, 4)` | Floating-point addition |
| | | | | | |
| 142 | `0x520f4a` | **INT_ADD** | `(unique, 0x100005d6, 4)` | `(register, 0x18, 4), (const, 0x1a4, 4)` | Integer addition |
| 143 | `0x520f4a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 144 | `0x520f4a` | **INDIRECT** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x520f4a` | **INDIRECT** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x520f4a` | **INDIRECT** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x520f4a` | **INDIRECT** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x520f4a` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x520f4a` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x520f4a` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x520f4a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x520f50` | **INT_ADD** | `(unique, 0x100005de, 4)` | `(register, 0x18, 4), (const, 0x21c, 4)` | Integer addition |
| 153 | `0x520f50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 154 | `0x520f50` | **MULTIEQUAL** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (ram, 0x8cc494, 4), (ram, 0x8cc494, 4...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x520f50` | **MULTIEQUAL** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (ram, 0x8cc498, 4), (ram, 0x8cc498, 4...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x520f50` | **MULTIEQUAL** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (ram, 0x8cc49c, 4), (ram, 0x8cc49c, 4...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x520f50` | **MULTIEQUAL** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (ram, 0x8cce50, 4), (ram, 0x8cce50, 4...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x520f50` | **MULTIEQUAL** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (ram, 0xb6fc70, 4), (ram, 0xb6fc70, 4...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x520f50` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x520f50` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4), (ram, 0xc1703c, 4...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x520f50` | **MULTIEQUAL** | `(stack, 0x13, 1)` | `(register, 0x206, 1), (register, 0x206, 1), (stack, 0x13,...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x520f50` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(unique, 0x17200, 4), (stack, 0x14, 4), (stack, 0x14, 4),...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x520f50` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x520f50` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x520f50` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(unique, 0x100004c9, 4), (unique, 0x100004c9, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x520f50` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (stack, 0x24,...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x520f50` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (stack, 0x28,...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x520f50` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x520f50` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x520f50` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x520f50` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4), (stack, 0x38, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x520f50` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4), (stack, 0x3c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x520f50` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4), (stack, 0x40, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x520f50` | **MULTIEQUAL** | `(stack, 0x48, 1)` | `(stack, 0x48, 1), (stack, 0x48, 1), (stack, 0x48, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x520f50` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x520f56` | **INT_ADD** | `(unique, 0x100005e2, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 177 | `0x520f56` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 178 | `0x520f56` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x520f59` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 180 | `0x520f5b` | **CBRANCH** | `` | `(ram, 0x520f70, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 181 | `0x520f5f` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 182 | `0x520f5f` | **INDIRECT** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x520f5f` | **INDIRECT** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x520f5f` | **INDIRECT** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x520f5f` | **INDIRECT** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x520f5f` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x520f5f` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x520f5f` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x520f5f` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x520f5f` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x520f5f` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x520f5f` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x520f5f` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x520f5f` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x520f5f` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x520f5f` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x520f5f` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x520f5f` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x520f5f` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x520f5f` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x520f5f` | **INDIRECT** | `(stack, 0x48, 1)` | `(stack, 0x48, 1), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 202 | `0x520f64` | **INT_ADD** | `(unique, 0x100005e6, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 203 | `0x520f64` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 204 | `0x520f64` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x520f6b` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 206 | `0x520f6b` | **INDIRECT** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x520f6b` | **INDIRECT** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x520f6b` | **INDIRECT** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x520f6b` | **INDIRECT** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x520f6b` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x520f6b` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x520f6b` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x520f6b` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x520f6b` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x520f6b` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x520f6b` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x520f6b` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x520f6b` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x520f6b` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x520f6b` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x520f6b` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x520f6b` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x520f6b` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x520f6b` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x520f6b` | **INDIRECT** | `(stack, 0x48, 1)` | `(stack, 0x48, 1), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 226 | `0x520f70` | **INT_ADD** | `(unique, 0x100005ea, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 227 | `0x520f70` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 228 | `0x520f70` | **MULTIEQUAL** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (ram, 0x8cc494, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x520f70` | **MULTIEQUAL** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (ram, 0x8cc498, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x520f70` | **MULTIEQUAL** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (ram, 0x8cc49c, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x520f70` | **MULTIEQUAL** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (ram, 0x8cce50, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x520f70` | **MULTIEQUAL** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (ram, 0xb6fc70, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x520f70` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x520f70` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x520f70` | **MULTIEQUAL** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (stack, 0x13, 1)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x520f70` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x520f70` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x520f70` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x520f70` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x520f70` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x520f70` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x520f70` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x520f70` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x520f70` | **MULTIEQUAL** | `(stack, 0x48, 1)` | `(stack, 0x48, 1), (stack, 0x48, 1)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x520f70` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x520f73` | **INT_ADD** | `(unique, 0x100005ee, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 247 | `0x520f73` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100005ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x520f76` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 249 | `0x520f7c` | **INT_ADD** | `(unique, 0x100005f2, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 250 | `0x520f7c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 251 | `0x520f7c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 252 | `0x520f83` | **INT_ADD** | `(unique, 0x100005f6, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 253 | `0x520f83` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 254 | `0x520f83` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x520f8e` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 256 | `0x520f8e` | **INDIRECT** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x520f8e` | **INDIRECT** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x520f8e` | **INDIRECT** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x520f8e` | **INDIRECT** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x520f8e` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x520f8e` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x520f8e` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x520f8e` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x520f8e` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x520f8e` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x520f8e` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x520f8e` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x520f8e` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x520f8e` | **INDIRECT** | `(stack, 0x2c, 4)` | `(unique, 0x17200, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x520f8e` | **INDIRECT** | `(stack, 0x30, 4)` | `(unique, 0x17200, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x520f8e` | **INDIRECT** | `(stack, 0x34, 4)` | `(unique, 0x17200, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x520f8e` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x520f8e` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x520f8e` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x520f8e` | **INDIRECT** | `(stack, 0x48, 1)` | `(stack, 0x48, 1), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 276 | `0x520f9d` | **CALL** | `(unique, 0x100005fa, 10)` | `(ram, 0x53cc70, 8), (stack, 0x2c, 4), (stack, 0x30, 4)` | Direct function call |
| 277 | `0x520f9d` | **INDIRECT** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x520f9d` | **INDIRECT** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x520f9d` | **INDIRECT** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x520f9d` | **INDIRECT** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x520f9d` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x520f9d` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x520f9d` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x520f9d` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x520f9d` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x520f9d` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x520f9d` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x520f9d` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x520f9d` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x520f9d` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x520f9d` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x520f9d` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x520f9d` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x520f9d` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x520f9d` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x520f9d` | **INDIRECT** | `(stack, 0x48, 1)` | `(stack, 0x48, 1), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x520f9d` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100005fa, 10)` | Type cast without changing bit representation |
| | | | | | |
| 298 | `0x520fa2` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x1c, 4)` | P-code operation |
| | | | | | |
| 299 | `0x520fa6` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3fc90fdb, 4)` | P-code operation |
| 300 | `0x520fa6` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 301 | `0x520fac` | **INT_ADD** | `(unique, 0x10000604, 4)` | `(register, 0x18, 4), (const, 0x19c, 4)` | Integer addition |
| 302 | `0x520fac` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000604, 4)` | Type cast without changing bit representation |
| | | | | | |
| 303 | `0x520fbb` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 304 | `0x520fbf` | **CALLOTHER** | `(unique, 0x10000608, 10)` | `(const, 0x63, 4), (register, 0x1110, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 305 | `0x520fbf` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000608, 10)` | Type cast without changing bit representation |
| | | | | | |
| 306 | `0x520fc1` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x14, 4)` | P-code operation |
| 307 | `0x520fc1` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 308 | `0x520fc5` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0x20, 4)` | P-code operation |
| 309 | `0x520fc5` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 310 | `0x520fc9` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 311 | `0x520fc9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 312 | `0x520fc9` | **INDIRECT** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x520fc9` | **INDIRECT** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x520fc9` | **INDIRECT** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x520fc9` | **INDIRECT** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x520fc9` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x520fc9` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x520fc9` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 319 | `0x520fcc` | **CALLOTHER** | `(unique, 0x10000612, 10)` | `(const, 0x69, 4), (register, 0x1110, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 320 | `0x520fcc` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000612, 10)` | Type cast without changing bit representation |
| | | | | | |
| 321 | `0x520fce` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x14, 4)` | P-code operation |
| 322 | `0x520fce` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 323 | `0x520fd2` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0x24, 4)` | P-code operation |
| 324 | `0x520fd2` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 325 | `0x520fd6` | **INT_ADD** | `(unique, 0x1000061c, 4)` | `(register, 0x18, 4), (const, 0x1a0, 4)` | Integer addition |
| 326 | `0x520fd6` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 327 | `0x520fd6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 328 | `0x520fd6` | **INDIRECT** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x520fd6` | **INDIRECT** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x520fd6` | **INDIRECT** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x520fd6` | **INDIRECT** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x520fd6` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x520fd6` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x520fd6` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x520fd6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000061c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 336 | `0x520fdc` | **CALL** | `(unique, 0x10000620, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| 337 | `0x520fdc` | **INDIRECT** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x520fdc` | **INDIRECT** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x520fdc` | **INDIRECT** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x520fdc` | **INDIRECT** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x520fdc` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x520fdc` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x520fdc` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x520fdc` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x520fdc` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x520fdc` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x520fdc` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x520fdc` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x520fdc` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x520fdc` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x520fdc` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x520fdc` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x520fdc` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x520fdc` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x520fdc` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x520fdc` | **INDIRECT** | `(stack, 0x48, 1)` | `(stack, 0x48, 1), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x520fdc` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000620, 4)` | Type cast without changing bit representation |
| | | | | | |
| 358 | `0x520fe1` | **INT_ADD** | `(unique, 0x10000624, 4)` | `(register, 0x18, 4), (const, 0x1a4, 4)` | Integer addition |
| 359 | `0x520fe1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 360 | `0x520fe1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000624, 4)` | Type cast without changing bit representation |
| | | | | | |
| 361 | `0x520ff7` | **COPY** | `(stack, 0x3c, 4)` | `(stack, 0x24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 362 | `0x520ffb` | **INT_ADD** | `(unique, 0x10000628, 4)` | `(register, 0x18, 4), (const, 0x21c, 4)` | Integer addition |
| 363 | `0x520ffb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 364 | `0x520ffb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000628, 4)` | Type cast without changing bit representation |
| | | | | | |
| 365 | `0x521001` | **COPY** | `(stack, 0x40, 4)` | `(stack, 0x28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 366 | `0x52100c` | **COPY** | `(ram, 0xb6fc70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 367 | `0x521012` | **INT_ADD** | `(unique, 0x1000062c, 4)` | `(register, 0x18, 4), (const, 0x21c, 4)` | Integer addition |
| 368 | `0x521012` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 369 | `0x521012` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000062c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 370 | `0x521022` | **CALL** | `` | `(ram, 0x50cde0, 8), (unique, 0x17200, 4)` | Direct function call |
| 371 | `0x521022` | **INDIRECT** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x521022` | **INDIRECT** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x521022` | **INDIRECT** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x521022` | **INDIRECT** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x521022` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x521022` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(unique, 0x17200, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x521022` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x521022` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x521022` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x521022` | **INDIRECT** | `(stack, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x521022` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x521022` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x521022` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x521022` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x521022` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x521022` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x521022` | **INDIRECT** | `(stack, 0x38, 4)` | `(unique, 0x100004bd, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x521022` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x521022` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x521022` | **INDIRECT** | `(stack, 0x48, 1)` | `(stack, 0x48, 1), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x521022` | **COPY** | `(unique, 0x100004bd, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 392 | `0x521027` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x38, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 393 | `0x52102d` | **CALL** | `` | `(ram, 0x520190, 8), (unique, 0x6800, 4), (unique, 0x7600, 4)` | Direct function call |
| 394 | `0x52102d` | **INDIRECT** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x52102d` | **INDIRECT** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x52102d` | **INDIRECT** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x52102d` | **INDIRECT** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x52102d` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x52102d` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x52102d` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x52102d` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x52102d` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x52102d` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x52102d` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x52102d` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x52102d` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x52102d` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x52102d` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x52102d` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x52102d` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x52102d` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x52102d` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x52102d` | **INDIRECT** | `(stack, 0x48, 1)` | `(stack, 0x48, 1), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 414 | `0x521032` | **COPY** | `(ram, 0xb7cd68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 415 | `0x521038` | **INT_ADD** | `(unique, 0x10000630, 4)` | `(register, 0x18, 4), (const, 0x21c, 4)` | Integer addition |
| 416 | `0x521038` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 417 | `0x521038` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000630, 4)` | Type cast without changing bit representation |
| | | | | | |
| 418 | `0x52103e` | **INT_ADD** | `(unique, 0x10000634, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 419 | `0x52103e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 420 | `0x52103e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000634, 4)` | Type cast without changing bit representation |
| | | | | | |
| 421 | `0x521041` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 422 | `0x521043` | **CBRANCH** | `` | `(ram, 0x52104a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 423 | `0x521045` | **INT_ADD** | `(unique, 0x1000063c, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 424 | `0x521045` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000063c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 425 | `0x521048` | **BRANCH** | `` | `(ram, 0x52104d, 1)` | Unconditional jump to target address |
| | | | | | |
| 426 | `0x52104a` | **INT_ADD** | `(unique, 0x10000638, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 427 | `0x52104a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000638, 4)` | Type cast without changing bit representation |
| | | | | | |
| 428 | `0x52104d` | **LOAD** | `(unique, 0x10000640, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 429 | `0x52104d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x52104d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000640, 4)` | Type cast without changing bit representation |
| | | | | | |
| 431 | `0x52104f` | **LOAD** | `(unique, 0x10000644, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 432 | `0x52104f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 433 | `0x52104f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000644, 4)` | Type cast without changing bit representation |
| | | | | | |
| 434 | `0x521052` | **LOAD** | `(unique, 0x10000648, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 435 | `0x521052` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 436 | `0x521052` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000648, 4)` | Type cast without changing bit representation |
| | | | | | |
| 437 | `0x52105d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x48, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 438 | `0x52105f` | **INT_ADD** | `(unique, 0x1000064c, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 439 | `0x52105f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 440 | `0x52105f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000064c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 441 | `0x52106a` | **CBRANCH** | `` | `(ram, 0x521092, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 442 | `0x52106c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 443 | `0x52106e` | **CBRANCH** | `` | `(ram, 0x521083, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 444 | `0x521072` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 445 | `0x521072` | **INDIRECT** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x521072` | **INDIRECT** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x521072` | **INDIRECT** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x521072` | **INDIRECT** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x521072` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x521072` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x521072` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x521072` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x521072` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x521072` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x521072` | **INDIRECT** | `(stack, 0x20, 4)` | `(unique, 0x17200, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x521072` | **INDIRECT** | `(stack, 0x24, 4)` | `(unique, 0x17200, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x521072` | **INDIRECT** | `(stack, 0x28, 4)` | `(unique, 0x17200, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x521072` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x521072` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x521072` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x521072` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x521072` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x521072` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x521072` | **INDIRECT** | `(stack, 0x48, 1)` | `(stack, 0x48, 1), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 465 | `0x521077` | **INT_ADD** | `(unique, 0x1000065c, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 466 | `0x521077` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 467 | `0x521077` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000065c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 468 | `0x52107e` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 469 | `0x52107e` | **INDIRECT** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x52107e` | **INDIRECT** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x52107e` | **INDIRECT** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x52107e` | **INDIRECT** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x52107e` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x52107e` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x52107e` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x52107e` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x60d, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x52107e` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x52107e` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x52107e` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x52107e` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x52107e` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x52107e` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x52107e` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x52107e` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x52107e` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x52107e` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x52107e` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x52107e` | **INDIRECT** | `(stack, 0x48, 1)` | `(stack, 0x48, 1), (const, 0x60d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 489 | `0x521083` | **MULTIEQUAL** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (ram, 0x8cc494, 4)` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x521083` | **MULTIEQUAL** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (ram, 0x8cc498, 4)` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x521083` | **MULTIEQUAL** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (ram, 0x8cc49c, 4)` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x521083` | **MULTIEQUAL** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (ram, 0x8cce50, 4)` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x521083` | **MULTIEQUAL** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (ram, 0xb6fc70, 4)` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x521083` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x521083` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x521083` | **MULTIEQUAL** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (stack, 0x13, 1)` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x521083` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x521083` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x521083` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(unique, 0x17200, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x521083` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(unique, 0x17200, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x521083` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(unique, 0x17200, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x521083` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x521083` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x521083` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x521083` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x521083` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x521083` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x521083` | **MULTIEQUAL** | `(stack, 0x48, 1)` | `(stack, 0x48, 1), (stack, 0x48, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 509 | `0x521087` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 510 | `0x521087` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 511 | `0x52108a` | **INT_ADD** | `(unique, 0x10000660, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 512 | `0x52108a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 513 | `0x52108a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000660, 4)` | Type cast without changing bit representation |
| | | | | | |
| 514 | `0x52108d` | **INT_ADD** | `(unique, 0x10000664, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 515 | `0x52108d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 516 | `0x52108d` | **FLOAT_MULT** | `(unique, 0x10000141, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 517 | `0x52108d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000664, 4)` | Type cast without changing bit representation |
| | | | | | |
| 518 | `0x521090` | **BRANCH** | `` | `(ram, 0x5210b5, 1)` | Unconditional jump to target address |
| | | | | | |
| 519 | `0x521092` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 520 | `0x521094` | **CBRANCH** | `` | `(ram, 0x5210a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 521 | `0x521098` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 522 | `0x521098` | **INDIRECT** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x521098` | **INDIRECT** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x521098` | **INDIRECT** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x521098` | **INDIRECT** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x521098` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x521098` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x521098` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x521098` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x521098` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x521098` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x521098` | **INDIRECT** | `(stack, 0x20, 4)` | `(unique, 0x17200, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x521098` | **INDIRECT** | `(stack, 0x24, 4)` | `(unique, 0x17200, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x521098` | **INDIRECT** | `(stack, 0x28, 4)` | `(unique, 0x17200, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x521098` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x521098` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x521098` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x521098` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x521098` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x521098` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x521098` | **INDIRECT** | `(stack, 0x48, 1)` | `(stack, 0x48, 1), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 542 | `0x52109d` | **INT_ADD** | `(unique, 0x10000650, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 543 | `0x52109d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 544 | `0x52109d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000650, 4)` | Type cast without changing bit representation |
| | | | | | |
| 545 | `0x5210a4` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 546 | `0x5210a4` | **INDIRECT** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x5210a4` | **INDIRECT** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x5210a4` | **INDIRECT** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x5210a4` | **INDIRECT** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x5210a4` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x5210a4` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x5210a4` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x5210a4` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x5210a4` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x5210a4` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x5210a4` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x5210a4` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x5210a4` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x5210a4` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x5210a4` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x5210a4` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x5210a4` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x5210a4` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x5210a4` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x5210a4` | **INDIRECT** | `(stack, 0x48, 1)` | `(stack, 0x48, 1), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 566 | `0x5210a9` | **INT_ADD** | `(unique, 0x10000654, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 567 | `0x5210a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 568 | `0x5210a9` | **MULTIEQUAL** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (ram, 0x8cc494, 4)` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x5210a9` | **MULTIEQUAL** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (ram, 0x8cc498, 4)` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x5210a9` | **MULTIEQUAL** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (ram, 0x8cc49c, 4)` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x5210a9` | **MULTIEQUAL** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (ram, 0x8cce50, 4)` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x5210a9` | **MULTIEQUAL** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (ram, 0xb6fc70, 4)` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x5210a9` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x5210a9` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x5210a9` | **MULTIEQUAL** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (stack, 0x13, 1)` | SSA phi-node: merge values from multiple contro... |
| 576 | `0x5210a9` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x5210a9` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x5210a9` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(unique, 0x17200, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x5210a9` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(unique, 0x17200, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x5210a9` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(unique, 0x17200, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x5210a9` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x5210a9` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x5210a9` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x5210a9` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x5210a9` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x5210a9` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x5210a9` | **MULTIEQUAL** | `(stack, 0x48, 1)` | `(stack, 0x48, 1), (stack, 0x48, 1)` | SSA phi-node: merge values from multiple contro... |
| 588 | `0x5210a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000654, 4)` | Type cast without changing bit representation |
| | | | | | |
| 589 | `0x5210ac` | **INT_ADD** | `(unique, 0x10000658, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 590 | `0x5210ac` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 591 | `0x5210ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000658, 4)` | Type cast without changing bit representation |
| | | | | | |
| 592 | `0x5210b3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 593 | `0x5210b3` | **FLOAT_MULT** | `(unique, 0x10000151, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 594 | `0x5210b5` | **INT_ADD** | `(unique, 0x10000668, 4)` | `(register, 0x18, 4), (const, 0x21c, 4)` | Integer addition |
| 595 | `0x5210b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 596 | `0x5210b5` | **MULTIEQUAL** | `(unique, 0x10000145, 4)` | `(unique, 0x10000141, 4), (unique, 0x10000151, 4)` | SSA phi-node: merge values from multiple contro... |
| 597 | `0x5210b5` | **MULTIEQUAL** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (ram, 0x8cc494, 4)` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x5210b5` | **MULTIEQUAL** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (ram, 0x8cc498, 4)` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x5210b5` | **MULTIEQUAL** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (ram, 0x8cc49c, 4)` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x5210b5` | **MULTIEQUAL** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (ram, 0x8cce50, 4)` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x5210b5` | **MULTIEQUAL** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (ram, 0xb6fc70, 4)` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x5210b5` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x5210b5` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x5210b5` | **MULTIEQUAL** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (stack, 0x13, 1)` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x5210b5` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x5210b5` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x5210b5` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x5210b5` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x5210b5` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x5210b5` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x5210b5` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x5210b5` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 613 | `0x5210b5` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x5210b5` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 615 | `0x5210b5` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x5210b5` | **MULTIEQUAL** | `(stack, 0x48, 1)` | `(stack, 0x48, 1), (stack, 0x48, 1)` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x5210b5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000668, 4)` | Type cast without changing bit representation |
| | | | | | |
| 618 | `0x5210bb` | **FLOAT_ADD** | `(unique, 0x10000149, 4)` | `(unique, 0x10000145, 4), (stack, 0x28, 4)` | Floating-point addition |
| | | | | | |
| 619 | `0x5210bf` | **INT_ADD** | `(unique, 0x1000066c, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 620 | `0x5210bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 621 | `0x5210bf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 622 | `0x5210bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000066c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 623 | `0x5210c6` | **CBRANCH** | `` | `(ram, 0x5210db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 624 | `0x5210ca` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 625 | `0x5210ca` | **INDIRECT** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x5210ca` | **INDIRECT** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x5210ca` | **INDIRECT** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x5210ca` | **INDIRECT** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x5210ca` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x5210ca` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x5210ca` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x5210ca` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x5210ca` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x5210ca` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x5210ca` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x5210ca` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x5210ca` | **INDIRECT** | `(stack, 0x28, 4)` | `(unique, 0x10000149, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x5210ca` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x5210ca` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x5210ca` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x5210ca` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x5210ca` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x5210ca` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x5210ca` | **INDIRECT** | `(stack, 0x48, 1)` | `(stack, 0x48, 1), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 645 | `0x5210cf` | **INT_ADD** | `(unique, 0x10000670, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 646 | `0x5210cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 647 | `0x5210cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000670, 4)` | Type cast without changing bit representation |
| | | | | | |
| 648 | `0x5210d6` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 649 | `0x5210d6` | **INDIRECT** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x5210d6` | **INDIRECT** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x5210d6` | **INDIRECT** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x5210d6` | **INDIRECT** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x5210d6` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x5210d6` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x5210d6` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x5210d6` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x5210d6` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x5210d6` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x5210d6` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x5210d6` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x5210d6` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x5210d6` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x5210d6` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x5210d6` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x5210d6` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x5210d6` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x5210d6` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x5210d6` | **INDIRECT** | `(stack, 0x48, 1)` | `(stack, 0x48, 1), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 669 | `0x5210db` | **MULTIEQUAL** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (ram, 0x8cc494, 4)` | SSA phi-node: merge values from multiple contro... |
| 670 | `0x5210db` | **MULTIEQUAL** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (ram, 0x8cc498, 4)` | SSA phi-node: merge values from multiple contro... |
| 671 | `0x5210db` | **MULTIEQUAL** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (ram, 0x8cc49c, 4)` | SSA phi-node: merge values from multiple contro... |
| 672 | `0x5210db` | **MULTIEQUAL** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (ram, 0x8cce50, 4)` | SSA phi-node: merge values from multiple contro... |
| 673 | `0x5210db` | **MULTIEQUAL** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (ram, 0xb6fc70, 4)` | SSA phi-node: merge values from multiple contro... |
| 674 | `0x5210db` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 675 | `0x5210db` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x5210db` | **MULTIEQUAL** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (stack, 0x13, 1)` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x5210db` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x5210db` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 679 | `0x5210db` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(unique, 0x10000149, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x5210db` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x5210db` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x5210db` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x5210db` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x5210db` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x5210db` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x5210db` | **MULTIEQUAL** | `(stack, 0x48, 1)` | `(stack, 0x48, 1), (stack, 0x48, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 687 | `0x5210df` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 688 | `0x5210df` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 689 | `0x5210e2` | **INT_ADD** | `(unique, 0x10000674, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 690 | `0x5210e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 691 | `0x5210e2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000674, 4)` | Type cast without changing bit representation |
| | | | | | |
| 692 | `0x5210e5` | **INT_ADD** | `(unique, 0x10000678, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 693 | `0x5210e5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 694 | `0x5210e5` | **FLOAT_MULT** | `(unique, 0x10000185, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 695 | `0x5210e5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000678, 4)` | Type cast without changing bit representation |
| | | | | | |
| 696 | `0x5210e8` | **FLOAT_ADD** | `(unique, 0x10000189, 4)` | `(unique, 0x10000185, 4), (stack, 0x28, 4)` | Floating-point addition |
| | | | | | |
| 697 | `0x5210ec` | **INT_ADD** | `(unique, 0x1000067c, 4)` | `(register, 0x18, 4), (const, 0x150, 4)` | Integer addition |
| 698 | `0x5210ec` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 699 | `0x5210ec` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000189, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 700 | `0x5210ec` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000067c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 701 | `0x5210f7` | **CBRANCH** | `` | `(ram, 0x521101, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 702 | `0x5210f7` | **COPY** | `(unique, 0x100004ad, 4)` | `(unique, 0x10000189, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 703 | `0x5210f9` | **INT_ADD** | `(unique, 0x10000680, 4)` | `(register, 0x18, 4), (const, 0x150, 4)` | Integer addition |
| 704 | `0x5210f9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 705 | `0x5210f9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000680, 4)` | Type cast without changing bit representation |
| | | | | | |
| 706 | `0x5210ff` | **BRANCH** | `` | `(ram, 0x521103, 1)` | Unconditional jump to target address |
| 707 | `0x5210ff` | **COPY** | `(unique, 0x100004a9, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 708 | `0x521103` | **MULTIEQUAL** | `(unique, 0x100001dd, 4)` | `(unique, 0x100004a9, 4), (unique, 0x100004ad, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 709 | `0x521109` | **FLOAT_ADD** | `(unique, 0x100001e5, 4)` | `(unique, 0x100001dd, 4), (const, 0x3dcccccd, 4)` | Floating-point addition |
| | | | | | |
| 710 | `0x52110f` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x100001e5, 4), (stack, 0x1c, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 711 | `0x521118` | **CBRANCH** | `` | `(ram, 0x521122, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 712 | `0x521118` | **COPY** | `(unique, 0x100004a5, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 713 | `0x521122` | **INT_ADD** | `(unique, 0x10000684, 4)` | `(register, 0x18, 4), (const, 0x150, 4)` | Integer addition |
| 714 | `0x521122` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 715 | `0x521122` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000189, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 716 | `0x521122` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000684, 4)` | Type cast without changing bit representation |
| | | | | | |
| 717 | `0x52112d` | **CBRANCH** | `` | `(ram, 0x521137, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 718 | `0x521131` | **INT_ADD** | `(unique, 0x10000688, 4)` | `(register, 0x18, 4), (const, 0x150, 4)` | Integer addition |
| 719 | `0x521131` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 720 | `0x521131` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000688, 4)` | Type cast without changing bit representation |
| | | | | | |
| 721 | `0x521137` | **MULTIEQUAL** | `(unique, 0x100001b1, 4)` | `(unique, 0x10000189, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x521137` | **FLOAT_ADD** | `(unique, 0x100001b5, 4)` | `(unique, 0x100001b1, 4), (const, 0x3dcccccd, 4)` | Floating-point addition |
| 723 | `0x521137` | **COPY** | `(unique, 0x100004a1, 4)` | `(unique, 0x100001b5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 724 | `0x52113d` | **INT_ADD** | `(unique, 0x1000068c, 4)` | `(register, 0x18, 4), (const, 0x1a4, 4)` | Integer addition |
| 725 | `0x52113d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 726 | `0x52113d` | **MULTIEQUAL** | `(unique, 0x100001b9, 4)` | `(unique, 0x100004a1, 4), (unique, 0x100004a5, 4)` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x52113d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000068c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 728 | `0x521145` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001b9, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 729 | `0x521148` | **CBRANCH** | `` | `(ram, 0x521152, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 730 | `0x52114c` | **INT_ADD** | `(unique, 0x10000690, 4)` | `(register, 0x18, 4), (const, 0x1a4, 4)` | Integer addition |
| 731 | `0x52114c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 732 | `0x52114c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000690, 4)` | Type cast without changing bit representation |
| | | | | | |
| 733 | `0x521152` | **INT_ADD** | `(unique, 0x10000694, 4)` | `(register, 0x18, 4), (const, 0x21c, 4)` | Integer addition |
| 734 | `0x521152` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 735 | `0x521152` | **MULTIEQUAL** | `(unique, 0x100001bd, 4)` | `(unique, 0x100001b9, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 736 | `0x521152` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000694, 4)` | Type cast without changing bit representation |
| | | | | | |
| 737 | `0x521158` | **INT_ADD** | `(unique, 0x10000698, 4)` | `(register, 0x18, 4), (const, 0x1a4, 4)` | Integer addition |
| 738 | `0x521158` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 739 | `0x521158` | **INDIRECT** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x521158` | **INDIRECT** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x521158` | **INDIRECT** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x521158` | **INDIRECT** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x521158` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x521158` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x521158` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x521158` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000698, 4)` | Type cast without changing bit representation |
| | | | | | |
| 747 | `0x52115e` | **INT_ADD** | `(unique, 0x1000069c, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 748 | `0x52115e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 749 | `0x52115e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000069c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 750 | `0x521161` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 751 | `0x521163` | **CBRANCH** | `` | `(ram, 0x52116a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 752 | `0x521165` | **INT_ADD** | `(unique, 0x100006a4, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 753 | `0x521165` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 754 | `0x521168` | **BRANCH** | `` | `(ram, 0x52116d, 1)` | Unconditional jump to target address |
| | | | | | |
| 755 | `0x52116a` | **INT_ADD** | `(unique, 0x100006a0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 756 | `0x52116a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 757 | `0x52116d` | **INT_ADD** | `(unique, 0x100006a8, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| 758 | `0x52116d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 759 | `0x52116d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x16, 2)` | Integer equality comparison (==) |
| 760 | `0x52116d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 761 | `0x52116d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 762 | `0x521172` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 763 | `0x521174` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 764 | `0x521174` | **FLOAT_SUB** | `(unique, 0x10000213, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 765 | `0x521177` | **INT_ADD** | `(unique, 0x100006ac, 4)` | `(register, 0x18, 4), (const, 0x190, 4)` | Integer addition |
| 766 | `0x521177` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 767 | `0x521185` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 768 | `0x521185` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 769 | `0x521188` | **INT_ADD** | `(unique, 0x100006b0, 4)` | `(register, 0x18, 4), (const, 0x1a0, 4)` | Integer addition |
| 770 | `0x521188` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 771 | `0x521188` | **FLOAT_SUB** | `(unique, 0x1000021f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 772 | `0x521188` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 773 | `0x52118f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 774 | `0x52118f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 775 | `0x521196` | **INT_ADD** | `(unique, 0x100006b4, 4)` | `(register, 0x18, 4), (const, 0x1a4, 4)` | Integer addition |
| 776 | `0x521196` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |

---

[Next part →](pcode_2.md)