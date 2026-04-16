_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_006e4670`

> **Function:** `FUN_006e4670` | **Entry:** `0x6e4670` | **Total ops:** 1598

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059c970` | `0x59c970` | — | [method.md](../FUN_0059c970_0x59c970/method.md) | No |
| `FUN_0053cbe0` | `0x53cbe0` | — | [method.md](../FUN_0053cbe0_0x53cbe0/method.md) | No |
| `FUN_0053cb50` | `0x53cb50` | — | [method.md](../FUN_0053cb50_0x53cb50/method.md) | No |
| `FUN_0059b020` | `0x59b020` | — | [method.md](../FUN_0059b020_0x59b020/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `FUN_0041bd90` | `0x41bd90` | — | [method.md](../FUN_0041bd90_0x41bd90/method.md) | No |
| `FUN_0041ccb0` | `0x41ccb0` | — | [method.md](../FUN_0041ccb0_0x41ccb0/method.md) | No |
| `FUN_0056ba00` | `0x56ba00` | — | [method.md](../FUN_0056ba00_0x56ba00/method.md) | No |
| `?` | `(const, 0x66, 4)` | — | — | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_00407180` | `0x407180` | — | [method.md](../FUN_00407180_0x407180/method.md) | No |
| `FUN_006eb690` | `0x6eb690` | — | [method.md](../FUN_006eb690_0x6eb690/method.md) | No |
| `FUN_0059ad70` | `0x59ad70` | — | [method.md](../FUN_0059ad70_0x59ad70/method.md) | No |
| `FUN_0054ef40` | `0x54ef40` | — | [method.md](../FUN_0054ef40_0x54ef40/method.md) | No |
| `FUN_00532b00` | `0x532b00` | — | [method.md](../FUN_00532b00_0x532b00/method.md) | No |
| `FUN_00563280` | `0x563280` | — | [method.md](../FUN_00563280_0x563280/method.md) | No |
| `FUN_00563220` | `0x563220` | — | [method.md](../FUN_00563220_0x563220/method.md) | No |
| `FUN_006e45b0` | `0x6e45b0` | — | [method.md](../FUN_006e45b0_0x6e45b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| bool | bool | — |
| char | char | — |
| undefined1 | undefined1 | — |
| undefined4 | undefined4 | — |
| float10 | float10 | — |
| undefined * * | undefined | — |
| int | int | — |
| short | short | — |
| undefined2 | undefined2 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e467a` | **INT_ADD** | `(unique, 0x100006eb, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 1 | `0x6e467a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x6e467a` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x6e467a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x6e467e` | **INT_ADD** | `(unique, 0x100006ef, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 5 | `0x6e467e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x6e467e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x6e4685` | **PTRSUB** | `(unique, 0x1000064d, 4)` | `(const, 0x0, 4), (const, 0x8d3698, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x6e4685` | **INT_MULT** | `(unique, 0x10000651, 4)` | `(register, 0x18, 4), (const, 0xb, 4)` | Integer multiplication |
| 9 | `0x6e4685` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x1000064d, 4), (unique, 0x10000651, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x6e468b` | **COPY** | `(register, 0x4, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x6e4690` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x6e4690` | **COPY** | `(unique, 0x100006cf, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 13 | `0x6e4690` | **COPY** | `(unique, 0x100006d7, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x6e4694` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15 | `0x6e4694` | **CBRANCH** | `` | `(ram, 0x6e4696, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 16 | `0x6e4694` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 17 | `0x6e4694` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 18 | `0x6e4694` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 19 | `0x6e4694` | **BRANCH** | `` | `(ram, 0x6e4694, 1)` | Unconditional jump to target address |
| 20 | `0x6e4694` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x6e4694` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100006cf, 4), (unique, 0x100006d3, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x6e4694` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100006d7, 4), (unique, 0x100006db, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x6e4694` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x6e4694` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x6e4694` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x6e4694` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x6e4694` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x6e4694` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x6e4694` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x6e4694` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x6e4694` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x6e4694` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x6e4694` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x6e4694` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x6e4694` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x6e4694` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x6e4694` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 38 | `0x6e4694` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 39 | `0x6e4694` | **COPY** | `(unique, 0x100006d3, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 40 | `0x6e4694` | **COPY** | `(unique, 0x100006db, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x6e4698` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 42 | `0x6e469a` | **CBRANCH** | `` | `(ram, 0x6e492d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x6e46a0` | **INT_ADD** | `(unique, 0x100006f3, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 44 | `0x6e46a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x6e46a0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x6e46a3` | **INT_ADD** | `(unique, 0x100006f7, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 47 | `0x6e46a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x6e46a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x6e46a6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x6e46a8` | **CBRANCH** | `` | `(ram, 0x6e46af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x6e46aa` | **INT_ADD** | `(unique, 0x100006ff, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 52 | `0x6e46aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x6e46ad` | **BRANCH** | `` | `(ram, 0x6e46b2, 1)` | Unconditional jump to target address |
| | | | | | |
| 54 | `0x6e46af` | **INT_ADD** | `(unique, 0x100006fb, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 55 | `0x6e46af` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x6e46b2` | **INT_ADD** | `(unique, 0x10000703, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 57 | `0x6e46b2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x6e46b2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x6e46b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000703, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x6e46b5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 61 | `0x6e46b5` | **FLOAT_ADD** | `(unique, 0x100000da, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 62 | `0x6e46bb` | **INT_ADD** | `(unique, 0x10000707, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 63 | `0x6e46bb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x6e46bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000707, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x6e46be` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x6e46be` | **FLOAT_ADD** | `(unique, 0x100000e6, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 67 | `0x6e46be` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x6e46c5` | **INT_ADD** | `(unique, 0x1000070b, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 69 | `0x6e46c5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x6e46c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000070b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x6e46c8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x6e46c8` | **FLOAT_ADD** | `(unique, 0x100000f2, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 73 | `0x6e46c8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x6e46cb` | **INT_ADD** | `(unique, 0x1000070f, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 75 | `0x6e46cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x6e46cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000070f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x6e46ce` | **INT_ADD** | `(unique, 0x10000713, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 78 | `0x6e46ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x6e46ce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000713, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x6e46d1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 81 | `0x6e46d3` | **CBRANCH** | `` | `(ram, 0x6e46da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x6e46d5` | **INT_ADD** | `(unique, 0x1000071b, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 83 | `0x6e46d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000071b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x6e46d8` | **BRANCH** | `` | `(ram, 0x6e46dd, 1)` | Unconditional jump to target address |
| | | | | | |
| 85 | `0x6e46da` | **INT_ADD** | `(unique, 0x10000717, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 86 | `0x6e46da` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000717, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x6e46dd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x6e46dd` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x6e46dd` | **FLOAT_SUB** | `(unique, 0x100000f6, 4)` | `(unique, 0x100000f2, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 90 | `0x6e46dd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x6e46e8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x6e46e8` | **FLOAT_SUB** | `(unique, 0x1000011a, 4)` | `(unique, 0x100000e6, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 93 | `0x6e46e8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 94 | `0x6e46ef` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 95 | `0x6e46ef` | **FLOAT_SUB** | `(unique, 0x1000012e, 4)` | `(unique, 0x100000da, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 96 | `0x6e46fd` | **CALL** | `(unique, 0x1000071f, 10)` | `(ram, 0x59c970, 8)` | Direct function call |
| 97 | `0x6e46fd` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x6e46fd` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x6e46fd` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x6e46fd` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x100000da, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x6e46fd` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x100000e6, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x6e46fd` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x6e46fd` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x6e46fd` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x1000012e, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x6e46fd` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x1000011a, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x6e46fd` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x100000f6, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x6e46fd` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x6e46fd` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x6e46fd` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000071f, 10)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x6e4702` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 111 | `0x6e4706` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 112 | `0x6e470e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 113 | `0x6e4711` | **CBRANCH** | `` | `(ram, 0x6e4756, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x6e471f` | **CALL** | `(unique, 0x10000729, 10)` | `(ram, 0x53cbe0, 8), (stack, 0xffffffffffffff9c, 4), (stac...` | Direct function call |
| 115 | `0x6e471f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x6e471f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x6e471f` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x6e471f` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x6e471f` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0xa900, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x6e471f` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x6e471f` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x6e471f` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x6e471f` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x6e471f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x6e471f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x6e471f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x6e471f` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000729, 10)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x6e4724` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 129 | `0x6e472d` | **CALL** | `(unique, 0x10000733, 10)` | `(ram, 0x53cb50, 8), (unique, 0xa900, 4)` | Direct function call |
| 130 | `0x6e472d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x6e472d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x6e472d` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0xa900, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x6e472d` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x6e472d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x6e472d` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x6e472d` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x6e472d` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x6e472d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x6e472d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x6e472d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x6e472d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x6e472d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x6e472d` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000733, 10)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x6e4732` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 145 | `0x6e4736` | **INT_ADD** | `(unique, 0x1000073d, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 146 | `0x6e4736` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 147 | `0x6e4736` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000073d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x6e4739` | **INT_ADD** | `(unique, 0x10000741, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 149 | `0x6e4739` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 150 | `0x6e4739` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000741, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x6e473f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 152 | `0x6e4741` | **CBRANCH** | `` | `(ram, 0x6e474f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x6e4748` | **CALL** | `` | `(ram, 0x59b020, 8), (unique, 0xa900, 4)` | Direct function call |
| 154 | `0x6e4748` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x6e4748` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x6e4748` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0xa900, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x6e4748` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x6e4748` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x6e4748` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x6e4748` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x6e4748` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x6e4748` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x6e4748` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x6e4748` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x6e4748` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x6e4748` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 167 | `0x6e474d` | **BRANCH** | `` | `(ram, 0x6e4756, 1)` | Unconditional jump to target address |
| | | | | | |
| 168 | `0x6e4753` | **INT_ADD** | `(unique, 0x10000745, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 169 | `0x6e4753` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 170 | `0x6e4753` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x6e4753` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x6e4753` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000745, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x6e4756` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 174 | `0x6e4756` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x6e4756` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x6e4756` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x6e4756` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x6e4756` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x6e4756` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x6e4756` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x6e4756` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x6e4756` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x6e4756` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x6e4756` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x6e4756` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff8c, 4), (sta...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x6e4756` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x6e4756` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x6e4756` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x6e4756` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x6e4756` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x6e4756` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x6e4756` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x6e4756` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x6e4756` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x6e4756` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x6e4756` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x6e4756` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x6e4756` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x6e4756` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 200 | `0x6e475b` | **INT_AND** | `(unique, 0x10000749, 4)` | `(register, 0x0, 4), (const, 0xffff, 4)` | Bitwise AND |
| 201 | `0x6e475b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000749, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x6e4774` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 203 | `0x6e4774` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x6e4774` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x6e4774` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(register, 0x0, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x6e4774` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x6e4774` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x6e4774` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x6e4774` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x6e4774` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x6e4774` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x6e4774` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x6e4774` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x6e4774` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x6e4774` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x6e4774` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 217 | `0x6e477c` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x5, 4)` | Signed integer less-than (<) |
| 218 | `0x6e477c` | **CBRANCH** | `` | `(ram, 0x6e47ac, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 219 | `0x6e477e` | **INT_ADD** | `(unique, 0x1000074d, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 220 | `0x6e477e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 221 | `0x6e477e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000074d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x6e4781` | **INT_ADD** | `(unique, 0x10000751, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 223 | `0x6e4781` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 224 | `0x6e4781` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000751, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x6e4788` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 226 | `0x6e4788` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x6e4788` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x6e4788` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x6e4788` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x17200, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x6e4788` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x6e4788` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x6e4788` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x6e4788` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x6e4788` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x6e4788` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x6e4788` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x6e4788` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x6e4788` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x6e4788` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 240 | `0x6e4791` | **INT2FLOAT** | `(unique, 0x1000019e, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 241 | `0x6e4795` | **FLOAT_MULT** | `(unique, 0x1000017a, 4)` | `(unique, 0x1000019e, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 242 | `0x6e479f` | **FLOAT_SUB** | `(unique, 0x10000192, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffffc...` | Floating-point subtraction |
| | | | | | |
| 243 | `0x6e47a3` | **FLOAT_MULT** | `(unique, 0x10000182, 4)` | `(unique, 0x10000192, 4), (unique, 0x1000017a, 4)` | Floating-point multiplication |
| | | | | | |
| 244 | `0x6e47a5` | **FLOAT_ADD** | `(unique, 0x1000018a, 4)` | `(unique, 0x10000182, 4), (stack, 0xffffffffffffffc0, 4)` | Floating-point addition |
| | | | | | |
| 245 | `0x6e47a9` | **INT_ADD** | `(unique, 0x10000755, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 246 | `0x6e47a9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 247 | `0x6e47a9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x6e47a9` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x6e47a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000755, 4)` | Type cast without changing bit representation |
| | | | | | |
| 250 | `0x6e47ac` | **INT_ADD** | `(unique, 0x10000759, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 251 | `0x6e47ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 252 | `0x6e47ac` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x6e47ac` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x6e47ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x6e47ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x6e47ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x6e47ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x6e47ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x6e47ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x6e47ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x6e47ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000759, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x6e47af` | **INT_ADD** | `(unique, 0x1000075d, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 263 | `0x6e47af` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 264 | `0x6e47af` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 265 | `0x6e47af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000075d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 266 | `0x6e47b2` | **INT_ADD** | `(unique, 0x10000761, 4)` | `(unique, 0x17200, 4), (const, 0xe, 4)` | Integer addition |
| 267 | `0x6e47b2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 268 | `0x6e47b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000761, 4)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0x6e47b7` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 270 | `0x6e47b7` | **CBRANCH** | `` | `(ram, 0x6e47be, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 271 | `0x6e47bb` | **INT_ADD** | `(unique, 0x10000765, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 272 | `0x6e47bb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 273 | `0x6e47bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000765, 4)` | Type cast without changing bit representation |
| | | | | | |
| 274 | `0x6e47be` | **MULTIEQUAL** | `(unique, 0xa900, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 275 | `0x6e47ca` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(ram, 0x858ca0, 4), (stack, 0xffffffffffffff8c, 4)` | Floating-point less-than |
| | | | | | |
| 276 | `0x6e47cd` | **CBRANCH** | `` | `(ram, 0x6e47e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 277 | `0x6e47cf` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffff8c, 4)` | P-code operation |
| | | | | | |
| 278 | `0x6e47d3` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(ram, 0x858ca0, 4)` | P-code operation |
| 279 | `0x6e47d3` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 280 | `0x6e47d9` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 281 | `0x6e47db` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3f8ccccd, 4)` | P-code operation |
| 282 | `0x6e47db` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 283 | `0x6e47e1` | **INT_ADD** | `(unique, 0x10000769, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 284 | `0x6e47e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 285 | `0x6e47e1` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x6e47e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000769, 4)` | Type cast without changing bit representation |
| | | | | | |
| 287 | `0x6e47e4` | **INT_ADD** | `(unique, 0x1000076d, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 288 | `0x6e47e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 289 | `0x6e47e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000076d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 290 | `0x6e47e7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 291 | `0x6e47e9` | **CBRANCH** | `` | `(ram, 0x6e47f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 292 | `0x6e47eb` | **INT_ADD** | `(unique, 0x10000775, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 293 | `0x6e47eb` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000775, 4)` | Type cast without changing bit representation |
| | | | | | |
| 294 | `0x6e47ee` | **BRANCH** | `` | `(ram, 0x6e47f3, 1)` | Unconditional jump to target address |
| | | | | | |
| 295 | `0x6e47f0` | **INT_ADD** | `(unique, 0x10000771, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 296 | `0x6e47f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000771, 4)` | Type cast without changing bit representation |
| | | | | | |
| 297 | `0x6e47f3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 298 | `0x6e47f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 299 | `0x6e47f9` | **FLOAT_SUB** | `(unique, 0x100001ae, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3c23d70a, 4)` | Floating-point subtraction |
| | | | | | |
| 300 | `0x6e4803` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 301 | `0x6e4803` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 302 | `0x6e4806` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 303 | `0x6e4806` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 304 | `0x6e481d` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001ae, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 305 | `0x6e4820` | **CBRANCH** | `` | `(ram, 0x6e482c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 306 | `0x6e4820` | **COPY** | `(unique, 0x100006e7, 4)` | `(unique, 0x100001ae, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 307 | `0x6e482c` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 308 | `0x6e482c` | **COPY** | `(unique, 0x100006e3, 4)` | `(stack, 0xffffffffffffff6c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 309 | `0x6e4834` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x4, 4)` | P-code operation |
| 310 | `0x6e4834` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 311 | `0x6e4834` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x100006e3, 4), (unique, 0x100006e7, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 312 | `0x6e483b` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(stack, 0xffffffffffffff6c, 4)` | P-code operation |
| 313 | `0x6e483b` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 314 | `0x6e4844` | **CBRANCH** | `` | `(ram, 0x6e4865, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 315 | `0x6e4854` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001ae, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 316 | `0x6e4857` | **CBRANCH** | `` | `(ram, 0x6e485f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 317 | `0x6e4859` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100001ae, 4)` | P-code operation |
| | | | | | |
| 318 | `0x6e485d` | **BRANCH** | `` | `(ram, 0x6e4865, 1)` | Unconditional jump to target address |
| | | | | | |
| 319 | `0x6e485f` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 320 | `0x6e4865` | **INT_ADD** | `(unique, 0x10000779, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 321 | `0x6e4865` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 322 | `0x6e4865` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x6e4865` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000779, 4)` | Type cast without changing bit representation |
| | | | | | |
| 324 | `0x6e4868` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 325 | `0x6e486a` | **CBRANCH** | `` | `(ram, 0x6e488d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 326 | `0x6e486c` | **INT_ADD** | `(unique, 0x10000799, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 327 | `0x6e486c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000799, 4)` | Type cast without changing bit representation |
| | | | | | |
| 328 | `0x6e486f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 329 | `0x6e4875` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 330 | `0x6e4879` | **INT_ADD** | `(unique, 0x1000079d, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 331 | `0x6e4879` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 332 | `0x6e4879` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000079d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 333 | `0x6e487c` | **INT_ADD** | `(unique, 0x100007a1, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 334 | `0x6e487c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 335 | `0x6e487c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 336 | `0x6e4883` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 337 | `0x6e488b` | **BRANCH** | `` | `(ram, 0x6e48a1, 1)` | Unconditional jump to target address |
| | | | | | |
| 338 | `0x6e488d` | **INT_ADD** | `(unique, 0x1000077d, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 339 | `0x6e488d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 340 | `0x6e488d` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 341 | `0x6e488d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000077d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 342 | `0x6e4890` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 343 | `0x6e4898` | **CALLOTHER** | `(unique, 0x10000781, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 344 | `0x6e4898` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000781, 10)` | Type cast without changing bit representation |
| | | | | | |
| 345 | `0x6e489a` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 346 | `0x6e489c` | **INT_ADD** | `(unique, 0x1000078b, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 347 | `0x6e489c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 348 | `0x6e489c` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 349 | `0x6e489c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000078b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 350 | `0x6e489f` | **CALLOTHER** | `(unique, 0x1000078f, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 351 | `0x6e489f` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000078f, 10)` | Type cast without changing bit representation |
| | | | | | |
| 352 | `0x6e48a1` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x6e48a1` | **MULTIEQUAL** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x6e48a1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x6e48a1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x6e48a1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 357 | `0x6e48a3` | **INT_ADD** | `(unique, 0x100007a5, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 358 | `0x6e48a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 359 | `0x6e48a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 360 | `0x6e48a6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 361 | `0x6e48a8` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 362 | `0x6e48aa` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 363 | `0x6e48ae` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 364 | `0x6e48b0` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 365 | `0x6e48b4` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffff98, 4)` | P-code operation |
| | | | | | |
| 366 | `0x6e48b8` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 367 | `0x6e48ba` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 368 | `0x6e48c4` | **FLOAT_ADD** | `(unique, 0x100001d6, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 369 | `0x6e48cc` | **FLOAT_ADD** | `(unique, 0x100001f2, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 370 | `0x6e48d8` | **FLOAT_ADD** | `(unique, 0x100001fe, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 371 | `0x6e48e0` | **CBRANCH** | `` | `(ram, 0x6e48fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 372 | `0x6e48e2` | **INT_ADD** | `(unique, 0x100007b5, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 373 | `0x6e48e2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 374 | `0x6e48e2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x6e48e2` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x6e48e2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 377 | `0x6e48e5` | **INT_ADD** | `(unique, 0x100007b9, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 378 | `0x6e48e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 379 | `0x6e48e5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 380 | `0x6e48ec` | **INT_ADD** | `(unique, 0x100007bd, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 381 | `0x6e48ec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 382 | `0x6e48ec` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x6e48ec` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x6e48ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 385 | `0x6e48ef` | **INT_ADD** | `(unique, 0x100007c1, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 386 | `0x6e48ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 387 | `0x6e48ef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 388 | `0x6e48f6` | **INT_ADD** | `(unique, 0x100007c5, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 389 | `0x6e48f6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 390 | `0x6e48f6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x6e48f6` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x6e48f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 393 | `0x6e48f9` | **BRANCH** | `` | `(ram, 0x6e490c, 1)` | Unconditional jump to target address |
| | | | | | |
| 394 | `0x6e48ff` | **INT_ADD** | `(unique, 0x100007a9, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 395 | `0x6e48ff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 396 | `0x6e48ff` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x6e48ff` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x6e48ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 399 | `0x6e4906` | **INT_ADD** | `(unique, 0x100007ad, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 400 | `0x6e4906` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 401 | `0x6e4906` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x6e4906` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x6e4906` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 404 | `0x6e4909` | **INT_ADD** | `(unique, 0x100007b1, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 405 | `0x6e4909` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 406 | `0x6e4909` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x6e4909` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x6e4909` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 409 | `0x6e490c` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x6e490c` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 411 | `0x6e4910` | **FLOAT_MULT** | `(unique, 0x1000020a, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| | | | | | |
| 412 | `0x6e4916` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000020a, 4), (stack, 0xffffffffffffff8c, 4)` | Floating-point less-than |
| | | | | | |
| 413 | `0x6e491f` | **CBRANCH** | `` | `(ram, 0x6e4dd6, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 414 | `0x6e4925` | **INT_ADD** | `(unique, 0x100007c9, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 415 | `0x6e4925` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 416 | `0x6e4925` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x6e4925` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x6e4925` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 419 | `0x6e4928` | **BRANCH** | `` | `(ram, 0x6e4dd6, 1)` | Unconditional jump to target address |
| | | | | | |
| 420 | `0x6e492d` | **INT_ADD** | `(unique, 0x100007cd, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 421 | `0x6e492d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 422 | `0x6e492d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 423 | `0x6e4931` | **COPY** | `(unique, 0x1000063d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 424 | `0x6e4933` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 425 | `0x6e4935` | **CBRANCH** | `` | `(ram, 0x6e4973, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 426 | `0x6e4937` | **INT_ADD** | `(unique, 0x100007d1, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Integer addition |
| 427 | `0x6e4937` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 428 | `0x6e4937` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 429 | `0x6e493a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 430 | `0x6e493c` | **CBRANCH** | `` | `(ram, 0x6e4973, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 431 | `0x6e493e` | **CALL** | `(unique, 0x100007d5, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 432 | `0x6e493e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x6e493e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x6e493e` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x6e493e` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x6e493e` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x6e493e` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x6e493e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x6e493e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x6e493e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x6e493e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x6e493e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x6e493e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x6e493e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x6e493e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x6e493e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x6e493e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 448 | `0x6e4947` | **INT2FLOAT** | `(unique, 0x1000022e, 4)` | `(unique, 0x100007d9, 4)` | P-code operation |
| 449 | `0x6e4947` | **CAST** | `(unique, 0x100007d9, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 450 | `0x6e494b` | **FLOAT_MULT** | `(unique, 0x10000226, 4)` | `(unique, 0x1000022e, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 451 | `0x6e4951` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000226, 4), (stack, 0xffffffffffffffcc, 4)` | Floating-point less-than |
| | | | | | |
| 452 | `0x6e495a` | **CBRANCH** | `` | `(ram, 0x6e4973, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 453 | `0x6e4966` | **CALL** | `(unique, 0x100007dd, 10)` | `(ram, 0x41bd90, 8), (const, 0xc0490fdb, 4), (const, 0x404...` | Direct function call |
| 454 | `0x6e4966` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x6e4966` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x6e4966` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(register, 0x0, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x6e4966` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x6e4966` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x6e4966` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x6e4966` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x6e4966` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x6e4966` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x6e4966` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x6e4966` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x6e4966` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x6e4966` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x6e4966` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x6e4966` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x6e4966` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100007dd, 10)` | Type cast without changing bit representation |
| | | | | | |
| 470 | `0x6e496b` | **INT_ADD** | `(unique, 0x100007e7, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 471 | `0x6e496b` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 472 | `0x6e496b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 473 | `0x6e496b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x6e496b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x6e496b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 476 | `0x6e4971` | **COPY** | `(unique, 0x1000063c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 477 | `0x6e4973` | **INT_ADD** | `(unique, 0x100007eb, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 478 | `0x6e4973` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 479 | `0x6e4973` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x6e4973` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x6e4973` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x6e4973` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x6e4973` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x6e4973` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x6e4973` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x6e4973` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x6e4973` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x6e4973` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x6e4973` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x6e4973` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x6e4973` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x6e4973` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x6e4973` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x6e4973` | **MULTIEQUAL** | `(unique, 0x1000063b, 1)` | `(unique, 0x1000063d, 1), (unique, 0x1000063d, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x6e4973` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 496 | `0x6e4976` | **INT_ADD** | `(unique, 0x100007ef, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 497 | `0x6e4976` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 498 | `0x6e4976` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 499 | `0x6e4979` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 500 | `0x6e497b` | **CBRANCH** | `` | `(ram, 0x6e4982, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 501 | `0x6e497d` | **INT_ADD** | `(unique, 0x100007f7, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 502 | `0x6e497d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 503 | `0x6e4980` | **BRANCH** | `` | `(ram, 0x6e4985, 1)` | Unconditional jump to target address |
| | | | | | |
| 504 | `0x6e4982` | **INT_ADD** | `(unique, 0x100007f3, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 505 | `0x6e4982` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 506 | `0x6e4985` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 507 | `0x6e4985` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 508 | `0x6e498b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 509 | `0x6e498b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 510 | `0x6e4992` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 511 | `0x6e4992` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 512 | `0x6e4999` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 513 | `0x6e4999` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x6e4999` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x6e4999` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x6e4999` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x6e4999` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x6e4999` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x6e4999` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x17200, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x6e4999` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x17200, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x6e4999` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x17200, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x6e4999` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x6e4999` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x6e4999` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x6e4999` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x6e4999` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x6e4999` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x6e4999` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x6e4999` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x6e4999` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 531 | `0x6e499e` | **INT_AND** | `(unique, 0x100007fb, 4)` | `(register, 0x0, 4), (const, 0xffff, 4)` | Bitwise AND |
| 532 | `0x6e499e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 533 | `0x6e49bd` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffffd0, 4)` | Floating-point less-than |
| | | | | | |
| 534 | `0x6e49c0` | **CBRANCH** | `` | `(ram, 0x6e4aaf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 535 | `0x6e49cc` | **CALL** | `(unique, 0x100007ff, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 536 | `0x6e49cc` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x82b, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x6e49cc` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x82b, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x6e49cc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(register, 0x0, 4), (const, 0x82b, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x6e49cc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x82b, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x6e49cc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x82b, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x6e49cc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x82b, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x6e49cc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x82b, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x6e49cc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x82b, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x6e49cc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x82b, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x6e49cc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x82b, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x6e49cc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x82b, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x6e49cc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x82b, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x6e49cc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x82b, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x6e49cc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x82b, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x6e49cc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x82b, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x6e49cc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x82b, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x6e49cc` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x82b, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x6e49cc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x82b, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x6e49cc` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 555 | `0x6e49d5` | **INT2FLOAT** | `(unique, 0x1000025a, 4)` | `(unique, 0x10000803, 4)` | P-code operation |
| 556 | `0x6e49d5` | **CAST** | `(unique, 0x10000803, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 557 | `0x6e49d9` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000025a, 4), (const, 0x41200000, 4)` | Floating-point less-than |
| | | | | | |
| 558 | `0x6e49e4` | **CBRANCH** | `` | `(ram, 0x6e49f5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 559 | `0x6e49e8` | **CBRANCH** | `` | `(ram, 0x6e49f5, 1), (unique, 0x1000063b, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 560 | `0x6e49ea` | **INT_ADD** | `(unique, 0x10000807, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 561 | `0x6e49ea` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 562 | `0x6e49ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000807, 4)` | Type cast without changing bit representation |
| | | | | | |
| 563 | `0x6e49ed` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 564 | `0x6e49ef` | **CBRANCH** | `` | `(ram, 0x6e4ab1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 565 | `0x6e49f5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 566 | `0x6e49fd` | **CALL** | `(unique, 0x1000080b, 4)` | `(ram, 0x41ccb0, 8), (unique, 0x7600, 4)` | Direct function call |
| 567 | `0x6e49fd` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x886, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x6e49fd` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x886, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x6e49fd` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(register, 0x0, 4), (const, 0x886, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x6e49fd` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x886, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x6e49fd` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x886, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x6e49fd` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x886, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x6e49fd` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x886, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x6e49fd` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x886, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x6e49fd` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x886, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x6e49fd` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x886, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x6e49fd` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x886, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x6e49fd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x886, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x6e49fd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x886, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x6e49fd` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000080b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 581 | `0x6e4a06` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 582 | `0x6e4a06` | **FLOAT_MULT** | `(unique, 0x1000026a, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 583 | `0x6e4a10` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 584 | `0x6e4a10` | **FLOAT_MULT** | `(unique, 0x10000276, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 585 | `0x6e4a10` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 586 | `0x6e4a1b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 587 | `0x6e4a1b` | **FLOAT_MULT** | `(unique, 0x10000282, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 588 | `0x6e4a1b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 589 | `0x6e4a1e` | **INT_ADD** | `(unique, 0x1000080f, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 590 | `0x6e4a1e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 591 | `0x6e4a1e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000080f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 592 | `0x6e4a21` | **INT_ADD** | `(unique, 0x10000813, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 593 | `0x6e4a21` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 594 | `0x6e4a21` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000813, 4)` | Type cast without changing bit representation |
| | | | | | |
| 595 | `0x6e4a24` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 596 | `0x6e4a26` | **CBRANCH** | `` | `(ram, 0x6e4a2d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 597 | `0x6e4a28` | **INT_ADD** | `(unique, 0x1000081b, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 598 | `0x6e4a28` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000081b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 599 | `0x6e4a2b` | **BRANCH** | `` | `(ram, 0x6e4a30, 1)` | Unconditional jump to target address |
| | | | | | |
| 600 | `0x6e4a2d` | **INT_ADD** | `(unique, 0x10000817, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 601 | `0x6e4a2d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000817, 4)` | Type cast without changing bit representation |
| | | | | | |
| 602 | `0x6e4a30` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 603 | `0x6e4a30` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x6e4a30` | **FLOAT_ADD** | `(unique, 0x10000286, 4)` | `(unique, 0x10000282, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 605 | `0x6e4a30` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 606 | `0x6e4a39` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 607 | `0x6e4a39` | **FLOAT_ADD** | `(unique, 0x100002ae, 4)` | `(unique, 0x10000276, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 608 | `0x6e4a39` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 609 | `0x6e4a42` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 610 | `0x6e4a42` | **FLOAT_ADD** | `(unique, 0x100002ca, 4)` | `(unique, 0x1000026a, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 611 | `0x6e4a4d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff8c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 612 | `0x6e4a56` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 613 | `0x6e4a62` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 614 | `0x6e4a67` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 615 | `0x6e4a6c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56ba00, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 616 | `0x6e4a6c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x95d, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x6e4a6c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x95d, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x6e4a6c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x95d, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x6e4a6c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x1000026a, 4), (const, 0x95d, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x6e4a6c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000276, 4), (const, 0x95d, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x6e4a6c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x95d, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x6e4a6c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x95d, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x6e4a6c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x95d, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x6e4a6c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x95d, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x6e4a6c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x95d, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x6e4a6c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x95d, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x6e4a6c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x100002ca, 4), (const, 0x95d, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x6e4a6c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100002ae, 4), (const, 0x95d, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x6e4a6c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x10000286, 4), (const, 0x95d, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x6e4a6c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x95d, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x6e4a6c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x95d, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x6e4a6c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x95d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 633 | `0x6e4a74` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 634 | `0x6e4a76` | **CBRANCH** | `` | `(ram, 0x6e4aa9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 635 | `0x6e4a8a` | **CALL** | `(unique, 0x10000823, 10)` | `(ram, 0x53cbe0, 8), (stack, 0xffffffffffffffe4, 4), (stac...` | Direct function call |
| 636 | `0x6e4a8a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x985, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x6e4a8a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x985, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x6e4a8a` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x985, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x6e4a8a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x985, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x6e4a8a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x985, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x6e4a8a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x985, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x6e4a8a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x985, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x6e4a8a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x985, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x6e4a8a` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x985, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x6e4a8a` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x985, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x6e4a8a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x985, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x6e4a8a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x985, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x6e4a8a` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x985, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x6e4a8a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x985, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x6e4a8a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x985, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x6e4a8a` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000823, 10)` | Type cast without changing bit representation |
| | | | | | |
| 652 | `0x6e4a8f` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 653 | `0x6e4a98` | **CALL** | `(unique, 0x1000082d, 10)` | `(ram, 0x53cb50, 8), (unique, 0xa900, 4)` | Direct function call |
| 654 | `0x6e4a98` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x999, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x6e4a98` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x999, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x6e4a98` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0xa900, 4), (const, 0x999, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x6e4a98` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x999, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x6e4a98` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x999, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x6e4a98` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x999, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x6e4a98` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x999, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x6e4a98` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x999, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x6e4a98` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x999, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x6e4a98` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x999, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x6e4a98` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x999, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x6e4a98` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x999, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x6e4a98` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x999, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x6e4a98` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x999, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x6e4a98` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x999, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x6e4a98` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000082d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 670 | `0x6e4a9d` | **INT_ADD** | `(unique, 0x10000837, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 671 | `0x6e4a9d` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 672 | `0x6e4a9d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 673 | `0x6e4a9d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x6e4a9d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x6e4a9d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000837, 4)` | Type cast without changing bit representation |
| | | | | | |
| 676 | `0x6e4aa3` | **INT_ADD** | `(unique, 0x1000083b, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 677 | `0x6e4aa3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 678 | `0x6e4aa3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x6e4aa3` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x6e4aa3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000083b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 681 | `0x6e4aa7` | **BRANCH** | `` | `(ram, 0x6e4ab1, 1)` | Unconditional jump to target address |
| | | | | | |
| 682 | `0x6e4aa9` | **INT_ADD** | `(unique, 0x1000081f, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 683 | `0x6e4aa9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 684 | `0x6e4aa9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xf85, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x6e4aa9` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xf85, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x6e4aa9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000081f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 687 | `0x6e4aad` | **BRANCH** | `` | `(ram, 0x6e4ab1, 1)` | Unconditional jump to target address |
| | | | | | |
| 688 | `0x6e4ab1` | **INT_ADD** | `(unique, 0x1000083f, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 689 | `0x6e4ab1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 690 | `0x6e4ab1` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x6e4ab1` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x6e4ab1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x6e4ab1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x6e4ab1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x6e4ab1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x6e4ab1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x6e4ab1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x6e4ab1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x6e4ab1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 700 | `0x6e4ab1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x6e4ab1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x6e4ab1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x6e4ab1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x6e4ab1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x6e4ab1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000083f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 706 | `0x6e4ab4` | **INT_ADD** | `(unique, 0x10000843, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 707 | `0x6e4ab4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 708 | `0x6e4ab4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000843, 4)` | Type cast without changing bit representation |
| | | | | | |
| 709 | `0x6e4ab7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 710 | `0x6e4ab9` | **CBRANCH** | `` | `(ram, 0x6e4acb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 711 | `0x6e4abb` | **INT_ADD** | `(unique, 0x1000084b, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 712 | `0x6e4abb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 713 | `0x6e4abb` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 714 | `0x6e4abb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000084b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 715 | `0x6e4abe` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 716 | `0x6e4ac0` | **INT_ADD** | `(unique, 0x1000084f, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 717 | `0x6e4ac0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 718 | `0x6e4ac0` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 719 | `0x6e4ac0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000084f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 720 | `0x6e4ac3` | **CALLOTHER** | `(unique, 0x10000853, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 721 | `0x6e4ac3` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x10000853, 10)` | Type cast without changing bit representation |
| | | | | | |
| 722 | `0x6e4ac5` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| | | | | | |
| 723 | `0x6e4ac9` | **BRANCH** | `` | `(ram, 0x6e4ad2, 1)` | Unconditional jump to target address |
| | | | | | |

---

[Next part →](pcode_2.md)