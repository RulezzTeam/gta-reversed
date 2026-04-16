_Part 1 of 4_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0053af00`

> **Function:** `FUN_0053af00` | **Entry:** `0x53af00` | **Total ops:** 2576

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0053a570` | `0x53a570` | — | [method.md](../FUN_0053a570_0x53a570/method.md) | No |
| `FUN_00441c10` | `0x441c10` | — | [method.md](../FUN_00441c10_0x441c10/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `FUN_005696c0` | `0x5696c0` | — | [method.md](../FUN_005696c0_0x5696c0/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_0041bd90` | `0x41bd90` | — | [method.md](../FUN_0041bd90_0x41bd90/method.md) | No |
| `FUN_00539f00` | `0x539f00` | — | [method.md](../FUN_00539f00_0x539f00/method.md) | No |
| `FUN_004a9be0` | `0x4a9be0` | — | [method.md](../FUN_004a9be0_0x4a9be0/method.md) | No |
| `FUN_004aa3d0` | `0x4aa3d0` | — | [method.md](../FUN_004aa3d0_0x4aa3d0/method.md) | No |
| `FUN_00823820` | `0x823820` | — | [method.md](../FUN_00823820_0x823820/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `thunk_FUN_00401efa` | `0x70ba00` | — | [method.md](../thunk_FUN_00401efa_0x70ba00/method.md) | No |
| `FUN_006fc580` | `0x6fc580` | — | [method.md](../FUN_006fc580_0x6fc580/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| float | float | — |
| int | int | — |
| undefined8 | undefined8 | — |
| undefined4 | undefined4 | — |
| float10 | float10 | — |
| byte * | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53af0c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xa43088, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x53af1d` | **CBRANCH** | `` | `(ram, 0x53babc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x53af25` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x3c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x53af2a` | **COPY** | `(unique, 0x10000ade, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 4 | `0x53af2a` | **COPY** | `(unique, 0x10000afa, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x53af30` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 6 | `0x53af30` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 7 | `0x53af30` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 8 | `0x53af30` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000ade, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x53af30` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x53af30` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x53af30` | **MULTIEQUAL** | `(ram, 0x8ccff0, 1)` | `(ram, 0x8ccff0, 1), (ram, 0x8ccff0, 1)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x53af30` | **MULTIEQUAL** | `(ram, 0x8ccff1, 1)` | `(ram, 0x8ccff1, 1), (ram, 0x8ccff1, 1)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x53af30` | **MULTIEQUAL** | `(ram, 0x8ccff2, 1)` | `(ram, 0x8ccff2, 1), (ram, 0x8ccff2, 1)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x53af30` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x53af30` | **MULTIEQUAL** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (ram, 0xb6f038, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x53af30` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x53af30` | **MULTIEQUAL** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (ram, 0xb6f99c, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x53af30` | **MULTIEQUAL** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (ram, 0xb6f9a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x53af30` | **MULTIEQUAL** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (ram, 0xb6f9a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x53af30` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x53af30` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x53af30` | **MULTIEQUAL** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (ram, 0xc403f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x53af30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x53af30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x53af30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x53af30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x53af30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff27, 1)` | `(stack, 0xffffffffffffff27, 1), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x53af30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x53af30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x53af30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x53af30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x53af30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x10000afa, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x53af30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x53af30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x53af30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x53af30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x53af30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x53af30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x53af30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x53af30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x53af30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x53af30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x53af30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 44 | `0x53af33` | **CBRANCH** | `` | `(ram, 0x53af3c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x53af37` | **CALL** | `` | `(ram, 0x53a570, 8)` | Direct function call |
| 46 | `0x53af37` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x53af37` | **INDIRECT** | `(ram, 0x8ccff0, 1)` | `(ram, 0x8ccff0, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x53af37` | **INDIRECT** | `(ram, 0x8ccff1, 1)` | `(ram, 0x8ccff1, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x53af37` | **INDIRECT** | `(ram, 0x8ccff2, 1)` | `(ram, 0x8ccff2, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x53af37` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x53af37` | **INDIRECT** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x53af37` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x53af37` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x53af37` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x53af37` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x53af37` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x53af37` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x53af37` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x53af37` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x53af37` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x53af37` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x53af37` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x53af37` | **INDIRECT** | `(stack, 0xffffffffffffff27, 1)` | `(stack, 0xffffffffffffff27, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x53af37` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x53af37` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x53af37` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x53af37` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x53af37` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x53af37` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x53af37` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x53af37` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x53af37` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x53af37` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x53af37` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x53af37` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x53af37` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x53af37` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x53af37` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x53af37` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x53af3c` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x28, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 81 | `0x53af3c` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x53af3c` | **MULTIEQUAL** | `(ram, 0x8ccff0, 1)` | `(ram, 0x8ccff0, 1), (ram, 0x8ccff0, 1)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x53af3c` | **MULTIEQUAL** | `(ram, 0x8ccff1, 1)` | `(ram, 0x8ccff1, 1), (ram, 0x8ccff1, 1)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x53af3c` | **MULTIEQUAL** | `(ram, 0x8ccff2, 1)` | `(ram, 0x8ccff2, 1), (ram, 0x8ccff2, 1)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x53af3c` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x53af3c` | **MULTIEQUAL** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (ram, 0xb6f038, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x53af3c` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x53af3c` | **MULTIEQUAL** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (ram, 0xb6f99c, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x53af3c` | **MULTIEQUAL** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (ram, 0xb6f9a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x53af3c` | **MULTIEQUAL** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (ram, 0xb6f9a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x53af3c` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x53af3c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x53af3c` | **MULTIEQUAL** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (ram, 0xc403f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x53af3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x53af3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x53af3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x53af3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x53af3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff27, 1)` | `(stack, 0xffffffffffffff27, 1), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x53af3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x53af3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x53af3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x53af3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x53af3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x53af3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x53af3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x53af3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x53af3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x53af3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x53af3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x53af3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x53af3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x53af3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x53af3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x53af3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 115 | `0x53af3f` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 116 | `0x53af3f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 117 | `0x53af40` | **CBRANCH** | `` | `(ram, 0x53af30, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x53af42` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x441c10, 8)` | Direct function call |
| 119 | `0x53af42` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x53af42` | **INDIRECT** | `(ram, 0x8ccff0, 1)` | `(ram, 0x8ccff0, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x53af42` | **INDIRECT** | `(ram, 0x8ccff1, 1)` | `(ram, 0x8ccff1, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x53af42` | **INDIRECT** | `(ram, 0x8ccff2, 1)` | `(ram, 0x8ccff2, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x53af42` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x53af42` | **INDIRECT** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x53af42` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x53af42` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x53af42` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x53af42` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x53af42` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x53af42` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x53af42` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x53af42` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x53af42` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x53af42` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x53af42` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x53af42` | **INDIRECT** | `(stack, 0xffffffffffffff27, 1)` | `(stack, 0xffffffffffffff27, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x53af42` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x53af42` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x53af42` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x53af42` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x53af42` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x53af42` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x53af42` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x53af42` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x53af42` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x53af42` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x53af42` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x53af42` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x53af42` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x53af42` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x53af42` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x53af42` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 153 | `0x53af47` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 154 | `0x53af49` | **CBRANCH** | `` | `(ram, 0x53b17e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x53af67` | **INT_DIV** | `(register, 0x4, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1f4, 4)` | Unsigned integer division |
| | | | | | |
| 156 | `0x53af6a` | **INT_DIV** | `(register, 0x8, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f4, 4)` | Unsigned integer division |
| | | | | | |
| 157 | `0x53af6d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 158 | `0x53af6f` | **CBRANCH** | `` | `(ram, 0x53b17e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x53af75` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 160 | `0x53af75` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x53af75` | **INDIRECT** | `(ram, 0x8ccff0, 1)` | `(ram, 0x8ccff0, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x53af75` | **INDIRECT** | `(ram, 0x8ccff1, 1)` | `(ram, 0x8ccff1, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x53af75` | **INDIRECT** | `(ram, 0x8ccff2, 1)` | `(ram, 0x8ccff2, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x53af75` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x53af75` | **INDIRECT** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x53af75` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x53af75` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x53af75` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x53af75` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x53af75` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x53af75` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x53af75` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x53af75` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x53af75` | **INDIRECT** | `(stack, 0xffffffffffffff27, 1)` | `(stack, 0xffffffffffffff27, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x53af75` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x53af75` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x53af75` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x53af75` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x53af75` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x53af75` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x53af75` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x53af75` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x53af75` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x53af75` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x53af75` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x53af75` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 187 | `0x53af7e` | **INT2FLOAT** | `(unique, 0x100000f1, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 188 | `0x53af82` | **FLOAT_MULT** | `(unique, 0x100000e5, 4)` | `(unique, 0x100000f1, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 189 | `0x53af88` | **FLOAT_MULT** | `(unique, 0x100000e9, 4)` | `(unique, 0x100000e5, 4), (const, 0x40c90fdb, 4)` | Floating-point multiplication |
| | | | | | |
| 190 | `0x53af92` | **CALL** | `(unique, 0x10000afe, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 191 | `0x53af92` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x53af92` | **INDIRECT** | `(ram, 0x8ccff0, 1)` | `(ram, 0x8ccff0, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x53af92` | **INDIRECT** | `(ram, 0x8ccff1, 1)` | `(ram, 0x8ccff1, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x53af92` | **INDIRECT** | `(ram, 0x8ccff2, 1)` | `(ram, 0x8ccff2, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x53af92` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x53af92` | **INDIRECT** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x53af92` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x53af92` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x53af92` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x53af92` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x53af92` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x53af92` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x53af92` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x53af92` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(unique, 0x100000e9, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x53af92` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x53af92` | **INDIRECT** | `(stack, 0xffffffffffffff27, 1)` | `(stack, 0xffffffffffffff27, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x53af92` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x53af92` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x53af92` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x53af92` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x53af92` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x53af92` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x53af92` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x53af92` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x53af92` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x53af92` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x53af92` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x53af92` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x53af92` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000afe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x53af9b` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000b02, 4)` | P-code operation |
| 221 | `0x53af9b` | **CAST** | `(unique, 0x10000b02, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x53afa4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 223 | `0x53afae` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x38000100, 4)` | P-code operation |
| 224 | `0x53afae` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 225 | `0x53afb4` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41c80000, 4)` | P-code operation |
| 226 | `0x53afb4` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 227 | `0x53afba` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x420c0000, 4)` | P-code operation |
| 228 | `0x53afba` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 229 | `0x53afc0` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffff1c, 4)` | P-code operation |
| | | | | | |
| 230 | `0x53afc4` | **CALLOTHER** | `(unique, 0x10000b06, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 231 | `0x53afc4` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000b06, 10)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x53afc6` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 233 | `0x53afc8` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 234 | `0x53afcc` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffff1c, 4)` | P-code operation |
| | | | | | |
| 235 | `0x53afd0` | **CALLOTHER** | `(unique, 0x10000b10, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 236 | `0x53afd0` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000b10, 10)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x53afd2` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 238 | `0x53afd4` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 239 | `0x53afda` | **CBRANCH** | `` | `(ram, 0x53afe1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 240 | `0x53afdc` | **INT_ADD** | `(unique, 0x10000b1e, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 241 | `0x53afdc` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000b1e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x53afdf` | **BRANCH** | `` | `(ram, 0x53afe6, 1)` | Unconditional jump to target address |
| | | | | | |
| 243 | `0x53afe1` | **PTRSUB** | `(unique, 0x10000b1a, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 244 | `0x53afe1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000b1a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x53afe6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 246 | `0x53afea` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 247 | `0x53afee` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 248 | `0x53afee` | **FLOAT_ADD** | `(unique, 0x100000fd, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 249 | `0x53aff9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 250 | `0x53aff9` | **FLOAT_ADD** | `(unique, 0x1000010d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 251 | `0x53aff9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 252 | `0x53b004` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 253 | `0x53b004` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 254 | `0x53b007` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff27, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 255 | `0x53b00b` | **FLOAT_ADD** | `(unique, 0x10000119, 4)` | `(unique, 0xa900, 4), (const, 0x41200000, 4)` | Floating-point addition |
| | | | | | |
| 256 | `0x53b021` | **CALL** | `(unique, 0x10000b22, 10)` | `(ram, 0x5696c0, 8), (unique, 0x100000fd, 4), (unique, 0x1...` | Direct function call |
| 257 | `0x53b021` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x53b021` | **INDIRECT** | `(ram, 0x8ccff0, 1)` | `(ram, 0x8ccff0, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x53b021` | **INDIRECT** | `(ram, 0x8ccff1, 1)` | `(ram, 0x8ccff1, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x53b021` | **INDIRECT** | `(ram, 0x8ccff2, 1)` | `(ram, 0x8ccff2, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x53b021` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x53b021` | **INDIRECT** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x53b021` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x53b021` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x53b021` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x53b021` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x53b021` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x53b021` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x53b021` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x53b021` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(unique, 0x100000fd, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x53b021` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(unique, 0x1000010d, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x53b021` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x10000119, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x53b021` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x53b021` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x53b021` | **INDIRECT** | `(stack, 0xffffffffffffff27, 1)` | `(stack, 0xffffffffffffff27, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x53b021` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x0, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x53b021` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x53b021` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x53b021` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x53b021` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x53b021` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x53b021` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x53b021` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x53b021` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x53b021` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x53b021` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x53b021` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x53b021` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x53b021` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000b22, 10)` | Type cast without changing bit representation |
| | | | | | |
| 290 | `0x53b026` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 291 | `0x53b032` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 292 | `0x53b034` | **CBRANCH** | `` | `(ram, 0x53b03b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 293 | `0x53b036` | **INT_ADD** | `(unique, 0x10000b30, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 294 | `0x53b036` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000b30, 4)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0x53b039` | **BRANCH** | `` | `(ram, 0x53b040, 1)` | Unconditional jump to target address |
| | | | | | |
| 296 | `0x53b03b` | **PTRSUB** | `(unique, 0x10000b2c, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 297 | `0x53b03b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000b2c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 298 | `0x53b040` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 299 | `0x53b048` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 300 | `0x53b048` | **FLOAT_SUB** | `(unique, 0x10000139, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 301 | `0x53b048` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 302 | `0x53b04f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 303 | `0x53b04f` | **FLOAT_SUB** | `(unique, 0x10000155, 4)` | `(stack, 0xffffffffffffff14, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 304 | `0x53b04f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 305 | `0x53b056` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 306 | `0x53b056` | **FLOAT_SUB** | `(unique, 0x10000169, 4)` | `(stack, 0xffffffffffffff10, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 307 | `0x53b064` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 308 | `0x53b064` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x53b064` | **INDIRECT** | `(ram, 0x8ccff0, 1)` | `(ram, 0x8ccff0, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x53b064` | **INDIRECT** | `(ram, 0x8ccff1, 1)` | `(ram, 0x8ccff1, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x53b064` | **INDIRECT** | `(ram, 0x8ccff2, 1)` | `(ram, 0x8ccff2, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x53b064` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x53b064` | **INDIRECT** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x53b064` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x53b064` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x53b064` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x53b064` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x53b064` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x53b064` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x53b064` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x53b064` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x53b064` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x53b064` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0xa900, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x53b064` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x53b064` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x53b064` | **INDIRECT** | `(stack, 0xffffffffffffff27, 1)` | `(stack, 0xffffffffffffff27, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x53b064` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x53b064` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x10000169, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x53b064` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x10000155, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x53b064` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x10000139, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x53b064` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x53b064` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x53b064` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x53b064` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x53b064` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x53b064` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x53b064` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x53b064` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x53b064` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x53b064` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x53b064` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x53b064` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 343 | `0x53b06e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 344 | `0x53b070` | **CBRANCH** | `` | `(ram, 0x53b08b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 345 | `0x53b072` | **INT_ADD** | `(unique, 0x10000b48, 4)` | `(ram, 0xb6f03c, 4), (const, 0x10, 4)` | Integer addition |
| 346 | `0x53b072` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000b48, 4)` | Type cast without changing bit representation |
| | | | | | |
| 347 | `0x53b075` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 348 | `0x53b077` | **INT_ADD** | `(unique, 0x10000b4c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x14, 4)` | Integer addition |
| 349 | `0x53b077` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 350 | `0x53b077` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b4c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 351 | `0x53b07a` | **INT_ADD** | `(unique, 0x10000b50, 4)` | `(ram, 0xb6f03c, 4), (const, 0x18, 4)` | Integer addition |
| 352 | `0x53b07a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 353 | `0x53b07a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b50, 4)` | Type cast without changing bit representation |
| | | | | | |
| 354 | `0x53b089` | **BRANCH** | `` | `(ram, 0x53b0ad, 1)` | Unconditional jump to target address |
| | | | | | |
| 355 | `0x53b08b` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xb6f038, 4)` | P-code operation |
| | | | | | |
| 356 | `0x53b091` | **COPY** | `(stack, 0xffffffffffffff34, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 357 | `0x53b099` | **CALLOTHER** | `(unique, 0x10000b34, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 358 | `0x53b099` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000b34, 10)` | Type cast without changing bit representation |
| | | | | | |
| 359 | `0x53b09b` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 360 | `0x53b09d` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 361 | `0x53b0a1` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xb6f038, 4)` | P-code operation |
| | | | | | |
| 362 | `0x53b0a7` | **CALLOTHER** | `(unique, 0x10000b3e, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 363 | `0x53b0a7` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000b3e, 10)` | Type cast without changing bit representation |
| | | | | | |
| 364 | `0x53b0a9` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 365 | `0x53b0ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x53b0ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x53b0ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 368 | `0x53b0b1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff20, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 369 | `0x53b0b3` | **CBRANCH** | `` | `(ram, 0x53b17e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 370 | `0x53b0b9` | **INT_ADD** | `(unique, 0x10000b58, 4)` | `(unique, 0x10000b54, 4), (const, 0x1e, 4)` | Integer addition |
| 371 | `0x53b0b9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 372 | `0x53b0b9` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 373 | `0x53b0b9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 374 | `0x53b0b9` | **CAST** | `(unique, 0x10000b54, 4)` | `(stack, 0xffffffffffffff20, 4)` | Type cast without changing bit representation |
| 375 | `0x53b0b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b58, 4)` | Type cast without changing bit representation |
| | | | | | |
| 376 | `0x53b0bd` | **CBRANCH** | `` | `(ram, 0x53b17e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 377 | `0x53b0c7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff27, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 378 | `0x53b0c9` | **CBRANCH** | `` | `(ram, 0x53b17e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 379 | `0x53b0db` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f000000, 4), (stack, 0xffffffffffffff18, 4)` | Floating-point less-than |
| | | | | | |
| 380 | `0x53b0de` | **CBRANCH** | `` | `(ram, 0x53b17e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 381 | `0x53b0e8` | **FLOAT_MULT** | `(unique, 0x10000189, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff4...` | Floating-point multiplication |
| | | | | | |
| 382 | `0x53b0f0` | **FLOAT_MULT** | `(unique, 0x100001b5, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | Floating-point multiplication |
| | | | | | |
| 383 | `0x53b0f4` | **FLOAT_ADD** | `(unique, 0x10000191, 4)` | `(unique, 0x100001b5, 4), (unique, 0x10000189, 4)` | Floating-point addition |
| | | | | | |
| 384 | `0x53b0fa` | **FLOAT_MULT** | `(unique, 0x100001a9, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff3...` | Floating-point multiplication |
| | | | | | |
| 385 | `0x53b0fe` | **FLOAT_ADD** | `(unique, 0x1000019d, 4)` | `(unique, 0x100001a9, 4), (unique, 0x10000191, 4)` | Floating-point addition |
| | | | | | |
| 386 | `0x53b108` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3e4ccccd, 4), (unique, 0x1000019d, 4)` | Floating-point less-than |
| | | | | | |
| 387 | `0x53b10b` | **CBRANCH** | `` | `(ram, 0x53b15b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 388 | `0x53b10d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 389 | `0x53b10d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x53b10d` | **INDIRECT** | `(ram, 0x8ccff0, 1)` | `(ram, 0x8ccff0, 1), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x53b10d` | **INDIRECT** | `(ram, 0x8ccff1, 1)` | `(ram, 0x8ccff1, 1), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x53b10d` | **INDIRECT** | `(ram, 0x8ccff2, 1)` | `(ram, 0x8ccff2, 1), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x53b10d` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x53b10d` | **INDIRECT** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x53b10d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x53b10d` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x53b10d` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x53b10d` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x53b10d` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x53b10d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x53b10d` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x53b10d` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x53b10d` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x53b10d` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x53b10d` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x53b10d` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x53b10d` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x53b10d` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x53b10d` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x53b10d` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x53b10d` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x53b10d` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x53b10d` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x53b10d` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x53b10d` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x53b10d` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x53b10d` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x53b10d` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x53b10d` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x53b10d` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x53b10d` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x53b10d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x53b10d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x53b10d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 425 | `0x53b117` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x3fff, 4)` | Signed integer less-than (<) |
| 426 | `0x53b117` | **CBRANCH** | `` | `(ram, 0x53b15b, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 427 | `0x53b11b` | **COPY** | `(stack, 0xfffffffffffffef0, 8)` | `(const, 0x100000005, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 428 | `0x53b11d` | **COPY** | `(stack, 0xfffffffffffffeec, 4)` | `(const, 0x7530, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 429 | `0x53b122` | **COPY** | `(stack, 0xfffffffffffffee8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 430 | `0x53b124` | **COPY** | `(stack, 0xfffffffffffffee4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 431 | `0x53b130` | **CALL** | `(unique, 0x10000b5c, 10)` | `(ram, 0x41bd90, 8), (const, 0x3f000000, 4), (const, 0x402...` | Direct function call |
| 432 | `0x53b130` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x53b130` | **INDIRECT** | `(ram, 0x8ccff0, 1)` | `(ram, 0x8ccff0, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x53b130` | **INDIRECT** | `(ram, 0x8ccff1, 1)` | `(ram, 0x8ccff1, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x53b130` | **INDIRECT** | `(ram, 0x8ccff2, 1)` | `(ram, 0x8ccff2, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x53b130` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x53b130` | **INDIRECT** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x53b130` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x53b130` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x53b130` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x53b130` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x53b130` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x53b130` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x53b130` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x53b130` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x53b130` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x53b130` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x53b130` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x53b130` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x53b130` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x53b130` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x53b130` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x53b130` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x53b130` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x53b130` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x53b130` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x53b130` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x53b130` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x53b130` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x53b130` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x53b130` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x53b130` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x53b130` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x53b130` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x53b130` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x53b130` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x53b130` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x53b130` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x53b130` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x53b130` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x53b130` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x53b130` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000b5c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 473 | `0x53b140` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 474 | `0x53b154` | **CALL** | `` | `(ram, 0x539f00, 8), (stack, 0xffffffffffffff10, 4), (stac...` | Direct function call |
| 475 | `0x53b154` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x53b154` | **INDIRECT** | `(ram, 0x8ccff0, 1)` | `(ram, 0x8ccff0, 1), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x53b154` | **INDIRECT** | `(ram, 0x8ccff1, 1)` | `(ram, 0x8ccff1, 1), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x53b154` | **INDIRECT** | `(ram, 0x8ccff2, 1)` | `(ram, 0x8ccff2, 1), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x53b154` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x53b154` | **INDIRECT** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x53b154` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x53b154` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x53b154` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x53b154` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x53b154` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x53b154` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x53b154` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x53b154` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x53b154` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x53b154` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x53b154` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x53b154` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x53b154` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x53b154` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x53b154` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x53b154` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x53b154` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x53b154` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x53b154` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x53b154` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x53b154` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x53b154` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x53b154` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x53b154` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x53b154` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x53b154` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x53b154` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x53b154` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x53b154` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x53b154` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 511 | `0x53b159` | **BRANCH** | `` | `(ram, 0x53b17e, 1)` | Unconditional jump to target address |
| | | | | | |
| 512 | `0x53b15b` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x53b15b` | **MULTIEQUAL** | `(ram, 0x8ccff0, 1)` | `(ram, 0x8ccff0, 1), (ram, 0x8ccff0, 1)` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x53b15b` | **MULTIEQUAL** | `(ram, 0x8ccff1, 1)` | `(ram, 0x8ccff1, 1), (ram, 0x8ccff1, 1)` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x53b15b` | **MULTIEQUAL** | `(ram, 0x8ccff2, 1)` | `(ram, 0x8ccff2, 1), (ram, 0x8ccff2, 1)` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x53b15b` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x53b15b` | **MULTIEQUAL** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (ram, 0xb6f038, 4)` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x53b15b` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x53b15b` | **MULTIEQUAL** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (ram, 0xb6f99c, 4)` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x53b15b` | **MULTIEQUAL** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (ram, 0xb6f9a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x53b15b` | **MULTIEQUAL** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (ram, 0xb6f9a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x53b15b` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x53b15b` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x53b15b` | **MULTIEQUAL** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (ram, 0xc403f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x53b15b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x53b15b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x53b15b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x53b15b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x53b15b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x53b15b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x53b15b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x53b15b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x53b15b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x53b15b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x53b15b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x53b15b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x53b15b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x53b15b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x53b15b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x53b15b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x53b15b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x53b15b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x53b15b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x53b15b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x53b15b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x53b15b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x53b15b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 548 | `0x53b15f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 549 | `0x53b16e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4a9be0, 8), (unique, 0x100008c1, 4), (unique, 0x7...` | Direct function call |
| 550 | `0x53b16e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x53b16e` | **INDIRECT** | `(ram, 0x8ccff0, 1)` | `(ram, 0x8ccff0, 1), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x53b16e` | **INDIRECT** | `(ram, 0x8ccff1, 1)` | `(ram, 0x8ccff1, 1), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x53b16e` | **INDIRECT** | `(ram, 0x8ccff2, 1)` | `(ram, 0x8ccff2, 1), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x53b16e` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x53b16e` | **INDIRECT** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x53b16e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x53b16e` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x53b16e` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x53b16e` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x53b16e` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x53b16e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x53b16e` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x53b16e` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x53b16e` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x53b16e` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x53b16e` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x53b16e` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x53b16e` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x53b16e` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x53b16e` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x53b16e` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x53b16e` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x53b16e` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x53b16e` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x53b16e` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x53b16e` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x53b16e` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x53b16e` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x53b16e` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x53b16e` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x53b16e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x53b16e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x53b16e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x53b16e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x53b16e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x53b16e` | **COPY** | `(unique, 0x100008c1, 4)` | `(const, 0x863a54, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 587 | `0x53b173` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 588 | `0x53b175` | **CBRANCH** | `` | `(ram, 0x53b17e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 589 | `0x53b179` | **CALL** | `` | `(ram, 0x4aa3d0, 8)` | Direct function call |
| 590 | `0x53b179` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1165, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x53b179` | **INDIRECT** | `(ram, 0x8ccff0, 1)` | `(ram, 0x8ccff0, 1), (const, 0x1165, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x53b179` | **INDIRECT** | `(ram, 0x8ccff1, 1)` | `(ram, 0x8ccff1, 1), (const, 0x1165, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x53b179` | **INDIRECT** | `(ram, 0x8ccff2, 1)` | `(ram, 0x8ccff2, 1), (const, 0x1165, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x53b179` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1165, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x53b179` | **INDIRECT** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (const, 0x1165, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x53b179` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1165, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x53b179` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x1165, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x53b179` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x1165, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x53b179` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x1165, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x53b179` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1165, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x53b179` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1165, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x53b179` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x1165, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x53b179` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1165, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x53b179` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1165, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x53b179` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1165, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x53b179` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1165, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x53b179` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1165, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x53b179` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1165, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x53b179` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1165, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x53b179` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1165, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x53b179` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1165, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x53b179` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1165, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x53b179` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1165, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x53b179` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1165, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x53b179` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1165, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x53b179` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1165, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x53b179` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1165, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x53b179` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1165, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x53b179` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1165, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x53b179` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1165, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x53b179` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1165, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x53b179` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1165, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x53b179` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1165, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x53b179` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1165, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x53b179` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1165, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 626 | `0x53b17e` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 627 | `0x53b17e` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 628 | `0x53b17e` | **MULTIEQUAL** | `(ram, 0x8ccff0, 1)` | `(ram, 0x8ccff0, 1), (ram, 0x8ccff0, 1), (ram, 0x8ccff0, 1...` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x53b17e` | **MULTIEQUAL** | `(ram, 0x8ccff1, 1)` | `(ram, 0x8ccff1, 1), (ram, 0x8ccff1, 1), (ram, 0x8ccff1, 1...` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x53b17e` | **MULTIEQUAL** | `(ram, 0x8ccff2, 1)` | `(ram, 0x8ccff2, 1), (ram, 0x8ccff2, 1), (ram, 0x8ccff2, 1...` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x53b17e` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x53b17e` | **MULTIEQUAL** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (ram, 0xb6f038, 4), (ram, 0xb6f038, 4...` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x53b17e` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x53b17e` | **MULTIEQUAL** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (ram, 0xb6f99c, 4), (ram, 0xb6f99c, 4...` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x53b17e` | **MULTIEQUAL** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (ram, 0xb6f9a0, 4), (ram, 0xb6f9a0, 4...` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x53b17e` | **MULTIEQUAL** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (ram, 0xb6f9a4, 4), (ram, 0xb6f9a4, 4...` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x53b17e` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4...` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x53b17e` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x53b17e` | **MULTIEQUAL** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (ram, 0xc403f4, 4), (ram, 0xc403f4, 4...` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x53b17e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x53b17e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x53b17e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x53b17e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x53b17e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x53b17e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x53b17e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x53b17e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x53b17e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x53b17e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x53b17e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x53b17e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 652 | `0x53b17e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x53b17e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 654 | `0x53b17e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x53b17e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x53b17e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x53b17e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 658 | `0x53b17e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 659 | `0x53b182` | **COPY** | `(register, 0x4, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 660 | `0x53b187` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| 661 | `0x53b187` | **COPY** | `(unique, 0x10000af2, 4)` | `(unique, 0x7f00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 662 | `0x53b18e` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 663 | `0x53b18e` | **CBRANCH** | `` | `(ram, 0x53b190, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 664 | `0x53b18e` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 665 | `0x53b18e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000a9a, 4), (const, 0x0, 1)` | Store value to memory address |
| 666 | `0x53b18e` | **BRANCH** | `` | `(ram, 0x53b18e, 1)` | Unconditional jump to target address |
| 667 | `0x53b18e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 668 | `0x53b18e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000af2, 4), (unique, 0x10000af6, 4)` | SSA phi-node: merge values from multiple contro... |
| 669 | `0x53b18e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x53b18e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 671 | `0x53b18e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x53b18e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 673 | `0x53b18e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x53b18e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 675 | `0x53b18e` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 676 | `0x53b18e` | **PTRADD** | `(unique, 0x10000a9a, 4)` | `(register, 0x1c, 4), (const, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 677 | `0x53b18e` | **PTRADD** | `(unique, 0x10000a9e, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 678 | `0x53b18e` | **PTRADD** | `(unique, 0x10000aa2, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 679 | `0x53b18e` | **PTRADD** | `(unique, 0x10000aa6, 4)` | `(register, 0x1c, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 680 | `0x53b18e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000a9e, 4), (const, 0x0, 1)` | Store value to memory address |
| 681 | `0x53b18e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000aa2, 4), (const, 0x0, 1)` | Store value to memory address |
| 682 | `0x53b18e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000aa6, 4), (const, 0x0, 1)` | Store value to memory address |
| 683 | `0x53b18e` | **COPY** | `(unique, 0x10000af6, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 684 | `0x53b196` | **COPY** | `(register, 0x0, 4)` | `(const, 0x3c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 685 | `0x53b19b` | **BRANCH** | `` | `(ram, 0x53b1a0, 1)` | Unconditional jump to target address |
| 686 | `0x53b19b` | **COPY** | `(unique, 0x10000ad6, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 687 | `0x53b1a0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 688 | `0x53b1a0` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 689 | `0x53b1a0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 690 | `0x53b1a0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x53b1a0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000ad6, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x53b1a0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 693 | `0x53b1a3` | **CBRANCH** | `` | `(ram, 0x53b1a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 694 | `0x53b1a5` | **INT_ADD** | `(unique, 0x10000b6a, 4)` | `(unique, 0x10000b66, 4), (const, 0x1, 4)` | Integer addition |
| 695 | `0x53b1a5` | **CAST** | `(unique, 0x10000b66, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 696 | `0x53b1a5` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000b6a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 697 | `0x53b1a6` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x28, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 698 | `0x53b1a6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 699 | `0x53b1a9` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 700 | `0x53b1a9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 701 | `0x53b1aa` | **CBRANCH** | `` | `(ram, 0x53b1a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 702 | `0x53b1b2` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x10000b6e, 4)` | Signed integer less-than (<) |
| 703 | `0x53b1b2` | **CBRANCH** | `` | `(ram, 0x53babc, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 704 | `0x53b1b2` | **CAST** | `(unique, 0x10000b6e, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 705 | `0x53b1b8` | **PTRSUB** | `(unique, 0x100008e9, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| 706 | `0x53b1b8` | **PTRADD** | `(unique, 0x7f00, 4)` | `(unique, 0x100008e9, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 707 | `0x53b1c4` | **INT_SUB** | `(register, 0x0, 4)` | `(const, 0x3, 4), (unique, 0x10000b72, 4)` | Integer subtraction |
| 708 | `0x53b1c4` | **CAST** | `(unique, 0x10000b72, 4)` | `(unique, 0x7f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 709 | `0x53b1cd` | **PTRSUB** | `(unique, 0x100008f1, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| 710 | `0x53b1cd` | **PTRADD** | `(unique, 0x7f00, 4)` | `(unique, 0x100008f1, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 711 | `0x53b1d9` | **INT_SUB** | `(register, 0x14, 4)` | `(const, 0x2, 4), (unique, 0x10000b76, 4)` | Integer subtraction |
| 712 | `0x53b1d9` | **CAST** | `(unique, 0x10000b76, 4)` | `(unique, 0x7f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 713 | `0x53b1db` | **PTRSUB** | `(unique, 0x100008f9, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| 714 | `0x53b1db` | **PTRADD** | `(unique, 0x7f00, 4)` | `(unique, 0x100008f9, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 715 | `0x53b1e7` | **INT_SUB** | `(register, 0x0, 4)` | `(const, 0x4, 4), (unique, 0x10000b7a, 4)` | Integer subtraction |
| 716 | `0x53b1e7` | **CAST** | `(unique, 0x10000b7a, 4)` | `(unique, 0x7f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 717 | `0x53b1f0` | **PTRSUB** | `(unique, 0x10000901, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| 718 | `0x53b1f0` | **PTRADD** | `(unique, 0x7f00, 4)` | `(unique, 0x10000901, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 719 | `0x53b1fc` | **INT_SUB** | `(register, 0x0, 4)` | `(const, 0x5, 4), (unique, 0x10000b7e, 4)` | Integer subtraction |
| 720 | `0x53b1fc` | **CAST** | `(unique, 0x10000b7e, 4)` | `(unique, 0x7f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 721 | `0x53b205` | **PTRSUB** | `(unique, 0x10000909, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| 722 | `0x53b205` | **PTRADD** | `(unique, 0x7f00, 4)` | `(unique, 0x10000909, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 723 | `0x53b211` | **INT_SUB** | `(register, 0x0, 4)` | `(const, 0x6, 4), (unique, 0x10000b82, 4)` | Integer subtraction |
| 724 | `0x53b211` | **CAST** | `(unique, 0x10000b82, 4)` | `(unique, 0x7f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 725 | `0x53b21a` | **PTRSUB** | `(unique, 0x10000911, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| 726 | `0x53b21a` | **PTRADD** | `(unique, 0x7f00, 4)` | `(unique, 0x10000911, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 727 | `0x53b226` | **INT_SUB** | `(register, 0x0, 4)` | `(const, 0x7, 4), (unique, 0x10000b86, 4)` | Integer subtraction |
| 728 | `0x53b226` | **CAST** | `(unique, 0x10000b86, 4)` | `(unique, 0x7f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 729 | `0x53b231` | **PTRSUB** | `(unique, 0x10000919, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| 730 | `0x53b231` | **PTRADD** | `(unique, 0x7f00, 4)` | `(unique, 0x10000919, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 731 | `0x53b238` | **INT_SUB** | `(register, 0x0, 4)` | `(const, 0x8, 4), (unique, 0x10000b8a, 4)` | Integer subtraction |
| 732 | `0x53b238` | **CAST** | `(unique, 0x10000b8a, 4)` | `(unique, 0x7f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 733 | `0x53b243` | **PTRSUB** | `(unique, 0x10000921, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| 734 | `0x53b243` | **PTRADD** | `(unique, 0x7f00, 4)` | `(unique, 0x10000921, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 735 | `0x53b24a` | **INT_SUB** | `(register, 0x0, 4)` | `(const, 0x9, 4), (unique, 0x10000b8e, 4)` | Integer subtraction |
| 736 | `0x53b24a` | **CAST** | `(unique, 0x10000b8e, 4)` | `(unique, 0x7f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 737 | `0x53b257` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 738 | `0x53b25f` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 739 | `0x53b267` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 740 | `0x53b26f` | **BRANCH** | `` | `(ram, 0x53b280, 1)` | Unconditional jump to target address |
| | | | | | |
| 741 | `0x53b280` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0x4, 4), (unique, 0x10000ada, 4)` | SSA phi-node: merge values from multiple contro... |
| 742 | `0x53b280` | **COPY** | `(unique, 0x1000023d, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 743 | `0x53b280` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 744 | `0x53b280` | **MULTIEQUAL** | `(ram, 0x8ccff0, 1)` | `(ram, 0x8ccff0, 1), (ram, 0x8ccff0, 1)` | SSA phi-node: merge values from multiple contro... |
| 745 | `0x53b280` | **MULTIEQUAL** | `(ram, 0x8ccff1, 1)` | `(ram, 0x8ccff1, 1), (ram, 0x8ccff1, 1)` | SSA phi-node: merge values from multiple contro... |
| 746 | `0x53b280` | **MULTIEQUAL** | `(ram, 0x8ccff2, 1)` | `(ram, 0x8ccff2, 1), (ram, 0x8ccff2, 1)` | SSA phi-node: merge values from multiple contro... |
| 747 | `0x53b280` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 748 | `0x53b280` | **MULTIEQUAL** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (ram, 0xb6f038, 4)` | SSA phi-node: merge values from multiple contro... |
| 749 | `0x53b280` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 750 | `0x53b280` | **MULTIEQUAL** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (ram, 0xb6f99c, 4)` | SSA phi-node: merge values from multiple contro... |
| 751 | `0x53b280` | **MULTIEQUAL** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (ram, 0xb6f9a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 752 | `0x53b280` | **MULTIEQUAL** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (ram, 0xb6f9a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 753 | `0x53b280` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 754 | `0x53b280` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 755 | `0x53b280` | **MULTIEQUAL** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (ram, 0xc403f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 756 | `0x53b280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 757 | `0x53b280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 758 | `0x53b280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 759 | `0x53b280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(register, 0x18, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 760 | `0x53b280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 761 | `0x53b280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 762 | `0x53b280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 763 | `0x53b280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 764 | `0x53b280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 765 | `0x53b280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 766 | `0x53b280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 767 | `0x53b280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 768 | `0x53b280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple contro... |
| 769 | `0x53b280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple contro... |
| 770 | `0x53b280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 771 | `0x53b280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 772 | `0x53b280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 773 | `0x53b280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple contro... |
| 774 | `0x53b280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 775 | `0x53b280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 776 | `0x53b280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 777 | `0x53b280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple contro... |
| 778 | `0x53b280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(register, 0x14, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 779 | `0x53b280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple contro... |
| 780 | `0x53b280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple contro... |
| 781 | `0x53b280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple contro... |
| 782 | `0x53b280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 783 | `0x53b280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 784 | `0x53b280` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 785 | `0x53b280` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 786 | `0x53b280` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 787 | `0x53b289` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 788 | `0x53b28b` | **PTRADD** | `(unique, 0x10000b92, 4)` | `(register, 0xc, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 789 | `0x53b28b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b92, 4)` | Type cast without changing bit representation |
| | | | | | |
| 790 | `0x53b28e` | **COPY** | `(register, 0x1c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 791 | `0x53b290` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (unique, 0x10000b96, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 792 | `0x53b290` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 793 | `0x53b290` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 794 | `0x53b290` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 795 | `0x53b290` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 796 | `0x53b290` | **MULTIEQUAL** | `(unique, 0x10000241, 4)` | `(unique, 0x1000023d, 4), (unique, 0x100002b5, 4)` | SSA phi-node: merge values from multiple contro... |
| 797 | `0x53b290` | **PTRSUB** | `(unique, 0x7a00, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| 798 | `0x53b290` | **CAST** | `(unique, 0x10000b96, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 799 | `0x53b297` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 800 | `0x53b299` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x18, 4), (unique, 0x10000b9a, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 801 | `0x53b299` | **PTRSUB** | `(unique, 0x1000092d, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| 802 | `0x53b299` | **PTRADD** | `(unique, 0x7a00, 4)` | `(unique, 0x1000092d, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 803 | `0x53b299` | **CAST** | `(unique, 0x10000b9a, 4)` | `(unique, 0x7a00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 804 | `0x53b2a0` | **CBRANCH** | `` | `(ram, 0x53b2b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 805 | `0x53b2a0` | **COPY** | `(unique, 0x10000ae2, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |

---

[Next part →](pcode_2.md)