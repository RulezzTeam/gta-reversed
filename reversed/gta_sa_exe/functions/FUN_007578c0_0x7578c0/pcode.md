_Part 1 of 4_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_007578c0`

> **Function:** `FUN_007578c0` | **Entry:** `0x7578c0` | **Total ops:** 2540

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007588d0` | `0x7588d0` | — | [method.md](../FUN_007588d0_0x7588d0/method.md) | No |
| `FUN_007f56a0` | `0x7f56a0` | — | [method.md](../FUN_007f56a0_0x7f56a0/method.md) | No |
| `FUN_007f5ae0` | `0x7f5ae0` | — | [method.md](../FUN_007f5ae0_0x7f5ae0/method.md) | No |
| `FUN_0074e970` | `0x74e970` | — | [method.md](../FUN_0074e970_0x74e970/method.md) | No |
| `FUN_008247e0` | `0x8247e0` | — | [method.md](../FUN_008247e0_0x8247e0/method.md) | No |
| `FUN_007faa30` | `0x7faa30` | — | [method.md](../FUN_007faa30_0x7faa30/method.md) | No |
| `FUN_007f5500` | `0x7f5500` | — | [method.md](../FUN_007f5500_0x7f5500/method.md) | No |
| `FUN_007f5a00` | `0x7f5a00` | — | [method.md](../FUN_007f5a00_0x7f5a00/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00753b60` | `0x753b60` | — | [method.md](../FUN_00753b60_0x753b60/method.md) | No |
| `FUN_00752ad0` | `0x752ad0` | — | [method.md](../FUN_00752ad0_0x752ad0/method.md) | No |
| `FUN_00754ae0` | `0x754ae0` | — | [method.md](../FUN_00754ae0_0x754ae0/method.md) | No |
| `FUN_007544e0` | `0x7544e0` | — | [method.md](../FUN_007544e0_0x7544e0/method.md) | No |
| `FUN_00754e20` | `0x754e20` | — | [method.md](../FUN_00754e20_0x754e20/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |
| ushort * | ushort | — |
| uint | uint | — |
| byte | byte | — |
| int[4] | int[4 | — |
| char[4] | char[4 | — |
| undefined1[152] | undefined1[152 | — |
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7578d2` | **INT_ADD** | `(unique, 0x100008f2, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1 | `0x7578d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7578d2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7578da` | **INT_ADD** | `(unique, 0x100008f6, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 4 | `0x7578da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x7578da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x7578e1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7588d0, 8), (unique, 0x17200, 4)` | Direct function call |
| 7 | `0x7578e1` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x7578e1` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x7578e1` | **INDIRECT** | `(ram, 0xc9bfec, 1)` | `(ram, 0xc9bfec, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x7578e1` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x7578e1` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(unique, 0x100008da, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x7578e1` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x17200, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x7578e1` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x7578e1` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x7578e1` | **INDIRECT** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x7578e1` | **INDIRECT** | `(stack, 0xffffffffffffff5a, 2)` | `(stack, 0xffffffffffffff5a, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x7578e1` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x7578e1` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x7578e1` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x7578e1` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x7578e1` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x7578e1` | **INDIRECT** | `(stack, 0xffffffffffffff62, 2)` | `(stack, 0xffffffffffffff62, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x7578e1` | **INDIRECT** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x7578e1` | **INDIRECT** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x7578e1` | **INDIRECT** | `(stack, 0xffffffffffffff66, 1)` | `(stack, 0xffffffffffffff66, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x7578e1` | **INDIRECT** | `(stack, 0xffffffffffffff67, 1)` | `(stack, 0xffffffffffffff67, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x7578e1` | **COPY** | `(unique, 0x100008da, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x7578e6` | **INT_ADD** | `(unique, 0x100008fa, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 29 | `0x7578e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x7578e6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x7578fa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x7578fc` | **CBRANCH** | `` | `(ram, 0x757ce0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x757902` | **INT_ADD** | `(unique, 0x10000906, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 34 | `0x757902` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x757902` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000906, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x757905` | **INT_ADD** | `(unique, 0x1000090a, 4)` | `(stack, 0x8, 4), (const, 0x3c, 4)` | Integer addition |
| 37 | `0x757905` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 38 | `0x757905` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x757905` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x757905` | **INDIRECT** | `(ram, 0xc9bfec, 1)` | `(ram, 0xc9bfec, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x757905` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000090a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x75790a` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x757910` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1, 4)` | Integer addition |
| 44 | `0x757910` | **MULTIEQUAL** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (ram, 0xc9bf1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x757910` | **MULTIEQUAL** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (ram, 0xc9bfd4, 1)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x757910` | **MULTIEQUAL** | `(ram, 0xc9bfec, 1)` | `(ram, 0xc9bfec, 1), (ram, 0xc9bfec, 1)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x757910` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x757910` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x757910` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x757910` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x757910` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x757910` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x757910` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x757910` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x757910` | **MULTIEQUAL** | `(stack, 0xffffffffffffff62, 2)` | `(stack, 0xffffffffffffff62, 2), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x757910` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x757910` | **MULTIEQUAL** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x757910` | **MULTIEQUAL** | `(stack, 0xffffffffffffff66, 1)` | `(stack, 0xffffffffffffff66, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x757910` | **MULTIEQUAL** | `(stack, 0xffffffffffffff67, 1)` | `(stack, 0xffffffffffffff67, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 60 | `0x757913` | **INT_MULT** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 61 | `0x757916` | **INT_ADD** | `(unique, 0x1000090e, 4)` | `(register, 0x18, 4), (stack, 0x8, 4)` | Integer addition |
| 62 | `0x757916` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x1000090e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x757918` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 64 | `0x75791a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 65 | `0x75791c` | **CBRANCH** | `` | `(ram, 0x75795b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x75791e` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 67 | `0x757921` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x1e, 4)` | Integer addition |
| 68 | `0x757921` | **INT_ADD** | `(unique, 0x10000912, 4)` | `(unique, 0x7100, 4), (stack, 0x8, 4)` | Integer addition |
| 69 | `0x757921` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 70 | `0x757921` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 71 | `0x757921` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000912, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x757926` | **CBRANCH** | `` | `(ram, 0x757942, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x757928` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x757928` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x75792b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x75792b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x757930` | **INT_ADD** | `(unique, 0x1000091e, 4)` | `(stack, 0x8, 4), (const, 0x3c, 4)` | Integer addition |
| 78 | `0x757930` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x757930` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000091e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x757933` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer multiplication |
| | | | | | |
| 81 | `0x757938` | **CALL** | `` | `(ram, 0x7f56a0, 8), (unique, 0x17200, 4), (register, 0x4,...` | Direct function call |
| 82 | `0x757938` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x757938` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x757938` | **INDIRECT** | `(ram, 0xc9bfec, 1)` | `(ram, 0xc9bfec, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x757938` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x757938` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x757938` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x757938` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x757938` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x757938` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x757938` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x757938` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x757938` | **INDIRECT** | `(stack, 0xffffffffffffff62, 2)` | `(stack, 0xffffffffffffff62, 2), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x757938` | **INDIRECT** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x757938` | **INDIRECT** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x757938` | **INDIRECT** | `(stack, 0xffffffffffffff66, 1)` | `(stack, 0xffffffffffffff66, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x757938` | **INDIRECT** | `(stack, 0xffffffffffffff67, 1)` | `(stack, 0xffffffffffffff67, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 98 | `0x757940` | **BRANCH** | `` | `(ram, 0x757957, 1)` | Unconditional jump to target address |
| | | | | | |
| 99 | `0x757942` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x757942` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 101 | `0x757942` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 102 | `0x757945` | **CBRANCH** | `` | `(ram, 0x757959, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x757947` | **INT_ADD** | `(unique, 0x1000091a, 4)` | `(unique, 0x10000916, 4), (const, 0xf, 4)` | Integer addition |
| 104 | `0x757947` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x757947` | **CAST** | `(unique, 0x10000916, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 106 | `0x757947` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000091a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x75794a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 108 | `0x75794c` | **CBRANCH** | `` | `(ram, 0x757959, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x75794f` | **CALL** | `` | `(ram, 0x7f5ae0, 8), (unique, 0x17200, 4)` | Direct function call |
| 110 | `0x75794f` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0x117d, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x75794f` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x117d, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x75794f` | **INDIRECT** | `(ram, 0xc9bfec, 1)` | `(ram, 0xc9bfec, 1), (const, 0x117d, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x75794f` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x117d, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x75794f` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x117d, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x75794f` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x117d, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x75794f` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x117d, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x75794f` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x117d, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x75794f` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x117d, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x75794f` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x117d, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x75794f` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0x117d, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x75794f` | **INDIRECT** | `(stack, 0xffffffffffffff62, 2)` | `(stack, 0xffffffffffffff62, 2), (const, 0x117d, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x75794f` | **INDIRECT** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (const, 0x117d, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x75794f` | **INDIRECT** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (const, 0x117d, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x75794f` | **INDIRECT** | `(stack, 0xffffffffffffff66, 1)` | `(stack, 0xffffffffffffff66, 1), (const, 0x117d, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x75794f` | **INDIRECT** | `(stack, 0xffffffffffffff67, 1)` | `(stack, 0xffffffffffffff67, 1), (const, 0x117d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 126 | `0x757959` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 4)` | Store value to memory address |
| 127 | `0x757959` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x757959` | **MULTIEQUAL** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (ram, 0xc9bf1c, 4), (ram, 0xc9bf1c, 4...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x757959` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x757959` | **MULTIEQUAL** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (ram, 0xc9bfd4, 1), (ram, 0xc9bfd4, 1...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x757959` | **INDIRECT** | `(ram, 0xc9bfec, 1)` | `(ram, 0xc9bfec, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x757959` | **MULTIEQUAL** | `(ram, 0xc9bfec, 1)` | `(ram, 0xc9bfec, 1), (ram, 0xc9bfec, 1), (ram, 0xc9bfec, 1...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x757959` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x757959` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x757959` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x757959` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x757959` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x757959` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x757959` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x757959` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x757959` | **MULTIEQUAL** | `(stack, 0xffffffffffffff62, 2)` | `(stack, 0xffffffffffffff62, 2), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x757959` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x757959` | **MULTIEQUAL** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x757959` | **MULTIEQUAL** | `(stack, 0xffffffffffffff66, 1)` | `(stack, 0xffffffffffffff66, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x757959` | **MULTIEQUAL** | `(stack, 0xffffffffffffff67, 1)` | `(stack, 0xffffffffffffff67, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 146 | `0x75795b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 147 | `0x75795b` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x75795b` | **MULTIEQUAL** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (ram, 0xc9bf1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x75795b` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x75795b` | **MULTIEQUAL** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (ram, 0xc9bfd4, 1)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x75795b` | **INDIRECT** | `(ram, 0xc9bfec, 1)` | `(ram, 0xc9bfec, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x75795b` | **MULTIEQUAL** | `(ram, 0xc9bfec, 1)` | `(ram, 0xc9bfec, 1), (ram, 0xc9bfec, 1)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x75795b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x75795b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x75795b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x75795b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x75795b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x75795b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x75795b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x75795b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x75795b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff62, 2)` | `(stack, 0xffffffffffffff62, 2), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x75795b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x75795b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x75795b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff66, 1)` | `(stack, 0xffffffffffffff66, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x75795b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff67, 1)` | `(stack, 0xffffffffffffff67, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x75795b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 167 | `0x75795e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 168 | `0x75795e` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x75795e` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x75795e` | **INDIRECT** | `(ram, 0xc9bfec, 1)` | `(ram, 0xc9bfec, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x75795e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 172 | `0x757961` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000922, 4), (const, 0x0, 2)` | Store value to memory address |
| 173 | `0x757961` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x757961` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x757961` | **INDIRECT** | `(ram, 0xc9bfec, 1)` | `(ram, 0xc9bfec, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x757961` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 177 | `0x757961` | **CAST** | `(unique, 0x10000922, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x757965` | **INT_ADD** | `(unique, 0x1000092a, 4)` | `(unique, 0x10000926, 4), (const, 0xe, 4)` | Integer addition |
| 179 | `0x757965` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 180 | `0x757965` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x757965` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x757965` | **INDIRECT** | `(ram, 0xc9bfec, 1)` | `(ram, 0xc9bfec, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x757965` | **CAST** | `(unique, 0x10000926, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 184 | `0x757965` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000092a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x757969` | **INT_ADD** | `(unique, 0x10000932, 4)` | `(unique, 0x1000092e, 4), (const, 0xf, 4)` | Integer addition |
| 186 | `0x757969` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 187 | `0x757969` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x757969` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x757969` | **INDIRECT** | `(ram, 0xc9bfec, 1)` | `(ram, 0xc9bfec, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x757969` | **CAST** | `(unique, 0x1000092e, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 191 | `0x757969` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000932, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x757971` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 193 | `0x757972` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 194 | `0x757979` | **CBRANCH** | `` | `(ram, 0x757910, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 195 | `0x75797b` | **INT_ADD** | `(unique, 0x10000936, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 196 | `0x75797b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 197 | `0x75797b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000936, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x757981` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 199 | `0x757981` | **CBRANCH** | `` | `(ram, 0x75798d, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 200 | `0x757983` | **INT_AND** | `(unique, 0xade00, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xfff, 4)` | Bitwise AND |
| 201 | `0x757983` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 202 | `0x75798b` | **CBRANCH** | `` | `(ram, 0x7579db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 203 | `0x75798d` | **INT_AND** | `(unique, 0xade00, 4)` | `(ram, 0xc9bf1c, 4), (const, 0x10000, 4)` | Bitwise AND |
| 204 | `0x75798d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 205 | `0x757997` | **CBRANCH** | `` | `(ram, 0x7579db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 206 | `0x75799c` | **INT_ADD** | `(unique, 0x1000093a, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 207 | `0x75799c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 208 | `0x75799c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000093a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x75799f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 210 | `0x7579a1` | **CBRANCH** | `` | `(ram, 0x7579ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 211 | `0x7579a3` | **INT_ADD** | `(unique, 0x1000093e, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 212 | `0x7579a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 213 | `0x7579a3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x12e, 4)` | Integer equality comparison (==) |
| 214 | `0x7579a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000093e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x7579aa` | **CBRANCH** | `` | `(ram, 0x7579db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 216 | `0x7579af` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x1, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 217 | `0x7579af` | **CBRANCH** | `` | `(ram, 0x7579bb, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 218 | `0x7579b5` | **INT_OR** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6, 4)` | Bitwise OR |
| | | | | | |
| 219 | `0x7579bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 220 | `0x7579bf` | **COPY** | `(register, 0xc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 221 | `0x7579c5` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 222 | `0x7579cd` | **COPY** | `(stack, 0xffffffffffffff30, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 223 | `0x7579d1` | **CALL** | `` | `(ram, 0x74e970, 8), (stack, 0xffffffffffffff2c, 4)` | Direct function call |
| 224 | `0x7579d1` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x7579d1` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x7579d1` | **INDIRECT** | `(ram, 0xc9bfec, 1)` | `(ram, 0xc9bfec, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x7579d1` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(register, 0x0, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x7579d1` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x7579d1` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x7579d1` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x7579d1` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x7579d1` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x7579d1` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x7579d1` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x7579d1` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x7579d1` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x7579d1` | **INDIRECT** | `(stack, 0xffffffffffffff62, 2)` | `(stack, 0xffffffffffffff62, 2), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x7579d1` | **INDIRECT** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x7579d1` | **INDIRECT** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x7579d1` | **INDIRECT** | `(stack, 0xffffffffffffff66, 1)` | `(stack, 0xffffffffffffff66, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x7579d1` | **INDIRECT** | `(stack, 0xffffffffffffff67, 1)` | `(stack, 0xffffffffffffff67, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 242 | `0x7579d9` | **BRANCH** | `` | `(ram, 0x7579ec, 1)` | Unconditional jump to target address |
| | | | | | |
| 243 | `0x7579db` | **COPY** | `(register, 0xc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 244 | `0x7579e0` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 245 | `0x7579e8` | **COPY** | `(stack, 0xffffffffffffff30, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 246 | `0x7579ec` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x7579ec` | **MULTIEQUAL** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (ram, 0xc9bf1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x7579ec` | **MULTIEQUAL** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (ram, 0xc9bfd4, 1)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x7579ec` | **MULTIEQUAL** | `(ram, 0xc9bfec, 1)` | `(ram, 0xc9bfec, 1), (ram, 0xc9bfec, 1)` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x7579ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x7579ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x7579ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x7579ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x7579ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x7579ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x7579ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x7579ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x7579ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x7579ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff62, 2)` | `(stack, 0xffffffffffffff62, 2), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x7579ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x7579ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x7579ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff66, 1)` | `(stack, 0xffffffffffffff66, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x7579ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff67, 1)` | `(stack, 0xffffffffffffff67, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 264 | `0x7579f0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000c4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 265 | `0x7579f0` | **INT_AND** | `(unique, 0x100000c4, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 266 | `0x7579f3` | **CBRANCH** | `` | `(ram, 0x7579f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 267 | `0x7579f5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 268 | `0x7579f7` | **BRANCH** | `` | `(ram, 0x7579fc, 1)` | Unconditional jump to target address |
| | | | | | |
| 269 | `0x7579f9` | **INT_SUB** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 270 | `0x7579fc` | **SUBPIECE** | `(register, 0x0, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 271 | `0x7579fc` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 272 | `0x757a01` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 273 | `0x757a06` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 274 | `0x757a09` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 275 | `0x757a09` | **INT_ADD** | `(unique, 0x10000942, 4)` | `(unique, 0x7100, 4), (stack, 0x8, 4)` | Integer addition |
| 276 | `0x757a09` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 277 | `0x757a09` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000942, 4)` | Type cast without changing bit representation |
| | | | | | |
| 278 | `0x757a0e` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 279 | `0x757a0e` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (stack, 0x8, 4)` | Integer addition |
| | | | | | |
| 280 | `0x757a1b` | **COPY** | `(stack, 0xffffffffffffff5c, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 281 | `0x757a20` | **COPY** | `(stack, 0xffffffffffffff5d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 282 | `0x757a25` | **COPY** | `(stack, 0xffffffffffffff5e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 283 | `0x757a2a` | **COPY** | `(stack, 0xffffffffffffff5f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 284 | `0x757a2f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000032c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 285 | `0x757a2f` | **INT_AND** | `(unique, 0x1000032c, 4)` | `(unique, 0x10000946, 4), (const, 0x10, 4)` | Bitwise AND |
| 286 | `0x757a2f` | **CAST** | `(unique, 0x10000946, 4)` | `(stack, 0xffffffffffffff3c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 287 | `0x757a32` | **INT_ADD** | `(unique, 0x1000094a, 4)` | `(unique, 0x7400, 4), (const, 0x8, 4)` | Integer addition |
| 288 | `0x757a32` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc, 4)` | Store value to memory address |
| 289 | `0x757a32` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x757a32` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x757a32` | **INDIRECT** | `(ram, 0xc9bfec, 1)` | `(ram, 0xc9bfec, 1), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x757a32` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000094a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 293 | `0x757a39` | **INT_ADD** | `(unique, 0x1000094e, 4)` | `(unique, 0x7400, 4), (const, 0xc, 4)` | Integer addition |
| 294 | `0x757a39` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 2)` | Store value to memory address |
| 295 | `0x757a39` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x757a39` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x757a39` | **INDIRECT** | `(ram, 0xc9bfec, 1)` | `(ram, 0xc9bfec, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x757a39` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000094e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 299 | `0x757a3f` | **CBRANCH** | `` | `(ram, 0x757a9f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 300 | `0x757a41` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000d0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 301 | `0x757a41` | **INT_AND** | `(unique, 0x100000d0, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 302 | `0x757a44` | **CBRANCH** | `` | `(ram, 0x757a4a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 303 | `0x757a46` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 304 | `0x757a48` | **BRANCH** | `` | `(ram, 0x757a4d, 1)` | Unconditional jump to target address |
| | | | | | |
| 305 | `0x757a4a` | **INT_SUB** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 306 | `0x757a4d` | **SUBPIECE** | `(register, 0x0, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 307 | `0x757a4d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 308 | `0x757a52` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 309 | `0x757a55` | **INT_AND** | `(unique, 0xada00, 1)` | `(ram, 0xc9bfec, 1), (const, 0x80, 1)` | Bitwise AND |
| 310 | `0x757a55` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 311 | `0x757a5c` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 312 | `0x757a5c` | **INT_ADD** | `(unique, 0x10000952, 4)` | `(unique, 0x7100, 4), (stack, 0x8, 4)` | Integer addition |
| 313 | `0x757a5c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 314 | `0x757a5c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000952, 4)` | Type cast without changing bit representation |
| | | | | | |
| 315 | `0x757a61` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 316 | `0x757a61` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (stack, 0x8, 4)` | Integer addition |
| | | | | | |
| 317 | `0x757a6a` | **CBRANCH** | `` | `(ram, 0x757a79, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 318 | `0x757a6c` | **COPY** | `(stack, 0xffffffffffffff64, 1)` | `(const, 0xe, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 319 | `0x757a71` | **INT_ADD** | `(unique, 0x1000095a, 4)` | `(unique, 0x7400, 4), (const, 0x8, 4)` | Integer addition |
| 320 | `0x757a71` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 321 | `0x757a71` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000095a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 322 | `0x757a74` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 323 | `0x757a77` | **BRANCH** | `` | `(ram, 0x757a84, 1)` | Unconditional jump to target address |
| | | | | | |
| 324 | `0x757a79` | **COPY** | `(stack, 0xffffffffffffff64, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 325 | `0x757a7e` | **INT_ADD** | `(unique, 0x10000956, 4)` | `(unique, 0x7400, 4), (const, 0x8, 4)` | Integer addition |
| 326 | `0x757a7e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 327 | `0x757a7e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000956, 4)` | Type cast without changing bit representation |
| | | | | | |
| 328 | `0x757a81` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 329 | `0x757a84` | **INT_ADD** | `(unique, 0x1000095e, 4)` | `(unique, 0x7400, 4), (const, 0x8, 4)` | Integer addition |
| 330 | `0x757a84` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x18, 4)` | Store value to memory address |
| 331 | `0x757a84` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x757a84` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x757a84` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x757a84` | **INDIRECT** | `(ram, 0xc9bfec, 1)` | `(ram, 0xc9bfec, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x757a84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x757a84` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000095e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 337 | `0x757a87` | **COPY** | `(stack, 0xffffffffffffff65, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 338 | `0x757a8c` | **COPY** | `(stack, 0xffffffffffffff66, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 339 | `0x757a91` | **COPY** | `(stack, 0xffffffffffffff67, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 340 | `0x757a96` | **INT_ADD** | `(unique, 0x10000962, 4)` | `(unique, 0x7400, 4), (const, 0xc, 4)` | Integer addition |
| 341 | `0x757a96` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 342 | `0x757a96` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x4, 1)` | Bitwise OR |
| 343 | `0x757a96` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 344 | `0x757a96` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x757a96` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x757a96` | **INDIRECT** | `(ram, 0xc9bfec, 1)` | `(ram, 0xc9bfec, 1), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x757a96` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000962, 4)` | Type cast without changing bit representation |
| | | | | | |
| 348 | `0x757a9a` | **COPY** | `(register, 0x18, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 349 | `0x757a9f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002ed, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 350 | `0x757a9f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x757a9f` | **MULTIEQUAL** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (ram, 0xc9bf1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x757a9f` | **MULTIEQUAL** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (ram, 0xc9bfd4, 1)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x757a9f` | **MULTIEQUAL** | `(ram, 0xc9bfec, 1)` | `(ram, 0xc9bfec, 1), (ram, 0xc9bfec, 1)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x757a9f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x757a9f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff62, 2)` | `(stack, 0xffffffffffffff62, 2), (unique, 0x17100, 2)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x757a9f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x757a9f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x757a9f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff66, 1)` | `(stack, 0xffffffffffffff66, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x757a9f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff67, 1)` | `(stack, 0xffffffffffffff67, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x757a9f` | **INT_AND** | `(unique, 0x100002ed, 4)` | `(unique, 0x10000966, 4), (const, 0x8, 4)` | Bitwise AND |
| 361 | `0x757a9f` | **CAST** | `(unique, 0x10000966, 4)` | `(stack, 0xffffffffffffff3c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 362 | `0x757aa2` | **CBRANCH** | `` | `(ram, 0x757ae8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 363 | `0x757aa4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000d4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 364 | `0x757aa4` | **INT_AND** | `(unique, 0x100000d4, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 365 | `0x757aa7` | **CBRANCH** | `` | `(ram, 0x757aad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 366 | `0x757aa9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 367 | `0x757aab` | **BRANCH** | `` | `(ram, 0x757ab0, 1)` | Unconditional jump to target address |
| | | | | | |
| 368 | `0x757aad` | **INT_SUB** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 369 | `0x757ab0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 2)` | Store value to memory address |
| 370 | `0x757ab0` | **SUBPIECE** | `(register, 0x0, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 371 | `0x757ab0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x757ab0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x757ab0` | **INDIRECT** | `(stack, 0xffffffffffffff62, 2)` | `(stack, 0xffffffffffffff62, 2), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x757ab0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x757ab0` | **INDIRECT** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x757ab0` | **INDIRECT** | `(stack, 0xffffffffffffff66, 1)` | `(stack, 0xffffffffffffff66, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x757ab0` | **INDIRECT** | `(stack, 0xffffffffffffff67, 1)` | `(stack, 0xffffffffffffff67, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x757ab0` | **PTRSUB** | `(unique, 0x1000035c, 4)` | `(register, 0x10, 4), (const, 0xffffff58, 4)` | Pointer subtraction or struct field offset access |
| 379 | `0x757ab0` | **INT_MULT** | `(unique, 0x10000810, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 380 | `0x757ab0` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000035c, 4), (unique, 0x10000810, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 381 | `0x757ab5` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 382 | `0x757ab8` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 383 | `0x757ab9` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 384 | `0x757ab9` | **INT_ADD** | `(unique, 0x1000096a, 4)` | `(unique, 0x7100, 4), (stack, 0x8, 4)` | Integer addition |
| 385 | `0x757ab9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 386 | `0x757ab9` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000096a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 387 | `0x757abe` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 388 | `0x757abe` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (stack, 0x8, 4)` | Integer addition |
| | | | | | |
| 389 | `0x757ac2` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 390 | `0x757ac2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 391 | `0x757ac2` | **INDIRECT** | `(stack, 0xffffffffffffff62, 2)` | `(stack, 0xffffffffffffff62, 2), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x757ac2` | **INDIRECT** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x757ac2` | **INDIRECT** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x757ac2` | **INDIRECT** | `(stack, 0xffffffffffffff66, 1)` | `(stack, 0xffffffffffffff66, 1), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x757ac2` | **INDIRECT** | `(stack, 0xffffffffffffff67, 1)` | `(stack, 0xffffffffffffff67, 1), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x757ac2` | **INT_ADD** | `(unique, 0x10000368, 4)` | `(unique, 0x7200, 4), (const, 0x2, 4)` | Integer addition |
| 397 | `0x757ac2` | **PTRSUB** | `(unique, 0x1000036c, 4)` | `(register, 0x10, 4), (const, 0xffffff50, 4)` | Pointer subtraction or struct field offset access |
| 398 | `0x757ac2` | **INT_ADD** | `(unique, 0x10000972, 4)` | `(unique, 0x1000096e, 4), (unique, 0x10000368, 4)` | Integer addition |
| 399 | `0x757ac2` | **CAST** | `(unique, 0x1000096e, 4)` | `(unique, 0x1000036c, 4)` | Type cast without changing bit representation |
| 400 | `0x757ac2` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000972, 4)` | Type cast without changing bit representation |
| | | | | | |
| 401 | `0x757ac7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000976, 4), (const, 0x4, 1)` | Store value to memory address |
| 402 | `0x757ac7` | **INDIRECT** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x757ac7` | **INDIRECT** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x757ac7` | **INDIRECT** | `(stack, 0xffffffffffffff66, 1)` | `(stack, 0xffffffffffffff66, 1), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x757ac7` | **INDIRECT** | `(stack, 0xffffffffffffff67, 1)` | `(stack, 0xffffffffffffff67, 1), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x757ac7` | **PTRSUB** | `(unique, 0x1000037c, 4)` | `(register, 0x10, 4), (const, 0xffffff54, 4)` | Pointer subtraction or struct field offset access |
| 407 | `0x757ac7` | **INT_MULT** | `(unique, 0x10000818, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Integer multiplication |
| 408 | `0x757ac7` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000037c, 4), (unique, 0x10000818, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 409 | `0x757ac7` | **CAST** | `(unique, 0x10000976, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 410 | `0x757acc` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 411 | `0x757acc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 1)` | Store value to memory address |
| 412 | `0x757acc` | **INDIRECT** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x757acc` | **INDIRECT** | `(stack, 0xffffffffffffff66, 1)` | `(stack, 0xffffffffffffff66, 1), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x757acc` | **INDIRECT** | `(stack, 0xffffffffffffff67, 1)` | `(stack, 0xffffffffffffff67, 1), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x757acc` | **INT_ADD** | `(unique, 0x10000388, 4)` | `(unique, 0x7200, 4), (const, 0x1, 4)` | Integer addition |
| 416 | `0x757acc` | **PTRSUB** | `(unique, 0x1000038c, 4)` | `(register, 0x10, 4), (const, 0xffffff54, 4)` | Pointer subtraction or struct field offset access |
| 417 | `0x757acc` | **INT_ADD** | `(unique, 0x1000097e, 4)` | `(unique, 0x1000097a, 4), (unique, 0x10000388, 4)` | Integer addition |
| 418 | `0x757acc` | **CAST** | `(unique, 0x1000097a, 4)` | `(unique, 0x1000038c, 4)` | Type cast without changing bit representation |
| 419 | `0x757acc` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000097e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 420 | `0x757ad1` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 421 | `0x757ad1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0xa, 1)` | Store value to memory address |
| 422 | `0x757ad1` | **INDIRECT** | `(stack, 0xffffffffffffff66, 1)` | `(stack, 0xffffffffffffff66, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x757ad1` | **INDIRECT** | `(stack, 0xffffffffffffff67, 1)` | `(stack, 0xffffffffffffff67, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x757ad1` | **INT_ADD** | `(unique, 0x10000398, 4)` | `(unique, 0x7200, 4), (const, 0x2, 4)` | Integer addition |
| 425 | `0x757ad1` | **PTRSUB** | `(unique, 0x1000039c, 4)` | `(register, 0x10, 4), (const, 0xffffff54, 4)` | Pointer subtraction or struct field offset access |
| 426 | `0x757ad1` | **INT_ADD** | `(unique, 0x10000986, 4)` | `(unique, 0x10000982, 4), (unique, 0x10000398, 4)` | Integer addition |
| 427 | `0x757ad1` | **CAST** | `(unique, 0x10000982, 4)` | `(unique, 0x1000039c, 4)` | Type cast without changing bit representation |
| 428 | `0x757ad1` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000986, 4)` | Type cast without changing bit representation |
| | | | | | |
| 429 | `0x757ad6` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 430 | `0x757ad6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 1)` | Store value to memory address |
| 431 | `0x757ad6` | **INDIRECT** | `(stack, 0xffffffffffffff67, 1)` | `(stack, 0xffffffffffffff67, 1), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x757ad6` | **INT_ADD** | `(unique, 0x100003a8, 4)` | `(unique, 0x7200, 4), (const, 0x3, 4)` | Integer addition |
| 433 | `0x757ad6` | **PTRSUB** | `(unique, 0x100003ac, 4)` | `(register, 0x10, 4), (const, 0xffffff54, 4)` | Pointer subtraction or struct field offset access |
| 434 | `0x757ad6` | **INT_ADD** | `(unique, 0x1000098e, 4)` | `(unique, 0x1000098a, 4), (unique, 0x100003a8, 4)` | Integer addition |
| 435 | `0x757ad6` | **CAST** | `(unique, 0x1000098a, 4)` | `(unique, 0x100003ac, 4)` | Type cast without changing bit representation |
| 436 | `0x757ad6` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000098e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 437 | `0x757adb` | **INT_ADD** | `(unique, 0x10000992, 4)` | `(unique, 0x7400, 4), (const, 0x8, 4)` | Integer addition |
| 438 | `0x757adb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 439 | `0x757adb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000992, 4)` | Type cast without changing bit representation |
| | | | | | |
| 440 | `0x757ade` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 441 | `0x757ae1` | **INT_ADD** | `(unique, 0x10000996, 4)` | `(unique, 0x7400, 4), (const, 0xc, 4)` | Integer addition |
| 442 | `0x757ae1` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 443 | `0x757ae1` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x8, 1)` | Bitwise OR |
| 444 | `0x757ae1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 445 | `0x757ae1` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x757ae1` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x757ae1` | **INDIRECT** | `(ram, 0xc9bfec, 1)` | `(ram, 0xc9bfec, 1), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x757ae1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000996, 4)` | Type cast without changing bit representation |
| | | | | | |
| 449 | `0x757ae5` | **INT_ADD** | `(unique, 0x1000099a, 4)` | `(unique, 0x7400, 4), (const, 0x8, 4)` | Integer addition |
| 450 | `0x757ae5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 451 | `0x757ae5` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x757ae5` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x757ae5` | **INDIRECT** | `(ram, 0xc9bfec, 1)` | `(ram, 0xc9bfec, 1), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x757ae5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000099a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 455 | `0x757ae8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x757ae8` | **MULTIEQUAL** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (ram, 0xc9bf1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x757ae8` | **MULTIEQUAL** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (ram, 0xc9bfd4, 1)` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x757ae8` | **MULTIEQUAL** | `(ram, 0xc9bfec, 1)` | `(ram, 0xc9bfec, 1), (ram, 0xc9bfec, 1)` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x757ae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x757ae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff62, 2)` | `(stack, 0xffffffffffffff62, 2), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x757ae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x757ae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x757ae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff66, 1)` | `(stack, 0xffffffffffffff66, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x757ae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff67, 1)` | `(stack, 0xffffffffffffff67, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 465 | `0x757aee` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 466 | `0x757af0` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 467 | `0x757af4` | **CBRANCH** | `` | `(ram, 0x757b5f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 468 | `0x757af6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x757af6` | **MULTIEQUAL** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (ram, 0xc9bf1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x757af6` | **MULTIEQUAL** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (ram, 0xc9bfd4, 1)` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x757af6` | **MULTIEQUAL** | `(ram, 0xc9bfec, 1)` | `(ram, 0xc9bfec, 1), (ram, 0xc9bfec, 1)` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x757af6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x757af6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x757af6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff62, 2)` | `(stack, 0xffffffffffffff62, 2), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x757af6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x757af6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x757af6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff66, 1)` | `(stack, 0xffffffffffffff66, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x757af6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff67, 1)` | `(stack, 0xffffffffffffff67, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 479 | `0x757afb` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 480 | `0x757afb` | **INT_LEFT** | `(register, 0x0, 4)` | `(const, 0x10, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 481 | `0x757afb` | **SUBPIECE** | `(register, 0x4, 1)` | `(stack, 0xffffffffffffff24, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 482 | `0x757afd` | **INT_AND** | `(unique, 0xae400, 4)` | `(stack, 0xffffffffffffff38, 4), (register, 0x0, 4)` | Bitwise AND |
| 483 | `0x757afd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 484 | `0x757aff` | **CBRANCH** | `` | `(ram, 0x757b05, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 485 | `0x757b01` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 486 | `0x757b03` | **BRANCH** | `` | `(ram, 0x757b08, 1)` | Unconditional jump to target address |
| | | | | | |
| 487 | `0x757b05` | **INT_SUB** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 488 | `0x757b08` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 2)` | Store value to memory address |
| 489 | `0x757b08` | **SUBPIECE** | `(register, 0x0, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 490 | `0x757b08` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x757b08` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x757b08` | **INDIRECT** | `(stack, 0xffffffffffffff62, 2)` | `(stack, 0xffffffffffffff62, 2), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x757b08` | **INDIRECT** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x757b08` | **INDIRECT** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x757b08` | **INDIRECT** | `(stack, 0xffffffffffffff66, 1)` | `(stack, 0xffffffffffffff66, 1), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x757b08` | **INDIRECT** | `(stack, 0xffffffffffffff67, 1)` | `(stack, 0xffffffffffffff67, 1), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x757b08` | **PTRSUB** | `(unique, 0x100003bc, 4)` | `(register, 0x10, 4), (const, 0xffffff58, 4)` | Pointer subtraction or struct field offset access |
| 498 | `0x757b08` | **INT_MULT** | `(unique, 0x10000820, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 499 | `0x757b08` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100003bc, 4), (unique, 0x10000820, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 500 | `0x757b0d` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 501 | `0x757b10` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 502 | `0x757b11` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 503 | `0x757b11` | **INT_ADD** | `(unique, 0x1000099e, 4)` | `(unique, 0x7100, 4), (stack, 0x8, 4)` | Integer addition |
| 504 | `0x757b11` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 505 | `0x757b11` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000099e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 506 | `0x757b16` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 507 | `0x757b16` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (stack, 0x8, 4)` | Integer addition |
| | | | | | |
| 508 | `0x757b1a` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 509 | `0x757b1a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 510 | `0x757b1a` | **INDIRECT** | `(stack, 0xffffffffffffff62, 2)` | `(stack, 0xffffffffffffff62, 2), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x757b1a` | **INDIRECT** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x757b1a` | **INDIRECT** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x757b1a` | **INDIRECT** | `(stack, 0xffffffffffffff66, 1)` | `(stack, 0xffffffffffffff66, 1), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x757b1a` | **INDIRECT** | `(stack, 0xffffffffffffff67, 1)` | `(stack, 0xffffffffffffff67, 1), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x757b1a` | **INT_ADD** | `(unique, 0x100003c8, 4)` | `(unique, 0x7200, 4), (const, 0x2, 4)` | Integer addition |
| 516 | `0x757b1a` | **PTRSUB** | `(unique, 0x100003cc, 4)` | `(register, 0x10, 4), (const, 0xffffff50, 4)` | Pointer subtraction or struct field offset access |
| 517 | `0x757b1a` | **INT_ADD** | `(unique, 0x100009a6, 4)` | `(unique, 0x100009a2, 4), (unique, 0x100003c8, 4)` | Integer addition |
| 518 | `0x757b1a` | **CAST** | `(unique, 0x100009a2, 4)` | `(unique, 0x100003cc, 4)` | Type cast without changing bit representation |
| 519 | `0x757b1a` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100009a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 520 | `0x757b1f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100009aa, 4), (const, 0x1, 1)` | Store value to memory address |
| 521 | `0x757b1f` | **INDIRECT** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x757b1f` | **INDIRECT** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x757b1f` | **INDIRECT** | `(stack, 0xffffffffffffff66, 1)` | `(stack, 0xffffffffffffff66, 1), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x757b1f` | **INDIRECT** | `(stack, 0xffffffffffffff67, 1)` | `(stack, 0xffffffffffffff67, 1), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x757b1f` | **PTRSUB** | `(unique, 0x100003dc, 4)` | `(register, 0x10, 4), (const, 0xffffff54, 4)` | Pointer subtraction or struct field offset access |
| 526 | `0x757b1f` | **INT_MULT** | `(unique, 0x10000828, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Integer multiplication |
| 527 | `0x757b1f` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100003dc, 4), (unique, 0x10000828, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 528 | `0x757b1f` | **CAST** | `(unique, 0x100009aa, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 529 | `0x757b24` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 530 | `0x757b24` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 1)` | Store value to memory address |
| 531 | `0x757b24` | **INDIRECT** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x757b24` | **INDIRECT** | `(stack, 0xffffffffffffff66, 1)` | `(stack, 0xffffffffffffff66, 1), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x757b24` | **INDIRECT** | `(stack, 0xffffffffffffff67, 1)` | `(stack, 0xffffffffffffff67, 1), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x757b24` | **INT_ADD** | `(unique, 0x100003e8, 4)` | `(unique, 0x7200, 4), (const, 0x1, 4)` | Integer addition |
| 535 | `0x757b24` | **PTRSUB** | `(unique, 0x100003ec, 4)` | `(register, 0x10, 4), (const, 0xffffff54, 4)` | Pointer subtraction or struct field offset access |
| 536 | `0x757b24` | **INT_ADD** | `(unique, 0x100009b2, 4)` | `(unique, 0x100009ae, 4), (unique, 0x100003e8, 4)` | Integer addition |
| 537 | `0x757b24` | **CAST** | `(unique, 0x100009ae, 4)` | `(unique, 0x100003ec, 4)` | Type cast without changing bit representation |
| 538 | `0x757b24` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100009b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 539 | `0x757b29` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 540 | `0x757b29` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x5, 1)` | Store value to memory address |
| 541 | `0x757b29` | **INDIRECT** | `(stack, 0xffffffffffffff66, 1)` | `(stack, 0xffffffffffffff66, 1), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x757b29` | **INDIRECT** | `(stack, 0xffffffffffffff67, 1)` | `(stack, 0xffffffffffffff67, 1), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x757b29` | **INT_ADD** | `(unique, 0x100003f8, 4)` | `(unique, 0x7200, 4), (const, 0x2, 4)` | Integer addition |
| 544 | `0x757b29` | **PTRSUB** | `(unique, 0x100003fc, 4)` | `(register, 0x10, 4), (const, 0xffffff54, 4)` | Pointer subtraction or struct field offset access |
| 545 | `0x757b29` | **INT_ADD** | `(unique, 0x100009ba, 4)` | `(unique, 0x100009b6, 4), (unique, 0x100003f8, 4)` | Integer addition |
| 546 | `0x757b29` | **CAST** | `(unique, 0x100009b6, 4)` | `(unique, 0x100003fc, 4)` | Type cast without changing bit representation |
| 547 | `0x757b29` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100009ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 548 | `0x757b2e` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 549 | `0x757b2e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x4, 1)` | Store value to memory address |
| 550 | `0x757b2e` | **INDIRECT** | `(stack, 0xffffffffffffff67, 1)` | `(stack, 0xffffffffffffff67, 1), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x757b2e` | **INT_ADD** | `(unique, 0x10000408, 4)` | `(unique, 0x7200, 4), (const, 0x3, 4)` | Integer addition |
| 552 | `0x757b2e` | **PTRSUB** | `(unique, 0x1000040c, 4)` | `(register, 0x10, 4), (const, 0xffffff54, 4)` | Pointer subtraction or struct field offset access |
| 553 | `0x757b2e` | **INT_ADD** | `(unique, 0x100009c2, 4)` | `(unique, 0x100009be, 4), (unique, 0x10000408, 4)` | Integer addition |
| 554 | `0x757b2e` | **CAST** | `(unique, 0x100009be, 4)` | `(unique, 0x1000040c, 4)` | Type cast without changing bit representation |
| 555 | `0x757b2e` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100009c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 556 | `0x757b32` | **INT_ADD** | `(unique, 0x100009c6, 4)` | `(unique, 0x7400, 4), (const, 0x8, 4)` | Integer addition |
| 557 | `0x757b32` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 558 | `0x757b32` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 559 | `0x757b35` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 560 | `0x757b38` | **INT_ADD** | `(unique, 0x100009ca, 4)` | `(unique, 0x7400, 4), (const, 0x8, 4)` | Integer addition |
| 561 | `0x757b38` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 562 | `0x757b38` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x757b38` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x757b38` | **INDIRECT** | `(ram, 0xc9bfec, 1)` | `(ram, 0xc9bfec, 1), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x757b38` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 566 | `0x757b44` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 567 | `0x757b44` | **INT_LEFT** | `(register, 0x8, 4)` | `(const, 0x10, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| | | | | | |
| 568 | `0x757b46` | **INT_ADD** | `(unique, 0x100009ce, 4)` | `(unique, 0x7400, 4), (const, 0xc, 4)` | Integer addition |
| 569 | `0x757b46` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 570 | `0x757b46` | **INT_OR** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (register, 0x8, 2)` | Bitwise OR |
| 571 | `0x757b46` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 572 | `0x757b46` | **SUBPIECE** | `(register, 0x8, 2)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 573 | `0x757b46` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x757b46` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x757b46` | **INDIRECT** | `(ram, 0xc9bfec, 1)` | `(ram, 0xc9bfec, 1), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x757b46` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 577 | `0x757b56` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 578 | `0x757b57` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (unique, 0x100009d2, 4)` | Unsigned integer less-than (<) |
| 579 | `0x757b57` | **CAST** | `(unique, 0x100009d2, 4)` | `(stack, 0xffffffffffffff4c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 580 | `0x757b5d` | **CBRANCH** | `` | `(ram, 0x757af6, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 581 | `0x757b5f` | **INT_AND** | `(unique, 0xade00, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x10000, 4)` | Bitwise AND |
| 582 | `0x757b5f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 583 | `0x757b5f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x757b5f` | **MULTIEQUAL** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (ram, 0xc9bf1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x757b5f` | **MULTIEQUAL** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (ram, 0xc9bfd4, 1)` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x757b5f` | **MULTIEQUAL** | `(ram, 0xc9bfec, 1)` | `(ram, 0xc9bfec, 1), (ram, 0xc9bfec, 1)` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x757b5f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 588 | `0x757b5f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x757b5f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff62, 2)` | `(stack, 0xffffffffffffff62, 2), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x757b5f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x757b5f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x757b5f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff66, 1)` | `(stack, 0xffffffffffffff66, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x757b5f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff67, 1)` | `(stack, 0xffffffffffffff67, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 594 | `0x757b65` | **CBRANCH** | `` | `(ram, 0x757bc2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 595 | `0x757b67` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 596 | `0x757b69` | **CBRANCH** | `` | `(ram, 0x757bc2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 597 | `0x757b6b` | **INT_AND** | `(unique, 0xade00, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xff2, 4)` | Bitwise AND |
| 598 | `0x757b6b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 599 | `0x757b71` | **CBRANCH** | `` | `(ram, 0x757b77, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 600 | `0x757b73` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 601 | `0x757b75` | **BRANCH** | `` | `(ram, 0x757b7a, 1)` | Unconditional jump to target address |
| | | | | | |
| 602 | `0x757b77` | **INT_SUB** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 603 | `0x757b7a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 2)` | Store value to memory address |
| 604 | `0x757b7a` | **SUBPIECE** | `(register, 0x0, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 605 | `0x757b7a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x757b7a` | **INDIRECT** | `(stack, 0xffffffffffffff58, 2)` | `(register, 0x0, 2), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x757b7a` | **INDIRECT** | `(stack, 0xffffffffffffff5a, 2)` | `(unique, 0x17100, 2), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x757b7a` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x757b7a` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x757b7a` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x757b7a` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x757b7a` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x757b7a` | **INDIRECT** | `(stack, 0xffffffffffffff62, 2)` | `(stack, 0xffffffffffffff62, 2), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x757b7a` | **INDIRECT** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x757b7a` | **INDIRECT** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x757b7a` | **INDIRECT** | `(stack, 0xffffffffffffff66, 1)` | `(stack, 0xffffffffffffff66, 1), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x757b7a` | **INDIRECT** | `(stack, 0xffffffffffffff67, 1)` | `(stack, 0xffffffffffffff67, 1), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x757b7a` | **PTRSUB** | `(unique, 0x1000041c, 4)` | `(register, 0x10, 4), (const, 0xffffff58, 4)` | Pointer subtraction or struct field offset access |
| 619 | `0x757b7a` | **INT_MULT** | `(unique, 0x10000830, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 620 | `0x757b7a` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000041c, 4), (unique, 0x10000830, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 621 | `0x757b7f` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 622 | `0x757b82` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 623 | `0x757b82` | **INT_ADD** | `(unique, 0x100009d6, 4)` | `(unique, 0x7100, 4), (stack, 0x8, 4)` | Integer addition |
| 624 | `0x757b82` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 625 | `0x757b82` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100009d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 626 | `0x757b87` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 627 | `0x757b87` | **INT_ADD** | `(unique, 0x100009da, 4)` | `(unique, 0x7100, 4), (stack, 0x8, 4)` | Integer addition |
| 628 | `0x757b87` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100009da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 629 | `0x757b8b` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 630 | `0x757b8b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100009de, 4), (unique, 0x17...` | Store value to memory address |
| 631 | `0x757b8b` | **INDIRECT** | `(stack, 0xffffffffffffff5a, 2)` | `(stack, 0xffffffffffffff5a, 2), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x757b8b` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x757b8b` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x757b8b` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x757b8b` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x757b8b` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x757b8b` | **INDIRECT** | `(stack, 0xffffffffffffff62, 2)` | `(stack, 0xffffffffffffff62, 2), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x757b8b` | **INDIRECT** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x757b8b` | **INDIRECT** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x757b8b` | **INDIRECT** | `(stack, 0xffffffffffffff66, 1)` | `(stack, 0xffffffffffffff66, 1), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x757b8b` | **INDIRECT** | `(stack, 0xffffffffffffff67, 1)` | `(stack, 0xffffffffffffff67, 1), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x757b8b` | **INT_ADD** | `(unique, 0x10000428, 4)` | `(unique, 0x7200, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 643 | `0x757b8b` | **PTRSUB** | `(unique, 0x1000042c, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| 644 | `0x757b8b` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000042c, 4), (unique, 0x10000428, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 645 | `0x757b8b` | **CAST** | `(unique, 0x100009de, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 646 | `0x757b96` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100009e2, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 647 | `0x757b96` | **CAST** | `(unique, 0x100009e2, 1)` | `(ram, 0xc9bfec, 1)` | Type cast without changing bit representation |
| | | | | | |
| 648 | `0x757b98` | **CBRANCH** | `` | `(ram, 0x757ba6, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 649 | `0x757b9a` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 650 | `0x757b9a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0xe, 1)` | Store value to memory address |
| 651 | `0x757b9a` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x757b9a` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x757b9a` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x757b9a` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x757b9a` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x757b9a` | **INDIRECT** | `(stack, 0xffffffffffffff62, 2)` | `(stack, 0xffffffffffffff62, 2), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x757b9a` | **INDIRECT** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x757b9a` | **INDIRECT** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x757b9a` | **INDIRECT** | `(stack, 0xffffffffffffff66, 1)` | `(stack, 0xffffffffffffff66, 1), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x757b9a` | **INDIRECT** | `(stack, 0xffffffffffffff67, 1)` | `(stack, 0xffffffffffffff67, 1), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x757b9a` | **PTRSUB** | `(unique, 0x1000043c, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| 662 | `0x757b9a` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000043c, 4), (unique, 0x7200, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 663 | `0x757b9f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 664 | `0x757ba1` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 665 | `0x757ba4` | **BRANCH** | `` | `(ram, 0x757bb0, 1)` | Unconditional jump to target address |
| | | | | | |
| 666 | `0x757ba6` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 667 | `0x757ba6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x2, 1)` | Store value to memory address |
| 668 | `0x757ba6` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x1130, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x757ba6` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0x1130, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x757ba6` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x1130, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x757ba6` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x1130, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x757ba6` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0x1130, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x757ba6` | **INDIRECT** | `(stack, 0xffffffffffffff62, 2)` | `(stack, 0xffffffffffffff62, 2), (const, 0x1130, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x757ba6` | **INDIRECT** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (const, 0x1130, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x757ba6` | **INDIRECT** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (const, 0x1130, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x757ba6` | **INDIRECT** | `(stack, 0xffffffffffffff66, 1)` | `(stack, 0xffffffffffffff66, 1), (const, 0x1130, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x757ba6` | **INDIRECT** | `(stack, 0xffffffffffffff67, 1)` | `(stack, 0xffffffffffffff67, 1), (const, 0x1130, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x757ba6` | **PTRSUB** | `(unique, 0x1000044c, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| 679 | `0x757ba6` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000044c, 4), (unique, 0x7200, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 680 | `0x757bab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 681 | `0x757bad` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 682 | `0x757bb0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x4, 4)` | Store value to memory address |
| 683 | `0x757bb0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x757bb0` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x757bb0` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x757bb0` | **INDIRECT** | `(ram, 0xc9bfec, 1)` | `(ram, 0xc9bfec, 1), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x757bb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x757bb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x757bb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x757bb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x757bb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x757bb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff62, 2)` | `(stack, 0xffffffffffffff62, 2), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x757bb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x757bb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x757bb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff66, 1)` | `(stack, 0xffffffffffffff66, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x757bb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff67, 1)` | `(stack, 0xffffffffffffff67, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 697 | `0x757bb2` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 698 | `0x757bb2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 1)` | Store value to memory address |
| 699 | `0x757bb2` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x757bb2` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x757bb2` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x757bb2` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x757bb2` | **INDIRECT** | `(stack, 0xffffffffffffff62, 2)` | `(stack, 0xffffffffffffff62, 2), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x757bb2` | **INDIRECT** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x757bb2` | **INDIRECT** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x757bb2` | **INDIRECT** | `(stack, 0xffffffffffffff66, 1)` | `(stack, 0xffffffffffffff66, 1), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x757bb2` | **INDIRECT** | `(stack, 0xffffffffffffff67, 1)` | `(stack, 0xffffffffffffff67, 1), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x757bb2` | **INT_ADD** | `(unique, 0x10000458, 4)` | `(unique, 0x7200, 4), (const, 0x1, 4)` | Integer addition |
| 709 | `0x757bb2` | **PTRSUB** | `(unique, 0x1000045c, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| 710 | `0x757bb2` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000045c, 4), (unique, 0x10000458, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 711 | `0x757bb7` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 712 | `0x757bb7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x6, 1)` | Store value to memory address |
| 713 | `0x757bb7` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x757bb7` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x757bb7` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x757bb7` | **INDIRECT** | `(stack, 0xffffffffffffff62, 2)` | `(stack, 0xffffffffffffff62, 2), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x757bb7` | **INDIRECT** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x757bb7` | **INDIRECT** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x757bb7` | **INDIRECT** | `(stack, 0xffffffffffffff66, 1)` | `(stack, 0xffffffffffffff66, 1), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x757bb7` | **INDIRECT** | `(stack, 0xffffffffffffff67, 1)` | `(stack, 0xffffffffffffff67, 1), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x757bb7` | **INT_ADD** | `(unique, 0x10000468, 4)` | `(unique, 0x7200, 4), (const, 0x2, 4)` | Integer addition |
| 722 | `0x757bb7` | **PTRSUB** | `(unique, 0x1000046c, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| 723 | `0x757bb7` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000046c, 4), (unique, 0x10000468, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 724 | `0x757bbc` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 725 | `0x757bbc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 1)` | Store value to memory address |
| 726 | `0x757bbc` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x757bbc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x757bbc` | **INDIRECT** | `(stack, 0xffffffffffffff62, 2)` | `(stack, 0xffffffffffffff62, 2), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x757bbc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x757bbc` | **INDIRECT** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x757bbc` | **INDIRECT** | `(stack, 0xffffffffffffff66, 1)` | `(stack, 0xffffffffffffff66, 1), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x757bbc` | **INDIRECT** | `(stack, 0xffffffffffffff67, 1)` | `(stack, 0xffffffffffffff67, 1), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x757bbc` | **INT_ADD** | `(unique, 0x10000478, 4)` | `(unique, 0x7200, 4), (const, 0x3, 4)` | Integer addition |
| 734 | `0x757bbc` | **PTRSUB** | `(unique, 0x1000047c, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| 735 | `0x757bbc` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000047c, 4), (unique, 0x10000478, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 736 | `0x757bc1` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 737 | `0x757bc2` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 738 | `0x757bc2` | **MULTIEQUAL** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (ram, 0xc9bf1c, 4), (ram, 0xc9bf1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 739 | `0x757bc2` | **MULTIEQUAL** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (ram, 0xc9bfd4, 1), (ram, 0xc9bfd4, 1)` | SSA phi-node: merge values from multiple contro... |
| 740 | `0x757bc2` | **MULTIEQUAL** | `(ram, 0xc9bfec, 1)` | `(ram, 0xc9bfec, 1), (ram, 0xc9bfec, 1), (ram, 0xc9bfec, 1)` | SSA phi-node: merge values from multiple contro... |
| 741 | `0x757bc2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 2)` | `(register, 0x0, 2), (register, 0x0, 2), (stack, 0xfffffff...` | SSA phi-node: merge values from multiple contro... |
| 742 | `0x757bc2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5a, 2)` | `(unique, 0x17100, 2), (unique, 0x17100, 2), (stack, 0xfff...` | SSA phi-node: merge values from multiple contro... |
| 743 | `0x757bc2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 744 | `0x757bc2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 745 | `0x757bc2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 746 | `0x757bc2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 747 | `0x757bc2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 748 | `0x757bc2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff62, 2)` | `(stack, 0xffffffffffffff62, 2), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 749 | `0x757bc2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 750 | `0x757bc2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 751 | `0x757bc2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff66, 1)` | `(stack, 0xffffffffffffff66, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 752 | `0x757bc2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff67, 1)` | `(stack, 0xffffffffffffff67, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 753 | `0x757bc5` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1, 4), (register, 0xc, 4)` | Unsigned integer less-than (<) |
| 754 | `0x757bc5` | **CBRANCH** | `` | `(ram, 0x757be2, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 755 | `0x757bc5` | **COPY** | `(unique, 0x100008e6, 4)` | `(stack, 0xffffffffffffff30, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 756 | `0x757bc9` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0xc, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 757 | `0x757bcc` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 758 | `0x757bcc` | **INT_ADD** | `(unique, 0x100009e3, 4)` | `(unique, 0x7100, 4), (stack, 0x8, 4)` | Integer addition |
| 759 | `0x757bcc` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100009e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 760 | `0x757bd0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 761 | `0x757bd0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 762 | `0x757bd0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x7400, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 763 | `0x757bd0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_2.md)